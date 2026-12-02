# プロジェクトのMarkdown資料

このフォルダには、ゲームのコード作業やチャット間の引き継ぎに使うMarkdown資料をまとめています。不要になった資料を整理するときは、このフォルダを確認してください。

- [GAME_DESIGN_HANDOFF.md](GAME_DESIGN_HANDOFF.md)：ゲーム概要、進行方針、実装履歴。
- [CLEAR_EFFECT_HANDOFF.md](CLEAR_EFFECT_HANDOFF.md)：次の要素別コンテスト「クリア演出」の目的と、新しいコード作業チャットに渡す文。
- [HANDOFF_SECOND_PROGRESS_PRESENTATION.md](HANDOFF_SECOND_PROGRESS_PRESENTATION.md)：2回目の進捗発表に関するコード・発表資料の引き継ぎ。
- [EFFECTS_HANDOFF.md](EFFECTS_HANDOFF.md)：採掘破片・戦闘時の血・ハンマーの土飛散エフェクト。ハンマー用は武器完成後に着手。
- [WEAPONS_HANDOFF.md](WEAPONS_HANDOFF.md)：剣・ハンマー・やり、簡易モデル、武器別攻撃モーション。
- [PLAYER_ACTION_HANDOFF.md](PLAYER_ACTION_HANDOFF.md)：次の要素別コンテスト。まず緊急回避を検討し、他の行動は今後追加。
- [CLASS_REFACTOR_HANDOFF.md](CLASS_REFACTOR_HANDOFF.md)：Player・Enemy・Weapon などへの段階的なクラス分割。
- [ANIMATION_SKINNING_HANDOFF.md](ANIMATION_SKINNING_HANDOFF.md)：アニメーション・スケルトンの現状を確認し、後日スキニングを完成させる候補作業。

発表用のカンペなど成果物として使うMarkdownは、`presentation_output` に置いています。

## 関連作業の推奨順

現在の合意順は、プレイヤーアクション（緊急回避は完了）→ハンマーの土エフェクト（現在の作業）→クラス分割→アニメーション・スケルトン・スキニングの完成です。スキニングは後続候補で、先行着手しません。コード変更を複数チャットで同時に行わず、各作業は最初に実現可能性を確認し、ユーザーの実装依頼後に一つずつ進めます。プレイヤーアクションは後日、コンボやカウンターなどを段階的に追加する予定です。
