#pragma once
#include <array>
#include <vector>
#include <string>

// オブジェクト
#include "Object3d.h"

class TileMap;

class Player
{
public:

	// 初期化
	void Initialize();
	// 終了
	void Finalize();
	// 毎フレーム更新
	void Update(const Vector3& moveDirection, bool jumpPressed, const TileMap& tileMap);
	// 描画
	void Draw();

	void SetTransform(const Vector3& position, const Vector3& rotation);

	const Vector3& GetPosition() const { return position_; }
	const Vector3& GetRotation() const { return rotation_; }

	bool IsJumping() const { return isJumping_; }
	void StopVerticalMotion();

private:
	// プレイヤー本体の基本状態。
	static constexpr float kCollisionRadius = 0.3f;
	static constexpr float kHeight = 1.6f;
	static constexpr int kMaxHealth = 3;
	Vector3 position_ = { 0.0f, 0.0f, 0.0f };
	Vector3 rotation_ = { 0.0f, 0.0f, 0.0f };
	int health_ = kMaxHealth;

	// 移動・ジャンプ状態。
	float velocityY_ = 0.0f;
	float gravity_ = 0.0f;
	float jumpPower_ = 0.0f;
	bool isJumping_ = false;

	// 緊急回避と無敵時間。
	float dodgeTimer_ = 0.0f;
	float dodgeCooldown_ = 0.0f;
	float dodgeInvulnerabilityTimer_ = 0.0f;
	Vector3 dodgeDirection_ = { 0.0f, 0.0f, 0.0f };

	// 被弾・死亡演出の状態。
	float damageFlashTimer_ = 0.0f;
	float deathAnimationTimer_ = 0.0f;
	float deathStartRotationX_ = 0.0f;
	bool isDead_ = false;
};

