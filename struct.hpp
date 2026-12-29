#pragma once
/* =============================================================
/*                   L O R D . L U I S
/* -------------------------------------------------------------
/*  Roblox Version  : version-dad5a61e875c45b3                   
/*  Dumper Version  : RbxDumperV2                                
/*  Dumped At       : 23:46 24/12/2026 (GMT)                     
/*  Total Offsets   : 24143   
/*   Requested Build : version-dad5a61e875c45b3
/* =============================================================

#include <cstdint>
#include <string>
namespace Structs {
    inline std::string ClientVersion = "version-dad5a61e875c45b3";

    struct Accessory { // Accessory
        char pad_0[0xa0];
        uint8_t AttachmentPoint[0x30]; // 0xa0 type unknown
        uint8_t BackendAccoutrementState[0x8]; // 0xd0 type unknown
    }; // sizeof = 216

    struct AccessoryDescription { // AccessoryDescription
        char pad_0[0xa8];
        int32_t AssetId; // 0xa8
        char pad_1[0x1c];
        uint8_t Scale[0xc]; // 0xc8 type Vector3
        char pad_2[0x4];
        uint8_t Order[0x4]; // 0xd8 type unknown
        uint8_t Puffiness[0x4]; // 0xdc type unknown
        bool IsLayered; // 0xe0
    }; // sizeof = 225

    struct Accoutrement { // Accoutrement
        char pad_0[0xa0];
        uint8_t AttachmentPoint[0x30]; // 0xa0 type unknown
        uint8_t BackendAccoutrementState[0x8]; // 0xd0 type unknown
    }; // sizeof = 216

    struct Actor { // Actor
        char pad_0[0xc8];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x8]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
    }; // sizeof = 332

    struct AdPlacement { // AdPlacement
        char pad_0[0x118];
        int32_t PlacementId; // 0x118
        char pad_1[0x8];
        bool Visible; // 0x124
    }; // sizeof = 293

    struct AirController { // AirController
        char pad_0[0xc8];
        uint8_t LinearImpulse[0xc]; // 0xc8 type Vector3
        uint8_t BalanceMaxTorque[0x4]; // 0xd4 type unknown
        uint8_t BalanceSpeed[0x4]; // 0xd8 type unknown
        uint8_t MoveMaxForce[0x4]; // 0xdc type unknown
        uint8_t TurnMaxTorque[0x4]; // 0xe0 type unknown
        uint8_t TurnSpeedFactor[0x4]; // 0xe4 type unknown
        bool MaintainAngularMomentum; // 0xe8
        bool MaintainLinearMomentum; // 0xe9
    }; // sizeof = 234

    struct AlignOrientation { // AlignOrientation
        char pad_0[0x158];
        uint8_t CFrame[0x34]; // 0x158 type unknown
        uint8_t MaxAngularVelocity[0x4]; // 0x18c type unknown
        uint8_t MaxTorque[0x8]; // 0x190 type unknown
        uint8_t Responsiveness[0x4]; // 0x198 type unknown
        bool PrimaryAxisOnly; // 0x19c
        bool ReactionTorqueEnabled; // 0x19d
        bool RigidityEnabled; // 0x19e
    }; // sizeof = 415

    struct AlignPosition { // AlignPosition
        char pad_0[0x158];
        uint8_t MaxAxesForce[0xc]; // 0x158 type Vector3
        uint8_t Position[0xc]; // 0x164 type Vector3
        char pad_1[0x8];
        uint8_t MaxForce[0x4]; // 0x178 type unknown
        uint8_t MaxVelocity[0x8]; // 0x17c type unknown
        uint8_t Responsiveness[0x5]; // 0x184 type unknown
        bool ReactionForceEnabled; // 0x189
    }; // sizeof = 394

    struct AngularVelocity { // AngularVelocity
        char pad_0[0x158];
        uint8_t AngularVelocity_[0xc]; // 0x158 type Vector3
        uint8_t MaxTorque[0x8]; // 0x164 type unknown
        bool ReactionTorqueEnabled; // 0x16c
    }; // sizeof = 365

    struct AnimationConstraint { // AnimationConstraint
        char pad_0[0x158];
        uint8_t AngularDamping[0x4]; // 0x158 type unknown
        uint8_t AngularStrength[0x4]; // 0x15c type unknown
        uint8_t LinearDamping[0x4]; // 0x160 type unknown
        uint8_t LinearStrength[0x4]; // 0x164 type unknown
        uint8_t MaxForce[0x4]; // 0x168 type unknown
        uint8_t MaxTorque[0x4]; // 0x16c type unknown
        bool EnableSkinning; // 0x170
        bool IsKinematic; // 0x171
    }; // sizeof = 370

    struct AnimationPlayer { // AnimationPlayer
        char pad_0[0x138];
        uint8_t CurrentFrame[0xa]; // 0x138 type unknown
        bool IsActive; // 0x142
        char pad_1[0x1];
        bool Loop; // 0x144
    }; // sizeof = 325

    struct AnimationTrack { // AnimationTrack
        char pad_0[0xa0];
        uint64_t Animation; // 0xa0
        char pad_1[0x14];
        float Speed; // 0xbc
        float TimePosition; // 0xc0
        char pad_2[0x9];
        bool Looped; // 0xcd
        char pad_3[0x2a];
        uint64_t Animator; // 0xf8
        char pad_4[0x968];
        bool IsPlaying; // 0xa68
    }; // sizeof = 2665

    struct Animator { // Animator
        char pad_0[0x2d8];
        int32_t AnimationId0; // 0x2d8
        char pad_1[0x4];
        int32_t AnimationId1; // 0x2e0
        char pad_2[0x4];
        int32_t AnimationId10; // 0x2e8
        char pad_3[0x4];
        int32_t AnimationId11; // 0x2f0
        char pad_4[0x24];
        int32_t AnimationId2; // 0x318
        char pad_5[0x4];
        int32_t AnimationId3; // 0x320
        char pad_6[0x4];
        int32_t AnimationId4; // 0x328
        char pad_7[0x4];
        int32_t AnimationId5; // 0x330
        char pad_8[0x4];
        int32_t AnimationId6; // 0x338
        char pad_9[0x4];
        int32_t AnimationId7; // 0x340
        char pad_10[0x4];
        int32_t AnimationId8; // 0x348
        char pad_11[0x4];
        int32_t AnimationId9; // 0x350
        char pad_12[0x4];
        uint8_t RootMotion[0x30]; // 0x358 type unknown
        uint8_t RootMotionWeight[0x44]; // 0x388 type unknown
        bool PreferLodEnabled; // 0x3cc
        char pad_13[0x573];
        uint64_t ActiveAnimations; // 0x940
    }; // sizeof = 2376

    struct ArcHandles { // ArcHandles
        char pad_0[0x10c];
        uint8_t MouseButton1DownConnectionCount[0x4]; // 0x10c type unknown
        uint8_t MouseButton1UpConnectionCount[0x4]; // 0x110 type unknown
        uint8_t MouseDragConnectionCount[0x4]; // 0x114 type unknown
        uint8_t MouseEnterConnectionCount[0x4]; // 0x118 type unknown
        uint8_t MouseLeaveConnectionCount[0x8]; // 0x11c type unknown
    }; // sizeof = 292

    struct Atmosphere { // Atmosphere
        char pad_0[0xa0];
        uint8_t Color[0xc]; // 0xa0 type Color3
        uint8_t Decay[0xc]; // 0xac type Color3
        uint8_t Density[0x4]; // 0xb8 type unknown
        uint8_t Glare[0x4]; // 0xbc type unknown
        uint8_t Haze[0x4]; // 0xc0 type unknown
        uint8_t Offset[0x4]; // 0xc4 type unknown
        uint8_t StartDistance[0x8]; // 0xc8 type unknown
    }; // sizeof = 208

    struct Attachment { // Attachment
        char pad_0[0xa0];
        uint8_t Axis[0xc]; // 0xa0 type Vector3
        uint8_t Position[0xc]; // 0xac type Vector3
    }; // sizeof = 184

    struct AttributeContainer { // AttributeContainer
        int32_t Mode; // 0x0
        char pad_0[0x4];
        uint64_t FlatEntries; // 0x8
        // alias MapCapacity (type unsigned __int64) shares 0xc
        uint64_t BitsetStartWord; // 0x10
        // alias FlatCount (type unsigned __int64) shares 0x10
        // alias MapCapacityLog2 (type unsigned __int64) shares 0x14
        uint64_t BitsetWords; // 0x18
        uint64_t MapBuckets; // 0x20
        uint64_t MapEntries; // 0x28
        char pad_1[0x28];
        uint64_t EntryStride; // 0x58
    }; // sizeof = 96

    struct AttributeEntry { // AttributeEntry
        uint64_t Name; // 0x0
        uint64_t Type; // 0x8
        uint64_t ValueVTable; // 0x10
        uint64_t ValueStorage; // 0x18
    }; // sizeof = 32

    struct AudioChorus { // AudioChorus
        char pad_0[0x120];
        uint8_t Depth[0x4]; // 0x120 type unknown
        uint8_t Mix[0x4]; // 0x124 type unknown
        uint8_t Rate[0x4]; // 0x128 type unknown
        bool Bypass; // 0x12c
    }; // sizeof = 301

    struct AudioCompressor { // AudioCompressor
        char pad_0[0x120];
        uint8_t Attack[0x4]; // 0x120 type unknown
        uint8_t MakeupGain[0x4]; // 0x124 type unknown
        uint8_t Ratio[0x4]; // 0x128 type unknown
        uint8_t Release[0x4]; // 0x12c type unknown
        uint8_t Threshold[0x4]; // 0x130 type unknown
        bool Bypass; // 0x134
    }; // sizeof = 309

    struct AudioDeviceInput { // AudioDeviceInput
        char pad_0[0x15c];
        uint8_t Volume[0x4]; // 0x15c type unknown
        bool Active; // 0x160
        char pad_1[0x3];
        bool Muted; // 0x164
        bool MutedByLocalUser; // 0x165
        bool NoiseSuppression; // 0x166
    }; // sizeof = 359

    struct AudioDistortion { // AudioDistortion
        char pad_0[0x120];
        uint8_t Level[0x8]; // 0x120 type unknown
    }; // sizeof = 296

    struct AudioEcho { // AudioEcho
        char pad_0[0x120];
        uint8_t DelayTime[0x4]; // 0x120 type unknown
        uint8_t DryLevel[0x4]; // 0x124 type unknown
        uint8_t Feedback[0x4]; // 0x128 type unknown
        uint8_t RampTime[0x4]; // 0x12c type unknown
        uint8_t WetLevel[0x4]; // 0x130 type unknown
        bool Bypass; // 0x134
    }; // sizeof = 309

    struct AudioEmitter { // AudioEmitter
        char pad_0[0x138];
        uint8_t AudioInteractionGroup[0x30]; // 0x138 type unknown
        bool AcousticSimulationEnabled; // 0x168
    }; // sizeof = 361

    struct AudioEqualizer { // AudioEqualizer
        char pad_0[0x120];
        uint8_t MidRange[0x8]; // 0x120 type unknown
        uint8_t HighGain[0x4]; // 0x128 type unknown
        uint8_t LowGain[0x4]; // 0x12c type unknown
        uint8_t MidGain[0x4]; // 0x130 type unknown
        bool Bypass; // 0x134
    }; // sizeof = 309

    struct AudioFader { // AudioFader
        char pad_0[0x120];
        uint8_t Volume[0x8]; // 0x120 type unknown
    }; // sizeof = 296

    struct AudioFilter { // AudioFilter
        char pad_0[0x124];
        uint8_t Frequency[0x4]; // 0x124 type unknown
        uint8_t Gain[0x4]; // 0x128 type unknown
        uint8_t Q[0x4]; // 0x12c type unknown
        bool Bypass; // 0x130
    }; // sizeof = 305

    struct AudioFlanger { // AudioFlanger
        char pad_0[0x120];
        uint8_t Depth[0x4]; // 0x120 type unknown
        uint8_t Mix[0x4]; // 0x124 type unknown
        uint8_t Rate[0x4]; // 0x128 type unknown
        bool Bypass; // 0x12c
    }; // sizeof = 301

    struct AudioGate { // AudioGate
        char pad_0[0x120];
        uint8_t Threshold[0x8]; // 0x120 type unknown
        uint8_t Attack[0x4]; // 0x128 type unknown
        uint8_t Release[0x4]; // 0x12c type unknown
        bool Bypass; // 0x130
    }; // sizeof = 305

    struct AudioLimiter { // AudioLimiter
        char pad_0[0x120];
        uint8_t MaxLevel[0x4]; // 0x120 type unknown
        uint8_t Release[0x4]; // 0x124 type unknown
        bool Bypass; // 0x128
    }; // sizeof = 297

    struct AudioListener { // AudioListener
        char pad_0[0x138];
        uint8_t AudioInteractionGroup[0x8]; // 0x138 type unknown
    }; // sizeof = 320

    struct AudioPitchShifter { // AudioPitchShifter
        char pad_0[0x120];
        uint8_t Pitch[0x8]; // 0x120 type unknown
        bool Bypass; // 0x128
    }; // sizeof = 297

    struct AudioPlayer { // AudioPlayer
        char pad_0[0x138];
        uint8_t Asset[0x8]; // 0x138 type string
        uint8_t LoopRegion[0x14]; // 0x140 type unknown
        uint8_t Volume[0x5]; // 0x154 type unknown
        bool AutoPlay; // 0x159
    }; // sizeof = 346

    struct AudioReverb { // AudioReverb
        char pad_0[0x120];
        uint8_t DecayRatio[0x4]; // 0x120 type unknown
        uint8_t DecayTime[0x4]; // 0x124 type unknown
        uint8_t Density[0x4]; // 0x128 type unknown
        uint8_t Diffusion[0x4]; // 0x12c type unknown
        uint8_t DryLevel[0x4]; // 0x130 type unknown
        uint8_t EarlyDelayTime[0x4]; // 0x134 type unknown
        uint8_t HighCutFrequency[0x4]; // 0x138 type unknown
        uint8_t LateDelayTime[0x4]; // 0x13c type unknown
        uint8_t LowShelfFrequency[0x4]; // 0x140 type unknown
        uint8_t LowShelfGain[0x4]; // 0x144 type unknown
        uint8_t ReferenceFrequency[0x4]; // 0x148 type unknown
        uint8_t WetLevel[0x8]; // 0x14c type unknown
    }; // sizeof = 340

    struct AudioSpeechToText { // AudioSpeechToText
        char pad_0[0x188];
        bool DictationEnabled; // 0x188
        bool DisableVoiceDetection; // 0x189
        bool EnableVolumeCheck; // 0x18a
        bool Enabled; // 0x18b
        bool Streaming; // 0x18c
        bool VoiceDetected; // 0x18d
        bool VoiceDetectedOverride; // 0x18e
    }; // sizeof = 399

    struct AudioStreamReader { // AudioStreamReader
        char pad_0[0x120];
        uint8_t SampleRate[0x8]; // 0x120 type unknown
    }; // sizeof = 296

    struct AudioStreamWriter { // AudioStreamWriter
        char pad_0[0x120];
        uint8_t SampleRate[0x8]; // 0x120 type unknown
    }; // sizeof = 296

    struct AudioTextToSpeech { // AudioTextToSpeech
        char pad_0[0x168];
        uint8_t Pitch[0x4]; // 0x168 type unknown
        uint8_t PlaybackSpeed[0x4]; // 0x16c type unknown
        uint8_t Speed[0x4]; // 0x170 type unknown
        uint8_t Volume[0x4]; // 0x174 type unknown
        bool AutoLocalize; // 0x178
    }; // sizeof = 377

    struct AudioTremolo { // AudioTremolo
        char pad_0[0x120];
        uint8_t Depth[0x4]; // 0x120 type unknown
        uint8_t Duty[0x4]; // 0x124 type unknown
        uint8_t Frequency[0x4]; // 0x128 type unknown
        uint8_t Shape[0x4]; // 0x12c type unknown
        uint8_t Skew[0x4]; // 0x130 type unknown
        uint8_t Square[0x4]; // 0x134 type unknown
        bool Bypass; // 0x138
    }; // sizeof = 313

    struct AudioWindSynthesizer { // AudioWindSynthesizer
        char pad_0[0x130];
        uint8_t Volume[0x4]; // 0x130 type unknown
        bool Enabled; // 0x134
    }; // sizeof = 309

    struct AvatarAbilityRules { // AvatarAbilityRules
        char pad_0[0x9c];
        bool EnableClimbing; // 0x9c
        char pad_1[0x3];
        bool EnableHolding; // 0xa0
        char pad_2[0x7];
        bool HighFidelityMotionEnabled; // 0xa8
    }; // sizeof = 169

    struct AvatarAccessoryRules { // AvatarAccessoryRules
        char pad_0[0xa0];
        int32_t CustomBackAccessoryId; // 0xa0
        char pad_1[0x4];
        int32_t CustomFaceAccessoryId; // 0xa8
        char pad_2[0x4];
        int32_t CustomFrontAccessoryId; // 0xb0
        char pad_3[0x4];
        int32_t CustomHairAccessoryId; // 0xb8
        char pad_4[0x4];
        int32_t CustomHeadAccessoryId; // 0xc0
        char pad_5[0x4];
        int32_t CustomNeckAccessoryId; // 0xc8
        char pad_6[0x4];
        int32_t CustomShoulderAccessoryId; // 0xd0
        char pad_7[0x4];
        int32_t CustomWaistAccessoryId; // 0xd8
        char pad_8[0x54];
        bool CustomBackAccessoryEnabled; // 0x130
        char pad_9[0x7];
        bool EnableEmissives; // 0x138
    }; // sizeof = 313

    struct AvatarAnimationRules { // AvatarAnimationRules
        char pad_0[0xa8];
        int32_t CustomClimbAnimationId; // 0xa8
        char pad_1[0x4];
        int32_t CustomFallAnimationId; // 0xb0
        char pad_2[0x4];
        int32_t CustomIdleAlt1AnimationId; // 0xb8
        char pad_3[0x4];
        int32_t CustomIdleAlt2AnimationId; // 0xc0
        char pad_4[0x4];
        int32_t CustomIdleAnimationId; // 0xc8
        char pad_5[0x4];
        int32_t CustomJumpAnimationId; // 0xd0
        char pad_6[0x4];
        int32_t CustomRunAnimationId; // 0xd8
        char pad_7[0x4];
        int32_t CustomSwimAnimationId; // 0xe0
        char pad_8[0x4];
        int32_t CustomSwimIdleAnimationId; // 0xe8
        char pad_9[0xc];
        int32_t Dance2EmoteOverride; // 0xf8
        char pad_10[0x4];
        int32_t Dance3EmoteOverride; // 0x100
        char pad_11[0x4];
        int32_t DanceEmoteOverride; // 0x108
        char pad_12[0x24];
        int32_t LaughEmoteOverride; // 0x130
        char pad_13[0xc];
        int32_t PointEmoteOverride; // 0x140
        char pad_14[0x24];
        int32_t WaveEmoteOverride; // 0x168
    }; // sizeof = 364

    struct AvatarBodyRules { // AvatarBodyRules
        char pad_0[0xa0];
        int32_t CustomEyebrowId; // 0xa0
        char pad_1[0x4];
        int32_t CustomEyelashId; // 0xa8
        char pad_2[0x4];
        int32_t CustomFaceId; // 0xb0
        char pad_3[0x4];
        int32_t CustomHeadId; // 0xb8
        char pad_4[0x4];
        int32_t CustomLeftArmId; // 0xc0
        char pad_5[0x4];
        int32_t CustomLeftLegId; // 0xc8
        char pad_6[0x4];
        int32_t CustomMoodId; // 0xd0
        char pad_7[0x4];
        int32_t CustomRightArmId; // 0xd8
        char pad_8[0x4];
        int32_t CustomRightLegId; // 0xe0
        char pad_9[0x4];
        int32_t CustomTorsoId; // 0xe8
        char pad_10[0x7c];
        bool CustomLeftArmEnabled; // 0x168
        char pad_11[0x3];
        bool CustomRightLegEnabled; // 0x16c
        bool CustomTorsoEnabled; // 0x16d
        bool KeepPlayerHead; // 0x16e
    }; // sizeof = 367

    struct AvatarClothingRules { // AvatarClothingRules
        char pad_0[0xb0];
        int32_t CustomClassicPantsAccessoryId; // 0xb0
        char pad_1[0x4];
        int32_t CustomClassicShirtsAccessoryId; // 0xb8
        char pad_2[0x4];
        int32_t CustomClassicTShirtsAccessoryId; // 0xc0
        char pad_3[0x4];
        int32_t CustomDressSkirtAccessoryId; // 0xc8
        char pad_4[0x4];
        int32_t CustomJacketAccessoryId; // 0xd0
        char pad_5[0x4];
        int32_t CustomLeftShoesAccessoryId; // 0xd8
        char pad_6[0x4];
        int32_t CustomPantsAccessoryId; // 0xe0
        char pad_7[0x4];
        int32_t CustomRightShoesAccessoryId; // 0xe8
        char pad_8[0xc];
        int32_t CustomShortsAccessoryId; // 0xf8
        char pad_9[0x4];
        int32_t CustomSweaterAccessoryId; // 0x100
        char pad_10[0x4];
        int32_t CustomTShirtAccessoryId; // 0x108
        char pad_11[0x4c];
        uint8_t LimitBounds[0xc]; // 0x158 type Vector3
        char pad_12[0x8];
        bool CustomClassicPantsAccessoryEnabled; // 0x16c
        bool CustomClassicShirtsAccessoryEnabled; // 0x16d
        bool CustomClassicTShirtsAccessoryEnabled; // 0x16e
        bool CustomDressSkirtAccessoryEnabled; // 0x16f
        bool CustomJacketAccessoryEnabled; // 0x170
        bool CustomLeftShoesAccessoryEnabled; // 0x171
        bool CustomPantsAccessoryEnabled; // 0x172
        bool CustomRightShoesAccessoryEnabled; // 0x173
        bool CustomShirtAccessoryEnabled; // 0x174
        bool CustomShortsAccessoryEnabled; // 0x175
        bool CustomSweaterAccessoryEnabled; // 0x176
        bool CustomTShirtAccessoryEnabled; // 0x177
    }; // sizeof = 376

    struct AvatarCollisionRules { // AvatarCollisionRules
        char pad_0[0xa4];
        uint8_t SingleColliderSize[0xc]; // 0xa4 type Vector3
    }; // sizeof = 176

    struct AvatarSettings { // AvatarSettings
        char pad_0[0xc8];
        uint8_t RulesSchemaVersion[0x4]; // 0xc8 type unknown
        bool Loaded; // 0xcc
    }; // sizeof = 205

    struct BackpackItem { // BackpackItem
        char pad_0[0xc8];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x8]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
    }; // sizeof = 332

    struct BallSocketConstraint { // BallSocketConstraint
        char pad_0[0x158];
        uint8_t MaxFrictionTorque[0x4]; // 0x158 type unknown
        uint8_t Radius[0x4]; // 0x15c type unknown
        uint8_t Restitution[0x4]; // 0x160 type unknown
        uint8_t TwistLowerAngle[0x4]; // 0x164 type unknown
        uint8_t TwistUpperAngle[0x4]; // 0x168 type unknown
        uint8_t UpperAngle[0x4]; // 0x16c type unknown
        bool EnableSkinning; // 0x170
        bool LimitsEnabled; // 0x171
        bool TwistLimitsEnabled; // 0x172
    }; // sizeof = 371

    struct BasePart { // BasePart
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3; // 0x11c
        char pad_1[0x3];
        bool CastShadow; // 0x120
        bool Locked; // 0x121
        bool Massless; // 0x122
        char pad_2[0x55];
        uint64_t Primitive; // 0x178
        uint64_t ClusterNode; // 0x180
        char pad_3[0x38];
        int32_t Shape; // 0x1c0
    }; // sizeof = 452

    struct Beam { // Beam
        char pad_0[0xa0];
        uint8_t Transparency[0x40]; // 0xa0 type unknown
        uint8_t Color[0x48]; // 0xe0 type unknown
        uint8_t Texture[0x20]; // 0x128 type string
        uint64_t Attachment0; // 0x148
        char pad_1[0x8];
        uint64_t Attachment1; // 0x158
        char pad_2[0x8];
        uint8_t Brightness[0x4]; // 0x168 type unknown
        uint8_t CurveSize0[0x4]; // 0x16c type unknown
        uint8_t CurveSize1[0x4]; // 0x170 type unknown
        uint8_t LightEmission[0x4]; // 0x174 type unknown
        uint8_t LightInfluence[0x4]; // 0x178 type unknown
        uint8_t LocalTransparencyModifier[0x4]; // 0x17c type unknown
        uint8_t Segments[0x4]; // 0x180 type unknown
        uint8_t TextureLength[0x8]; // 0x184 type unknown
        uint8_t TextureSpeed[0x4]; // 0x18c type unknown
        uint8_t Width0[0x4]; // 0x190 type unknown
        uint8_t Width1[0x4]; // 0x194 type unknown
        uint8_t ZOffset[0x4]; // 0x198 type unknown
        bool Enabled; // 0x19c
        bool FaceCamera; // 0x19d
    }; // sizeof = 414

    struct BloomEffect { // BloomEffect
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        uint8_t Intensity[0x4]; // 0xa0 type unknown
        uint8_t Size[0x4]; // 0xa4 type unknown
        uint8_t Threshold[0x8]; // 0xa8 type unknown
    }; // sizeof = 176

    struct BlurEffect { // BlurEffect
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        uint8_t Size[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct BodyAngularVelocity { // BodyAngularVelocity
        char pad_0[0x270];
        uint8_t AngularVelocity[0xc]; // 0x270 type Vector3
        uint8_t MaxTorque[0xc]; // 0x27c type Vector3
        uint8_t P[0x8]; // 0x288 type unknown
    }; // sizeof = 656

    struct BodyColors { // BodyColors
        char pad_0[0xa8];
        uint8_t HeadColor[0x4]; // 0xa8 type unknown
        uint8_t HeadColor3[0x10]; // 0xac type Color3
        uint8_t LeftArmColor3[0x30]; // 0xbc type Color3
        uint8_t RightLegColor3[0x8]; // 0xec type Color3
    }; // sizeof = 244

    struct BodyForce { // BodyForce
        char pad_0[0x270];
        uint8_t Force[0xc]; // 0x270 type Vector3
    }; // sizeof = 636

    struct BodyGyro { // BodyGyro
        char pad_0[0x2ac];
        uint8_t D[0x4]; // 0x2ac type unknown
        uint8_t P[0x8]; // 0x2b0 type unknown
    }; // sizeof = 696

    struct BodyPartDescription { // BodyPartDescription
        char pad_0[0xc8];
        int32_t AssetId; // 0xc8
    }; // sizeof = 204

    struct BodyPosition { // BodyPosition
        char pad_0[0x270];
        uint8_t MaxForce[0xc]; // 0x270 type Vector3
        uint8_t Position[0xc]; // 0x27c type Vector3
        uint8_t D[0x4]; // 0x288 type unknown
        uint8_t P[0x8]; // 0x28c type unknown
    }; // sizeof = 660

    struct BodyThrust { // BodyThrust
        char pad_0[0x274];
        uint8_t Location[0xc]; // 0x274 type Vector3
    }; // sizeof = 640

    struct BodyVelocity { // BodyVelocity
        char pad_0[0x140];
        uint8_t Velocity[0xc]; // 0x140 type Vector3
    }; // sizeof = 332

    struct Bone { // Bone
        char pad_0[0xa0];
        uint8_t Axis[0xc]; // 0xa0 type unknown
        uint8_t Position[0x8]; // 0xac type unknown
    }; // sizeof = 180

    struct BoolValue { // BoolValue
        char pad_0[0xa0];
        bool Value; // 0xa0
    }; // sizeof = 161

    struct BoundFuncDescriptor { // BoundFuncDescriptor
        char pad_0[0x8];
        uint64_t Name; // 0x8
        char pad_1[0xa0];
        uint64_t Function; // 0xb0
    }; // sizeof = 184

    struct BoxHandleAdornment { // BoxHandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x98]; // 0x100 type unknown
        uint8_t Size[0xc]; // 0x198 type Vector3
        // alias DoubleSided (type bool) shares 0x1a0
    }; // sizeof = 420

    struct BrickColorValue { // BrickColorValue
        char pad_0[0xa0];
        uint8_t Value[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct BubbleChatConfiguration { // BubbleChatConfiguration
        char pad_0[0xd0];
        int32_t TextSize; // 0xd0
        char pad_1[0x4];
        uint8_t BackgroundColor3[0xc]; // 0xd8 type Color3
        uint8_t LocalPlayerStudsOffset[0xc]; // 0xe4 type Vector3
        char pad_2[0xc];
        uint8_t BubbleDuration[0x4]; // 0xfc type unknown
        uint8_t BubblesSpacing[0x4]; // 0x100 type unknown
        uint8_t MaxBubbles[0x4]; // 0x104 type unknown
        uint8_t MaxDistance[0x4]; // 0x108 type unknown
        uint8_t MinimizeDistance[0x4]; // 0x10c type unknown
        uint8_t VerticalStudsOffset[0x4]; // 0x110 type unknown
        bool Enabled; // 0x114
        bool TailVisible; // 0x115
    }; // sizeof = 278

    struct BubbleChatMessageProperties { // BubbleChatMessageProperties
        char pad_0[0x108];
        int32_t TextSize; // 0x108
        char pad_1[0x1c];
        bool TailVisible; // 0x128
    }; // sizeof = 297

    struct ByteCode { // ByteCode
        char pad_0[0x18];
        uint64_t Pointer; // 0x18
        char pad_1[0x8];
        uint64_t Size; // 0x28
    }; // sizeof = 48

    struct CachedItem { // CachedItem
        char pad_0[0x28];
        uint64_t FileMeshData; // 0x28
    }; // sizeof = 48

    struct Camera { // Camera
        char pad_0[0xb0];
        uint8_t CameraSubject[0x10]; // 0xb0 type unknown
        uint8_t CFrame[0x24]; // 0xc0 type Matrix3x3
        // alias Rotation (type Matrix3x3) shares 0xc0
        uint8_t Position[0xc]; // 0xe4 type Vector3
        uint8_t Focus[0x30]; // 0xf0 type unknown
        uint8_t CameraType[0x8]; // 0x120 type unknown
        uint8_t FieldOfView[0x8]; // 0x128 type unknown
        uint8_t HeadScale[0x8]; // 0x130 type unknown
        uint8_t NearPlaneZ[0x8]; // 0x138 type unknown
        uint8_t OrthographicSize[0x8]; // 0x140 type unknown
        uint8_t ViewStretch[0x4]; // 0x148 type unknown
        bool HeadLocked; // 0x14c
        bool VRTiltAndRollEnabled; // 0x14d
        char pad_1[0x136];
        uint8_t Viewport[0x40]; // 0x284 type unknown
        // alias ViewportInt16 (type unknown) shares 0x284
        uint8_t ViewportSize[0x8]; // 0x2c4 type unknown
    }; // sizeof = 716

    struct CanvasGroup { // CanvasGroup
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x327]; // 0x345 type unknown
        uint8_t GroupTransparency[0x4]; // 0x66c type unknown
        uint8_t Image[0x154]; // 0x670 type unknown
        // alias ResolutionScale (type unknown) shares 0x670
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct ChannelTabsConfiguration { // ChannelTabsConfiguration
        char pad_0[0xa0];
        uint8_t BackgroundTransparency[0x10]; // 0xa0 type unknown
        int32_t TextSize; // 0xb0
        char pad_1[0xc];
        uint8_t BackgroundColor3[0xc]; // 0xc0 type Color3
        uint8_t HoverBackgroundColor3[0xc]; // 0xcc type Color3
        uint8_t SelectedTabTextColor3[0xc]; // 0xd8 type Color3
        uint8_t TextColor3[0x28]; // 0xe4 type Color3
        bool Enabled; // 0x10c
    }; // sizeof = 269

    struct CharacterMesh { // CharacterMesh
        char pad_0[0xb0];
        uint8_t BaseTextureId[0x30]; // 0xb0 type string
        uint8_t MeshId[0x30]; // 0xe0 type string
        uint8_t OverlayTextureId[0x20]; // 0x110 type string
        uint8_t BodyPart[0x8]; // 0x130 type unknown
    }; // sizeof = 312

    struct Chat { // Chat
        char pad_0[0x118];
        bool BubbleChatEnabled; // 0x118
        bool IsAutoMigrated; // 0x119
    }; // sizeof = 282

    struct ChatInputBarConfiguration { // ChatInputBarConfiguration
        char pad_0[0xd0];
        int32_t TextSize; // 0xd0
        char pad_1[0x3c];
        uint8_t AbsolutePosition[0x8]; // 0x110 type Vector2
        uint8_t AbsoluteSize[0x8]; // 0x118 type Vector2
        char pad_2[0x4];
        bool AutocompleteEnabled; // 0x124
        bool Enabled; // 0x125
        bool IsFocused; // 0x126
    }; // sizeof = 295

    struct ChatWindowConfiguration { // ChatWindowConfiguration
        char pad_0[0xa0];
        uint8_t BackgroundTransparency[0x10]; // 0xa0 type unknown
        int32_t TextSize; // 0xb0
        char pad_1[0xc];
        uint8_t BackgroundColor3[0xc]; // 0xc0 type Color3
        uint8_t TextColor3[0xc]; // 0xcc type Color3
        uint8_t TextStrokeColor3[0x1c]; // 0xd8 type Color3
        uint8_t HeightScale[0x10]; // 0xf4 type unknown
        uint8_t WidthScale[0x4]; // 0x104 type unknown
        bool Enabled; // 0x108
    }; // sizeof = 265

    struct ChorusSoundEffect { // ChorusSoundEffect
        char pad_0[0xe0];
        uint8_t Depth[0x4]; // 0xe0 type unknown
        uint8_t Mix[0x4]; // 0xe4 type unknown
        uint8_t Rate[0x8]; // 0xe8 type unknown
    }; // sizeof = 240

    struct ChunkEntry { // ChunkEntry
        int32_t X; // 0x0
        int32_t Y; // 0x4
        int32_t Z; // 0x8
        int32_t State; // 0xc
        uint64_t Shape; // 0x10
    }; // sizeof = 24

    struct ChunkMeshShape { // ChunkMeshShape
        char pad_0[0x20];
        uint64_t Vertices; // 0x20
        char pad_1[0x8];
        uint32_t VertexCount; // 0x30
        char pad_2[0x4];
        uint64_t Indices; // 0x38
        uint32_t TriangleCount; // 0x40
    }; // sizeof = 68

    struct ClassDescriptor { // ClassDescriptor
        char pad_0[0x8];
        uint8_t Name[0x8]; // 0x8 type string
        uint64_t PropertyStride; // 0x10
        char pad_1[0x28];
        uint64_t PropertyTable; // 0x40
        uint64_t PropertyCount; // 0x48
        char pad_2[0x80];
        uint64_t FunctionDescriptors; // 0xd0
    }; // sizeof = 216

    struct ClickDetector { // ClickDetector
        char pad_0[0xb0];
        uint8_t MouseIcon[0x20]; // 0xb0 type string
        uint8_t MaxActivationDistance[0x8]; // 0xd0 type unknown
    }; // sizeof = 216

    struct ClimbController { // ClimbController
        char pad_0[0xc8];
        uint8_t AccelerationTime[0x4]; // 0xc8 type unknown
        uint8_t BalanceMaxTorque[0x4]; // 0xcc type unknown
        uint8_t BalanceSpeed[0x4]; // 0xd0 type unknown
        uint8_t MoveMaxForce[0x8]; // 0xd4 type unknown
    }; // sizeof = 220

    struct Closure { // Closure
        char pad_0[0x5];
        bool isC; // 0x5
        char pad_1[0xa];
        uint8_t env[0x18]; // 0x10 type unknown
        uint8_t c_f[0x8]; // 0x28 type unknown
        uint8_t size[0x8]; // 0x30 type unknown
    }; // sizeof = 56

    struct Clothing { // Clothing
        char pad_0[0xe8];
        uint8_t Template[0x20]; // 0xe8 type string
        uint8_t Color3[0x8]; // 0x108 type Color3
    }; // sizeof = 272

    struct CloudClientService { // CloudClientService
        char pad_0[0xb0];
        uint8_t SessionTimeLimit[0x8]; // 0xb0 type unknown
        bool IsCloudClient; // 0xb8
        bool IsRobloxRealityEnvironment; // 0xb9
        bool RobloxRealityFilterEnabled; // 0xba
    }; // sizeof = 187

    struct CloudLocalizationTable { // CloudLocalizationTable
        char pad_0[0xa0];
        uint8_t SourceLocaleId[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct Clouds { // Clouds
        char pad_0[0xa4];
        uint8_t Cover[0x4]; // 0xa4 type unknown
        uint8_t Density[0x4]; // 0xa8 type unknown
        bool Enabled; // 0xac
    }; // sizeof = 173

    struct Color3Value { // Color3Value
        char pad_0[0xa0];
        uint8_t Value[0x8]; // 0xa0 type Color3
    }; // sizeof = 168

    struct ColorCorrectionEffect { // ColorCorrectionEffect
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x37];
        uint8_t TintColor[0xc]; // 0xd0 type Color3
        uint8_t Brightness[0x4]; // 0xdc type unknown
        uint8_t ColorLutIntensity[0x4]; // 0xe0 type unknown
        uint8_t Contrast[0x4]; // 0xe4 type unknown
        uint8_t Saturation[0x8]; // 0xe8 type unknown
    }; // sizeof = 240

    struct ColorGradingEffect { // ColorGradingEffect
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        int32_t TonemapperPreset; // 0xa0
    }; // sizeof = 164

    struct ComponentMap { // ComponentMap
        uint64_t DequeChunks; // 0x0
        // alias SmallStart (type unsigned __int64) shares 0x0
        uint64_t EntryId; // 0x8
        // alias SmallEnd (type unsigned __int64) shares 0x8
        uint64_t EntryStride; // 0x10
        uint64_t ClassDescriptor; // 0x18
        // alias Deque (type unsigned __int64) shares 0x18
        // alias DequeCount (type unsigned __int64) shares 0x18
        char pad_0[0x18];
        uint64_t Components; // 0x38
    }; // sizeof = 64

    struct CompressorSoundEffect { // CompressorSoundEffect
        char pad_0[0xf0];
        uint8_t Attack[0x4]; // 0xf0 type unknown
        uint8_t GainMakeup[0x4]; // 0xf4 type unknown
        uint8_t Ratio[0x4]; // 0xf8 type unknown
        uint8_t Release[0x4]; // 0xfc type unknown
        uint8_t Threshold[0x8]; // 0x100 type unknown
    }; // sizeof = 264

    struct ConeHandleAdornment { // ConeHandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x94]; // 0x100 type unknown
        uint8_t Radius[0x8]; // 0x194 type unknown
    }; // sizeof = 412

    struct Content { // Content
        uint64_t AssetId; // 0x0
        // alias SourceType (type unsigned __int64) shares 0x0
    }; // sizeof = 8

    struct ContentId { // ContentId
        std::string Name; // 0x0
        uint32_t Scope; // 0x20
    }; // sizeof = 36

    struct ControllerManager { // ControllerManager
        char pad_0[0x1f8];
        uint8_t FacingDirection[0xc]; // 0x1f8 type Vector3
        char pad_1[0xc];
        uint8_t UpDirection[0xc]; // 0x210 type Vector3
        uint8_t BaseMoveSpeed[0x4]; // 0x21c type unknown
        uint8_t BaseTurnSpeed[0x8]; // 0x220 type unknown
    }; // sizeof = 552

    struct ControllerPartSensor { // ControllerPartSensor
        char pad_0[0x28c];
        uint8_t LadderSearchHeight[0x4]; // 0x28c type unknown
        uint8_t LadderSearchOffset[0x4]; // 0x290 type unknown
        uint8_t SearchDistance[0x8]; // 0x294 type unknown
    }; // sizeof = 668

    struct CornerWedgePart { // CornerWedgePart
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x8]; // 0x1c0 type unknown
    }; // sizeof = 456

    struct CustomFaceControls { // CustomFaceControls
        char pad_0[0xa0];
        uint8_t InternalOverrideFACSData[0x28]; // 0xa0 type unknown
        uint8_t ChinRaiser[0x4]; // 0xc8 type unknown
        uint8_t ChinRaiserUpperLip[0x4]; // 0xcc type unknown
        uint8_t Corrugator[0x4]; // 0xd0 type unknown
        uint8_t EyesLookDown[0x4]; // 0xd4 type unknown
        uint8_t EyesLookLeft[0x4]; // 0xd8 type unknown
        uint8_t EyesLookRight[0x4]; // 0xdc type unknown
        uint8_t EyesLookUp[0x4]; // 0xe0 type unknown
        uint8_t FlatPucker[0x4]; // 0xe4 type unknown
        uint8_t Funneler[0x4]; // 0xe8 type unknown
        uint8_t JawDrop[0x4]; // 0xec type unknown
        uint8_t JawLeft[0x4]; // 0xf0 type unknown
        uint8_t JawRight[0x4]; // 0xf4 type unknown
        uint8_t LeftBrowLowerer[0x4]; // 0xf8 type unknown
        uint8_t LeftCheekPuff[0x4]; // 0xfc type unknown
        uint8_t LeftCheekRaiser[0x4]; // 0x100 type unknown
        uint8_t LeftDimpler[0x4]; // 0x104 type unknown
        uint8_t LeftEyeClosed[0x4]; // 0x108 type unknown
        uint8_t LeftEyeUpperLidRaiser[0x4]; // 0x10c type unknown
        uint8_t LeftInnerBrowRaiser[0x4]; // 0x110 type unknown
        uint8_t LeftLipCornerDown[0x4]; // 0x114 type unknown
        uint8_t LeftLipCornerPuller[0x4]; // 0x118 type unknown
        uint8_t LeftLipStretcher[0x4]; // 0x11c type unknown
        uint8_t LeftLowerLipDepressor[0x8]; // 0x120 type unknown
        uint8_t LeftOuterBrowRaiser[0x8]; // 0x128 type unknown
        uint8_t LipPresser[0x4]; // 0x130 type unknown
        uint8_t LipsTogether[0x4]; // 0x134 type unknown
        uint8_t LowerLipSuck[0xc]; // 0x138 type unknown
        uint8_t Pucker[0x4]; // 0x144 type unknown
        uint8_t RightBrowLowerer[0x4]; // 0x148 type unknown
        uint8_t RightCheekPuff[0x4]; // 0x14c type unknown
        uint8_t RightCheekRaiser[0x8]; // 0x150 type unknown
        uint8_t RightEyeClosed[0xc]; // 0x158 type unknown
        uint8_t RightLipCornerDown[0x4]; // 0x164 type unknown
        uint8_t RightLipCornerPuller[0x4]; // 0x168 type unknown
        uint8_t RightLipStretcher[0x4]; // 0x16c type unknown
        uint8_t RightLowerLipDepressor[0x4]; // 0x170 type unknown
        uint8_t RightNoseWrinkler[0x4]; // 0x174 type unknown
        uint8_t RightOuterBrowRaiser[0x4]; // 0x178 type unknown
        uint8_t RightUpperLipRaiser[0x8]; // 0x17c type unknown
        uint8_t TongueOut[0x4]; // 0x184 type unknown
        uint8_t TongueUp[0x4]; // 0x188 type unknown
        uint8_t UpperLipSuck[0x8]; // 0x18c type unknown
    }; // sizeof = 404

    struct CylinderHandleAdornment { // CylinderHandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x94]; // 0x100 type unknown
        uint8_t Height[0x4]; // 0x194 type unknown
        uint8_t InnerRadius[0x4]; // 0x198 type unknown
        uint8_t Radius[0x8]; // 0x19c type unknown
        bool DoubleSided; // 0x1a4
    }; // sizeof = 421

    struct CylindricalConstraint { // CylindricalConstraint
        char pad_0[0x1bc];
        uint8_t AngularResponsiveness[0x4]; // 0x1bc type unknown
        uint8_t AngularRestitution[0x4]; // 0x1c0 type unknown
        uint8_t AngularSpeed[0x4]; // 0x1c4 type unknown
        uint8_t AngularVelocity[0x4]; // 0x1c8 type unknown
        uint8_t InclinationAngle[0x4]; // 0x1cc type unknown
        uint8_t LowerAngle[0x4]; // 0x1d0 type unknown
        uint8_t MotorMaxAngularAcceleration[0x4]; // 0x1d4 type unknown
        uint8_t MotorMaxTorque[0x4]; // 0x1d8 type unknown
        uint8_t ServoMaxTorque[0x4]; // 0x1dc type unknown
        uint8_t TargetAngle[0x4]; // 0x1e0 type unknown
        uint8_t UpperAngle[0x5]; // 0x1e4 type unknown
        bool RotationAxisVisible; // 0x1e9
    }; // sizeof = 490

    struct D3D11Context { // D3D11Context
        char pad_0[0x7];
        uint8_t VSSetConstantBuffers[0x1]; // 0x7 type unknown
        uint8_t PSSetShaderResources[0x1]; // 0x8 type unknown
        uint8_t PSSetShader[0x1]; // 0x9 type unknown
        uint8_t PSSetSamplers[0x1]; // 0xa type unknown
        uint8_t VSSetShader[0x2]; // 0xb type unknown
        uint8_t Draw[0x3]; // 0xd type unknown
        uint8_t PSSetConstantBuffers[0x1]; // 0x10 type unknown
        uint8_t IASetInputLayout[0x6]; // 0x11 type unknown
        uint8_t GSSetShader[0x1]; // 0x17 type unknown
        uint8_t IASetPrimitiveTopology[0x9]; // 0x18 type unknown
        uint8_t OMSetRenderTargets[0x2]; // 0x21 type unknown
        uint8_t OMSetBlendState[0x1]; // 0x23 type unknown
        uint8_t OMSetDepthStencilState[0x7]; // 0x24 type unknown
        uint8_t RSSetState[0x1]; // 0x2b type unknown
        uint8_t RSSetViewports[0x4]; // 0x2c type unknown
        uint8_t UpdateSubresource[0x2]; // 0x30 type unknown
        uint8_t ClearRenderTargetView[0x17]; // 0x32 type unknown
        uint8_t PSGetShaderResources[0x1]; // 0x49 type unknown
        uint8_t PSGetShader[0x1]; // 0x4a type unknown
        uint8_t PSGetSamplers[0x1]; // 0x4b type unknown
        uint8_t VSGetShader[0x1]; // 0x4c type unknown
        uint8_t PSGetConstantBuffers[0x1]; // 0x4d type unknown
        uint8_t IAGetInputLayout[0x5]; // 0x4e type unknown
        uint8_t IAGetPrimitiveTopology[0x6]; // 0x53 type unknown
        uint8_t OMGetRenderTargets[0x2]; // 0x59 type unknown
        uint8_t OMGetBlendState[0x1]; // 0x5b type unknown
        uint8_t OMGetDepthStencilState[0x2]; // 0x5c type unknown
        uint8_t RSGetState[0x1]; // 0x5e type unknown
        uint8_t RSGetViewports[0x8]; // 0x5f type unknown
    }; // sizeof = 103

    struct D3D11Device { // D3D11Device
        char pad_0[0x3];
        uint8_t CreateBuffer[0x2]; // 0x3 type unknown
        uint8_t CreateTexture2D[0x2]; // 0x5 type unknown
        uint8_t CreateShaderResourceView[0x2]; // 0x7 type unknown
        uint8_t CreateRenderTargetView[0x3]; // 0x9 type unknown
        uint8_t CreateVertexShader[0x3]; // 0xc type unknown
        uint8_t CreatePixelShader[0x5]; // 0xf type unknown
        uint8_t CreateBlendState[0x1]; // 0x14 type unknown
        uint8_t CreateDepthStencilState[0x1]; // 0x15 type unknown
        uint8_t CreateRasterizerState[0x1]; // 0x16 type unknown
        uint8_t CreateSamplerState[0x11]; // 0x17 type unknown
        uint8_t GetImmediateContext[0x8]; // 0x28 type unknown
    }; // sizeof = 48

    struct DataModel { // DataModel
        char pad_0[0x8];
        uint64_t ToRenderView2; // 0x8
        char pad_1[0x18];
        uint64_t ToRenderView3; // 0x28
        char pad_2[0xd8];
        uint8_t JobId[0x60]; // 0x108 type unknown
        uint8_t Workspace[0x30]; // 0x168 type unknown
        uint64_t CreatorId; // 0x198
        char pad_3[0x8];
        uint64_t PlaceId; // 0x1a8
        char pad_4[0x14];
        int32_t PlaceVersion; // 0x1c4
        char pad_5[0x18];
        uint64_t ToRenderView1; // 0x1e0
        char pad_6[0x1a8];
        uint8_t GameId[0x80]; // 0x390 type unknown
        uint64_t PrimitiveCount; // 0x410
        char pad_7[0x1b8];
        uint8_t ServerIP[0xa0]; // 0x5d0 type string
        bool GameLoaded; // 0x670
    }; // sizeof = 1649

    struct Debris { // Debris
        char pad_0[0xb0];
        uint8_t MaxItems[0x8]; // 0xb0 type unknown
    }; // sizeof = 184

    struct Decal { // Decal
        char pad_0[0xc8];
        uint8_t EmissiveMaskContent[0x60]; // 0xc8 type unknown
        uint8_t MetalnessMapContent[0x90]; // 0x128 type unknown
        uint8_t TextureContent[0x10]; // 0x1b8 type unknown
        uint8_t Texture[0x20]; // 0x1c8 type string
        uint8_t TexturePackContent[0x50]; // 0x1e8 type unknown
        uint8_t Color3[0x18]; // 0x238 type Color3
        uint8_t UVOffset[0x8]; // 0x250 type Vector2
        uint8_t UVScale[0x8]; // 0x258 type Vector2
        char pad_1[0x14];
        uint8_t Specular[0x4]; // 0x274 type unknown
        uint8_t Transparency[0x4]; // 0x278 type unknown
        uint8_t ZIndex[0x8]; // 0x27c type unknown
    }; // sizeof = 644

    struct DeferredAssetManagerService { // DeferredAssetManagerService
        char pad_0[0xb0];
        int32_t JoiningPlaceId; // 0xb0
        char pad_1[0x4];
        int32_t JoiningUniverseId; // 0xb8
        char pad_2[0x4];
        bool PregameLoadingScreenOnly; // 0xc0
    }; // sizeof = 193

    struct DepthOfFieldEffect { // DepthOfFieldEffect
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        uint8_t FarIntensity[0x4]; // 0xa0 type unknown
        uint8_t FocusDistance[0x4]; // 0xa4 type unknown
        uint8_t InFocusRadius[0x4]; // 0xa8 type unknown
        uint8_t NearIntensity[0x8]; // 0xac type unknown
    }; // sizeof = 180

    struct Descriptor { // Descriptor
        char pad_0[0x8];
        uint8_t Name[0x28]; // 0x8 type unknown
        uint64_t Owner; // 0x30
        char pad_1[0x78];
        uint8_t Invoke[0x8]; // 0xb0 type unknown
        uint64_t SelfAdjust; // 0xb8
    }; // sizeof = 192

    struct DeviceContextD3D11 { // DeviceContextD3D11
        char pad_0[0x18];
        uint8_t CtxPtr[0x8]; // 0x18 type unknown
    }; // sizeof = 32

    struct DeviceD3D11 { // DeviceD3D11
        char pad_0[0x80];
        uint64_t SwapChainPtr; // 0x80
        uint8_t Framebuffer[0x110]; // 0x88 type unknown
        uint64_t DevicePtr; // 0x198
        uint64_t Context; // 0x1a0
        // alias ContextPtr (type unsigned __int64) shares 0x1a0
        char pad_1[0x48];
        uint64_t ContextObj; // 0x1f0
    }; // sizeof = 504

    struct DeviceD3D11Gfx { // DeviceD3D11Gfx
        char pad_0[0x80];
        uint8_t SwapChainPtr[0x118]; // 0x80 type unknown
        uint8_t DevicePtr[0x8]; // 0x198 type unknown
        uint8_t ContextPtr[0x50]; // 0x1a0 type unknown
        uint8_t ContextObj[0x8]; // 0x1f0 type unknown
        // alias ContextObject (type unknown) shares 0x1f0
    }; // sizeof = 504

    struct Dialog { // Dialog
        char pad_0[0xd8];
        uint8_t TriggerOffset[0xc]; // 0xd8 type Vector3
        char pad_1[0x4];
        uint8_t ConversationDistance[0xc]; // 0xe8 type unknown
        uint8_t TriggerDistance[0x4]; // 0xf4 type unknown
        bool GoodbyeChoiceActive; // 0xf8
    }; // sizeof = 249

    struct DialogChoice { // DialogChoice
        char pad_0[0x100];
        bool GoodbyeChoiceActive; // 0x100
    }; // sizeof = 257

    struct DistortionSoundEffect { // DistortionSoundEffect
        char pad_0[0xe0];
        uint8_t Level[0x8]; // 0xe0 type unknown
    }; // sizeof = 232

    struct DoubleConstrainedValue { // DoubleConstrainedValue
        char pad_0[0xa0];
        uint8_t MaxValue[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct DragDetector { // DragDetector
        char pad_0[0xb0];
        uint8_t CursorIcon[0x20]; // 0xb0 type string
        // alias MouseIcon (type unknown) shares 0xb0
        uint8_t MaxActivationDistance[0xb8]; // 0xd0 type unknown
        uint8_t ActivatedCursorIcon[0x30]; // 0x188 type string
        uint64_t ReferenceInstance; // 0x1b8
        char pad_1[0x74];
        uint8_t MaxDragTranslation[0xc]; // 0x234 type Vector3
        uint8_t MinDragTranslation[0xc]; // 0x240 type Vector3
        char pad_2[0x24];
        uint8_t MaxDragAngle[0x4]; // 0x270 type unknown
        uint8_t MaxForce[0x4]; // 0x274 type unknown
        uint8_t MaxTorque[0x4]; // 0x278 type unknown
        uint8_t MinDragAngle[0xc]; // 0x27c type unknown
        uint8_t Responsiveness[0x10]; // 0x288 type unknown
        bool ApplyAtCenterOfMass; // 0x298
    }; // sizeof = 665

    struct DxgiSwapChain { // DxgiSwapChain
        char pad_0[0x8];
        uint8_t Present[0x1]; // 0x8 type unknown
        uint8_t GetBuffer[0x8]; // 0x9 type unknown
    }; // sizeof = 17

    struct DynamicRotate { // DynamicRotate
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct EchoSoundEffect { // EchoSoundEffect
        char pad_0[0xe0];
        uint8_t Delay[0x4]; // 0xe0 type unknown
        uint8_t DryLevel[0x4]; // 0xe4 type unknown
        uint8_t Feedback[0x4]; // 0xe8 type unknown
        uint8_t WetLevel[0x8]; // 0xec type unknown
    }; // sizeof = 244

    struct EqualizerSoundEffect { // EqualizerSoundEffect
        char pad_0[0xe0];
        uint8_t HighGain[0x4]; // 0xe0 type unknown
        uint8_t LowGain[0x4]; // 0xe4 type unknown
        uint8_t MidGain[0x8]; // 0xe8 type unknown
    }; // sizeof = 240

    struct FFlagList { // FFlagList
        char pad_0[0x8];
        uint64_t Head; // 0x8
        uint8_t NodeName[0x10]; // 0x10 type string
        uint64_t ValueOffset; // 0x20
        char pad_1[0x8];
        uint64_t NodeValue; // 0x30
    }; // sizeof = 56

    struct FaceControls { // FaceControls
        char pad_0[0xa0];
        uint8_t InternalOverrideFACSData[0x28]; // 0xa0 type unknown
        uint8_t ChinRaiser[0x4]; // 0xc8 type unknown
        uint8_t ChinRaiserUpperLip[0x4]; // 0xcc type unknown
        uint8_t Corrugator[0x4]; // 0xd0 type unknown
        uint8_t EyesLookDown[0x4]; // 0xd4 type unknown
        uint8_t EyesLookLeft[0x4]; // 0xd8 type unknown
        uint8_t EyesLookRight[0x4]; // 0xdc type unknown
        uint8_t EyesLookUp[0x4]; // 0xe0 type unknown
        uint8_t FlatPucker[0x4]; // 0xe4 type unknown
        uint8_t Funneler[0x4]; // 0xe8 type unknown
        uint8_t JawDrop[0x4]; // 0xec type unknown
        uint8_t JawLeft[0x4]; // 0xf0 type unknown
        uint8_t JawRight[0x4]; // 0xf4 type unknown
        uint8_t LeftBrowLowerer[0x4]; // 0xf8 type unknown
        uint8_t LeftCheekPuff[0x4]; // 0xfc type unknown
        uint8_t LeftCheekRaiser[0x4]; // 0x100 type unknown
        uint8_t LeftDimpler[0x4]; // 0x104 type unknown
        uint8_t LeftEyeClosed[0x4]; // 0x108 type unknown
        uint8_t LeftEyeUpperLidRaiser[0x4]; // 0x10c type unknown
        uint8_t LeftInnerBrowRaiser[0x4]; // 0x110 type unknown
        uint8_t LeftLipCornerDown[0x4]; // 0x114 type unknown
        uint8_t LeftLipCornerPuller[0x4]; // 0x118 type unknown
        uint8_t LeftLipStretcher[0x4]; // 0x11c type unknown
        uint8_t LeftLowerLipDepressor[0x8]; // 0x120 type unknown
        uint8_t LeftOuterBrowRaiser[0x8]; // 0x128 type unknown
        uint8_t LipPresser[0x4]; // 0x130 type unknown
        uint8_t LipsTogether[0x4]; // 0x134 type unknown
        uint8_t LowerLipSuck[0xc]; // 0x138 type unknown
        uint8_t Pucker[0x4]; // 0x144 type unknown
        uint8_t RightBrowLowerer[0x4]; // 0x148 type unknown
        uint8_t RightCheekPuff[0x4]; // 0x14c type unknown
        uint8_t RightCheekRaiser[0x8]; // 0x150 type unknown
        uint8_t RightEyeClosed[0xc]; // 0x158 type unknown
        uint8_t RightLipCornerDown[0x4]; // 0x164 type unknown
        uint8_t RightLipCornerPuller[0x4]; // 0x168 type unknown
        uint8_t RightLipStretcher[0x4]; // 0x16c type unknown
        uint8_t RightLowerLipDepressor[0x4]; // 0x170 type unknown
        uint8_t RightNoseWrinkler[0x4]; // 0x174 type unknown
        uint8_t RightOuterBrowRaiser[0x4]; // 0x178 type unknown
        uint8_t RightUpperLipRaiser[0x8]; // 0x17c type unknown
        uint8_t TongueOut[0x4]; // 0x184 type unknown
        uint8_t TongueUp[0x4]; // 0x188 type unknown
        uint8_t UpperLipSuck[0x8]; // 0x18c type unknown
    }; // sizeof = 404

    struct FakeDataModel { // FakeDataModel
        char pad_0[0x8];
        uint8_t ToRenderView2[0x8]; // 0x8 type unknown
        uint8_t DeviceD3D11[0x10]; // 0x10 type unknown
        uint8_t VisualEngine[0x1c0]; // 0x20 type unknown
        uint8_t ToRenderView1[0x8]; // 0x1e0 type unknown
        uint8_t main_thread[0x10]; // 0x1e8 type unknown
        uint64_t RealDataModel; // 0x1f8
        char pad_1[0xf8];
        uint8_t JobId[0x60]; // 0x2f8 type unknown
        uint8_t Workspace[0x30]; // 0x358 type unknown
        uint8_t CreatorId[0x10]; // 0x388 type unknown
        uint8_t PlaceId[0x1e8]; // 0x398 type unknown
        uint8_t GameId[0x240]; // 0x580 type unknown
        uint8_t ServerIP[0x8]; // 0x7c0 type unknown
    }; // sizeof = 1992

    struct FastCluster { // FastCluster
        char pad_0[0x8];
        uint8_t EntityStride[0x40]; // 0x8 type unknown
        uint8_t DrawEntityBegin[0x8]; // 0x48 type unknown
        // alias EntityBegin (type unknown) shares 0x48
        uint8_t DrawEntityEnd[0x40]; // 0x50 type unknown
        // alias EntityEnd (type unknown) shares 0x50
        int32_t BindingSubobject; // 0x90
        // alias RenderSubobject (type unknown) shares 0x90
        // alias Subobject (type unknown) shares 0x90
        char pad_1[0xa4];
        uint64_t EntityBeginVote; // 0x138
        uint64_t EntityEndVote; // 0x140
    }; // sizeof = 328

    struct FastClusterBinding { // FastClusterBinding
        char pad_0[0x60];
        uint8_t Cluster[0x8]; // 0x60 type unknown
        // alias Owner (type unsigned __int64) shares 0x60
    }; // sizeof = 104

    struct FastClusterEntity { // FastClusterEntity
        char pad_0[0x8];
        uint8_t ContextPtr[0x8]; // 0x8 type unknown
        uint8_t RenderQueueId[0x10]; // 0x10 type unknown
        uint8_t MaterialPtr[0x8]; // 0x20 type unknown
        uint8_t MaterialControlBlock[0x20]; // 0x28 type unknown
        uint8_t DecalMaterialPtr[0x8]; // 0x48 type unknown
        uint8_t VertexBuffer[0x20]; // 0x50 type unknown
        uint8_t TechniqueArrayPtr[0x10]; // 0x70 type unknown
        uint8_t PrimitiveIndexArrayPtr[0x18]; // 0x80 type unknown
        uint8_t BBoxMinX[0x4]; // 0x98 type unknown
        uint8_t BBoxMinY[0x4]; // 0x9c type unknown
        uint8_t BBoxMinZ[0x4]; // 0xa0 type unknown
        uint8_t BBoxMaxX[0x4]; // 0xa4 type unknown
        uint8_t BBoxMaxY[0x4]; // 0xa8 type unknown
        uint8_t BBoxMaxZ[0x8]; // 0xac type unknown
    }; // sizeof = 180

    struct FeatureMatchingTable { // FeatureMatchingTable
        char pad_0[0xc0];
        uint8_t Data[0x8]; // 0xc0 type unknown
    }; // sizeof = 200

    struct FileMesh { // FileMesh
        char pad_0[0xd0];
        uint8_t MeshContent[0x10]; // 0xd0 type unknown
        uint8_t MeshId[0x20]; // 0xe0 type string
        uint8_t TextureContent[0x8]; // 0x100 type unknown
    }; // sizeof = 264

    struct FileMeshData { // FileMeshData
        uint8_t Vertices[0x8]; // 0x0 type unknown
        uint8_t VerticesEnd[0x28]; // 0x8 type unknown
        uint8_t Faces[0x8]; // 0x30 type unknown
        uint8_t FacesEnd[0x148]; // 0x38 type unknown
        uint8_t AABBMin[0xc]; // 0x180 type unknown
        uint8_t AABBMax[0x8]; // 0x18c type unknown
    }; // sizeof = 404

    struct Fire { // Fire
        char pad_0[0xa0];
        uint8_t Color[0xc]; // 0xa0 type Color3
        uint8_t SecondaryColor[0xc]; // 0xac type Color3
        uint8_t LocalTransparencyModifier[0x4]; // 0xb8 type unknown
        uint8_t TimeScale[0x4]; // 0xbc type unknown
        uint8_t Heat[0x4]; // 0xc0 type unknown
        uint8_t Size[0x4]; // 0xc4 type unknown
        bool Enabled; // 0xc8
    }; // sizeof = 201

    struct Flag { // Flag
        char pad_0[0xc8];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x214]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
        uint8_t TextureId[0x108]; // 0x358 type unknown
        uint8_t Tooltip[0x20]; // 0x460 type unknown
        uint8_t Grip[0x24]; // 0x480 type unknown
        uint8_t GripPos[0xc]; // 0x4a4 type unknown
        uint8_t CanBeDropped[0x1]; // 0x4b0 type unknown
        uint8_t Enabled[0x1]; // 0x4b1 type unknown
        uint8_t ManualActivationOnly[0x1]; // 0x4b2 type unknown
        uint8_t RequiresHandle[0x8]; // 0x4b3 type unknown
    }; // sizeof = 1211

    struct FlagStand { // FlagStand
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x8]; // 0x1c0 type unknown
    }; // sizeof = 456

    struct FlangeSoundEffect { // FlangeSoundEffect
        char pad_0[0xe0];
        uint8_t Depth[0x4]; // 0xe0 type unknown
        uint8_t Mix[0x4]; // 0xe4 type unknown
        uint8_t Rate[0x8]; // 0xe8 type unknown
    }; // sizeof = 240

    struct FloorWire { // FloorWire
        char pad_0[0x130];
        uint8_t CycleOffset[0x4]; // 0x130 type unknown
        uint8_t StudsBetweenTextures[0x4]; // 0x134 type unknown
        uint8_t Velocity[0x4]; // 0x138 type unknown
        uint8_t WireRadius[0x8]; // 0x13c type unknown
    }; // sizeof = 324

    struct FormFactorPart { // FormFactorPart
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x8]; // 0x1c0 type unknown
    }; // sizeof = 456

    struct Frame { // Frame
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x154]; // 0x670 type unknown
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct FunctionDescriptor { // FunctionDescriptor
        char pad_0[0xb0];
        uint64_t Function; // 0xb0
    }; // sizeof = 184

    struct FunctionalTest { // FunctionalTest
        char pad_0[0xc0];
        bool AllowSleep; // 0xc0
        bool HasMigratedSettingsToTestService; // 0xc1
    }; // sizeof = 194

    struct GamepadService { // GamepadService
        char pad_0[0xb0];
        bool GamepadCursorEnabled; // 0xb0
    }; // sizeof = 177

    struct GlobalState { // GlobalState
        char pad_0[0x8];
        uint8_t totalbytes[0x10]; // 0x8 type unknown
        uint8_t ud[0x1d0]; // 0x18 type unknown
        uint8_t main_thread[0x228]; // 0x1e8 type unknown
        uint8_t tmname[0xa8]; // 0x410 type unknown
        uint8_t ttname[0x1e8]; // 0x4b8 type unknown
        uint8_t registryfree[0x8]; // 0x6a0 type unknown
    }; // sizeof = 1704

    struct Glue { // Glue
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x68]; // 0x110 type unknown
        uint8_t F0[0xc]; // 0x178 type Vector3
    }; // sizeof = 388

    struct GroundController { // GroundController
        char pad_0[0xc8];
        uint8_t AccelerationLean[0x4]; // 0xc8 type unknown
        uint8_t AccelerationTime[0x4]; // 0xcc type unknown
        uint8_t BalanceMaxTorque[0x4]; // 0xd0 type unknown
        uint8_t BalanceSpeed[0x4]; // 0xd4 type unknown
        uint8_t DecelerationTime[0x4]; // 0xd8 type unknown
        uint8_t Friction[0x4]; // 0xdc type unknown
        uint8_t FrictionWeight[0x4]; // 0xe0 type unknown
        uint8_t GroundOffset[0x4]; // 0xe4 type unknown
        uint8_t StandForce[0x4]; // 0xe8 type unknown
        uint8_t StandSpeed[0x4]; // 0xec type unknown
        uint8_t TurnSpeedFactor[0x8]; // 0xf0 type unknown
    }; // sizeof = 248

    struct GuiBase2D { // GuiBase2D
        char pad_0[0xf4];
        uint8_t AbsolutePosition[0x8]; // 0xf4 type Vector2
        uint8_t AbsoluteSize[0x8]; // 0xfc type Vector2
        char pad_1[0x228];
        float AbsoluteRotation; // 0x32c
    }; // sizeof = 816

    struct GuiButton { // GuiButton
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x154]; // 0x670 type unknown
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct GuiLabel { // GuiLabel
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x154]; // 0x670 type unknown
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct GuiMain { // GuiMain
        char pad_0[0x25c];
        uint8_t ZIndexBehavior[0x4]; // 0x25c type unknown
        uint8_t Enabled[0x1]; // 0x260 type unknown
        uint8_t ResetOnSpawn[0x2a7]; // 0x261 type unknown
        uint8_t DisplayOrder[0x8]; // 0x508 type unknown
        uint8_t ScreenInsets[0x4]; // 0x510 type unknown
        uint8_t ClipToDeviceSafeArea[0x1]; // 0x514 type unknown
        uint8_t IgnoresTitleBarReservation[0x1]; // 0x515 type unknown
        uint8_t OnTopOfCoreBlur[0x8]; // 0x516 type unknown
    }; // sizeof = 1310

    struct GuiObject { // GuiObject
        char pad_0[0x260];
        bool ScreenGui_Enabled; // 0x260
        char pad_1[0x47];
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type Color3
        uint8_t BorderColor3[0xc]; // 0x2e4 type Color3
        uint8_t AnchorPoint[0x8]; // 0x2f0 type Vector2
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        int32_t BorderSizePixel; // 0x304
        char pad_2[0x8];
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        int32_t SelectionOrder; // 0x330
        char pad_3[0x4];
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        bool Active; // 0x340
        bool ClipsDescendants; // 0x341
        char pad_4[0x1];
        bool Interactable; // 0x343
        bool Selectable; // 0x344
        bool Visible; // 0x345
        char pad_5[0x32a];
        uint8_t Image[0x154]; // 0x670 type string
        uint8_t ImageRectOffset[0x8]; // 0x7c4 type Vector2
        char pad_6[0x2ec];
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type Color3
        bool RichText; // 0xb25
    }; // sizeof = 2854

    struct GuiService { // GuiService
        char pad_0[0xd0];
        uint8_t FullscreenViewport[0x10]; // 0xd0 type unknown
        uint8_t ScreenContextTopbarInset[0x20]; // 0xe0 type unknown
        uint8_t CoreUISafeAreaInsetBottomRight[0x8]; // 0x100 type Vector2
        uint8_t CoreUISafeAreaInsetTopLeft[0x8]; // 0x108 type Vector2
        uint8_t HardwareSafeAreaInsetBottomRight[0x8]; // 0x110 type Vector2
        uint8_t HardwareSafeAreaInsetTopLeft[0x8]; // 0x118 type Vector2
        uint8_t ViewportSizeInMM[0x8]; // 0x120 type Vector2
        char pad_1[0x4];
        uint8_t ScreenContextRawScreenScale[0x8]; // 0x12c type unknown
        bool GuiNavigationEnabled; // 0x134
        bool MenuIsOpen; // 0x135
        bool TouchControlsEnabled; // 0x136
    }; // sizeof = 311

    struct HandleAdornment { // HandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x8]; // 0x100 type CFrame
    }; // sizeof = 264

    struct Handles { // Handles
        char pad_0[0x10c];
        uint8_t MouseButton1DownConnectionCount[0x4]; // 0x10c type unknown
        uint8_t MouseButton1UpConnectionCount[0x4]; // 0x110 type unknown
        uint8_t MouseDragConnectionCount[0x4]; // 0x114 type unknown
        uint8_t MouseEnterConnectionCount[0x4]; // 0x118 type unknown
        uint8_t MouseLeaveConnectionCount[0x8]; // 0x11c type unknown
    }; // sizeof = 292

    struct HapticEffect { // HapticEffect
        char pad_0[0xc0];
        uint8_t Position[0xc]; // 0xc0 type Vector3
        uint8_t Radius[0x8]; // 0xcc type unknown
        bool Looped; // 0xd4
    }; // sizeof = 213

    struct Hat { // Hat
        char pad_0[0xa0];
        uint8_t AttachmentPoint[0x30]; // 0xa0 type unknown
        uint8_t BackendAccoutrementState[0x8]; // 0xd0 type unknown
    }; // sizeof = 216

    struct Highlight { // Highlight
        char pad_0[0xa0];
        uint64_t Adornee; // 0xa0
        char pad_1[0x8];
        uint8_t FillColor[0xc]; // 0xb0 type Color3
        uint8_t OutlineColor[0xc]; // 0xbc type Color3
        uint8_t DepthMode[0x4]; // 0xc8 type unknown
        uint8_t FillTransparency[0x4]; // 0xcc type unknown
        uint8_t LineThickness[0x4]; // 0xd0 type unknown
        uint8_t OutlineTransparency[0x8]; // 0xd4 type unknown
        bool Enabled; // 0xdc
    }; // sizeof = 221

    struct HingeConstraint { // HingeConstraint
        char pad_0[0x15c];
        uint8_t AngularResponsiveness[0x4]; // 0x15c type unknown
        uint8_t AngularSpeed[0x4]; // 0x160 type unknown
        uint8_t AngularVelocity[0x4]; // 0x164 type unknown
        uint8_t LowerAngle[0x4]; // 0x168 type unknown
        uint8_t MotorMaxAcceleration[0x4]; // 0x16c type unknown
        uint8_t MotorMaxTorque[0x4]; // 0x170 type unknown
        uint8_t Radius[0x4]; // 0x174 type unknown
        uint8_t Restitution[0x4]; // 0x178 type unknown
        uint8_t ServoMaxTorque[0x4]; // 0x17c type unknown
        uint8_t TargetAngle[0x4]; // 0x180 type unknown
        uint8_t UpperAngle[0x5]; // 0x184 type unknown
        bool SoftlockServoUponReachingTarget; // 0x189
    }; // sizeof = 394

    struct HopperBin { // HopperBin
        char pad_0[0xc8];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x8]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
    }; // sizeof = 332

    struct Humanoid { // Humanoid
        char pad_0[0xa0];
        uint8_t DisplayName[0x50]; // 0xa0 type string
        uint8_t SeatPart[0x10]; // 0xf0 type unknown
        uint64_t MoveToPart; // 0x100
        char pad_1[0x8];
        uint8_t CameraOffset[0xc]; // 0x110 type Vector3
        uint8_t InternalAvatarRulesRootPartSize[0xc]; // 0x11c type Vector3
        uint8_t InternalBodyScale[0xc]; // 0x128 type Vector3
        uint8_t MoveDirection[0xc]; // 0x134 type Vector3
        uint8_t TargetPoint[0xc]; // 0x140 type Vector3
        uint8_t WalkDirection[0xc]; // 0x14c type Vector3
        uint8_t MoveToPoint[0xc]; // 0x158 type Vector3
        // alias WalkToPoint (type Vector3) shares 0x158
        uint8_t CameraMaxDistance[0x4]; // 0x164 type unknown
        uint8_t CameraMinDistance[0xc]; // 0x168 type unknown
        uint8_t DisplayDistanceType[0x8]; // 0x174 type unknown
        uint8_t HealthDisplayDistance[0x4]; // 0x17c type unknown
        uint8_t HealthDisplayType[0x4]; // 0x180 type unknown
        uint8_t Health[0x4]; // 0x184 type unknown
        // alias Health_XML (type unknown) shares 0x184
        uint8_t HipHeight[0x4]; // 0x188 type unknown
        uint8_t InternalAnimationHipHeight[0x4]; // 0x18c type unknown
        uint8_t InternalHeadScale[0x4]; // 0x190 type unknown
        uint8_t InternalOriginalHipHeight[0x4]; // 0x194 type unknown
        uint8_t JumpHeight[0x4]; // 0x198 type unknown
        uint8_t JumpPower[0x4]; // 0x19c type unknown
        uint8_t MaxHealth[0x4]; // 0x1a0 type unknown
        uint8_t MaxSlopeAngle[0x4]; // 0x1a4 type unknown
        uint8_t NameDisplayDistance[0x4]; // 0x1a8 type unknown
        uint8_t NameOcclusion[0x8]; // 0x1ac type unknown
        uint8_t NoFloorTimerState[0x4]; // 0x1b4 type unknown
        uint8_t RigType[0x8]; // 0x1b8 type unknown
        uint8_t TimerState[0x4]; // 0x1c0 type unknown
        uint8_t WalkAngleError[0x4]; // 0x1c4 type unknown
        uint8_t WalkSpeed[0x4]; // 0x1c8 type unknown
        // alias Walkspeed (type unknown) shares 0x1c8
        bool AutoJumpEnabled; // 0x1cc
        bool AutoRotate; // 0x1cd
        bool AutomaticScalingEnabled; // 0x1ce
        bool BodyPartsCollidableOnDeath; // 0x1cf
        bool BreakJointsOnDeath; // 0x1d0
        bool EvaluateStateMachine; // 0x1d1
        bool FinishedState; // 0x1d2
        bool InternalAvatarRulesRootPartSizeScalesWithBody; // 0x1d3
        bool Jump; // 0x1d4
        bool PlatformStand; // 0x1d5
        bool RequiresNeck; // 0x1d6
        bool Sit; // 0x1d7
        bool Strafe; // 0x1d8
        bool UseJumpPower; // 0x1d9
        char pad_2[0x1c2];
        uint8_t WalkSpeedCheck[0x4c]; // 0x39c type unknown
        // alias WalkspeedCheck (type unknown) shares 0x39c
        double WalkTimer; // 0x3e8
        char pad_3[0x70];
        uint8_t HumanoidRootPart[0x448]; // 0x460 type unknown
        uint64_t HumanoidState; // 0x8a8
        // alias PlatformStatePointer (type unsigned __int64) shares 0x8a8
        char pad_4[0x18e];
        bool IsWalking; // 0xa3e
    }; // sizeof = 2623

    struct HumanoidDescription { // HumanoidDescription
        char pad_0[0xc0];
        int32_t ClimbAnimation; // 0xc0
        char pad_1[0x4];
        int32_t Face; // 0xc8
        char pad_2[0x4];
        int32_t FallAnimation; // 0xd0
        char pad_3[0x4];
        int32_t GraphicTShirt; // 0xd8
        char pad_4[0x4];
        int32_t IdleAnimation; // 0xe0
        char pad_5[0x4];
        int32_t JumpAnimation; // 0xe8
        char pad_6[0xc];
        int32_t Pants; // 0xf8
        char pad_7[0x4];
        int32_t RunAnimation; // 0x100
        char pad_8[0x4];
        int32_t Shirt; // 0x108
        char pad_9[0x4];
        int32_t SwimAnimation; // 0x110
        char pad_10[0x4];
        int32_t WalkAnimation; // 0x118
        char pad_11[0x4];
        uint8_t BodyTypeScale[0x8]; // 0x120 type unknown
        uint8_t HeadScale[0x8]; // 0x128 type unknown
        uint8_t NumberEmotesLoaded[0x4]; // 0x130 type unknown
        uint8_t ProportionScale[0x4]; // 0x134 type unknown
        uint8_t WidthScale[0x4]; // 0x138 type unknown
        bool ResetIncludesBodyParts; // 0x13c
        bool StaticFacialAnimation; // 0x13d
        bool UseAvatarSettings; // 0x13e
    }; // sizeof = 319

    struct HumanoidRigDescription { // HumanoidRigDescription
        char pad_0[0x218];
        uint8_t ChestTposeAdjustment[0x30]; // 0x218 type unknown
        uint8_t HeadBaseTposeAdjustment[0x30]; // 0x248 type unknown
        uint8_t LeftAnkleTposeAdjustment[0x30]; // 0x278 type unknown
        uint8_t LeftClavicleTposeAdjustment[0x30]; // 0x2a8 type unknown
        uint8_t LeftElbowTposeAdjustment[0x30]; // 0x2d8 type unknown
        uint8_t LeftHipTposeAdjustment[0x30]; // 0x308 type unknown
        uint8_t LeftKneeTposeAdjustment[0x30]; // 0x338 type unknown
        uint8_t LeftShoulderTposeAdjustment[0x30]; // 0x368 type unknown
        uint8_t LeftToeBaseTposeAdjustment[0x30]; // 0x398 type unknown
        uint8_t LeftWristTposeAdjustment[0x30]; // 0x3c8 type unknown
        uint8_t NeckTposeAdjustment[0x30]; // 0x3f8 type unknown
        uint8_t OriginOffset[0x30]; // 0x428 type unknown
        uint8_t RightAnkleTposeAdjustment[0x30]; // 0x458 type unknown
        uint8_t RightClavicleTposeAdjustment[0x30]; // 0x488 type unknown
        uint8_t RightElbowTposeAdjustment[0x30]; // 0x4b8 type unknown
        uint8_t RightHipTposeAdjustment[0x30]; // 0x4e8 type unknown
        uint8_t RightKneeTposeAdjustment[0x30]; // 0x518 type unknown
        uint8_t RightShoulderTposeAdjustment[0x30]; // 0x548 type unknown
        uint8_t RightToeBaseTposeAdjustment[0x30]; // 0x578 type unknown
        uint8_t RightWristTposeAdjustment[0x30]; // 0x5a8 type unknown
        uint8_t RootTposeAdjustment[0x30]; // 0x5d8 type unknown
        uint8_t SpineTposeAdjustment[0x30]; // 0x608 type unknown
        uint8_t WaistTposeAdjustment[0x30]; // 0x638 type unknown
        uint8_t ChestRangeMax[0xc]; // 0x668 type Vector3
        uint8_t ChestRangeMin[0xc]; // 0x674 type Vector3
        uint8_t HeadBaseRangeMax[0xc]; // 0x680 type Vector3
        uint8_t HeadBaseRangeMin[0xc]; // 0x68c type Vector3
        uint8_t LeftAnkleRangeMax[0xc]; // 0x698 type Vector3
        uint8_t LeftAnkleRangeMin[0xc]; // 0x6a4 type Vector3
        uint8_t LeftClavicleRangeMax[0xc]; // 0x6b0 type Vector3
        uint8_t LeftClavicleRangeMin[0xc]; // 0x6bc type Vector3
        uint8_t LeftElbowRangeMax[0xc]; // 0x6c8 type Vector3
        uint8_t LeftElbowRangeMin[0xc]; // 0x6d4 type Vector3
        uint8_t LeftHipRangeMax[0xc]; // 0x6e0 type Vector3
        uint8_t LeftHipRangeMin[0xc]; // 0x6ec type Vector3
        uint8_t LeftKneeRangeMax[0xc]; // 0x6f8 type Vector3
        uint8_t LeftKneeRangeMin[0xc]; // 0x704 type Vector3
        uint8_t LeftShoulderRangeMax[0xc]; // 0x710 type Vector3
        uint8_t LeftShoulderRangeMin[0xc]; // 0x71c type Vector3
        uint8_t LeftToeBaseRangeMax[0xc]; // 0x728 type Vector3
        uint8_t LeftToeBaseRangeMin[0xc]; // 0x734 type Vector3
        uint8_t LeftWristRangeMax[0xc]; // 0x740 type Vector3
        uint8_t LeftWristRangeMin[0xc]; // 0x74c type Vector3
        uint8_t NeckRangeMax[0xc]; // 0x758 type Vector3
        uint8_t NeckRangeMin[0xc]; // 0x764 type Vector3
        uint8_t RightAnkleRangeMax[0xc]; // 0x770 type Vector3
        uint8_t RightAnkleRangeMin[0xc]; // 0x77c type Vector3
        uint8_t RightClavicleRangeMax[0xc]; // 0x788 type Vector3
        uint8_t RightClavicleRangeMin[0xc]; // 0x794 type Vector3
        uint8_t RightElbowRangeMax[0xc]; // 0x7a0 type Vector3
        uint8_t RightElbowRangeMin[0xc]; // 0x7ac type Vector3
        uint8_t RightHipRangeMax[0xc]; // 0x7b8 type Vector3
        uint8_t RightHipRangeMin[0xc]; // 0x7c4 type Vector3
        uint8_t RightKneeRangeMax[0xc]; // 0x7d0 type Vector3
        uint8_t RightKneeRangeMin[0xc]; // 0x7dc type Vector3
        uint8_t RightShoulderRangeMax[0xc]; // 0x7e8 type Vector3
        uint8_t RightShoulderRangeMin[0xc]; // 0x7f4 type Vector3
        uint8_t RightToeBaseRangeMax[0xc]; // 0x800 type Vector3
        uint8_t RightToeBaseRangeMin[0xc]; // 0x80c type Vector3
        uint8_t RightWristRangeMax[0xc]; // 0x818 type Vector3
        uint8_t RightWristRangeMin[0xc]; // 0x824 type Vector3
        uint8_t RootRangeMax[0xc]; // 0x830 type Vector3
        uint8_t RootRangeMin[0xc]; // 0x83c type Vector3
        uint8_t SpineRangeMax[0xc]; // 0x848 type Vector3
        uint8_t SpineRangeMin[0xc]; // 0x854 type Vector3
        uint8_t WaistRangeMax[0xc]; // 0x860 type Vector3
        uint8_t WaistRangeMin[0xc]; // 0x86c type Vector3
        uint8_t ChestSize[0x4]; // 0x878 type unknown
        uint8_t HeadBaseSize[0x4]; // 0x87c type unknown
        uint8_t LeftAnkleSize[0x4]; // 0x880 type unknown
        uint8_t LeftClavicleSize[0x4]; // 0x884 type unknown
        uint8_t LeftElbowSize[0x4]; // 0x888 type unknown
        uint8_t LeftHipSize[0x4]; // 0x88c type unknown
        uint8_t LeftKneeSize[0x4]; // 0x890 type unknown
        uint8_t LeftShoulderSize[0x4]; // 0x894 type unknown
        uint8_t LeftToeBaseSize[0x4]; // 0x898 type unknown
        uint8_t LeftWristSize[0x4]; // 0x89c type unknown
        uint8_t NeckSize[0x4]; // 0x8a0 type unknown
        uint8_t RightAnkleSize[0x4]; // 0x8a4 type unknown
        uint8_t RightClavicleSize[0x4]; // 0x8a8 type unknown
        uint8_t RightElbowSize[0x4]; // 0x8ac type unknown
        uint8_t RightHipSize[0x4]; // 0x8b0 type unknown
        uint8_t RightKneeSize[0x4]; // 0x8b4 type unknown
        uint8_t RightShoulderSize[0x4]; // 0x8b8 type unknown
        uint8_t RightToeBaseSize[0x4]; // 0x8bc type unknown
        uint8_t RightWristSize[0x4]; // 0x8c0 type unknown
        uint8_t RootSize[0x4]; // 0x8c4 type unknown
        uint8_t SpineSize[0x4]; // 0x8c8 type unknown
        uint8_t WaistSize[0x8]; // 0x8cc type unknown
    }; // sizeof = 2260

    struct IKControl { // IKControl
        char pad_0[0xe0];
        uint8_t EndEffectorOffset[0x30]; // 0xe0 type unknown
        uint8_t Offset[0x30]; // 0x110 type unknown
        uint8_t Priority[0x4]; // 0x140 type unknown
        uint8_t SmoothTime[0x8]; // 0x144 type unknown
        uint8_t Weight[0x4]; // 0x14c type unknown
        bool Enabled; // 0x150
    }; // sizeof = 337

    struct ImageButton { // ImageButton
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x42c]; // 0x670 type unknown
        uint8_t ContentImageSize[0x8]; // 0xa9c type Vector2
        uint8_t ImageRectOffset[0x8]; // 0xaa4 type Vector2
        uint8_t ImageRectSize[0x8]; // 0xaac type Vector2
        char pad_1[0x4];
        uint8_t Text[0x8]; // 0xab8 type unknown
        uint8_t SliceScale[0x28]; // 0xac0 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct ImageHandleAdornment { // ImageHandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x8]; // 0x100 type unknown
    }; // sizeof = 264

    struct ImageLabel { // ImageLabel
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x120]; // 0x670 type ContentId
        uint8_t SliceCenter[0x10]; // 0x790 type unknown
        uint8_t TileSize[0x1c]; // 0x7a0 type unknown
        uint8_t ContentImageSize[0x8]; // 0x7bc type Vector2
        uint8_t ImageRectOffset[0x8]; // 0x7c4 type Vector2
        uint8_t ImageRectSize[0x8]; // 0x7cc type Vector2
        uint8_t ImageTransparency[0xc]; // 0x7d4 type unknown
        uint8_t SliceScale[0x2d8]; // 0x7e0 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct InputAction { // InputAction
        char pad_0[0xf4];
        bool Enabled; // 0xf4
    }; // sizeof = 245

    struct InputActionLabel { // InputActionLabel
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x154]; // 0x670 type unknown
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct InputBinding { // InputBinding
        char pad_0[0x110];
        uint8_t Vector3Scale[0xc]; // 0x110 type Vector3
        uint8_t Deadzone[0x8]; // 0x11c type unknown
        uint8_t Vector2Scale[0x8]; // 0x124 type Vector2
        char pad_1[0x14];
        uint8_t PointerIndex[0x4]; // 0x140 type unknown
        uint8_t PressedThreshold[0x8]; // 0x144 type unknown
        uint8_t ReleasedThresholdStorage[0x4]; // 0x14c type unknown
        uint8_t ResponseCurve[0x8]; // 0x150 type unknown
        uint8_t Scale[0x10]; // 0x158 type unknown
        bool ClampMagnitudeToOne; // 0x168
    }; // sizeof = 361

    struct InputContext { // InputContext
        char pad_0[0xa0];
        uint8_t Priority[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct Instance { // Instance
        uint64_t CloneSlot; // 0x0
        // alias Creator_create (type unsigned __int64) shares 0x0
        // alias Name (type unsigned __int64) shares 0x0
        // alias Tags (type unsigned __int64) shares 0x0
        uint64_t ChildrenEnd; // 0x8
        // alias ClassName (type string) shares 0x8
        // alias This (type unsigned __int64) shares 0x8
        uint8_t ChildrenStride[0x8]; // 0x10 type unknown
        // alias Creator_isCreatable (type unsigned __int64) shares 0x10
        // alias Ctrl (type unknown) shares 0x10
        uint64_t ClassDescriptor; // 0x18
        char pad_0[0x18];
        uint64_t ComponentMap; // 0x38
        // alias Components (type unsigned __int64) shares 0x38
        char pad_1[0x20];
        uint64_t Parent; // 0x60
        uint64_t NameContainer; // 0x68
        uint64_t ChildrenStart; // 0x70
        char pad_2[0x1c];
        uint8_t Flags; // 0x94
        char pad_3[0x123];
        uint64_t ClassBase; // 0x1b8
    }; // sizeof = 448

    struct InstancedBinding { // InstancedBinding
        char pad_0[0x70];
        uint8_t Entity[0x8]; // 0x70 type unknown
    }; // sizeof = 120

    struct InstancedBinding2 { // InstancedBinding2
        char pad_0[0x70];
        uint8_t Entity[0x8]; // 0x70 type unknown
    }; // sizeof = 120

    struct InstancedEntity { // InstancedEntity
        char pad_0[0x98];
        uint8_t MeshResource[0x8]; // 0x98 type unknown
    }; // sizeof = 160

    struct InstancedEntity2 { // InstancedEntity2
        char pad_0[0x98];
        uint8_t Mesh[0x8]; // 0x98 type unknown
    }; // sizeof = 160

    struct IntConstrainedValue { // IntConstrainedValue
        char pad_0[0xa0];
        int32_t MaxValue; // 0xa0
        char pad_1[0x4];
        int32_t MinValue; // 0xa8
        char pad_2[0x4];
        int32_t value; // 0xb0
    }; // sizeof = 180

    struct IntValue { // IntValue
        char pad_0[0xa0];
        int32_t Value; // 0xa0
    }; // sizeof = 164

    struct IntersectOperation { // IntersectOperation
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x170]; // 0x1c0 type unknown
        uint8_t ChildData[0x20]; // 0x330 type unknown
        uint8_t DCDPropertyData[0x18]; // 0x350 type unknown
        uint8_t MeshData[0x28]; // 0x368 type unknown
        uint8_t ChildData2[0x10]; // 0x390 type unknown
        uint8_t MeshData2[0x8]; // 0x3a0 type unknown
        uint8_t ComponentIndex[0xc]; // 0x3a8 type unknown
        uint8_t SmoothingAngle[0x8]; // 0x3b4 type unknown
        uint8_t OffCentered[0x1]; // 0x3bc type unknown
        uint8_t UsePartColor[0x8]; // 0x3bd type unknown
    }; // sizeof = 965

    struct JointInstance { // JointInstance
        char pad_0[0x100];
        uint64_t Part0; // 0x100
        char pad_1[0x8];
        uint64_t Part1; // 0x110
    }; // sizeof = 280

    struct Keyframe { // Keyframe
        char pad_0[0xa0];
        uint8_t Time[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct LRUHolder { // LRUHolder
        char pad_0[0x20];
        uint8_t MemEnforcedLRUCache[0x8]; // 0x20 type unknown
    }; // sizeof = 40

    struct LRUNode { // LRUNode
        uint64_t Next; // 0x0
        char pad_0[0x8];
        uint8_t AssetID[0x28]; // 0x10 type unknown
        uint64_t CachedItem; // 0x38
    }; // sizeof = 64

    struct Lighting { // Lighting
        char pad_0[0xb0];
        uint8_t ClockTime[0x8]; // 0xb0 type unknown
        uint8_t Ambient[0xc]; // 0xb8 type Color3
        uint8_t ColorShift_Bottom[0xc]; // 0xc4 type Color3
        uint8_t ColorShift_Top[0x24]; // 0xd0 type Color3
        uint8_t ShadowColor[0xc]; // 0xf4 type Color3
        uint8_t AmbientOcclusionIntensity[0x4]; // 0x100 type unknown
        uint8_t Brightness[0x4]; // 0x104 type unknown
        uint8_t EnvironmentDiffuseScale[0x4]; // 0x108 type unknown
        uint8_t EnvironmentSpecularScale[0x4]; // 0x10c type unknown
        uint8_t ExposureCompensation[0x8]; // 0x110 type unknown
        uint8_t FogEnd[0x4]; // 0x118 type unknown
        uint8_t FogStart[0x4]; // 0x11c type unknown
        uint8_t GeographicLatitude[0xc]; // 0x120 type unknown
        uint8_t ShadowSoftness[0x8]; // 0x12c type unknown
        bool GlobalShadows; // 0x134
        bool Outlines; // 0x135
        bool PrioritizeLightingQuality; // 0x136
        char pad_1[0x81];
        uint64_t Sky; // 0x1b8
        char pad_2[0x8];
        uint8_t Atmosphere[0x8]; // 0x1c8 type unknown
    }; // sizeof = 464

    struct LightingParameters { // LightingParameters
        char pad_0[0x120];
        uint8_t GeographicLatitude[0x8]; // 0x120 type unknown
    }; // sizeof = 296

    struct LineForce { // LineForce
        char pad_0[0x158];
        uint8_t Magnitude[0x4]; // 0x158 type unknown
        uint8_t MaxForce[0x4]; // 0x15c type unknown
        bool ApplyAtCenterOfMass; // 0x160
        bool InverseSquareLaw; // 0x161
        bool ReactionForceEnabled; // 0x162
    }; // sizeof = 355

    struct LineHandleAdornment { // LineHandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x94]; // 0x100 type unknown
        uint8_t Thickness[0x8]; // 0x194 type unknown
    }; // sizeof = 412

    struct LinearVelocity { // LinearVelocity
        char pad_0[0x22c];
        uint8_t VectorVelocity[0x8]; // 0x22c type unknown
    }; // sizeof = 564

    struct LocalScript { // LocalScript
        char pad_0[0x18];
        uint8_t BytecodePointer[0x10]; // 0x18 type unknown
        uint8_t BytecodeSize[0x8]; // 0x28 type unknown
        uint8_t BytecodeCapacity[0x88]; // 0x30 type unknown
        uint8_t GUID[0xb8]; // 0xb8 type string
        uint8_t Source[0x8]; // 0x170 type unknown
        uint64_t ByteCode; // 0x178
        // alias Pointer (type unknown) shares 0x178
        char pad_1[0x8];
        uint8_t Hash[0x8]; // 0x188 type string
    }; // sizeof = 400

    struct LocalizationService { // LocalizationService
        char pad_0[0x120];
        bool IsImageCaptureEnabled; // 0x120
        bool ShouldUseCloudTable; // 0x121
        bool ShouldUseImageLocalizationTable; // 0x122
    }; // sizeof = 291

    struct LocalizationTable { // LocalizationTable
        char pad_0[0xa0];
        uint8_t SourceLocaleId[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct LuaObject { // LuaObject
        char pad_0[0xc];
        uint8_t tv_tt[0x4]; // 0xc type unknown
        uint8_t closure_env[0x10]; // 0x10 type unknown
        // alias node_key (type unknown) shares 0x10
        uint8_t node_size[0x8]; // 0x20 type unknown
        uint8_t c_f[0x8]; // 0x28 type unknown
        uint8_t closure_size[0x8]; // 0x30 type unknown
    }; // sizeof = 56

    struct LuaState { // LuaState
        uint8_t Tt; // 0x0
        char pad_0[0x17];
        uint64_t CiTop; // 0x18
        // alias Top (type unsigned __int64) shares 0x18
        uint64_t Global; // 0x20
        // alias GlobalState (type unknown) shares 0x20
        // alias global (type unknown) shares 0x20
        uint8_t StackLast[0x8]; // 0x28 type unknown
        uint64_t Base; // 0x30
        uint64_t Stack; // 0x38
        char pad_1[0x30];
        uint64_t Ci; // 0x70
        // alias Gt (type unknown) shares 0x70
        char pad_2[0x200];
        uint8_t OpenUpval[0x1c0]; // 0x278 type unknown
        uint8_t StateSlot[0x320]; // 0x438 type unknown
        uint8_t CoreSlot[0x8]; // 0x758 type unknown
    }; // sizeof = 1888

    struct Luau { // Luau
        uint64_t TValue_Value; // 0x0
        // alias TValue_TagNumber (type int) shares 0x3
        // alias ClosureIsC (type bool) shares 0x5
        // alias TValue_TagString (type int) shares 0x5
        // alias TtString (type unknown) shares 0x5
        // alias TValue_TagTable (type int) shares 0x6
        // alias TtFunction (type unknown) shares 0x7
        uint8_t GlobalTotalBytes[0x4]; // 0x8 type unknown
        // alias TStringNext (type unknown) shares 0x8
        // alias TValue_Tag (type unsigned __int64) shares 0x8
        // alias TableSizeArray (type unknown) shares 0x8
        uint8_t TValueTt[0x4]; // 0xc type unknown
        uint8_t ClosureEnv[0x4]; // 0x10 type unknown
        // alias NodeKey (type unknown) shares 0x10
        // alias TString_Hash (type unsigned __int64) shares 0x10
        // alias TValueSize (type unsigned __int64) shares 0x10
        // alias TValue_Size (type unsigned __int64) shares 0x10
        uint8_t TStringLen[0x4]; // 0x14 type unknown
        // alias TString_Length (type unsigned __int64) shares 0x14
        uint64_t CallInfoTop; // 0x18
        // alias StateTop (type unsigned __int64) shares 0x18
        // alias TStringData (type unknown) shares 0x18
        // alias TString_Data (type unsigned __int64) shares 0x18
        // alias UpValV (type unknown) shares 0x18
        uint8_t NodeSize[0x4]; // 0x20 type unknown
        // alias PagePageSize (type unknown) shares 0x20
        // alias StateGlobal (type unsigned __int64) shares 0x20
        // alias TableNode (type unknown) shares 0x20
        uint8_t PageBlockSize[0x4]; // 0x24 type unknown
        uint8_t TableArray[0x8]; // 0x28 type unknown
        uint64_t StateBase; // 0x30
        char pad_0[0x8];
        uint8_t PageData[0x30]; // 0x40 type unknown
        uint64_t StateCI; // 0x70
        char pad_1[0x170];
        uint64_t GlobalMainThread; // 0x1e8
    }; // sizeof = 496

    struct LuauGlobal { // LuauGlobal
        char pad_0[0x8];
        uint8_t page_next_all[0x1e0]; // 0x8 type unknown
        uint64_t mainthread; // 0x1e8
    }; // sizeof = 496

    struct LuauLayout { // LuauLayout
        char pad_0[0x5];
        uint8_t TValue_TagString[0x2]; // 0x5 type unknown
        uint8_t TValue_TagFunction[0x5]; // 0x7 type unknown
        uint8_t TValue_Tag[0x4]; // 0xc type unknown
        uint8_t Closure_Env[0x4]; // 0x10 type unknown
        // alias Node_Key (type unknown) shares 0x10
        // alias TValue_Size (type unknown) shares 0x10
        uint8_t TString_Length[0x4]; // 0x14 type unknown
        uint8_t TString_Data[0x4]; // 0x18 type unknown
        uint8_t Node_KeyTag[0x4]; // 0x1c type unknown
        uint8_t Node_Size[0x8]; // 0x20 type unknown
        // alias Table_NodeArray (type unknown) shares 0x20
        uint8_t Closure_Proto[0x8]; // 0x28 type unknown
    }; // sizeof = 48

    struct LuauObject { // LuauObject
        char pad_0[0x8];
        uint8_t table_sizearray[0x4]; // 0x8 type unknown
        uint8_t tv_tt[0x4]; // 0xc type unknown
        uint8_t node_key[0x4]; // 0x10 type unknown
        uint8_t string_len[0x4]; // 0x14 type unknown
        uint8_t string_data[0x4]; // 0x18 type unknown
        uint8_t node_keytt[0x4]; // 0x1c type unknown
        uint8_t node_size[0x4]; // 0x20 type unknown
        // alias page_size (type unknown) shares 0x20
        // alias table_node (type unknown) shares 0x20
        uint8_t page_block[0x4]; // 0x24 type unknown
        uint8_t table_array[0x18]; // 0x28 type unknown
        uint8_t page_data[0x8]; // 0x40 type unknown
    }; // sizeof = 72

    struct MakeupDescription { // MakeupDescription
        char pad_0[0xa8];
        int32_t AssetId; // 0xa8
        char pad_1[0x8];
        uint8_t Order[0x8]; // 0xb4 type unknown
    }; // sizeof = 188

    struct ManualGlue { // ManualGlue
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct ManualSurfaceJointInstance { // ManualSurfaceJointInstance
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct ManualWeld { // ManualWeld
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct MaterialColors { // MaterialColors
        char pad_0[0x6];
        uint8_t Grass[0x3]; // 0x6 type unknown
        uint8_t Slate[0x3]; // 0x9 type unknown
        uint8_t Concrete[0x3]; // 0xc type unknown
        uint8_t Brick[0x3]; // 0xf type unknown
        uint8_t Sand[0x3]; // 0x12 type unknown
        uint8_t WoodPlanks[0x3]; // 0x15 type unknown
        uint8_t Rock[0x3]; // 0x18 type unknown
        uint8_t Glacier[0x3]; // 0x1b type unknown
        uint8_t Snow[0x3]; // 0x1e type unknown
        uint8_t Sandstone[0x3]; // 0x21 type unknown
        uint8_t Mud[0x3]; // 0x24 type unknown
        uint8_t Basalt[0x3]; // 0x27 type unknown
        uint8_t Ground[0x3]; // 0x2a type unknown
        uint8_t CrackedLava[0x3]; // 0x2d type unknown
        uint8_t Asphalt[0x3]; // 0x30 type unknown
        uint8_t Cobblestone[0x3]; // 0x33 type unknown
        uint8_t Ice[0x3]; // 0x36 type unknown
        uint8_t LeafyGrass[0x3]; // 0x39 type unknown
        uint8_t Salt[0x3]; // 0x3c type unknown
        uint8_t Limestone[0x3]; // 0x3f type unknown
        uint8_t Pavement[0x8]; // 0x42 type unknown
    }; // sizeof = 74

    struct MaterialLayer { // MaterialLayer
        char pad_0[0x11];
        uint8_t FillModeByte[0x7]; // 0x11 type unknown
        uint8_t MatFlags[0x4]; // 0x18 type unknown
        uint8_t Param[0x4]; // 0x1c type unknown
        uint8_t Flags2[0x4]; // 0x20 type unknown
        uint8_t ColorData[0x64]; // 0x24 type unknown
        uint64_t Stride; // 0x88
    }; // sizeof = 144

    struct MaterialVariant { // MaterialVariant
        uint64_t Value; // 0x0
        char pad_0[0x98];
        uint8_t ColorMapContent[0x30]; // 0xa0 type unknown
        uint8_t EmissiveMaskContent[0x8]; // 0xd0 type unknown
    }; // sizeof = 216

    struct MemEnforcedLRUCache { // MemEnforcedLRUCache
        char pad_0[0x8];
        uint8_t Head[0x8]; // 0x8 type unknown
    }; // sizeof = 16

    struct Mesh { // Mesh
        char pad_0[0xe0];
        uint8_t MeshId[0x8]; // 0xe0 type unknown
    }; // sizeof = 232

    struct MeshContentProvider { // MeshContentProvider
        uint64_t Load; // 0x0
        // alias Preload (type unsigned __int64) shares 0x0
        // alias Request (type unsigned __int64) shares 0x0
        char pad_0[0x8];
        uint64_t AssetID; // 0x10
        char pad_1[0x8];
        uint64_t LRUCache; // 0x20
        char pad_2[0x18];
        uint64_t MeshData; // 0x40
        // alias ToMeshData (type unsigned __int64) shares 0x40
        char pad_3[0x78];
        uint64_t Cache; // 0xc0
        // alias LRUHolder (type unknown) shares 0xc0
    }; // sizeof = 200

    struct MeshData { // MeshData
        uint64_t VertexStart; // 0x0
        uint64_t VertexEnd; // 0x8
        char pad_0[0x20];
        uint64_t FaceStart; // 0x30
        uint64_t FaceEnd; // 0x38
    }; // sizeof = 64

    struct MeshPart { // MeshPart
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x48]; // 0x1c0 type unknown
        uint8_t MeshSize[0xc]; // 0x208 type Vector3
        char pad_1[0xec];
        uint8_t MeshContent[0x10]; // 0x300 type unknown
        uint8_t MeshId[0x20]; // 0x310 type unknown
        uint8_t TextureContent[0x10]; // 0x330 type unknown
        uint8_t Texture[0x28]; // 0x340 type unknown
        uint8_t JointOffset[0xc]; // 0x368 type Vector3
        uint8_t RenderFidelity[0x4]; // 0x374 type unknown
        uint8_t VertexCount[0x4]; // 0x378 type unknown
        bool DoubleSided; // 0x37c
    }; // sizeof = 893

    struct MeshResource { // MeshResource
        char pad_0[0x190];
        uint8_t Geometry[0x8]; // 0x190 type unknown
    }; // sizeof = 408

    struct Misc { // Misc
        char pad_0[0x10];
        int32_t StringLength; // 0x10
        char pad_1[0x8c];
        int32_t Value; // 0xa0
        char pad_2[0x4];
        uint8_t AnimationId[0x30]; // 0xa8 type string
        uint64_t Adornee; // 0xd8
    }; // sizeof = 224

    struct Model { // Model
        char pad_0[0xc8];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0xc]; // 0x130 type Vector3
        char pad_1[0x8];
        uint8_t Scale[0x8]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
    }; // sizeof = 332

    struct ModuleScript { // ModuleScript
        char pad_0[0x95];
        bool IsCoreScript; // 0x95
        char pad_1[0x22];
        uint8_t GUID[0x48]; // 0xb8 type string
        uint8_t LinkedSource[0x18]; // 0x100 type string
        uint8_t Source[0x8]; // 0x118 type unknown
        uint64_t ByteCode; // 0x120
        // alias Pointer (type unknown) shares 0x120
        char pad_2[0x8];
        uint8_t CoreScript[0x8]; // 0x130 type unknown
        uint8_t ModuleState[0x210]; // 0x138 type unknown
        uint64_t Hash; // 0x348
    }; // sizeof = 848

    struct Motor { // Motor
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct Motor6D { // Motor6D
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x88]; // 0x110 type unknown
        bool EnableSkinning; // 0x198
    }; // sizeof = 409

    struct MouseService { // MouseService
        char pad_0[0xbc];
        uint8_t MousePosition[0x8]; // 0xbc type Vector2
        char pad_1[0x24];
        uint64_t InputObject; // 0xe8
        char pad_2[0x8];
        uint64_t InputObject2; // 0xf8
        char pad_3[0x114];
        float Sensitivity; // 0x214
    }; // sizeof = 536

    struct NegateOperation { // NegateOperation
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x170]; // 0x1c0 type unknown
        uint8_t ChildData[0x20]; // 0x330 type unknown
        uint8_t DCDPropertyData[0x18]; // 0x350 type unknown
        uint8_t MeshData[0x28]; // 0x368 type unknown
        uint8_t ChildData2[0x10]; // 0x390 type unknown
        uint8_t MeshData2[0x8]; // 0x3a0 type unknown
        uint8_t ComponentIndex[0xc]; // 0x3a8 type unknown
        uint8_t SmoothingAngle[0x8]; // 0x3b4 type unknown
        uint8_t OffCentered[0x1]; // 0x3bc type unknown
        uint8_t UsePartColor[0x8]; // 0x3bd type unknown
    }; // sizeof = 965

    struct NoCollisionConstraint { // NoCollisionConstraint
        char pad_0[0xc0];
        bool Enabled; // 0xc0
    }; // sizeof = 193

    struct NotificationService { // NotificationService
        char pad_0[0xc8];
        bool IsConnected; // 0xc8
        bool IsLuaChatEnabled; // 0xc9
        bool IsLuaGameDetailsEnabled; // 0xca
    }; // sizeof = 203

    struct NumberPose { // NumberPose
        char pad_0[0xb8];
        uint8_t Value[0x8]; // 0xb8 type unknown
    }; // sizeof = 192

    struct NumberValue { // NumberValue
        char pad_0[0xa0];
        uint8_t Value[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct ObjectValue { // ObjectValue
        char pad_0[0xa8];
        uint8_t Value[0x8]; // 0xa8 type unknown
    }; // sizeof = 176

    struct Packages { // Packages
        char pad_0[0xac];
        uint8_t SkippedInstancesCount[0x4]; // 0xac type unknown
        bool IsDehydrated; // 0xb0
    }; // sizeof = 177

    struct Pants { // Pants
        char pad_0[0xe8];
        uint8_t Template[0x20]; // 0xe8 type unknown
        uint8_t Color3[0x8]; // 0x108 type unknown
    }; // sizeof = 272

    struct Part { // Part
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x8]; // 0x1c0 type unknown
    }; // sizeof = 456

    struct PartCluster { // PartCluster
        char pad_0[0x68];
        uint8_t Cluster[0x8]; // 0x68 type unknown
    }; // sizeof = 112

    struct PartOperation { // PartOperation
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x170]; // 0x1c0 type unknown
        uint8_t ChildData[0x20]; // 0x330 type unknown
        uint8_t DCDPropertyData[0x18]; // 0x350 type unknown
        uint8_t MeshData[0x28]; // 0x368 type unknown
        uint8_t ChildData2[0x10]; // 0x390 type unknown
        uint8_t MeshData2[0x8]; // 0x3a0 type unknown
        uint8_t ComponentIndex[0xc]; // 0x3a8 type unknown
        uint8_t SmoothingAngle[0x8]; // 0x3b4 type unknown
        bool OffCentered; // 0x3bc
        bool UsePartColor; // 0x3bd
    }; // sizeof = 958

    struct ParticleEmitter { // ParticleEmitter
        char pad_0[0x260];
        uint8_t Size[0x40]; // 0x260 type unknown
        uint8_t Squash[0x40]; // 0x2a0 type unknown
        uint8_t Transparency[0x1b8]; // 0x2e0 type unknown
        uint8_t Texture[0x50]; // 0x498 type string
        uint8_t Acceleration[0xc]; // 0x4e8 type Vector3
        char pad_1[0x18];
        uint8_t Lifetime[0x8]; // 0x50c type Vector2
        float RotSpeed; // 0x514
        char pad_2[0x4];
        float Rotation; // 0x51c
        char pad_3[0x4];
        float Speed; // 0x524
        char pad_4[0x4];
        uint8_t SpreadAngle[0x8]; // 0x52c type Vector2
        char pad_5[0x10];
        uint8_t Brightness[0x4]; // 0x544 type unknown
        uint8_t Drag[0x18]; // 0x548 type unknown
        uint8_t LightEmission[0x4]; // 0x560 type unknown
        uint8_t LightInfluence[0xc]; // 0x564 type unknown
        uint8_t Rate[0x14]; // 0x570 type unknown
        uint8_t TimeScale[0x4]; // 0x584 type unknown
        uint8_t VelocityInheritance[0x4]; // 0x588 type unknown
        uint8_t ZOffset[0x5]; // 0x58c type unknown
        bool Enabled; // 0x591
    }; // sizeof = 1426

    struct ParticleEmitter2D { // ParticleEmitter2D
        char pad_0[0x508];
        uint8_t Acceleration[0x8]; // 0x508 type Vector2
        uint8_t DetailRotSpeed[0x8]; // 0x510 type unknown
        uint8_t DetailRotation[0x8]; // 0x518 type unknown
        uint8_t EmissionOffset[0x8]; // 0x520 type Vector2
        uint8_t EmissionSpread[0x8]; // 0x528 type Vector2
        uint8_t FlipbookFramerate[0x8]; // 0x530 type unknown
        uint8_t Lifetime[0x8]; // 0x538 type unknown
        uint8_t RotSpeed[0x8]; // 0x540 type unknown
        uint8_t Rotation[0x8]; // 0x548 type unknown
        uint8_t Speed[0x8]; // 0x550 type unknown
        uint8_t WarpRotSpeed[0x8]; // 0x558 type unknown
        uint8_t WarpRotation[0x8]; // 0x560 type unknown
        uint8_t Blend[0x4]; // 0x568 type unknown
        uint8_t Brightness[0x4]; // 0x56c type unknown
        uint8_t Drag[0x4]; // 0x570 type unknown
        uint8_t EmissionAngle[0x10]; // 0x574 type unknown
        uint8_t FlipbookSizeX[0x4]; // 0x584 type unknown
        uint8_t FlipbookSizeY[0x4]; // 0x588 type unknown
        uint8_t LightInfluence[0x4]; // 0x58c type unknown
        uint8_t Rate[0x4]; // 0x590 type unknown
        uint8_t SpreadAngle[0x4]; // 0x594 type unknown
        uint8_t TimeScale[0x4]; // 0x598 type unknown
        uint8_t ZIndex[0x4]; // 0x59c type unknown
        bool DetailEnabled; // 0x5a0
        bool Enabled; // 0x5a1
        bool FlipbookBlendFrames; // 0x5a2
        bool FlipbookStartRandom; // 0x5a3
        bool LockedToParent; // 0x5a4
        bool WarpEnabled; // 0x5a5
    }; // sizeof = 1446

    struct Path2D { // Path2D
        char pad_0[0xd4];
        uint8_t SelectedControlPoint[0x4]; // 0xd4 type unknown
        uint8_t Thickness[0x4]; // 0xd8 type unknown
        uint8_t Transparency[0x9]; // 0xdc type unknown
        bool Visible; // 0xe5
    }; // sizeof = 230

    struct PathfindingLink { // PathfindingLink
        char pad_0[0xa0];
        uint8_t Label[0x40]; // 0xa0 type unknown
        bool IsBidirectional; // 0xe0
    }; // sizeof = 225

    struct PathfindingModifier { // PathfindingModifier
        char pad_0[0xa0];
        uint8_t Label[0x20]; // 0xa0 type unknown
        bool PassThrough; // 0xc0
    }; // sizeof = 193

    struct PhysicsActivitySensor { // PhysicsActivitySensor
        char pad_0[0x250];
        bool Active; // 0x250
    }; // sizeof = 593

    struct PitchShiftSoundEffect { // PitchShiftSoundEffect
        char pad_0[0xe0];
        uint8_t Octave[0x8]; // 0xe0 type unknown
    }; // sizeof = 232

    struct Platform { // Platform
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x8]; // 0x1c0 type unknown
    }; // sizeof = 456

    struct Player { // Player
        char pad_0[0xa0];
        uint8_t User[0x18]; // 0xa0 type unknown
        uint64_t UserId; // 0xb8
        char pad_1[0x58];
        uint8_t LocalPlayer[0x8]; // 0x118 type unknown
        uint8_t DisplayName[0x80]; // 0x120 type unknown
        uint8_t RawJoinData[0x130]; // 0x1a0 type unknown
        uint8_t ModelInstance[0x8]; // 0x2d0 type unknown
        uint8_t Character[0x38]; // 0x2d8 type unknown
        uint8_t Team[0x28]; // 0x310 type unknown
        int32_t CharacterAppearanceId; // 0x338
        char pad_2[0x4];
        int32_t FollowUserId; // 0x340
        char pad_3[0xc];
        uint8_t CloudEditCameraCoordinateFrame[0x30]; // 0x350 type unknown
        uint8_t ChararacterRegionId[0xc]; // 0x380 type Vector3
        uint8_t CameraViewportSize[0x8]; // 0x38c type Vector2
        uint8_t AccountAge[0x8]; // 0x394 type unknown
        uint8_t CameraFieldOfView[0x4]; // 0x39c type unknown
        uint8_t CameraMaxZoomDistance[0x4]; // 0x3a0 type unknown
        // alias MaxZoomDistance (type float) shares 0x3a0
        uint8_t CameraMinZoomDistance[0x4]; // 0x3a4 type unknown
        // alias MinZoomDistance (type float) shares 0x3a4
        uint8_t CameraMode[0x8]; // 0x3a8 type unknown
        uint8_t DataComplexityLimit[0x20]; // 0x3b0 type unknown
        uint8_t HealthDisplayDistance[0x4]; // 0x3d0 type unknown
        uint8_t InputLatency[0x4]; // 0x3d4 type unknown
        uint8_t MaximumSimulationRadius[0x8]; // 0x3d8 type unknown
        uint8_t NameDisplayDistance[0x8]; // 0x3e0 type unknown
        uint8_t SimulationRadius[0x4]; // 0x3e8 type unknown
        uint8_t TeamColor[0xc]; // 0x3ec type unknown
        uint8_t VoiceChatVolume[0x4]; // 0x3f8 type unknown
        bool AppearanceDidLoad; // 0x3fc
        bool AutoJumpEnabled; // 0x3fd
        bool CameraFrustumRequested; // 0x3fe
        bool CanLoadCharacterAppearance; // 0x3ff
        bool CloudEditPlayerActive; // 0x400
        bool DataReady; // 0x401
        bool DevEnableMouseLock; // 0x402
        bool GameplayPaused; // 0x403
        bool HasRobloxSubscription; // 0x404
        bool HasVerifiedBadge; // 0x405
        bool InternalCharacterAppearanceLoaded; // 0x406
        bool InternalSpawnEffectPlayed; // 0x407
        bool NeedRegionalFallback; // 0x408
        bool Neutral; // 0x409
        bool Teleported; // 0x40a
        bool TeleportedIn; // 0x40b
        char pad_4[0x1];
        bool VREnabled; // 0x40d
        char pad_5[0x382];
        uint8_t LocaleId[0xc00]; // 0x790 type unknown
        uint64_t Mouse; // 0x1390
    }; // sizeof = 5016

    struct PlayerEmulatorService { // PlayerEmulatorService
        char pad_0[0x110];
        uint8_t TextElongationFactor[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct PlayerMouse { // PlayerMouse
        char pad_0[0x138];
        uint64_t Workspace; // 0x138
    }; // sizeof = 320

    struct Players { // Players
        char pad_0[0x118];
        uint8_t LocalPlayer[0x8]; // 0x118 type unknown
    }; // sizeof = 288

    struct PointLight { // PointLight
        char pad_0[0xb4];
        uint8_t Brightness[0xc]; // 0xb4 type unknown
        uint8_t Range[0x8]; // 0xc0 type unknown
    }; // sizeof = 200

    struct Pose { // Pose
        char pad_0[0xb8];
        uint8_t CFrame[0x8]; // 0xb8 type unknown
    }; // sizeof = 192

    struct Primitive { // Primitive
        char pad_0[0xb0];
        uint8_t CFrame[0x24]; // 0xb0 type unknown
        // alias Orientation (type unknown) shares 0xb0
        // alias Rotation (type Matrix3x3) shares 0xb0
        uint8_t Position[0xc]; // 0xd4 type Vector3
        uint8_t AssemblyLinearVelocity[0xc]; // 0xe0 type unknown
        uint8_t AssemblyAngularVelocity[0xc]; // 0xec type unknown
        uint8_t CFrameAlt[0xc6]; // 0xf8 type unknown
        uint8_t Flags; // 0x1be
        // alias PrimitiveFlags (type BYTE) shares 0x1be
        char pad_1[0x5];
        uint8_t Size[0x4c]; // 0x1c4 type unknown
        uint64_t Geometry; // 0x210
        char pad_2[0x8];
        uint8_t Owner[0x36]; // 0x220 type unknown
        uint16_t Material; // 0x256
        // alias MaterialType (type uint16_t) shares 0x256
    }; // sizeof = 600

    struct PrimitiveFlags { // PrimitiveFlags
        char pad_0[0x1];
        uint8_t Anchored[0x1]; // 0x1 type unknown
        uint8_t CanCollide[0x2]; // 0x2 type unknown
        uint8_t CanTouch[0x4]; // 0x4 type unknown
        uint8_t CanQuery[0x8]; // 0x8 type unknown
    }; // sizeof = 16

    struct ProceduralModel { // ProceduralModel
        char pad_0[0xc8];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x22c]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
        uint8_t Size[0xc]; // 0x370 type Vector3
        bool Dirty; // 0x37c
    }; // sizeof = 893

    struct PropertyDescriptor { // PropertyDescriptor
        char pad_0[0x8];
        uint64_t Getter; // 0x8
        // alias Name (type string) shares 0x8
        uint64_t Setter; // 0x10
        char pad_1[0x18];
        uint64_t Owner; // 0x30
        char pad_2[0x80];
        uint64_t Accessor; // 0xb8
    }; // sizeof = 192

    struct Proto { // Proto
        char pad_0[0x48];
        uint8_t k[0x8]; // 0x48 type unknown
        uint8_t code[0x54]; // 0x50 type unknown
        uint8_t sizek[0xc]; // 0xa4 type unknown
        uint8_t sizecode[0x8]; // 0xb0 type unknown
    }; // sizeof = 184

    struct ProximityPrompt { // ProximityPrompt
        char pad_0[0xb8];
        uint8_t ActionText[0x20]; // 0xb8 type unknown
        uint8_t ObjectText[0x40]; // 0xd8 type unknown
        uint8_t UIOffset[0x8]; // 0x118 type Vector2
        char pad_1[0x4];
        uint8_t GamepadKeyCode[0x4]; // 0x124 type unknown
        uint8_t HoldDuration[0x4]; // 0x128 type unknown
        int32_t KeyCode; // 0x12c
        uint8_t MaxActivationDistance[0x4]; // 0x130 type unknown
        uint8_t MaxIndicatorDistance[0x8]; // 0x134 type unknown
        bool AutoLocalize; // 0x13c
        bool ClickablePrompt; // 0x13d
        bool Enabled; // 0x13e
        bool RequiresLineOfSight; // 0x13f
    }; // sizeof = 320

    struct ProximityPromptService { // ProximityPromptService
        char pad_0[0xc8];
        uint8_t MaxIndicatorsVisible[0x4]; // 0xc8 type unknown
        uint8_t MaxPromptsVisible[0x4]; // 0xcc type unknown
        bool Enabled; // 0xd0
    }; // sizeof = 209

    struct PyramidHandleAdornment { // PyramidHandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x98]; // 0x100 type unknown
        uint8_t Sides[0x4]; // 0x198 type unknown
        uint8_t Size[0x4]; // 0x19c type unknown
        bool DoubleSided; // 0x1a0
    }; // sizeof = 417

    struct Raycast { // Raycast
        char pad_0[0x8];
        uint64_t BoundDescName; // 0x8
        char pad_1[0xa0];
        uint64_t RaycastBoundFn; // 0xb0
    }; // sizeof = 184

    struct Reflection { // Reflection
        uint64_t TableEmpty; // 0x0
        // alias TableStart (type unsigned __int64) shares 0x0
        uint8_t DescName[0x8]; // 0x8 type unknown
        // alias EntryValue (type unsigned __int64) shares 0x8
        // alias TableEnd (type unsigned __int64) shares 0x8
        uint64_t TableStride; // 0x10
        char pad_0[0x8];
        uint8_t AccessorSet[0x10]; // 0x20 type unknown
        uint8_t AccessorGet[0x80]; // 0x30 type unknown
        // alias DescOwner (type unknown) shares 0x30
        uint8_t BoundFn[0x8]; // 0xb0 type unknown
        uint8_t FuncAdjust[0x8]; // 0xb8 type unknown
        // alias PropAccessor (type unknown) shares 0xb8
        uint8_t PropAccessorAlt[0xf8]; // 0xc0 type unknown
        uint8_t ClassBase[0xc]; // 0x1b8 type unknown
        bool ClassDescCreatable; // 0x1c4
    }; // sizeof = 453

    struct ReflectionType { // ReflectionType
        char pad_0[0x8];
        uint64_t Name; // 0x8
        char pad_1[0x18];
        uint64_t Tag; // 0x28
        int32_t TypeId; // 0x30
    }; // sizeof = 52

    struct RegionNode { // RegionNode
        char pad_0[0x10];
        int32_t Key; // 0x10
        // alias SlotStride (type unsigned __int64) shares 0x10
        char pad_1[0x54];
        uint64_t Slots; // 0x68
    }; // sizeof = 112

    struct RegionSlot { // RegionSlot
        char pad_0[0x8];
        uint64_t Entry; // 0x8
    }; // sizeof = 16

    struct RelativeGui { // RelativeGui
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x154]; // 0x670 type unknown
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct RenderJob { // RenderJob
        char pad_0[0x38];
        uint64_t FakeDataModel; // 0x38
        char pad_1[0x1a0];
        uint64_t RenderView; // 0x1e0
        char pad_2[0x8];
        uint64_t RealDataModel; // 0x1f0
    }; // sizeof = 504

    struct RenderView { // RenderView
        uint64_t LightingValid; // 0x0
        // alias RenderValid (type unsigned __int64) shares 0x0
        char pad_0[0x8];
        uint8_t Device[0x10]; // 0x10 type unknown
        // alias DeviceD3D11 (type unsigned __int64) shares 0x10
        uint64_t VisualEngine; // 0x20
        char pad_1[0x265];
        uint16_t SkyValid; // 0x28d
        // alias SkyboxValid (type unsigned short) shares 0x28d
    }; // sizeof = 655

    struct RenderingTest { // RenderingTest
        char pad_0[0xa0];
        uint8_t Description[0x20]; // 0xa0 type unknown
        uint8_t Ticket[0x60]; // 0xc0 type unknown
        uint8_t Timeout[0x4]; // 0x120 type unknown
        bool PerfTest; // 0x124
        bool ShouldSkip; // 0x125
    }; // sizeof = 294

    struct ReverbSoundEffect { // ReverbSoundEffect
        char pad_0[0xe0];
        uint8_t DecayTime[0x4]; // 0xe0 type unknown
        uint8_t Density[0x4]; // 0xe4 type unknown
        uint8_t Diffusion[0x4]; // 0xe8 type unknown
        uint8_t DryLevel[0x4]; // 0xec type unknown
        uint8_t WetLevel[0x8]; // 0xf0 type unknown
    }; // sizeof = 248

    struct RobloxString { // RobloxString
        char pad_0[0xf];
        uint8_t SsoCapacity[0x1]; // 0xf type unknown
        uint8_t Size[0x8]; // 0x10 type unknown
    }; // sizeof = 24

    struct RocketPropulsion { // RocketPropulsion
        char pad_0[0x298];
        uint8_t CartoonFactor[0x4]; // 0x298 type unknown
        uint8_t MaxSpeed[0x4]; // 0x29c type unknown
        uint8_t MaxThrust[0x4]; // 0x2a0 type unknown
        uint8_t TargetRadius[0x4]; // 0x2a4 type unknown
        uint8_t ThrustD[0x4]; // 0x2a8 type unknown
        uint8_t ThrustP[0x4]; // 0x2ac type unknown
        uint8_t TurnD[0x4]; // 0x2b0 type unknown
        uint8_t TurnP[0x4]; // 0x2b4 type unknown
        bool Active; // 0x2b8
    }; // sizeof = 697

    struct RodConstraint { // RodConstraint
        char pad_0[0x158];
        uint8_t Length[0x4]; // 0x158 type unknown
        uint8_t LimitAngle0[0x4]; // 0x15c type unknown
        uint8_t LimitAngle1[0x4]; // 0x160 type unknown
        uint8_t Thickness[0x4]; // 0x164 type unknown
        bool LimitsEnabled; // 0x168
    }; // sizeof = 361

    struct RopeConstraint { // RopeConstraint
        char pad_0[0x158];
        uint8_t Length[0x4]; // 0x158 type unknown
        uint8_t Restitution[0x4]; // 0x15c type unknown
        uint8_t Thickness[0x4]; // 0x160 type unknown
        uint8_t WinchForce[0x4]; // 0x164 type unknown
        uint8_t WinchResponsiveness[0x4]; // 0x168 type unknown
        uint8_t WinchSpeed[0x4]; // 0x16c type unknown
        uint8_t WinchTarget[0x4]; // 0x170 type unknown
        bool WinchEnabled; // 0x174
    }; // sizeof = 373

    struct Rotate { // Rotate
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct RotateP { // RotateP
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct RotateV { // RotateV
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct RunService { // RunService
        uint64_t HeartbeatFPS; // 0x0
        char pad_0[0xd0];
        uint64_t HeartbeatTask; // 0xd8
    }; // sizeof = 224

    struct RunningAverageItemDouble { // RunningAverageItemDouble
        char pad_0[0x98];
        uint8_t Value[0x8]; // 0x98 type unknown
    }; // sizeof = 160

    struct RunningAverageItemInt { // RunningAverageItemInt
        char pad_0[0x98];
        uint8_t Value[0x8]; // 0x98 type unknown
    }; // sizeof = 160

    struct RunningAverageTimeIntervalItem { // RunningAverageTimeIntervalItem
        char pad_0[0x98];
        uint8_t Value[0x8]; // 0x98 type unknown
    }; // sizeof = 160

    struct SceneUpdater { // SceneUpdater
        char pad_0[0x18];
        uint8_t DataModel[0x3b0]; // 0x18 type unknown
        uint8_t MegaCluster[0x170]; // 0x3c8 type unknown
        uint8_t VisualEngine[0x8]; // 0x538 type unknown
    }; // sizeof = 1344

    struct ScreenGui { // ScreenGui
        char pad_0[0x25c];
        uint8_t ZIndexBehavior[0x5]; // 0x25c type unknown
        bool ResetOnSpawn; // 0x261
        char pad_1[0x2a6];
        uint8_t DisplayOrder[0x8]; // 0x508 type unknown
        uint8_t ScreenInsets[0x4]; // 0x510 type unknown
        bool ClipToDeviceSafeArea; // 0x514
        bool IgnoresTitleBarReservation; // 0x515
        bool OnTopOfCoreBlur; // 0x516
    }; // sizeof = 1303

    struct Script { // Script
        char pad_0[0x18];
        uint8_t BytecodePointer[0x10]; // 0x18 type unknown
        uint8_t BytecodeSize[0x8]; // 0x28 type unknown
        uint8_t BytecodeCapacity[0x88]; // 0x30 type unknown
        uint8_t GUID[0xb8]; // 0xb8 type string
        uint8_t Source[0x8]; // 0x170 type unknown
        uint64_t ByteCode; // 0x178
        char pad_1[0x8];
        uint8_t Hash[0x8]; // 0x188 type string
    }; // sizeof = 400

    struct ScriptContext { // ScriptContext
        uint64_t RequireBypass; // 0x0
        char pad_0[0x430];
        uint8_t LuaState[0x320]; // 0x438 type unknown
        uint8_t LuaStateAlt[0x8]; // 0x758 type unknown
    }; // sizeof = 1888

    struct ScrollingFrame { // ScrollingFrame
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0xcc]; // 0x670 type unknown
        uint8_t CanvasPosition[0x8]; // 0x73c type Vector2
        char pad_1[0x8];
        uint8_t ScrollVelocity[0x8]; // 0x74c type Vector2
        char pad_2[0x10];
        uint8_t ScrollBarImageTransparency[0x4]; // 0x764 type unknown
        uint8_t ScrollBarThickness[0x4]; // 0x768 type unknown
        uint8_t ScrollRate[0x11]; // 0x76c type unknown
        bool SmoothScroll; // 0x77d
        char pad_3[0x46];
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct Seat { // Seat
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x40]; // 0x1c0 type unknown
        uint64_t Occupant; // 0x200
    }; // sizeof = 520

    struct SelectionBox { // SelectionBox
        char pad_0[0xf0];
        uint8_t SurfaceColor3[0xc]; // 0xf0 type Color3
        uint8_t LineThickness[0x4]; // 0xfc type unknown
        uint8_t SurfaceTransparency[0x4]; // 0x100 type unknown
        bool StudioSelectionBox; // 0x104
    }; // sizeof = 261

    struct SelectionPointLasso { // SelectionPointLasso
        char pad_0[0xf8];
        uint8_t Point[0xc]; // 0xf8 type Vector3
    }; // sizeof = 260

    struct SelectionSphere { // SelectionSphere
        char pad_0[0xf0];
        uint8_t SurfaceColor3[0xc]; // 0xf0 type Color3
        uint8_t SurfaceTransparency[0x8]; // 0xfc type unknown
    }; // sizeof = 260

    struct Shirt { // Shirt
        char pad_0[0xe8];
        uint8_t Template[0x20]; // 0xe8 type unknown
        uint8_t Color3[0x8]; // 0x108 type unknown
    }; // sizeof = 272

    struct Signals { // Signals
        char pad_0[0xf8];
        uint64_t FireMouseClick; // 0xf8
        uint64_t FireRightMouseClick; // 0x100
        uint64_t FireMouseHoverEnter; // 0x108
        uint64_t FireMouseHoverLeave; // 0x110
    }; // sizeof = 280

    struct SkateboardController { // SkateboardController
        char pad_0[0x104];
        uint8_t Throttle[0x8]; // 0x104 type unknown
    }; // sizeof = 268

    struct SkateboardPlatform { // SkateboardPlatform
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x54]; // 0x1c0 type unknown
        uint8_t Steer[0x4]; // 0x214 type unknown
        uint8_t Throttle[0x8]; // 0x218 type unknown
    }; // sizeof = 544

    struct Skin { // Skin
        char pad_0[0xa8];
        uint8_t SkinColor[0x8]; // 0xa8 type unknown
    }; // sizeof = 176

    struct Sky { // Sky
        char pad_0[0xb0];
        uint8_t MoonTextureId[0x30]; // 0xb0 type string
        uint8_t SkyboxBk[0x30]; // 0xe0 type string
        uint8_t SkyboxDn[0x30]; // 0x110 type string
        uint8_t SkyboxFt[0x30]; // 0x140 type string
        uint8_t SkyboxLf[0x30]; // 0x170 type string
        uint8_t SkyboxRt[0x30]; // 0x1a0 type string
        uint8_t SkyboxUp[0x30]; // 0x1d0 type string
        uint8_t SunTextureId[0x20]; // 0x200 type string
        uint8_t SkyboxOrientation[0xc]; // 0x220 type Vector3
        uint8_t MoonAngularSize[0x4]; // 0x22c type unknown
        uint8_t StarCount[0x4]; // 0x230 type unknown
        uint8_t SunAngularSize[0x4]; // 0x234 type unknown
        bool CelestialBodiesShown; // 0x238
    }; // sizeof = 569

    struct Smoke { // Smoke
        char pad_0[0xa0];
        uint8_t Color[0xc]; // 0xa0 type Color3
        uint8_t LocalTransparencyModifier[0x4]; // 0xac type unknown
        uint8_t TimeScale[0x4]; // 0xb0 type unknown
        uint8_t Opacity[0x4]; // 0xb4 type unknown
        uint8_t RiseVelocity[0x4]; // 0xb8 type unknown
        uint8_t Size[0x4]; // 0xbc type unknown
        bool Enabled; // 0xc0
    }; // sizeof = 193

    struct SmoothClusterGeometry { // SmoothClusterGeometry
        char pad_0[0x48];
        uint64_t GridOld; // 0x48
        char pad_1[0x60];
        uint64_t Regions; // 0xb0
        uint64_t RegionCount; // 0xb8
    }; // sizeof = 192

    struct Snap { // Snap
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct Sound { // Sound
        char pad_0[0xb0];
        uint8_t SoundId[0x20]; // 0xb0 type string
        uint64_t SoundGroup; // 0xd0
        char pad_1[0x8];
        uint8_t TimePositionReplicator[0x10]; // 0xe0 type unknown
        uint8_t PlaybackRegion[0xc]; // 0xf0 type unknown
        uint8_t PlaybackSpeed[0x4]; // 0xfc type unknown
        uint8_t MaxDistance[0x4]; // 0x100 type unknown
        // alias RollOffMaxDistance (type unknown) shares 0x100
        uint8_t MinDistance[0xc]; // 0x104 type unknown
        // alias RollOffMinDistance (type unknown) shares 0x104
        uint8_t Volume[0x4]; // 0x110 type unknown
        bool AcousticSimulationEnabled; // 0x114
        bool Looped; // 0x115
        bool PlayOnRemove; // 0x116
        bool PlaybackRegionsEnabled; // 0x117
        bool IsPlaying; // 0x118
        // alias Playing (type bool) shares 0x118
    }; // sizeof = 281

    struct SoundGroup { // SoundGroup
        char pad_0[0xa0];
        uint8_t Volume[0x8]; // 0xa0 type unknown
    }; // sizeof = 168

    struct SoundService { // SoundService
        char pad_0[0x158];
        uint8_t RolloffScale[0x8]; // 0x158 type unknown
        bool AcousticSimulationEnabled; // 0x160
    }; // sizeof = 353

    struct Sparkles { // Sparkles
        char pad_0[0xa0];
        uint8_t SparkleColor[0xc]; // 0xa0 type Color3
        uint8_t LocalTransparencyModifier[0x4]; // 0xac type unknown
        uint8_t TimeScale[0x4]; // 0xb0 type unknown
        bool Enabled; // 0xb4
    }; // sizeof = 181

    struct SpawnLocation { // SpawnLocation
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x10]; // 0x1c0 type unknown
        uint8_t Duration[0x4]; // 0x1d0 type unknown
        // alias ForcefieldDuration (type unknown) shares 0x1d0
        uint8_t TeamColor[0x4]; // 0x1d4 type unknown
        bool AllowTeamChangeOnTouch; // 0x1d8
        bool Enabled; // 0x1d9
        bool Neutral; // 0x1da
    }; // sizeof = 475

    struct SpecialMesh { // SpecialMesh
        char pad_0[0xa0];
        uint8_t Offset[0xc]; // 0xa0 type Vector3
        uint8_t Scale[0xc]; // 0xac type Vector3
        char pad_1[0x18];
        uint8_t MeshContent[0x10]; // 0xd0 type unknown
        uint8_t MeshId[0x20]; // 0xe0 type unknown
        uint8_t TextureContent[0x10]; // 0x100 type unknown
        uint8_t TextureId[0x8]; // 0x110 type string
    }; // sizeof = 280

    struct SphereHandleAdornment { // SphereHandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x98]; // 0x100 type unknown
        bool DoubleSided; // 0x198
    }; // sizeof = 409

    struct SpotLight { // SpotLight
        char pad_0[0xc0];
        uint8_t Angle[0x8]; // 0xc0 type unknown
        uint8_t Range[0x8]; // 0xc8 type unknown
    }; // sizeof = 208

    struct SpringConstraint { // SpringConstraint
        char pad_0[0x158];
        uint8_t Coils[0x4]; // 0x158 type unknown
        uint8_t Damping[0x4]; // 0x15c type unknown
        uint8_t FreeLength[0x4]; // 0x160 type unknown
        uint8_t MaxForce[0x4]; // 0x164 type unknown
        uint8_t MaxLength[0x4]; // 0x168 type unknown
        uint8_t MinLength[0x4]; // 0x16c type unknown
        uint8_t Radius[0x4]; // 0x170 type unknown
        uint8_t Stiffness[0x4]; // 0x174 type unknown
        uint8_t Thickness[0x4]; // 0x178 type unknown
        bool LimitsEnabled; // 0x17c
    }; // sizeof = 381

    struct StarterGui { // StarterGui
        char pad_0[0x184];
        bool ProcessUserInput; // 0x184
        bool ResetPlayerGuiOnSpawn; // 0x185
    }; // sizeof = 390

    struct StarterPlayer { // StarterPlayer
        char pad_0[0xc4];
        uint8_t CameraMaxZoomDistance[0x4]; // 0xc4 type unknown
        uint8_t CameraMinZoomDistance[0x8]; // 0xc8 type unknown
        uint8_t CharacterJumpHeight[0x4]; // 0xd0 type unknown
        uint8_t CharacterJumpPower[0x4]; // 0xd4 type unknown
        uint8_t CharacterMaxSlopeAngle[0x4]; // 0xd8 type unknown
        uint8_t CharacterWalkSpeed[0x24]; // 0xdc type unknown
        uint8_t HealthDisplayDistance[0xc]; // 0x100 type unknown
        uint8_t NameDisplayDistance[0x4]; // 0x10c type unknown
        uint8_t PlayerModuleStatus[0x8]; // 0x110 type unknown
        bool AllowCustomAnimations; // 0x118
        bool AutoJumpEnabled; // 0x119
        bool CharacterBreakJointsOnDeath; // 0x11a
        bool CharacterUseJumpPower; // 0x11b
        bool ClassicDeath; // 0x11c
        bool CreateDefaultPlayerModule; // 0x11d
        bool EnableMouseLockOption; // 0x11e
        bool LoadCharacterAppearance; // 0x11f
        bool UserEmotesEnabled; // 0x120
    }; // sizeof = 289

    struct StateMachineTransitionDefinition { // StateMachineTransitionDefinition
        char pad_0[0xd8];
        uint8_t Priority[0x8]; // 0xd8 type unknown
    }; // sizeof = 224

    struct StatsItem { // StatsItem
        char pad_0[0x98];
        double Value; // 0x98
    }; // sizeof = 160

    struct Status { // Status
        char pad_0[0xc8];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x8]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
    }; // sizeof = 332

    struct StudioData { // StudioData
        char pad_0[0xb0];
        bool EnableScriptCollabByDefaultOnLoad; // 0xb0
    }; // sizeof = 177

    struct StyleDerive { // StyleDerive
        char pad_0[0xb4];
        uint8_t Priority[0x8]; // 0xb4 type unknown
    }; // sizeof = 188

    struct StyleRule { // StyleRule
        char pad_0[0x158];
        uint8_t Index[0x4]; // 0x158 type unknown
        uint8_t Priority[0x8]; // 0x15c type unknown
    }; // sizeof = 356

    struct SunRaysEffect { // SunRaysEffect
        char pad_0[0x98];
        bool Enabled; // 0x98
        char pad_1[0x7];
        uint8_t Intensity[0x4]; // 0xa0 type unknown
        uint8_t Spread[0x8]; // 0xa4 type unknown
    }; // sizeof = 172

    struct SurfaceAppearance { // SurfaceAppearance
        char pad_0[0xa0];
        uint8_t ColorMapContent[0x10]; // 0xa0 type unknown
        uint8_t ColorMap[0x30]; // 0xb0 type string
        uint8_t EmissiveMaskContent[0x30]; // 0xe0 type string
        uint8_t MetalnessMap[0x30]; // 0x110 type string
        uint8_t NormalMap[0x30]; // 0x140 type string
        uint8_t RoughnessMap[0x50]; // 0x170 type string
        uint8_t Color[0xc]; // 0x1c0 type Color3
        uint8_t EmissiveTint[0xc]; // 0x1cc type Color3
        uint8_t AlphaMode[0x4]; // 0x1d8 type unknown
        uint8_t EmissiveStrength[0x8]; // 0x1dc type unknown
    }; // sizeof = 484

    struct SurfaceGui { // SurfaceGui
        char pad_0[0x608];
        uint8_t CanvasSize[0x8]; // 0x608 type Vector2
        uint8_t Brightness[0x4]; // 0x610 type unknown
        uint8_t HorizontalCurvature[0x4]; // 0x614 type unknown
        uint8_t LightInfluence[0x4]; // 0x618 type unknown
        uint8_t MaxDistance[0x4]; // 0x61c type unknown
        uint8_t PixelsPerStud[0xc]; // 0x620 type unknown
        uint8_t ToolPunchThroughDistance[0x4]; // 0x62c type unknown
        uint8_t ZOffset[0x4]; // 0x630 type unknown
        bool AlwaysOnTop; // 0x634
        bool ClipsDescendants; // 0x635
    }; // sizeof = 1590

    struct SurfaceLight { // SurfaceLight
        char pad_0[0xc8];
        uint8_t Range[0x8]; // 0xc8 type unknown
    }; // sizeof = 208

    struct SwimController { // SwimController
        char pad_0[0xc8];
        uint8_t AccelerationTime[0x4]; // 0xc8 type unknown
        uint8_t PitchMaxTorque[0x4]; // 0xcc type unknown
        uint8_t PitchSpeedFactor[0x4]; // 0xd0 type unknown
        uint8_t RollMaxTorque[0x4]; // 0xd4 type unknown
        uint8_t RollSpeedFactor[0x8]; // 0xd8 type unknown
    }; // sizeof = 224

    struct TString { // TString
        char pad_0[0x8];
        uint8_t next[0xc]; // 0x8 type unknown
        uint8_t len[0x4]; // 0x14 type unknown
        uint8_t data[0x8]; // 0x18 type unknown
    }; // sizeof = 32

    struct TValue { // TValue
        char pad_0[0x5];
        uint8_t type_string[0x2]; // 0x5 type unknown
        uint8_t type_function[0x5]; // 0x7 type unknown
        uint8_t tt[0x8]; // 0xc type unknown
    }; // sizeof = 20

    struct Table { // Table
        char pad_0[0x18];
        uint8_t gc_link[0x8]; // 0x18 type unknown
        uint8_t node[0x8]; // 0x20 type unknown
    }; // sizeof = 40

    struct TaskScheduler { // TaskScheduler
        char pad_0[0x18];
        uint8_t JobName[0x98]; // 0x18 type string
        double MaxFPS; // 0xb0
        // alias MaxFps (type unknown) shares 0xb0
        char pad_1[0x10];
        uint64_t JobStart; // 0xc8
        uint64_t JobEnd; // 0xd0
    }; // sizeof = 216

    struct Team { // Team
        char pad_0[0x9c];
        uint8_t Score[0x4]; // 0x9c type unknown
        int32_t BrickColor; // 0xa0
        // alias TeamColor (type unknown) shares 0xa0
    }; // sizeof = 164

    struct TechniqueArray { // TechniqueArray
        char pad_0[0x8];
        uint8_t EndOffset[0x8]; // 0x8 type unknown
    }; // sizeof = 16

    struct TeleportOptions { // TeleportOptions
        char pad_0[0x118];
        bool ForcePublicServer; // 0x118
    }; // sizeof = 281

    struct TeleportService { // TeleportService
        char pad_0[0xb0];
        bool CustomizedTeleportUI; // 0xb0
    }; // sizeof = 177

    struct Terrain { // Terrain
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x48]; // 0x1c0 type unknown
        uint8_t WaterColor[0x10]; // 0x208 type Color3
        float GrassLength; // 0x218
        char pad_1[0x4];
        uint8_t WaterReflectance[0x4]; // 0x220 type unknown
        uint8_t WaterTransparency[0x4]; // 0x224 type unknown
        uint8_t WaterWaveSize[0x4]; // 0x228 type unknown
        uint8_t WaterWaveSpeed[0x4]; // 0x22c type unknown
        bool Decoration; // 0x230
        bool ExpandedTerrainResolved; // 0x231
        bool SmoothVoxelsUpgraded; // 0x232
        char pad_2[0x2b5];
        uint64_t MaterialColors; // 0x4e8
    }; // sizeof = 1264

    struct TerrainDetail { // TerrainDetail
        char pad_0[0xa0];
        uint8_t ColorMapContent[0x30]; // 0xa0 type unknown
        uint8_t EmissiveMaskContent[0x30]; // 0xd0 type unknown
        uint8_t MetalnessMapContent[0x30]; // 0x100 type unknown
        uint8_t NormalMapContent[0x30]; // 0x130 type unknown
        uint8_t RoughnessMapContent[0x60]; // 0x160 type unknown
        uint8_t EmissiveTint[0xc]; // 0x1c0 type Color3
        uint8_t EmissiveStrength[0xc]; // 0x1cc type unknown
        uint8_t StudsPerTile[0x8]; // 0x1d8 type unknown
    }; // sizeof = 480

    struct TerrainGrid { // TerrainGrid
        uint64_t NodeNext; // 0x0
        char pad_0[0x8];
        int32_t NodeKey; // 0x10
        char pad_1[0xc];
        uint64_t NodeRowIndices; // 0x20
        uint64_t NodeRows; // 0x28
        uint64_t MapHead; // 0x30
        // alias NodeStride (type int) shares 0x30
        uint64_t MapSize; // 0x38
        char pad_2[0x4c];
        int32_t NodeOctMask; // 0x8c
        char pad_3[0x1e8];
        uint64_t Grid; // 0x278
    }; // sizeof = 640

    struct TestService { // TestService
        char pad_0[0xe8];
        uint8_t ErrorCount[0x4]; // 0xe8 type unknown
        uint8_t NumberOfPlayers[0x4]; // 0xec type unknown
        uint8_t TestCount[0x8]; // 0xf0 type unknown
        bool AutoRuns; // 0xf8
    }; // sizeof = 249

    struct TextBox { // TextBox
        char pad_0[0x2a8];
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x154]; // 0x670 type unknown
        uint8_t ImageRectOffset[0x26c]; // 0x7c4 type unknown
        uint8_t ContentText[0x20]; // 0xa30 type unknown
        uint8_t LocalizationMatchIdentifier[0x20]; // 0xa50 type unknown
        uint8_t LocalizationMatchedSourceText[0x20]; // 0xa70 type unknown
        uint8_t LocalizedPlaceholderText[0x58]; // 0xa90 type unknown
        uint8_t TextColor3[0x10]; // 0xae8 type unknown
        uint8_t OpenTypeFeatures[0x2d]; // 0xaf8 type unknown
        uint8_t RichText[0x34]; // 0xb25 type unknown
        bool Confidential; // 0xb59
        bool HasFocus; // 0xb5a
        bool ManualFocusRelease; // 0xb5b
        char pad_1[0x1];
        bool OverlayNativeInput; // 0xb5d
        char pad_2[0x1];
        bool ShouldEmitReturnEvents; // 0xb5f
        bool ShouldEmitTabEvents; // 0xb60
        bool ShouldEmitUpAndDownArrowEvents; // 0xb61
    }; // sizeof = 2914

    struct TextButton { // TextButton
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x3c]; // 0x670 type unknown
        bool AutoButtonColor; // 0x6ac
        bool Modal; // 0x6ad
        bool Selected; // 0x6ae
        char pad_1[0x115];
        uint8_t ImageRectOffset[0x4f4]; // 0x7c4 type unknown
        uint8_t ContentText[0x20]; // 0xcb8 type unknown
        uint8_t LocalizationMatchIdentifier[0x20]; // 0xcd8 type unknown
        uint8_t LocalizationMatchedSourceText[0x20]; // 0xcf8 type unknown
        uint8_t LocalizedText[0x20]; // 0xd18 type unknown
        uint8_t Text[0x28]; // 0xd38 type unknown
        uint8_t OpenTypeFeatures[0x8]; // 0xd60 type unknown
        uint8_t TextColor3[0xc]; // 0xd68 type Color3
        uint8_t TextStrokeColor3[0xc]; // 0xd74 type Color3
        uint8_t LineHeight[0x4]; // 0xd80 type unknown
        int32_t MaxVisibleGraphemes; // 0xd84
        uint8_t TextDirection[0x4]; // 0xd88 type unknown
        uint8_t TextSize[0x4]; // 0xd8c type unknown
        float TextStrokeTransparency; // 0xd90
        float TextTransparency; // 0xd94
        uint8_t TextTruncate[0x4]; // 0xd98 type unknown
        uint8_t TextXAlignment[0x4]; // 0xd9c type unknown
        uint8_t TextYAlignment[0x4]; // 0xda0 type unknown
        bool Confidential; // 0xda4
        bool RichText; // 0xda5
        char pad_2[0x1];
        bool TextScaled; // 0xda7
        bool TextWrapped; // 0xda8
    }; // sizeof = 3497

    struct TextChannel { // TextChannel
        char pad_0[0xa8];
        bool AddPlayersOnJoin; // 0xa8
        bool IsDefaultTextChannel; // 0xa9
    }; // sizeof = 170

    struct TextChannelWindow { // TextChannelWindow
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x8]; // 0x670 type unknown
        bool IsRendering; // 0x678
        bool ShowAvatars; // 0x679
        char pad_1[0x14a];
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct TextChatService { // TextChatService
        char pad_0[0x1ec];
        bool CreateDefaultTextChannels; // 0x1ec
        bool HasSeenDeprecationDialog; // 0x1ed
        bool IsLegacyChatDisabled; // 0x1ee
    }; // sizeof = 495

    struct TextGenerator { // TextGenerator
        char pad_0[0xb8];
        uint8_t Seed[0x4]; // 0xb8 type unknown
        uint8_t Temperature[0x4]; // 0xbc type unknown
        uint8_t TopP[0x8]; // 0xc0 type unknown
    }; // sizeof = 200

    struct TextLabel { // TextLabel
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0x154]; // 0x670 type unknown
        uint8_t ImageRectOffset[0x274]; // 0x7c4 type unknown
        uint8_t ContentText[0x20]; // 0xa38 type unknown
        uint8_t LocalizationMatchIdentifier[0x20]; // 0xa58 type unknown
        uint8_t LocalizationMatchedSourceText[0x20]; // 0xa78 type unknown
        uint8_t LocalizedText[0x20]; // 0xa98 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0xc]; // 0xae8 type Color3
        uint8_t TextStrokeColor3[0xc]; // 0xaf4 type Color3
        uint8_t LineHeight[0x4]; // 0xb00 type unknown
        uint8_t MaxVisibleGraphemes[0x4]; // 0xb04 type unknown
        int32_t TextDirection; // 0xb08
        uint8_t TextSize[0x4]; // 0xb0c type unknown
        uint8_t TextStrokeTransparency[0x4]; // 0xb10 type unknown
        uint8_t TextTransparency[0x4]; // 0xb14 type unknown
        uint8_t TextTruncate[0x4]; // 0xb18 type unknown
        uint8_t TextXAlignment[0x4]; // 0xb1c type unknown
        uint8_t TextYAlignment[0x4]; // 0xb20 type unknown
        bool Confidential; // 0xb24
        bool RichText; // 0xb25
        char pad_1[0x1];
        bool TextScaled; // 0xb27
        bool TextWrapped; // 0xb28
    }; // sizeof = 2857

    struct TextSource { // TextSource
        char pad_0[0xd8];
        int32_t UserId; // 0xd8
        char pad_1[0x4];
        bool CanSend; // 0xe0
    }; // sizeof = 225

    struct Texture { // Texture
        char pad_0[0xc8];
        uint8_t EmissiveMaskContent[0x60]; // 0xc8 type unknown
        uint8_t MetalnessMapContent[0x90]; // 0x128 type unknown
        uint8_t TextureContent[0x10]; // 0x1b8 type unknown
        uint8_t Texture_[0x20]; // 0x1c8 type unknown
        uint8_t TexturePackContent[0x50]; // 0x1e8 type unknown
        uint8_t Color3[0x18]; // 0x238 type Color3
        uint8_t UVOffset[0x8]; // 0x250 type unknown
        uint8_t UVScale[0x1c]; // 0x258 type unknown
        uint8_t Specular[0x4]; // 0x274 type unknown
        uint8_t Transparency[0x4]; // 0x278 type unknown
        uint8_t ZIndex[0x5c]; // 0x27c type unknown
        uint8_t OffsetStudsU[0x4]; // 0x2d8 type unknown
        uint8_t OffsetStudsV[0x4]; // 0x2dc type unknown
        uint8_t StudsPerTileU[0x4]; // 0x2e0 type unknown
        uint8_t StudsPerTileV[0x8]; // 0x2e4 type unknown
    }; // sizeof = 748

    struct Textures { // Textures
        char pad_0[0x1c8];
        uint8_t Decal_Texture[0x8]; // 0x1c8 type unknown
        // alias Texture_Texture (type unknown) shares 0x1c8
    }; // sizeof = 464

    struct ThirdPartyUserService { // ThirdPartyUserService
        char pad_0[0xb0];
        bool HasActiveUser; // 0xb0
    }; // sizeof = 177

    struct Tool { // Tool
        char pad_0[0xc8];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x214]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
        uint8_t TextureId[0x108]; // 0x358 type string
        uint8_t Tooltip[0x20]; // 0x460 type string
        uint8_t Grip[0x24]; // 0x480 type unknown
        uint8_t GripPos[0xc]; // 0x4a4 type Vector3
        bool CanBeDropped; // 0x4b0
        bool Enabled; // 0x4b1
        bool ManualActivationOnly; // 0x4b2
        bool RequiresHandle; // 0x4b3
    }; // sizeof = 1204

    struct Torque { // Torque
        char pad_0[0x158];
        uint8_t Torque_[0xc]; // 0x158 type Vector3
    }; // sizeof = 356

    struct TorsionSpringConstraint { // TorsionSpringConstraint
        char pad_0[0x158];
        uint8_t Coils[0x4]; // 0x158 type unknown
        uint8_t Damping[0x4]; // 0x15c type unknown
        uint8_t MaxAngle[0x4]; // 0x160 type unknown
        uint8_t MaxTorque[0x4]; // 0x164 type unknown
        uint8_t Radius[0x4]; // 0x168 type unknown
        uint8_t Restitution[0x4]; // 0x16c type unknown
        uint8_t Stiffness[0x8]; // 0x170 type unknown
    }; // sizeof = 376

    struct TotalCountTimeIntervalItem { // TotalCountTimeIntervalItem
        char pad_0[0x98];
        uint8_t Value[0x8]; // 0x98 type unknown
    }; // sizeof = 160

    struct Trail { // Trail
        char pad_0[0xa0];
        uint8_t Transparency[0x40]; // 0xa0 type unknown
        uint8_t WidthScale[0x40]; // 0xe0 type unknown
        uint8_t Color[0x88]; // 0x120 type unknown
        uint8_t Brightness[0x4]; // 0x1a8 type unknown
        uint8_t Lifetime[0x4]; // 0x1ac type unknown
        uint8_t LightEmission[0x4]; // 0x1b0 type unknown
        uint8_t LightInfluence[0x4]; // 0x1b4 type unknown
        uint8_t LocalTransparencyModifier[0x4]; // 0x1b8 type unknown
        uint8_t MaxLength[0x4]; // 0x1bc type unknown
        uint8_t MinLength[0x4]; // 0x1c0 type unknown
        uint8_t TextureLength[0x8]; // 0x1c4 type unknown
        bool Enabled; // 0x1cc
        bool FaceCamera; // 0x1cd
    }; // sizeof = 462

    struct TremoloSoundEffect { // TremoloSoundEffect
        char pad_0[0xe0];
        uint8_t Depth[0x4]; // 0xe0 type unknown
        uint8_t Duty[0x4]; // 0xe4 type unknown
        uint8_t Frequency[0x8]; // 0xe8 type unknown
    }; // sizeof = 240

    struct TriangleMesh { // TriangleMesh
        char pad_0[0x20];
        uint64_t Data; // 0x20
    }; // sizeof = 40

    struct TriangleMeshData { // TriangleMeshData
        uint64_t CompoundShape; // 0x0
    }; // sizeof = 8

    struct TriangleMeshPart { // TriangleMeshPart
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x8]; // 0x1c0 type unknown
    }; // sizeof = 456

    struct TrussPart { // TrussPart
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x8]; // 0x1c0 type unknown
    }; // sizeof = 456

    struct Tuple { // Tuple
        char pad_0[0x30];
        uint64_t Size; // 0x30
    }; // sizeof = 56

    struct UIBlur { // UIBlur
        char pad_0[0xc4];
        bool Enabled; // 0xc4
    }; // sizeof = 197

    struct UICorner { // UICorner
        uint64_t CornerRadius; // 0x0
    }; // sizeof = 8

    struct UIDragDetector { // UIDragDetector
        char pad_0[0x190];
        uint8_t DragAxis[0x8]; // 0x190 type Vector2
        char pad_1[0x8];
        uint8_t DragRotation[0xc]; // 0x1a0 type unknown
        uint8_t MaxDragAngle[0x4]; // 0x1ac type unknown
        uint8_t MinDragAngle[0x8]; // 0x1b0 type unknown
        uint8_t SelectionModeRotateSpeed[0x8]; // 0x1b8 type unknown
        bool Enabled; // 0x1c0
        bool Selectable; // 0x1c1
    }; // sizeof = 450

    struct UIGradient { // UIGradient
        char pad_0[0x128];
        uint8_t Offset[0x8]; // 0x128 type Vector2
        uint8_t Rotation[0x10]; // 0x130 type unknown
        bool Enabled; // 0x140
    }; // sizeof = 321

    struct UIListLayout { // UIListLayout
        char pad_0[0x164];
        bool Wraps; // 0x164
    }; // sizeof = 357

    struct UIPadding { // UIPadding
        char pad_0[0xb8];
        uint8_t PaddingLeft[0x8]; // 0xb8 type unknown
        uint8_t PaddingRight[0x8]; // 0xc0 type unknown
        uint8_t PaddingTop[0x8]; // 0xc8 type unknown
    }; // sizeof = 208

    struct UIPageLayout { // UIPageLayout
        char pad_0[0x150];
        uint8_t Padding[0x10]; // 0x150 type unknown
        uint8_t TweenTime[0x4]; // 0x160 type unknown
        bool Animated; // 0x164
        bool Circular; // 0x165
        bool GamepadInputEnabled; // 0x166
        bool ScrollWheelInputEnabled; // 0x167
        bool TouchInputEnabled; // 0x168
    }; // sizeof = 361

    struct UIShadow { // UIShadow
        char pad_0[0xf1];
        bool Inset; // 0xf1
        bool ShowBehindParent; // 0xf2
    }; // sizeof = 243

    struct UIStroke { // UIStroke
        char pad_0[0xc4];
        uint8_t BorderOffset[0x18]; // 0xc4 type unknown
        uint8_t Thickness[0x4]; // 0xdc type unknown
        uint8_t Transparency[0x8]; // 0xe0 type unknown
        bool Enabled; // 0xe8
    }; // sizeof = 233

    struct UITableLayout { // UITableLayout
        char pad_0[0x15c];
        bool FillEmptySpaceColumns; // 0x15c
    }; // sizeof = 349

    struct UITextSizeConstraint { // UITextSizeConstraint
        char pad_0[0xb4];
        uint8_t MinTextSize[0x8]; // 0xb4 type unknown
    }; // sizeof = 188

    struct UnionOperation { // UnionOperation
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x150]; // 0x1c0 type unknown
        uint8_t AssetId[0x20]; // 0x310 type string
        uint8_t ChildData[0x20]; // 0x330 type unknown
        uint8_t DCDPropertyData[0x18]; // 0x350 type unknown
        uint8_t MeshData[0x28]; // 0x368 type unknown
        uint8_t ChildData2[0x10]; // 0x390 type unknown
        uint8_t MeshData2[0x8]; // 0x3a0 type unknown
        uint8_t ComponentIndex[0xc]; // 0x3a8 type unknown
        uint8_t SmoothingAngle[0x8]; // 0x3b4 type unknown
        uint8_t OffCentered[0x1]; // 0x3bc type unknown
        uint8_t UsePartColor[0x8]; // 0x3bd type unknown
    }; // sizeof = 965

    struct UniversalConstraint { // UniversalConstraint
        char pad_0[0x158];
        uint8_t MaxAngle[0x4]; // 0x158 type unknown
        uint8_t Radius[0x4]; // 0x15c type unknown
        uint8_t Restitution[0x4]; // 0x160 type unknown
        bool LimitsEnabled; // 0x164
    }; // sizeof = 357

    struct UpVal { // UpVal
        char pad_0[0x8];
        uint8_t next[0x10]; // 0x8 type unknown
        uint8_t v[0x8]; // 0x18 type unknown
    }; // sizeof = 32

    struct UserInputService { // UserInputService
        char pad_0[0xb0];
        uint8_t BottomBarSize[0x8]; // 0xb0 type Vector2
        uint8_t NavBarSize[0x8]; // 0xb8 type Vector2
        uint8_t RightBarSize[0x8]; // 0xc0 type Vector2
        uint8_t StatusBarSize[0x8]; // 0xc8 type Vector2
        char pad_1[0x8];
        bool LegacyInputEventsEnabled; // 0xd8
        char pad_2[0x2];
        bool TouchScreenEnabled; // 0xdb
        char pad_3[0x1b4];
        uint64_t WindowInputState; // 0x290
    }; // sizeof = 664

    struct VRService { // VRService
        char pad_0[0xb0];
        uint8_t VRDeviceName[0x20]; // 0xb0 type unknown
        uint8_t PointerHitCFrame[0x44]; // 0xd0 type unknown
        uint8_t QuestDisplayRefreshRate[0x8]; // 0x114 type unknown
        bool AvatarGestures; // 0x11c
        bool DidPointerHit; // 0x11d
        bool FadeOutViewOnCollision; // 0x11e
        bool QuestASWState; // 0x11f
        bool VRDeviceAvailable; // 0x120
        bool VREnabled; // 0x121
        bool VRSessionActive; // 0x122
    }; // sizeof = 291

    struct Value { // Value
        char pad_0[0xa0];
        uint64_t Value_; // 0xa0
    }; // sizeof = 168

    struct Variant { // Variant
        uint64_t Type; // 0x0
        char pad_0[0x8];
        uint64_t Storage; // 0x10
        char pad_1[0x38];
        uint64_t Size; // 0x50
    }; // sizeof = 88

    struct Vector3Value { // Vector3Value
        char pad_0[0xa0];
        uint8_t Value[0xc]; // 0xa0 type Vector3
    }; // sizeof = 172

    struct VectorForce { // VectorForce
        char pad_0[0x158];
        uint8_t Force[0xc]; // 0x158 type Vector3
        char pad_1[0x4];
        bool ApplyAtCenterOfMass; // 0x168
    }; // sizeof = 361

    struct VehicleSeat { // VehicleSeat
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x48]; // 0x1c0 type unknown
        uint8_t MaxSpeed[0x4]; // 0x208 type unknown
        uint8_t SteerFloat[0x4]; // 0x20c type unknown
        uint8_t ThrottleFloat[0x4]; // 0x210 type unknown
        uint8_t Torque[0x4]; // 0x214 type unknown
        uint8_t TurnSpeed[0x4]; // 0x218 type unknown
        bool Disabled; // 0x21c
    }; // sizeof = 541

    struct VelocityMotor { // VelocityMotor
        char pad_0[0x100];
        uint8_t Part0[0x10]; // 0x100 type unknown
        uint8_t Part1[0x8]; // 0x110 type unknown
    }; // sizeof = 280

    struct VideoDisplay { // VideoDisplay
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x32b]; // 0x345 type unknown
        uint8_t Image[0xec]; // 0x670 type unknown
        uint8_t VideoTransparency[0x68]; // 0x75c type unknown
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct VideoFrame { // VideoFrame
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x323]; // 0x345 type unknown
        uint8_t VideoContent[0x8]; // 0x668 type unknown
        uint8_t Image[0x60]; // 0x670 type unknown
        uint8_t RollOffMaxDistance[0x4]; // 0x6d0 type unknown
        uint8_t RollOffMinDistance[0x8]; // 0x6d4 type unknown
        uint8_t Volume[0x4]; // 0x6dc type unknown
        bool Looped; // 0x6e0
        char pad_1[0xe3];
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct VideoPlayer { // VideoPlayer
        char pad_0[0x120];
        uint8_t VideoContent[0x50]; // 0x120 type unknown
        uint8_t TimePosition[0x10]; // 0x170 type unknown
        uint8_t PlaybackSpeed[0x4]; // 0x180 type unknown
        uint8_t Volume[0x4]; // 0x184 type unknown
        bool AutoLoadInStudio; // 0x188
        bool AutoPlayInStudio; // 0x189
        bool IsPlaying; // 0x18a
        bool Looping; // 0x18b
        bool PlayingReplicating; // 0x18c
    }; // sizeof = 397

    struct ViewportCamera { // ViewportCamera
        char pad_0[0xb0];
        uint8_t CameraSubject[0x10]; // 0xb0 type unknown
        uint8_t CFrame[0x24]; // 0xc0 type unknown
        // alias Rotation (type unknown) shares 0xc0
        uint8_t Position[0xc]; // 0xe4 type unknown
        uint8_t Focus[0x30]; // 0xf0 type unknown
        uint8_t CameraType[0x8]; // 0x120 type unknown
        uint8_t FieldOfView[0x8]; // 0x128 type unknown
        uint8_t HeadScale[0x8]; // 0x130 type unknown
        uint8_t NearPlaneZ[0x8]; // 0x138 type unknown
        uint8_t OrthographicSize[0x8]; // 0x140 type unknown
        uint8_t ViewStretch[0x4]; // 0x148 type unknown
        uint8_t HeadLocked[0x1]; // 0x14c type unknown
        uint8_t VRTiltAndRollEnabled[0x137]; // 0x14d type unknown
        uint8_t Viewport[0x40]; // 0x284 type unknown
        // alias ViewportInt16 (type unknown) shares 0x284
        uint8_t ViewportSize[0x8]; // 0x2c4 type unknown
    }; // sizeof = 716

    struct ViewportFrame { // ViewportFrame
        char pad_0[0x260];
        uint8_t ScreenGui_Enabled[0x48]; // 0x260 type unknown
        uint8_t Position[0x20]; // 0x2a8 type unknown
        uint8_t Size[0x10]; // 0x2c8 type unknown
        uint8_t BackgroundColor3[0xc]; // 0x2d8 type unknown
        uint8_t BorderColor3[0xc]; // 0x2e4 type unknown
        uint8_t AnchorPoint[0x8]; // 0x2f0 type unknown
        uint8_t AutomaticSize[0x4]; // 0x2f8 type unknown
        uint8_t BackgroundTransparency[0x4]; // 0x2fc type unknown
        uint8_t BorderMode[0x4]; // 0x300 type unknown
        uint8_t BorderSizePixel[0xc]; // 0x304 type unknown
        uint8_t GuiState[0x4]; // 0x310 type unknown
        uint8_t LayoutOrder[0x18]; // 0x314 type unknown
        uint8_t Rotation[0x4]; // 0x32c type unknown
        uint8_t SelectionOrder[0x8]; // 0x330 type unknown
        uint8_t SizeConstraint[0x4]; // 0x338 type unknown
        uint8_t ZIndex[0x4]; // 0x33c type unknown
        uint8_t Active[0x1]; // 0x340 type unknown
        uint8_t ClipsDescendants[0x2]; // 0x341 type unknown
        uint8_t Interactable[0x1]; // 0x343 type unknown
        uint8_t Selectable[0x1]; // 0x344 type unknown
        uint8_t Visible[0x15b]; // 0x345 type unknown
        uint64_t CurrentCamera; // 0x4a0
        char pad_1[0x1c8];
        uint8_t Image[0x8]; // 0x670 type unknown
        uint8_t CameraCFrame[0x60]; // 0x678 type unknown
        uint8_t CameraFieldOfView[0x8]; // 0x6d8 type unknown
        bool IsMirrored; // 0x6e0
        char pad_2[0xe3];
        uint8_t ImageRectOffset[0x2f4]; // 0x7c4 type unknown
        uint8_t Text[0x30]; // 0xab8 type unknown
        uint8_t TextColor3[0x3d]; // 0xae8 type unknown
        uint8_t RichText[0x8]; // 0xb25 type unknown
    }; // sizeof = 2861

    struct VisualEngine { // VisualEngine
        char pad_0[0x28];
        uint64_t ShaderProgram; // 0x28
        char pad_1[0x50];
        uint64_t ShaderList; // 0x80
        char pad_2[0x50];
        uint8_t DeviceD3D11[0x58]; // 0xd8 type unknown
        uint8_t ViewMatrixView[0x40]; // 0x130 type unknown
        uint8_t ViewMatrixProj[0x40]; // 0x170 type unknown
        uint8_t ViewMatrix[0x40]; // 0x1b0 type ViewMatrix_t
        char pad_3[0x5a0];
        uint64_t EntityManager; // 0x790
        char pad_4[0x358];
        uint8_t FakeDataModel[0x20]; // 0xaf0 type unknown
        uint8_t Dimensions[0x8]; // 0xb10 type Vector2
        char pad_5[0x28];
        uint64_t SceneUpdater; // 0xb40
        char pad_6[0x70];
        uint64_t ShaderManager; // 0xbb8
        char pad_7[0x90];
        uint8_t RenderView[0x18]; // 0xc50 type unknown
        uint8_t Lighting[0x8]; // 0xc68 type unknown
        uint8_t MaterialService[0x8]; // 0xc70 type unknown
    }; // sizeof = 3192

    struct VisualizationModeCategory { // VisualizationModeCategory
        char pad_0[0xb8];
        bool Enabled; // 0xb8
    }; // sizeof = 185

    struct VoiceChatService { // VoiceChatService
        char pad_0[0x1ec];
        bool EnableDefaultVoice; // 0x1ec
        bool UseNewAudioApi; // 0x1ed
        bool UseNewControlPaths; // 0x1ee
        bool UseNewJoinFlow; // 0x1ef
        bool UseStreamSwitching; // 0x1f0
        bool VoiceChatEnabledForPlaceOnRcc; // 0x1f1
        bool VoiceChatEnabledForUniverseOnRcc; // 0x1f2
    }; // sizeof = 499

    struct WedgePart { // WedgePart
        char pad_0[0xf4];
        uint8_t Reflectance[0x24]; // 0xf4 type unknown
        uint8_t Transparency[0x4]; // 0x118 type unknown
        uint8_t Color3[0x4]; // 0x11c type unknown
        uint8_t CastShadow[0x1]; // 0x120 type unknown
        uint8_t Locked[0x1]; // 0x121 type unknown
        uint8_t Massless[0x56]; // 0x122 type unknown
        uint8_t Primitive[0x8]; // 0x178 type unknown
        uint8_t ClusterNode[0x40]; // 0x180 type unknown
        uint8_t Shape[0x8]; // 0x1c0 type unknown
    }; // sizeof = 456

    struct Weld { // Weld
        char pad_0[0x100];
        uint64_t Part0; // 0x100
        char pad_1[0x8];
        uint64_t Part1; // 0x110
    }; // sizeof = 280

    struct WeldConstraint { // WeldConstraint
        char pad_0[0xa0];
        uint64_t Part0; // 0xa0
        char pad_1[0x8];
        uint64_t Part1; // 0xb0
        char pad_2[0x8];
        bool Enabled; // 0xc0
    }; // sizeof = 193

    struct WindowInputState { // WindowInputState
        char pad_0[0x40];
        bool CapsLock; // 0x40
        char pad_1[0x7];
        uint64_t CurrentTextBox; // 0x48
    }; // sizeof = 80

    struct Wire { // Wire
        char pad_0[0xa0];
        uint8_t SourceName[0x20]; // 0xa0 type unknown
        uint8_t TargetName[0x8]; // 0xc0 type unknown
    }; // sizeof = 200

    struct WireframeHandleAdornment { // WireframeHandleAdornment
        char pad_0[0x100];
        uint8_t CFrame[0x98]; // 0x100 type unknown
        uint8_t Scale[0xc]; // 0x198 type Vector3
        // alias Thickness (type unknown) shares 0x19c
    }; // sizeof = 420

    struct Workspace { // Workspace
        char pad_0[0xa0];
        uint8_t VbPtr[0x10]; // 0xa0 type unknown
        uint8_t RaycastBoundFn[0x18]; // 0xb0 type unknown
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x2ec]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
        uint8_t World[0xa0]; // 0x430 type unknown
        uint8_t CurrentCamera[0x20]; // 0x4d0 type unknown
        uint8_t DistributedGameTime[0x538]; // 0x4f0 type unknown
        uint8_t Gravity[0x8]; // 0xa28 type unknown
        // alias ReadOnlyGravity (type unknown) shares 0xa28
    }; // sizeof = 2608

    struct World { // World
        char pad_0[0x28c];
        float FallenPartsDestroyHeight; // 0x28c
        char pad_1[0x8];
        float Gravity; // 0x298
        char pad_2[0x84];
        uint8_t Primitives[0x5d8]; // 0x320 type unknown
        float worldStepsPerSec; // 0x8f8
    }; // sizeof = 2300

    struct WorldModel { // WorldModel
        char pad_0[0xa0];
        uint8_t VbPtr[0x10]; // 0xa0 type unknown
        uint8_t RaycastBoundFn[0x18]; // 0xb0 type unknown
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x8]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
    }; // sizeof = 332

    struct WorldRoot { // WorldRoot
        char pad_0[0xa0];
        uint8_t VbPtr[0x10]; // 0xa0 type unknown
        uint64_t RaycastBoundFn; // 0xb0
        char pad_1[0x10];
        uint8_t PrimaryPart[0x18]; // 0xc8 type unknown
        uint8_t ModelMeshData[0x8]; // 0xe0 type unknown
        uint8_t SlimHash[0x8]; // 0xe8 type unknown
        uint8_t SlimNormalizationData[0x8]; // 0xf0 type unknown
        uint8_t WorldPivotData[0x8]; // 0xf8 type unknown
        uint8_t ModelMeshCFrame[0x30]; // 0x100 type unknown
        uint8_t ModelMeshSize[0x14]; // 0x130 type unknown
        uint8_t Scale[0x8]; // 0x144 type unknown
        // alias ScaleFactor (type unknown) shares 0x144
    }; // sizeof = 332

    struct WrapLayer { // WrapLayer
        char pad_0[0x2a8];
        uint8_t NonUniformScaleContent[0x30]; // 0x2a8 type unknown
        uint8_t ReferenceMeshContent[0x30]; // 0x2d8 type unknown
        uint8_t RotateUniformScaleContent[0xc0]; // 0x308 type unknown
        uint8_t ReferenceOrigin[0x8]; // 0x3c8 type unknown
    }; // sizeof = 976

    struct WrapTarget { // WrapTarget
        char pad_0[0x2a8];
        uint8_t Color[0x10]; // 0x2a8 type Color3
        uint8_t Stiffness[0x8]; // 0x2b8 type unknown
    }; // sizeof = 704

    struct WrapTextureTransfer { // WrapTextureTransfer
        char pad_0[0xc8];
        uint8_t UVMaxBound[0x8]; // 0xc8 type Vector2
        uint8_t UVMinBound[0x8]; // 0xd0 type Vector2
    }; // sizeof = 216

    struct btConvexHullShape { // btConvexHullShape
        char pad_0[0x20];
        uint32_t PointCount; // 0x20
        char pad_1[0x4];
        uint64_t Points; // 0x28
    }; // sizeof = 48

    struct btGImpactCompoundShape { // btGImpactCompoundShape
        char pad_0[0x30];
        uint64_t HullsBegin; // 0x30
        uint64_t HullsEnd; // 0x38
        char pad_1[0x40];
        uint64_t HullStride; // 0x80
    }; // sizeof = 136

    struct datamodel { // datamodel
        char pad_0[0x1f8];
        uint8_t real[0x1a0]; // 0x1f8 type unknown
        uint8_t place_id[0x1e8]; // 0x398 type unknown
        uint8_t game_id[0x8]; // 0x580 type unknown
    }; // sizeof = 1416

    struct global_State { // global_State
        char pad_0[0x1e8];
        uint64_t mainthread; // 0x1e8
    }; // sizeof = 496

    struct instance { // instance
        char pad_0[0x8];
        uint8_t children_end[0x8]; // 0x8 type unknown
        // alias class_name (type unknown) shares 0x8
        // alias self (type unknown) shares 0x8
        uint8_t child_stride[0x8]; // 0x10 type unknown
        uint8_t class_desc[0x50]; // 0x18 type unknown
        uint8_t name[0x8]; // 0x68 type unknown
        uint8_t children_start[0x18]; // 0x70 type unknown
        uint8_t value_base[0x90]; // 0x88 type unknown
        uint8_t local_player[0x8]; // 0x118 type unknown
    }; // sizeof = 288

    struct lua_State { // lua_State
        uint8_t Tt; // 0x0
        char pad_0[0x17];
        uint64_t Top; // 0x18
        uint64_t Global; // 0x20
        char pad_1[0x8];
        uint64_t Base; // 0x30
        uint64_t Stack; // 0x38
        char pad_2[0x30];
        uint64_t Ci; // 0x70
    }; // sizeof = 120

    struct lua_state { // lua_state
        char pad_0[0x10];
        uint8_t userdata[0x10]; // 0x10 type unknown
        uint8_t global[0x50]; // 0x20 type unknown
        uint8_t gt[0x208]; // 0x70 type unknown
        uint8_t openupval[0x8]; // 0x278 type unknown
    }; // sizeof = 640

    struct lua_state_closure { // lua_state.closure
        char pad_0[0x2];
        uint8_t memcat[0x3]; // 0x2 type unknown
        uint8_t isC[0x2]; // 0x5 type unknown
        uint8_t tt[0x1]; // 0x7 type unknown
        uint8_t gclist[0x8]; // 0x8 type unknown
        uint8_t env[0x8]; // 0x10 type unknown
        uint8_t l_p[0x10]; // 0x18 type unknown
        uint8_t c_f[0x8]; // 0x28 type unknown
        // alias data (type unknown) shares 0x28
        uint8_t size[0x8]; // 0x30 type unknown
    }; // sizeof = 56

    struct lua_state_global_state { // lua_state.global_state
        char pad_0[0x8];
        uint8_t totalbytes[0x8]; // 0x8 type unknown
        uint8_t frealloc[0x8]; // 0x10 type unknown
        uint8_t ud[0x8]; // 0x18 type unknown
        uint8_t global[0x1c8]; // 0x20 type unknown
        uint8_t main_thread[0x1c0]; // 0x1e8 type unknown
        uint8_t mt[0x68]; // 0x3a8 type unknown
        uint8_t tmname[0xa8]; // 0x410 type unknown
        uint8_t ttname[0x1c8]; // 0x4b8 type unknown
        uint8_t pseudotemp[0x10]; // 0x680 type unknown
        uint8_t registry[0x10]; // 0x690 type unknown
        uint8_t registryfree[0x8]; // 0x6a0 type unknown
        uint8_t cb[0x8]; // 0x6a8 type unknown
    }; // sizeof = 1712

    struct lua_state_lua_state_ { // lua_state.lua_state_
        char pad_0[0x70];
        uint8_t gt[0x8]; // 0x70 type unknown
    }; // sizeof = 120

    struct lua_state_luanode { // lua_state.luanode
        char pad_0[0x10];
        uint8_t key[0x10]; // 0x10 type unknown
        uint8_t size[0x8]; // 0x20 type unknown
    }; // sizeof = 40

    struct lua_state_luatable { // lua_state.luatable
        char pad_0[0x2];
        uint8_t memcat[0x6]; // 0x2 type unknown
        uint8_t sizearray[0x8]; // 0x8 type unknown
        uint8_t metatable[0x10]; // 0x10 type unknown
        uint8_t node[0x8]; // 0x20 type unknown
        uint8_t array[0x8]; // 0x28 type unknown
        uint8_t gclist[0x8]; // 0x30 type unknown
    }; // sizeof = 56

    struct lua_state_proto { // lua_state.proto
        char pad_0[0x18];
        uint8_t p[0x30]; // 0x18 type unknown
        uint8_t k[0x8]; // 0x48 type unknown
        uint8_t code[0x18]; // 0x50 type unknown
        uint8_t source[0x3c]; // 0x68 type unknown
        uint8_t sizek[0xc]; // 0xa4 type unknown
        uint8_t sizecode[0x4]; // 0xb0 type unknown
        uint8_t sizep[0x8]; // 0xb4 type unknown
    }; // sizeof = 188

    struct lua_state_tstring { // lua_state.tstring
        char pad_0[0x2];
        uint8_t memcat[0x6]; // 0x2 type unknown
        uint8_t next[0xc]; // 0x8 type unknown
        uint8_t len[0x4]; // 0x14 type unknown
        uint8_t data[0x8]; // 0x18 type unknown
    }; // sizeof = 32

    struct lua_state_tvalue { // lua_state.tvalue
        char pad_0[0x8];
        uint8_t extra[0x4]; // 0x8 type unknown
        uint8_t tag[0x8]; // 0xc type unknown
    }; // sizeof = 20

    struct lua_state_udata { // lua_state.udata
        char pad_0[0x2];
        uint8_t memcat[0x1]; // 0x2 type unknown
        uint8_t tag[0x1]; // 0x3 type unknown
        uint8_t len[0xc]; // 0x4 type unknown
        uint8_t data[0x8]; // 0x10 type unknown
    }; // sizeof = 24

    struct lua_state_upval { // lua_state.upval
        char pad_0[0x8];
        uint8_t next[0x10]; // 0x8 type unknown
        uint8_t v[0x8]; // 0x18 type unknown
    }; // sizeof = 32

    struct property { // property
        char pad_0[0x40];
        uint8_t property_table[0x8]; // 0x40 type unknown
    }; // sizeof = 72

    struct script { // script
        char pad_0[0x18];
        uint8_t pointer[0x10]; // 0x18 type unknown
        uint8_t size[0x8]; // 0x28 type unknown
        uint8_t capacity[0x8]; // 0x30 type unknown
    }; // sizeof = 56

    struct script_localscript { // script.localscript
        char pad_0[0x178];
        uint8_t pointer[0x8]; // 0x178 type unknown
    }; // sizeof = 384

    struct script_modulescript { // script.modulescript
        char pad_0[0x120];
        uint8_t pointer[0x18]; // 0x120 type unknown
        uint8_t module_state[0x8]; // 0x138 type unknown
    }; // sizeof = 320

    struct script_context { // script_context
        char pad_0[0x438];
        uint8_t global_state[0x320]; // 0x438 type unknown
        uint8_t core_state[0x8]; // 0x758 type unknown
    }; // sizeof = 1888

    struct task_scheduler { // task_scheduler
        char pad_0[0xb0];
        uint8_t target_fps[0x8]; // 0xb0 type unknown
    }; // sizeof = 184

}
