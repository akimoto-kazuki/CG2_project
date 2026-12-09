#include "Player.h"
#include "TileMap.h"
#include <cmath>

void Player::Initialize()
{
	health_ = kMaxHealth;

	velocityY_ = 0.0f;         // Y軸方向の現在の速度
	gravity_ = -0.025f;        // 重力（毎フレーム下に向かって引っ張る力）
	jumpPower_ = 0.3f;         // ジャンプ力（上に飛び上がる初速）
	isJumping_ = false;

	dodgeTimer_ = 0.0f; // 緊急回避の移動が残っている時間。
	dodgeCooldown_ = 0.0f; // 次に緊急回避できるまでの時間。
	dodgeInvulnerabilityTimer_ = 0.0f; // 回避中に敵の攻撃を受けない時間。
	dodgeDirection_ = { 0.0f, 0.0f, 0.0f };

	damageFlashTimer_ = 0.0f;
	deathAnimationTimer_ = 0.0f;
	deathStartRotationX_ = 0.0f;
	isDead_ = false;
}

void Player::Update(const Vector3& moveDirection, bool jumpPressed, const TileMap& tileMap)
{
    constexpr float kMoveSpeed = 0.1f;
    const bool hasHorizontalMove =
        moveDirection.x != 0.0f || moveDirection.z != 0.0f;

    // 水平移動は、入力があるときだけ行う。
    if (hasHorizontalMove)
    {
        Vector3 nextPosition = position_;
        nextPosition.x += moveDirection.x * kMoveSpeed;
        if (tileMap.CanOccupyWorldPosition(nextPosition, kCollisionRadius, kHeight))
        {
            position_.x = nextPosition.x;
        }

        nextPosition = position_;
        nextPosition.z += moveDirection.z * kMoveSpeed;
        if (tileMap.CanOccupyWorldPosition(nextPosition, kCollisionRadius, kHeight))
        {
            position_.z = nextPosition.z;
        }

        rotation_.y = std::atan2(moveDirection.x, moveDirection.z);
    }

    // ジャンプ開始。
    if (jumpPressed && !isJumping_)
    {
        velocityY_ = jumpPower_;
        isJumping_ = true;
    }

    // 重力と着地判定。
    const float previousFeetY = position_.y;
    velocityY_ += gravity_;
    const float nextFeetY = position_.y + velocityY_;
    float landingY = 0.0f;

    if (velocityY_ <= 0.0f &&
        tileMap.FindLandingSurface(
            position_, kCollisionRadius, previousFeetY, nextFeetY, landingY))
    {
        position_.y = landingY;
        velocityY_ = 0.0f;
        isJumping_ = false;
    }
    else
    {
        Vector3 nextPosition = position_;
        nextPosition.y = nextFeetY;

        if (tileMap.CanOccupyWorldPosition(nextPosition, kCollisionRadius, kHeight))
        {
            position_.y = nextFeetY;
        }
        else
        {
            velocityY_ = 0.0f;
        }

        isJumping_ = true;
    }
}

void Player::SetTransform(const Vector3& position, const Vector3& rotation)
{
	position_ = position;
	rotation_ = rotation;
}

void Player::StopVerticalMotion()
{
    velocityY_ = 0.0f;
    isJumping_ = false;
}