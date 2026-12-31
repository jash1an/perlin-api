#pragma once
#include <array>
#include <cstdint>
#include <string_view>

#include "perlin/gen/abi_types.hpp"

namespace perlin::abi {
    enum class Op : uint32_t {
        Log = 0x0001,
        Meta = 0x0002,
        Clock = 0x0003,
        ApiInfo = 0x0004,
        Capabilities = 0x0005,
        PlayerState = 0x0100,
        PlayerEffects = 0x0101,
        PlayerLook = 0x0102,
        ScoreboardGet = 0x0110,
        BossbarList = 0x0111,
        Inventory = 0x0200,
        InventorySelect = 0x0201,
        InventoryDrop = 0x0202,
        InventorySwap = 0x0203,
        InventoryClick = 0x0204,
        InventoryOpen = 0x0205,
        InventoryClose = 0x0206,
        ItemInfo = 0x0210,
        ItemNames = 0x0211,
        SlotOverlay = 0x0220,
        SlotOverlayClear = 0x0221,
        WorldState = 0x0300,
        Block = 0x0301,
        Region = 0x0302,
        Raycast = 0x0303,
        Aim = 0x0304,
        FindBlocks = 0x0305,
        ChunkLoaded = 0x0306,
        BlockNames = 0x0307,
        BlockProps = 0x0308,
        BlockEntityData = 0x0309,
        DisplayName = 0x030A,
        BreakProgress = 0x030B,
        MapChunk = 0x030C,
        Entities = 0x0400,
        EntityById = 0x0401,
        PlayerList = 0x0402,
        Options = 0x0500,
        OptionGet = 0x0501,
        OptionSet = 0x0502,
        Screen = 0x0503,
        Translate = 0x0504,
        ReloadResources = 0x0505,
        PerspectiveGet = 0x0506,
        PerspectiveSet = 0x0507,
        ResourcePacks = 0x0508,
        InputDown = 0x0600,
        InputOverride = 0x0601,
        KeyRegister = 0x0602,
        InputActions = 0x0603,
        MousePosition = 0x0604,
        Chat = 0x0700,
        Command = 0x0701,
        LocalMessage = 0x0702,
        CommandRegister = 0x0703,
        CommandUnregister = 0x0704,
        ServerCommands = 0x0705,
        Toast = 0x0706,
        Title = 0x0707,
        ChatHistory = 0x0708,
        TitleState = 0x0709,
        SwingArm = 0x0800,
        UseItem = 0x0801,
        UseOnBlock = 0x0802,
        AttackEntity = 0x0803,
        InteractEntity = 0x0804,
        BreakBlock = 0x0805,
        Look = 0x0806,
        Respawn = 0x0807,
        Disconnect = 0x0808,
        PlaySound = 0x0809,
        Jump = 0x080B,
        UiSubmit = 0x0900,
        UiClear = 0x0901,
        UiMeasure = 0x0902,
        GfxTextureCreate = 0x0910,
        GfxTextureUpdate = 0x0911,
        GfxTextureDestroy = 0x0912,
        GfxSubmit = 0x0913,
        GfxClear = 0x0914,
        GfxDisplay = 0x0915,
        GfxImageLoad = 0x0916,
        InputGrab = 0x0920,
        NativeInfo = 0x0930,
        StorageRead = 0x0A00,
        StorageWrite = 0x0A01,
        StorageList = 0x0A02,
        StorageRemove = 0x0A03,
        StorageExists = 0x0A04,
        StorageMakeDir = 0x0A05,
        HttpRequest = 0x0B00,
        PacketSend = 0x0B01,
        PacketName = 0x0B02,
        SettingGet = 0x0C01,
        SettingSet = 0x0C02,
        SettingList = 0x0C03,
        ModList = 0x0C10,
        IconSet = 0x0C11,
        OpenScreen = 0x0D00,
        OpenModSettings = 0x0D01,
        TakeScreenshot = 0x0D02,
        CyclePerspective = 0x0D03,
        CopyToClipboard = 0x0D04,
        OpenUrl = 0x0D05,
        ToggleHud = 0x0D06,
        ClipboardRead = 0x0D10,
        WindowControl = 0x0D20,
        ServerConnect = 0x0D30,
        CopyFile = 0x0E00,
        MoveFile = 0x0E01,
        DownloadFile = 0x0E02,
        CameraControl = 0x0F00,
        CameraState = 0x0F01,
        WorldToScreen = 0x0F02,
        PlayerMotion = 0x0F10,
        PlayerTeleport = 0x0F11,
        PlayerModelPose = 0x0F20,
        PlayerSetLook = 0x0F21,
        WorldLines = 0x0F30,
        WorldBoxes = 0x0F31,
        ClientBlockSet = 0x0F40,
        ClientBlockGet = 0x0F41,
        PacketDrop = 0x0F50,
        PacketCounters = 0x0F51,
        PacketInject = 0x0F52,
        PacketCapture = 0x0F53,
        PacketPeek = 0x0F54,
        PacketResolve = 0x0F55,
        HudElementSet = 0x1000,
        DebugLines = 0x1001,
        FogSet = 0x1002,
        ScreenTint = 0x1003,
        EntityRenderOverride = 0x1010,
        WorldMesh = 0x1011,
        WorldMeshClear = 0x1012,
        FrameLimit = 0x1020,
        WindowState = 0x1021,
        ScreenButtonAdd = 0x1030,
        ScreenButtonRemove = 0x1031,
        ScreenOpenCustom = 0x1032,
        TooltipAppend = 0x1033,
        LoadingOverlay = 0x1040,
        SkinOverride = 0x1041,
        AmbientSound = 0x1050,
        ServerPing = 0x1060,
        ModSend = 0x1070,
        PackRegister = 0x1080,
        ShaderPackSet = 0x1081,
        ParticleSpawn = 0x1090,
        KeyRegisterEx = 0x10A0,
        ClientTime = 0x10B0,
        ClientWeather = 0x10B1,
        ViewModel = 0x10B2,
        BlockOutline = 0x10B3,
        EntityMesh = 0x10B4,
        EntityMeshClear = 0x10B5,
        ItemPhysicsOverride = 0x10B6,
        HurtColorOverride = 0x10B7,
        HudElementTransform = 0x10B8,
        HotbarSelectionOverride = 0x10B9,
        DiscordPresenceSet = 0x10BA,
        GlintOverride = 0x10BB,
        ClientPrecipitation = 0x10BC,
        SocketOpen = 0x1100,
        SocketSend = 0x1101,
        SocketClose = 0x1102,
        ConnectionStats = 0x1110,
        AudioStreamOpen = 0x1200,
        AudioStreamWrite = 0x1201,
        AudioStreamUpdate = 0x1202,
        AudioStreamClose = 0x1203,
        SoundStop = 0x1204,
        MicList = 0x1210,
        MicStart = 0x1211,
        MicStop = 0x1212,
        MicState = 0x1213,
        PostEffect = 0x1400,
        GpuInfo = 0x1500,
        GpuPackLoad = 0x1501,
        GpuBufferCreate = 0x1510,
        GpuBufferWrite = 0x1511,
        GpuBufferRead = 0x1512,
        GpuTextureCreate = 0x1520,
        GpuTextureWrite = 0x1521,
        GpuSamplerCreate = 0x1530,
        GpuPipelineCreate = 0x1540,
        GpuComputePipelineCreate = 0x1541,
        GpuDestroy = 0x1550,
        GpuSubmit = 0x1560,
        GpuLayerClear = 0x1561,
        GpuErrors = 0x1570,
        CameraDetach = 0x1600,
        CameraDetachGet = 0x1601,
        BlockRemapSet = 0x1610,
        BlockRemapClear = 0x1611,
        BlockRemapState = 0x1612,
        EntityBonePose = 0x1620,
        EntityBonePoseClear = 0x1621,
        AnimationStyleSet = 0x1622,
        HandState = 0x1623,
        Broadcast = 0x7000,
        PlayerMessage = 0x7001,
        Kick = 0x7002,
        OnlinePlayers = 0x7003,
        Teleport = 0x7004,
        SetBlock = 0x7005,
        BlockName = 0x7006,
        ServerInfo = 0x7007,
        GiveItem = 0x7008,
        PlayerInfo = 0x7010,
        PlayerSetGameMode = 0x7011,
        PlayerSetHealth = 0x7012,
        PlayerDamage = 0x7013,
        PlayerKill = 0x7014,
        PlayerSetFood = 0x7015,
        PlayerAddExperience = 0x7016,
        PlayerEffectAdd = 0x7017,
        PlayerEffectRemove = 0x7018,
        PlayerInventory = 0x7019,
        PlayerSetSlot = 0x701A,
        PlayerClearInventory = 0x701B,
        PlayerSetVelocity = 0x701C,
        PlayerTransferDimension = 0x701D,
        PlayerTitle = 0x701E,
        PlayerActionBar = 0x701F,
        PlayerSound = 0x7020,
        PlayerTransfer = 0x7021,
        PlayerSetOperator = 0x7022,
        PlayerForm = 0x7023,
        PlayerRunCommand = 0x7024,
        PlayerSetSpawn = 0x7025,
        PlayerByName = 0x7026,
        BlockState = 0x7040,
        BlockStateSet = 0x7041,
        Fill = 0x7042,
        TimeGet = 0x7043,
        TimeSet = 0x7044,
        WeatherSet = 0x7045,
        GameRuleGet = 0x7046,
        GameRuleSet = 0x7047,
        DifficultySet = 0x7048,
        Explode = 0x7049,
        HighestBlock = 0x704A,
        ParticleAt = 0x704B,
        DropItem = 0x704C,
        WorldSpawnGet = 0x704D,
        WorldSpawnSet = 0x704E,
        EntitySpawn = 0x7060,
        EntityList = 0x7061,
        EntityRemove = 0x7062,
        EntityDamage = 0x7063,
        EntityTeleport = 0x7064,
        EntitySetVelocity = 0x7065,
        EntityInfo = 0x7066,
        EntitySetHealth = 0x7067,
        RunCommand = 0x7080,
        MotdSet = 0x7081,
        LootTableOverride = 0x7082,
        LootTableGet = 0x7083,
        EventAmend = 0x7084,
        ContentEntityRegister = 0x7100,
        ContentItemRegister = 0x7101,
        ContentBlockRegister = 0x7102,
        ContentBiomeRegister = 0x7103,
        ContentUnregister = 0x7104,
        ContentList = 0x7105,
        ModChannelSend = 0x7106,
        ReplaySubmit = 0x8000,
        ReplayResult = 0x8001,
        ReplayStatus = 0x8002,
        ReplayTimelineGet = 0x8003,
        LocalActorSpawn = 0x8010,
        LocalActorUpdate = 0x8011,
        LocalActorGet = 0x8012,
        LocalActorRemove = 0x8013,
        LocalActorList = 0x8014,
        ClientHeadless = 0x8020,
        GfxLayerConfigure = 0x8100,
        GfxLayerGet = 0x8101,
        GfxLayerList = 0x8102,
        GfxUsageGet = 0x8103,
        GfxLayerPatchVertices = 0x8104,
        GfxLayerPatchCommands = 0x8105,
        BatchRead = 0x8110,
        BatchApply = 0x8111,
        BatchSupported = 0x8112,
        ResourceLayerList = 0x8120,
        ResourceLayerRead = 0x8121,
        ResourceLayerFiles = 0x8122,
        ClientExit = 0x8130,
        ServicePublish = 0x8200,
        ServiceRemove = 0x8201,
        ServiceList = 0x8202,
        PluginProfileGet = 0x8203,
        PluginProfileReset = 0x8204,
        PluginReloadSelf = 0x8205,
        PluginProfileEnable = 0x8206,
        RuntimeAssetsReplace = 0x8210,
        RuntimeAssetsList = 0x8211,
        AudioVoiceStart = 0x8220,
        AudioVoiceUpdate = 0x8221,
        AudioVoiceSeek = 0x8222,
        AudioVoiceStop = 0x8223,
        AudioVoiceList = 0x8224,
        AudioMixerGet = 0x8225,
        AudioMixerSet = 0x8226,
        ScreenReplace = 0x8230,
        ScreenReplaceList = 0x8231,
        ScreenCloseCustom = 0x8232,
        VirtualSectionSet = 0x8240,
        VirtualChunkRemove = 0x8241,
        LocalActorMove = 0x8250,
        LocalActorVariableSet = 0x8251,
        LocalActorVariableRemove = 0x8252,
        PostEffectGet = 0x8260,
        PostEffectAvailable = 0x8261,
        ClientPerformanceGet = 0x8300,
        MomentsStatus = 0x8301,
        MomentsSave = 0x8302,
        ServerTickMetricsGet = 0x8303,
        ClientFullbrightSet = 0x8400,
        ClientLightingGet = 0x8401,
        ClientBlockLightingReplace = 0x8402,
        ClientLightSampleAt = 0x8403,
        ClientPointLightsReplace = 0x8404,
        ClientPointLightsGet = 0x8405,
        ServerActorSpawn = 0x8410,
        ServerActorQuery = 0x8411,
        ServerActorGet = 0x8412,
        ServerActorPoseSet = 0x8413,
        ServerActorAppearanceSet = 0x8414,
        ServerActorVitalsSet = 0x8415,
        ServerProjectileSpawn = 0x8416,
        ServerFallingBlockSpawn = 0x8417,
        ServerCrystalSpawn = 0x8418,
        ServerActorTypes = 0x8419,
        GpuBufferWriteBatch = 0x8500,
        GpuResourcesGet = 0x8501,
        GpuLayersGet = 0x8502,
        GpuProfileEnable = 0x8503,
        GpuProfileGet = 0x8504,
        ReplayJobCancel = 0x8510,
        ReplayJobsGet = 0x8511,
        CustomScreenGet = 0x8520,
        CustomScreenButtonsReplace = 0x8521,
        ServerRegionRead = 0x8530,
        ServerBlocksApply = 0x8531,
        ServerActorTraitsGet = 0x8540,
        ServerActorTraitsSet = 0x8541,
        ServerRecipeRegister = 0x8550,
        ServerRecipeList = 0x8551,
        ServerRecipeRemove = 0x8552,
        ServerContentOwned = 0x8553,
        RemoteApiGet = 0x8560,
        ServerClientApiGet = 0x8561,
        TimerSet = 0x8600,
        TimerList = 0x8601,
        TimerAcknowledge = 0x8602,
        TimerCancel = 0x8603,
        DataJobSubmit = 0x8610,
        DataJobList = 0x8611,
        DataJobGet = 0x8612,
        DataJobCancel = 0x8613,
        DataJobRelease = 0x8614,
        ClientRegionSnapshot = 0x8620,
        ServerRegionSnapshotFull = 0x8621,
        ServerActorNavigate = 0x8630,
        ServerActorNavigationGet = 0x8631,
        ServerActorHeldItemSet = 0x8632,
        ServerActorHeldItemGet = 0x8633,
        ServerActorEffectsGet = 0x8634,
        ServerActorEffectSet = 0x8635,
        ServerActorEffectsClear = 0x8636,
        AsyncFramesSet = 0x9100,
        AsyncTaskSubmit = 0x9101,
        AsyncTaskCancel = 0x9102,
        TerrainMaterialsSet = 0x9200,
        ClientMovementTune = 0x9201,
        WidgetPatchesSet = 0x9202,
        HudLayoutGet = 0x9203,
        MachineRead = 0x9300,
        MachineWrite = 0x9301,
        ChunkFeatureRegister = 0x9302,
        ContentDimensionRegister = 0x9303,
        ClientSessionGet = 0x9400,
        ClientWaypoints = 0x9401,
        ClientCommandResult = 0x9402,
        ClientMapRead = 0x9403,
        ClientMapRequest = 0x9404,
        ClientChunkStatus = 0x9405,
        ClientHeldState = 0x9406,
        ClientContainerGet = 0x9407,
        ClientRecipes = 0x9408,
        ClientCreativeList = 0x9409,
        ClientFillRecipe = 0x940A,
        ClientHotbarKey = 0x940B,
        ClientSwapOffhand = 0x940C,
        ClientSpread = 0x940D,
        ClientDropSlot = 0x940E,
        ClientDropCursor = 0x940F,
        ClientOpenMount = 0x9410,
        ClientCreativeClone = 0x9411,
        ClientCreativeTake = 0x9412,
        ClientReleaseItem = 0x9413,
        ClientLeaveVehicle = 0x9414,
        ClientStopSleeping = 0x9415,
        ClientPickBlock = 0x9416,
        ClientPickEntity = 0x9417,
        ClientOpenHeldBook = 0x9418,
        ClientSignWrite = 0x9419,
        ClientBindings = 0x941A,
        ClientBind = 0x941B,
        ClientEmotes = 0x941C,
        ClientEmotePlay = 0x941D,
        ClientEmoteAssign = 0x941E,
        ClientAnimationGet = 0x941F,
        ClientPackOptionsGet = 0x9420,
        ClientSubpackSet = 0x9421,
        ClientPackFieldSet = 0x9422,
        ClientPackReset = 0x9423,
        ClientFormGet = 0x9424,
        ClientFormChoose = 0x9425,
        ClientBookGet = 0x9426,
        TouchLayoutGet = 0x9500,
        TouchLayoutSet = 0x9501,
        InventoryReceipts = 0x9502,
        RecipeInspect = 0x9503,
        FormValues = 0x9504,
        FormEditField = 0x9505,
        FormSubmit = 0x9506,
        FormPress = 0x9507,
        BookEditState = 0x9508,
        BookPageSet = 0x9509,
        BookSave = 0x950A,
        BookStep = 0x950B,
        FrameTraceRead = 0x950C,
        BenchmarkStart = 0x950D,
        BenchmarkGet = 0x950E,
        LocalWorldStatus = 0x950F,
        LocalWorldPause = 0x9510,
        LocalWorldCommand = 0x9511,
        InstalledPacks = 0x9512,
        PackStackSet = 0x9513,
        ActorClips = 0x9514,
        ActorClipPlay = 0x9515,
        AudioDeviceGet = 0x9516,
        AudioPlaying = 0x9517,
        AudioVoiceFade = 0x9518,
        AudioVoicePause = 0x9519,
        WidgetTreeGet = 0x951A,
        MolangEvaluate = 0x951B,
        GpuLayerOrder = 0x951C,
        GameRuntimeGet = 0x9600,
        FramePolicyGet = 0x9601,
        BenchmarkPresets = 0x9602,
        GpuLayerVisibility = 0x9603,
        GpuHiddenLayers = 0x9604,
        GpuLayerMove = 0x9605,
        PackStackGet = 0x9606,
        ClientBindMany = 0x9700,
        ClientBoundActions = 0x9701,
        WidgetStylesSet = 0x9702,
        WidgetThemeGet = 0x9703,
        BookDraftRead = 0x9704,
        BookSign = 0x9705,
        FormFieldOptions = 0x9706,
        ActorVariablesSet = 0x9707,
        ActorVariablesGet = 0x9708,
        ActorClipStop = 0x9709,
        AudioVoiceInspect = 0x970A,
        AudioListenerGet = 0x970B,
        RecipeInventoryMatch = 0x970C,
        UpdateStatusGet = 0x970D,
        UpdateChoicesGet = 0x970E,
        GpuFrameTrace = 0x970F,
        SceneStateGet = 0x9710,
        RuntimeAssetsPatch = 0x9711,
        RuntimeAssetRead = 0x9712,
        WorldClockGet = 0x9713,
        ClientAlternatesGet = 0x9800,
        ClientAlternatesSet = 0x9801,
        ClientMapList = 0x9802,
        ClientMapRegion = 0x9803,
        ActorWatchSet = 0x9804,
        ActorWatchGet = 0x9805,
        MixerMonitorRead = 0x9806,
        ClientEventTrace = 0x9807,
        FormFocus = 0x9808,
        FormFieldText = 0x9809,
        BookDraftReplace = 0x980A,
        ClientPackExport = 0x980B,
        PostEffectSet = 0x9900,
        PostEffectRemove = 0x9901,
        PostEffectList = 0x9902,
        DynamicLightSet = 0x9903,
        DynamicLightRemove = 0x9904,
        DynamicLightClear = 0x9905,
        ClientRaycast = 0x9906,
        ClientBiomeGet = 0x9907,
        ClientLightSample = 0x9908,
        CameraPathPlay = 0x9909,
        CameraPathStop = 0x990A,
        CameraShake = 0x990B,
        AudioDspSet = 0x990C,
        AudioDspClear = 0x990D,
        ParticleBurstSpawn = 0x990E,
        WorldDecalSet = 0x990F,
        WorldDecalRemove = 0x9910,
        PluginBusPublish = 0x9911,
        PluginBusSubscribe = 0x9912,
        ActorBoneOverrideSet = 0x9A00,
        ActorBoneOverrideClear = 0x9A01,
        ActorTintSet = 0x9A02,
        ActorScaleSet = 0x9A03,
        ServerCustomProjectileSpawn = 0x9A04,
        ServerCustomProjectileRemove = 0x9A05,
        ServerVolumeFill = 0x9A06,
        ServerVolumeCopy = 0x9A07,
        ServerVolumePaste = 0x9A08,
        ServerVolumeUndo = 0x9A09,
        ClientAtmosphereSet = 0x9A0A,
        ClientAtmosphereClear = 0x9A0B,
        AudioEmitterSet = 0x9A0C,
        AudioEmitterRemove = 0x9A0D,
        ClientWaypointSet = 0x9A0E,
        ClientWaypointRemove = 0x9A0F,
        ClientWaypointClear = 0x9A10,
        PacketInterceptSet = 0x9B00,
        PacketInterceptReplace = 0x9B01,
        PacketInterceptAppend = 0x9B02,
        PacketRuleSet = 0x9B03,
        PacketRuleRemove = 0x9B04,
        PacketRuleList = 0x9B05,
        PacketHeldList = 0x9B06,
        PacketHeldRead = 0x9B07,
        PacketHeldReplace = 0x9B08,
        PacketHeldRelease = 0x9B09,
        PacketHeldFlush = 0x9B0A,
        PacketDecode = 0x9B0B,
        PacketEncode = 0x9B0C,
        PacketFieldsSet = 0x9B0D,
        PacketTypes = 0x9B0E,
        PacketSendMany = 0x9B0F,
        LocalFormShow = 0x9B20,
        LocalFormClose = 0x9B21,
        FormButtonsGet = 0x9B22,
        FormTextSet = 0x9B23,
        GamepadList = 0x9B30,
        GamepadRumble = 0x9B31,
        GamepadLight = 0x9B32,
        MotionSensorGet = 0x9B33,
        TouchPointsGet = 0x9B34,
        KeyboardShow = 0x9B35,
        KeyboardStateGet = 0x9B36,
        ActionConsume = 0x9B37,
        ActionPress = 0x9B38,
        MoveInputSet = 0x9B39,
        MoveInputGet = 0x9B3A,
        ScreenMovementSet = 0x9B3B,
        CursorSet = 0x9B3C,
        PointerMove = 0x9B3D,
        PointerSlotGet = 0x9B40,
        SlotRectsGet = 0x9B41,
        ItemDetailsGet = 0x9B42,
        ItemNbtGet = 0x9B43,
        ActorItemDetails = 0x9B44,
        ItemTraitsGet = 0x9B45,
        BlockEntityDetailsGet = 0x9B46,
        LastContainerGet = 0x9B47,
        SlotMoveMany = 0x9B48,
        SlotLockSet = 0x9B49,
        RecipeBookSet = 0x9B4A,
        RecipeBookGet = 0x9B4B,
        TooltipStyleSet = 0x9B50,
        TooltipReplace = 0x9B51,
        TooltipItems = 0x9B52,
        TooltipImageAdd = 0x9B53,
        TooltipRectGet = 0x9B54,
        ChatShow = 0x9B60,
        ChatLinesGet = 0x9B61,
        ChatLineEdit = 0x9B62,
        ChatLineRemove = 0x9B63,
        ChatLineStylesSet = 0x9B64,
        ChatInputGet = 0x9B65,
        ChatInputSet = 0x9B66,
        ChatViewGet = 0x9B67,
        ChatScrollSet = 0x9B68,
        ChatSuggestionsSet = 0x9B69,
        CommandArguments = 0x9B70,
        CommandSuggestReply = 0x9B71,
        HudControlsSet = 0x9B80,
        HudControlsGet = 0x9B81,
        HotbarViewSet = 0x9B82,
        HudBarSet = 0x9B83,
        HudTextSet = 0x9B84,
        ScoreboardStyleSet = 0x9B85,
        ActionBarSet = 0x9B86,
        BossbarAdd = 0x9B87,
        BossbarDrop = 0x9B88,
        LayerBlendSet = 0x9B90,
        LayerClipSet = 0x9B91,
        LayerTransformSet = 0x9B92,
        LayerBlurSet = 0x9B93,
        GameTextDraw = 0x9B94,
        GameTextMeasure = 0x9B95,
        FontLoad = 0x9B96,
        FontGlyphsGet = 0x9B97,
        PackTextureUse = 0x9B98,
        ItemIconsDraw = 0x9B99,
        DollSet = 0x9B9A,
        DollClear = 0x9B9B,
        NativeDollSet = 0x9B9C,
        FrameCapture = 0x9B9D,
        ScreenTransitionSet = 0x9BA0,
        ScreenViewSet = 0x9BA1,
        ScreenWidgetsGet = 0x9BA2,
        ScreenWidgetPress = 0x9BA3,
        ScreenClose = 0x9BA4,
        ScreenRouteOpen = 0x9BA5,
        ScreenRoutes = 0x9BA6,
        WindowDrag = 0x9BA7,
        WindowDragGet = 0x9BA8,
        JsonUiPatch = 0x9BA9,
        JsonUiBindingSet = 0x9BAA,
        SkyStyleSet = 0x9BB0,
        LiquidStyleSet = 0x9BB1,
        FoliageStyleSet = 0x9BB2,
        AmbientDustSet = 0x9BB3,
        FogStateGet = 0x9BB4,
        FogDensitySet = 0x9BB5,
        ColorGradeSet = 0x9BB6,
        BlockTintSet = 0x9BB7,
        LightmapSet = 0x9BB8,
        RenderSwitchesSet = 0x9BC0,
        RenderLimitsSet = 0x9BC1,
        ParticleFilterSet = 0x9BC2,
        ActorFilterSet = 0x9BC3,
        HandAxesSet = 0x9BC4,
        HandUsePoseSet = 0x9BC5,
        GlintStyleSet = 0x9BC6,
        ActorMaterialSet = 0x9BC7,
        ActorMaterialClear = 0x9BC8,
        NameTagSet = 0x9BC9,
        WorldTextSet = 0x9BCA,
        WorldItemSet = 0x9BCB,
        WorldPieceClear = 0x9BCC,
        GhostBlocksSet = 0x9BCD,
        BlockHighlightSet = 0x9BCE,
        ItemPhysicsTune = 0x9BCF,
        ActorCapeSet = 0x9BD0,
        ActorArmorSet = 0x9BD1,
        CullViewGet = 0x9BD2,
        CullActorsGet = 0x9BD3,
        CullBoxesTest = 0x9BD4,
        CullActorsSet = 0x9BD5,
        CullBlockEntitiesGet = 0x9BD6,
        CullBlockEntitiesSet = 0x9BD7,
        CullSectionsGet = 0x9BD8,
        CullSectionsSet = 0x9BD9,
        CullStatsGet = 0x9BDA,
        ActorDetailsGet = 0x9BE0,
        ActorHistoryGet = 0x9BE1,
        ActorHurtShow = 0x9BE2,
        ActorCritShow = 0x9BE3,
        HurtFlashTune = 0x9BE4,
        SoundStartingEdit = 0x9BE5,
        MovementRulesGet = 0x9BF0,
        MovementRulesSet = 0x9BF1,
        MovementPredict = 0x9BF2,
        TrajectoryPredict = 0x9BF3,
        InteractionStateGet = 0x9BF4,
        ItemCooldownGet = 0x9BF5,
        PackDetailsGet = 0x9C00,
        PackIconGet = 0x9C01,
        PackFileRead = 0x9C02,
        PackScreenOpen = 0x9C03,
        OptionInfoGet = 0x9C04,
        OptionOverride = 0x9C05,
        ServerListGet = 0x9C06,
        ServerListSet = 0x9C07,
        SkinDetailsGet = 0x9C08,
        SkinImageGet = 0x9C09,
        TabListStyleSet = 0x9C0A,
        SystemInfoGet = 0x9C10,
        MediaStateGet = 0x9C11,
        MediaCoverGet = 0x9C12,
        MediaControl = 0x9C13,
        NarratorSay = 0x9C14,
        NotificationShow = 0x9C15,
        MusicControl = 0x9C16,
        MusicStateGet = 0x9C17,
        ChunkWorkGet = 0x9D00,
        ChunkTuneSet = 0x9D01,
        ChunkRebuild = 0x9D02,
        ActorRatesSet = 0x9D03,
        ActorWorkGet = 0x9D04,
        MemoryTrim = 0x9D05,
        ActorSpringSet = 0x9E00,
        ActorSpringRemove = 0x9E01,
        ActorSpringClear = 0x9E02,
        ServerNpcBehaviorSet = 0x9E03,
        ServerNpcMoveTo = 0x9E04,
        ServerNpcLookAt = 0x9E05,
        ServerTriggerSet = 0x9E06,
        ServerTriggerRemove = 0x9E07,
        GpuTargetCreate = 0x9E08,
        GpuTargetDestroy = 0x9E09,
        GpuTargetCapture = 0x9E0A,
        ClientHologramSet = 0x9E0B,
        ClientHologramRemove = 0x9E0C,
        ClientHologramClear = 0x9E0D,
        ClientBeamSet = 0x9E0E,
        ClientBeamRemove = 0x9E0F,
        ClientBeamClear = 0x9E10,
        ServerCooldownSet = 0x9E11,
        ServerCooldownGet = 0x9E12,
        ServerStatusTextSet = 0x9E13,
    };

    enum class Event : uint32_t {
        Load = 1,
        Unload = 2,
        Tick = 3,
        Frame = 4,
        ChatReceived = 5,
        ChatSending = 6,
        Connected = 7,
        Disconnected = 8,
        Key = 9,
        Command = 10,
        Damage = 11,
        Death = 12,
        Respawned = 13,
        DimensionChanged = 14,
        ScreenChanged = 15,
        SlotChanged = 16,
        EntityAdded = 17,
        EntityRemoved = 18,
        Sound = 19,
        HttpResponse = 20,
        Packet = 21,
        Title = 22,
        SettingChanged = 23,
        Look = 24,
        MouseMove = 25,
        MouseButton = 26,
        MouseWheel = 27,
        KeyRaw = 28,
        TextInput = 29,
        ScreenRender = 30,
        SlotClick = 31,
        Interact = 32,
        ChunkLoaded = 33,
        ChunkUnloaded = 34,
        BlockChanged = 35,
        ResourcesReloaded = 36,
        LevelLoaded = 37,
        LevelUnloaded = 38,
        ModsLoaded = 39,
        ClientStopping = 40,
        Toast = 41,
        ModMessage = 42,
        Tooltip = 43,
        ScreenButton = 44,
        WindowFocus = 45,
        ServerPing = 46,
        PlayerJoin = 47,
        PlayerQuit = 48,
        PlayerChat = 49,
        BlockBreak = 50,
        BlockPlace = 51,
        PlayerDamage = 52,
        PlayerDeath = 53,
        PlayerRespawn = 54,
        PlayerUseBlock = 55,
        PlayerAttack = 56,
        EntityDamage = 57,
        EntityDeath = 58,
        EntitySpawn = 59,
        ItemConsume = 60,
        GameModeChange = 61,
        FormResponse = 62,
        PlayerMove = 63,
        Explosion = 64,
        ItemDrop = 65,
        ItemPickup = 66,
        ContainerOpen = 67,
        DimensionChange = 68,
        ServerCommand = 69,
        PreLogin = 70,
        SocketOpen = 71,
        SocketData = 72,
        SocketClose = 73,
        MicData = 74,
        GpuReadback = 75,
        GpuReset = 76,
        ChunkGenerated = 77,
        ModChannel = 78,
        ContentAnnounced = 79,
        ScreenReplaceFrame = 80,
        GamepadInput = 81,
        TouchInput = 82,
        ContainerContent = 83,
        ChatLineAdded = 84,
        ChatClicked = 85,
        ChatInputChanged = 86,
        CommandSuggest = 87,
        FrameCaptured = 88,
        ScreenTransitioned = 89,
        ActorHurt = 90,
        ActorEffectStart = 91,
        SoundStarting = 92,
        LocalAttack = 93,
        PotionChanged = 94,
        TotemUsed = 95,
        LocalBlockBroken = 96,
        LocalBlockPlaced = 97,
        EquipmentChanged = 98,
        PlayerListed = 99,
        BossbarChanged = 100,
        ScoreboardChanged = 101,
        ServerCorrection = 102,
        KnockbackReceived = 103,
        OptionChanged = 104,
        MediaChanged = 105,
        BeforeHandTick = 110,
        AfterHandTick = 111,
        TriggerVolumeChanged = 112,
        CooldownExpired = 113,
        AsyncTask = 116,
        ItemUse = 117,
        ContentActors = 118,
        PluginBusMessage = 119,
        ProjectileHit = 120,
        PacketIntercept = 121,
        PacketRuleHit = 122,
        LocalFormAnswer = 123,
        FormShown = 124,
        ActionPressed = 125,
        WheelInput = 126,
        ScreenKey = 127,
    };

    enum class Hosts : uint8_t { Client = 1, Server = 2, Both = 3 };
    struct Raw {};
    using Nothing = EventNothing;

    inline constexpr uint32_t kEventCount = 128;
    inline constexpr uint32_t kSubscriptionWords = (kEventCount + 31) / 32;

    template <Op O> struct OpSpec;
    template <> struct OpSpec<Op::Log> {
        using Request = LogRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Log";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::Meta> {
        using Request = Nothing;
        using Response = Meta;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Meta";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::Clock> {
        using Request = Nothing;
        using Response = int64_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Clock";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::ApiInfo> {
        using Request = Nothing;
        using Response = ApiInfoResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ApiInfo";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::Capabilities> {
        using Request = Nothing;
        using Response = CapabilityList;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Capabilities";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::PlayerState> {
        using Request = Nothing;
        using Response = PlayerState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "PlayerState";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerEffects> {
        using Request = Nothing;
        using Response = PlayerEffectsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerEffects";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerLook> {
        using Request = Nothing;
        using Response = PlayerLookResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerLook";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::ScoreboardGet> {
        using Request = Nothing;
        using Response = ScoreboardInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScoreboardGet";
        static constexpr std::string_view kCategory = "hud";
    };
    template <> struct OpSpec<Op::BossbarList> {
        using Request = Nothing;
        using Response = BossbarListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BossbarList";
        static constexpr std::string_view kCategory = "hud";
    };
    template <> struct OpSpec<Op::Inventory> {
        using Request = Nothing;
        using Response = Inventory;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Inventory";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventorySelect> {
        using Request = InventorySelectRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventorySelect";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventoryDrop> {
        using Request = InventoryDropRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryDrop";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventorySwap> {
        using Request = InventorySwapRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventorySwap";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventoryClick> {
        using Request = InventoryClickRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryClick";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventoryOpen> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryOpen";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::InventoryClose> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryClose";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ItemInfo> {
        using Request = ItemInfoRequest;
        using Response = ItemInfoData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemInfo";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ItemNames> {
        using Request = Nothing;
        using Response = ItemNamesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemNames";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::SlotOverlay> {
        using Request = SlotOverlayData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SlotOverlay";
        static constexpr std::string_view kCategory = "hud";
    };
    template <> struct OpSpec<Op::SlotOverlayClear> {
        using Request = SlotOverlayClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SlotOverlayClear";
        static constexpr std::string_view kCategory = "hud";
    };
    template <> struct OpSpec<Op::WorldState> {
        using Request = Nothing;
        using Response = WorldState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldState";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Block> {
        using Request = BlockRequest;
        using Response = BlockInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "Block";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Region> {
        using Request = RegionRequest;
        using Response = Region;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Region";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Raycast> {
        using Request = RaycastRequest;
        using Response = RayHit;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Raycast";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Aim> {
        using Request = Nothing;
        using Response = AimState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Aim";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::FindBlocks> {
        using Request = FindBlocksRequest;
        using Response = FindBlocksResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FindBlocks";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ChunkLoaded> {
        using Request = ChunkLoadedRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChunkLoaded";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockNames> {
        using Request = Nothing;
        using Response = BlockNamesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockNames";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockProps> {
        using Request = BlockPropsRequest;
        using Response = BlockProps;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockProps";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockEntityData> {
        using Request = BlockEntityDataRequest;
        using Response = BlockEntityInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockEntityData";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::DisplayName> {
        using Request = DisplayNameRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DisplayName";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BreakProgress> {
        using Request = Nothing;
        using Response = BreakState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BreakProgress";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::MapChunk> {
        using Request = MapChunkRequest;
        using Response = RestBytes;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MapChunk";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Entities> {
        using Request = EntitiesRequest;
        using Response = EntitiesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Entities";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityById> {
        using Request = EntityByIdRequest;
        using Response = Entity;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityById";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::PlayerList> {
        using Request = Nothing;
        using Response = PlayerListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerList";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::Options> {
        using Request = Nothing;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Options";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::OptionGet> {
        using Request = OptionGetRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OptionGet";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::OptionSet> {
        using Request = OptionSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OptionSet";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::Screen> {
        using Request = Nothing;
        using Response = ScreenState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Screen";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::Translate> {
        using Request = TranslateRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Translate";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ReloadResources> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReloadResources";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::PerspectiveGet> {
        using Request = Nothing;
        using Response = Perspective;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PerspectiveGet";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::PerspectiveSet> {
        using Request = PerspectiveSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PerspectiveSet";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::ResourcePacks> {
        using Request = Nothing;
        using Response = ResourcePacksResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ResourcePacks";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::InputDown> {
        using Request = InputDownRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InputDown";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::InputOverride> {
        using Request = InputOverrideState;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InputOverride";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::KeyRegister> {
        using Request = KeyRegisterRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "KeyRegister";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::InputActions> {
        using Request = Nothing;
        using Response = InputActionsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InputActions";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::MousePosition> {
        using Request = Nothing;
        using Response = MousePositionResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MousePosition";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::Chat> {
        using Request = ChatRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Chat";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::Command> {
        using Request = CommandRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Command";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::LocalMessage> {
        using Request = LocalMessageRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalMessage";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::CommandRegister> {
        using Request = CommandRegisterRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CommandRegister";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::CommandUnregister> {
        using Request = CommandUnregisterRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CommandUnregister";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ServerCommands> {
        using Request = Nothing;
        using Response = ServerCommandsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerCommands";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::Toast> {
        using Request = ToastRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Toast";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::Title> {
        using Request = TitleRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Title";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ChatHistory> {
        using Request = ChatHistoryRequest;
        using Response = ChatHistoryResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatHistory";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::TitleState> {
        using Request = Nothing;
        using Response = TitleStateData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TitleState";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::SwingArm> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SwingArm";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::UseItem> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UseItem";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::UseOnBlock> {
        using Request = UseOnBlockRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UseOnBlock";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::AttackEntity> {
        using Request = AttackEntityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AttackEntity";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::InteractEntity> {
        using Request = InteractEntityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InteractEntity";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::BreakBlock> {
        using Request = BreakBlockRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BreakBlock";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::Look> {
        using Request = LookRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Look";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::Respawn> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Respawn";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::Disconnect> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Disconnect";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::PlaySound> {
        using Request = PlaySoundRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlaySound";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::Jump> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Jump";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::UiSubmit> {
        using Request = UiSubmitRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "UiSubmit";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::UiClear> {
        using Request = UiClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UiClear";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::UiMeasure> {
        using Request = UiMeasureRequest;
        using Response = float;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UiMeasure";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::GfxTextureCreate> {
        using Request = GfxTextureCreateRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxTextureCreate";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxTextureUpdate> {
        using Request = GfxTextureUpdateRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GfxTextureUpdate";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxTextureDestroy> {
        using Request = GfxTextureDestroyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxTextureDestroy";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxSubmit> {
        using Request = GfxSubmitRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GfxSubmit";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxClear> {
        using Request = GfxClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxClear";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxDisplay> {
        using Request = Nothing;
        using Response = GfxDisplayInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxDisplay";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxImageLoad> {
        using Request = GfxImageLoadRequest;
        using Response = GfxImageLoadResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxImageLoad";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::InputGrab> {
        using Request = InputGrabRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InputGrab";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::NativeInfo> {
        using Request = Nothing;
        using Response = NativeHandles;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Native);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "NativeInfo";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::StorageRead> {
        using Request = StorageReadRequest;
        using Response = RestBytes;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageRead";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageWrite> {
        using Request = StorageWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageWrite";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageList> {
        using Request = StorageListRequest;
        using Response = StorageListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageList";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageRemove> {
        using Request = StorageRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageRemove";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageExists> {
        using Request = StorageExistsRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageExists";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::StorageMakeDir> {
        using Request = StorageMakeDirRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Storage);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "StorageMakeDir";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::HttpRequest> {
        using Request = HttpRequestRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Network);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HttpRequest";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketSend> {
        using Request = PacketSendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketSend";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketName> {
        using Request = PacketNameRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketName";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::SettingGet> {
        using Request = SettingGetRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SettingGet";
        static constexpr std::string_view kCategory = "settings";
    };
    template <> struct OpSpec<Op::SettingSet> {
        using Request = SettingSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SettingSet";
        static constexpr std::string_view kCategory = "settings";
    };
    template <> struct OpSpec<Op::SettingList> {
        using Request = Nothing;
        using Response = SettingListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SettingList";
        static constexpr std::string_view kCategory = "settings";
    };
    template <> struct OpSpec<Op::ModList> {
        using Request = Nothing;
        using Response = ModListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ModList";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::IconSet> {
        using Request = IconSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "IconSet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::OpenScreen> {
        using Request = OpenScreenRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OpenScreen";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::OpenModSettings> {
        using Request = OpenModSettingsRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OpenModSettings";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TakeScreenshot> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TakeScreenshot";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::CyclePerspective> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CyclePerspective";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::CopyToClipboard> {
        using Request = CopyToClipboardRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CopyToClipboard";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::OpenUrl> {
        using Request = OpenUrlRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Network);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OpenUrl";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ToggleHud> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ToggleHud";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ClipboardRead> {
        using Request = Nothing;
        using Response = RestText;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Clipboard);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClipboardRead";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::WindowControl> {
        using Request = WindowControlData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Window);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WindowControl";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ServerConnect> {
        using Request = ServerConnectRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerConnect";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::CopyFile> {
        using Request = CopyFileRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CopyFile";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::MoveFile> {
        using Request = MoveFileRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MoveFile";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::DownloadFile> {
        using Request = DownloadFileRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Network) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DownloadFile";
        static constexpr std::string_view kCategory = "storage";
    };
    template <> struct OpSpec<Op::CameraControl> {
        using Request = CameraControlState;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraControl";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::CameraState> {
        using Request = Nothing;
        using Response = CameraInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraState";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::WorldToScreen> {
        using Request = WorldPoint;
        using Response = ScreenPoint;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldToScreen";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::PlayerMotion> {
        using Request = MotionRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerMotion";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerTeleport> {
        using Request = TeleportRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerTeleport";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerModelPose> {
        using Request = ModelPose;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerModelPose";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PlayerSetLook> {
        using Request = LookSet;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetLook";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::WorldLines> {
        using Request = WorldLines;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldLines";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldBoxes> {
        using Request = WorldBoxes;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldBoxes";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientBlockSet> {
        using Request = ClientBlockEdits;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBlockSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientBlockGet> {
        using Request = BlockQuery;
        using Response = BlockQueryResult;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBlockGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::PacketDrop> {
        using Request = PacketDropRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketDrop";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketCounters> {
        using Request = Nothing;
        using Response = PacketCountersResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketCounters";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketInject> {
        using Request = PacketInjectRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketInject";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketCapture> {
        using Request = PacketCaptureRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 16;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketCapture";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketPeek> {
        using Request = Nothing;
        using Response = HeldPacket;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 16;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketPeek";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketResolve> {
        using Request = PacketResolveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 16;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketResolve";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::HudElementSet> {
        using Request = HudElementState;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HudElementSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::DebugLines> {
        using Request = DebugLinesData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DebugLines";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FogSet> {
        using Request = FogOverride;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FogSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ScreenTint> {
        using Request = ScreenTintData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenTint";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityRenderOverride> {
        using Request = EntityOverride;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityRenderOverride";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldMesh> {
        using Request = WorldMeshData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldMesh";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldMeshClear> {
        using Request = WorldMeshClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldMeshClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::FrameLimit> {
        using Request = FrameLimitData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FrameLimit";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WindowState> {
        using Request = Nothing;
        using Response = WindowInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WindowState";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenButtonAdd> {
        using Request = ScreenButtonDef;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenButtonAdd";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenButtonRemove> {
        using Request = ScreenButtonRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenButtonRemove";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenOpenCustom> {
        using Request = ScreenOpenCustomRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenOpenCustom";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TooltipAppend> {
        using Request = TooltipAppendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TooltipAppend";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::LoadingOverlay> {
        using Request = LoadingOverlayData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LoadingOverlay";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::SkinOverride> {
        using Request = SkinOverrideData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SkinOverride";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::AmbientSound> {
        using Request = AmbientSoundData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AmbientSound";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::ServerPing> {
        using Request = ServerPingRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Network);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerPing";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::ModSend> {
        using Request = ModMessageData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ModSend";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PackRegister> {
        using Request = PackRegistration;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackRegister";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ShaderPackSet> {
        using Request = ShaderPackSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ShaderPackSet";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ParticleSpawn> {
        using Request = ParticleRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ParticleSpawn";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::KeyRegisterEx> {
        using Request = KeyBindEx;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "KeyRegisterEx";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ClientTime> {
        using Request = ClientTimeData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientTime";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientWeather> {
        using Request = ClientWeatherData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientWeather";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ViewModel> {
        using Request = ViewModelData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ViewModel";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BlockOutline> {
        using Request = BlockOutlineData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockOutline";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityMesh> {
        using Request = EntityMeshData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityMesh";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityMeshClear> {
        using Request = EntityMeshClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityMeshClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ItemPhysicsOverride> {
        using Request = ItemPhysicsData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 12;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemPhysicsOverride";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::HurtColorOverride> {
        using Request = HurtColorData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 13;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HurtColorOverride";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::HudElementTransform> {
        using Request = HudTransform;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 14;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HudElementTransform";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::HotbarSelectionOverride> {
        using Request = HotbarSelectionData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 14;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HotbarSelectionOverride";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::DiscordPresenceSet> {
        using Request = DiscordPresenceData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 15;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DiscordPresenceSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::GlintOverride> {
        using Request = GlintOverrideData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 24;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GlintOverride";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientPrecipitation> {
        using Request = ClientPrecipitationData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 25;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPrecipitation";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::SocketOpen> {
        using Request = SocketOpenRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Sockets);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SocketOpen";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::SocketSend> {
        using Request = SocketSendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Sockets);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "SocketSend";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::SocketClose> {
        using Request = SocketCloseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Sockets);
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SocketClose";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::ConnectionStats> {
        using Request = Nothing;
        using Response = ConnectionStatsData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ConnectionStats";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::AudioStreamOpen> {
        using Request = AudioStreamRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioStreamOpen";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioStreamWrite> {
        using Request = AudioStreamWriteRequest;
        using Response = AudioStreamStatus;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "AudioStreamWrite";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioStreamUpdate> {
        using Request = AudioStreamUpdateRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioStreamUpdate";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioStreamClose> {
        using Request = AudioStreamCloseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioStreamClose";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::SoundStop> {
        using Request = SoundStopRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SoundStop";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MicList> {
        using Request = Nothing;
        using Response = MicListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Microphone);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MicList";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MicStart> {
        using Request = MicStartRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Microphone);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MicStart";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MicStop> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Microphone);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MicStop";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MicState> {
        using Request = Nothing;
        using Response = MicStateData;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Microphone);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MicState";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::PostEffect> {
        using Request = PostEffectData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffect";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::GpuInfo> {
        using Request = Nothing;
        using Response = GpuInfoData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuInfo";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuPackLoad> {
        using Request = GpuPackLoadRequest;
        using Response = GpuPackInfo;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuPackLoad";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuBufferCreate> {
        using Request = GpuBufferRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuBufferCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuBufferWrite> {
        using Request = GpuBufferWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GpuBufferWrite";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuBufferRead> {
        using Request = GpuBufferReadRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuBufferRead";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuTextureCreate> {
        using Request = GpuTextureRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuTextureCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuTextureWrite> {
        using Request = GpuTextureWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GpuTextureWrite";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuSamplerCreate> {
        using Request = GpuSamplerRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuSamplerCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuPipelineCreate> {
        using Request = GpuPipelineRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuPipelineCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuComputePipelineCreate> {
        using Request = GpuComputePipelineRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuComputePipelineCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuDestroy> {
        using Request = GpuDestroyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuDestroy";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuSubmit> {
        using Request = GpuSubmitRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GpuSubmit";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuLayerClear> {
        using Request = GpuLayerClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuLayerClear";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuErrors> {
        using Request = Nothing;
        using Response = GpuErrorsResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuErrors";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::CameraDetach> {
        using Request = CameraDetachState;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraDetach";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::CameraDetachGet> {
        using Request = Nothing;
        using Response = CameraDetachState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraDetachGet";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::BlockRemapSet> {
        using Request = BlockRemapData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockRemapSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BlockRemapClear> {
        using Request = BlockRemapClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockRemapClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BlockRemapState> {
        using Request = Nothing;
        using Response = BlockRemapStateData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockRemapState";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityBonePose> {
        using Request = BonePoseData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "EntityBonePose";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::EntityBonePoseClear> {
        using Request = EntityBonePoseClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityBonePoseClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::AnimationStyleSet> {
        using Request = AnimationStyleData;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AnimationStyleSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::HandState> {
        using Request = Nothing;
        using Response = HandStateData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 2;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "HandState";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::Broadcast> {
        using Request = TextMessage;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Broadcast";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::PlayerMessage> {
        using Request = PlayerText;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerMessage";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::Kick> {
        using Request = PlayerText;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Kick";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::OnlinePlayers> {
        using Request = Nothing;
        using Response = OnlinePlayerList;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OnlinePlayers";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::Teleport> {
        using Request = ServerTeleport;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Teleport";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::SetBlock> {
        using Request = BlockWrite;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SetBlock";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockName> {
        using Request = BlockCoord;
        using Response = TextMessage;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockName";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerInfo> {
        using Request = Nothing;
        using Response = ServerStatus;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerInfo";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::GiveItem> {
        using Request = GiveItemRequest;
        using Response = GiveItemResult;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GiveItem";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::PlayerInfo> {
        using Request = PlayerInfoRequest;
        using Response = PlayerDetails;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerInfo";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetGameMode> {
        using Request = PlayerSetGameModeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetGameMode";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetHealth> {
        using Request = PlayerSetHealthRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetHealth";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerDamage> {
        using Request = PlayerDamageRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerDamage";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerKill> {
        using Request = PlayerKillRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerKill";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetFood> {
        using Request = PlayerSetFoodRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetFood";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerAddExperience> {
        using Request = PlayerAddExperienceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerAddExperience";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerEffectAdd> {
        using Request = PlayerEffectAddRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerEffectAdd";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerEffectRemove> {
        using Request = PlayerEffectRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerEffectRemove";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerInventory> {
        using Request = PlayerInventoryRequest;
        using Response = ServerInventory;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerInventory";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::PlayerSetSlot> {
        using Request = PlayerSetSlotRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetSlot";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::PlayerClearInventory> {
        using Request = PlayerClearInventoryRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerClearInventory";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::PlayerSetVelocity> {
        using Request = PlayerSetVelocityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetVelocity";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerTransferDimension> {
        using Request = PlayerTransferDimensionRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerTransferDimension";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerTitle> {
        using Request = PlayerTitleRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerTitle";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerActionBar> {
        using Request = PlayerActionBarRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerActionBar";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSound> {
        using Request = PlayerSoundRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSound";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerTransfer> {
        using Request = PlayerTransferRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerTransfer";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetOperator> {
        using Request = PlayerSetOperatorRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetOperator";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerForm> {
        using Request = PlayerFormRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerForm";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::PlayerRunCommand> {
        using Request = PlayerRunCommandRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerRunCommand";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerSetSpawn> {
        using Request = PlayerSetSpawnRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerSetSpawn";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::PlayerByName> {
        using Request = PlayerByNameRequest;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PlayerByName";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::BlockState> {
        using Request = BlockStateRequest;
        using Response = BlockInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockState";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::BlockStateSet> {
        using Request = BlockStateSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockStateSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Fill> {
        using Request = FillRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Fill";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::TimeGet> {
        using Request = Nothing;
        using Response = TimeGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimeGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::TimeSet> {
        using Request = TimeSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimeSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::WeatherSet> {
        using Request = WeatherSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WeatherSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::GameRuleGet> {
        using Request = GameRuleGetRequest;
        using Response = int32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GameRuleGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::GameRuleSet> {
        using Request = GameRuleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GameRuleSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::DifficultySet> {
        using Request = DifficultySetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DifficultySet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::Explode> {
        using Request = ExplodeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "Explode";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::HighestBlock> {
        using Request = HighestBlockRequest;
        using Response = int32_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HighestBlock";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ParticleAt> {
        using Request = ParticleAtRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ParticleAt";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::DropItem> {
        using Request = DropItemRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DropItem";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::WorldSpawnGet> {
        using Request = Nothing;
        using Response = BlockCoord;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldSpawnGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::WorldSpawnSet> {
        using Request = BlockCoord;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldSpawnSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::EntitySpawn> {
        using Request = EntitySpawnRequest;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntitySpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityList> {
        using Request = EntityListRequest;
        using Response = EntityListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityList";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityRemove> {
        using Request = EntityRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityRemove";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityDamage> {
        using Request = EntityDamageRequest;
        using Response = bool;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityDamage";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityTeleport> {
        using Request = EntityTeleportRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityTeleport";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntitySetVelocity> {
        using Request = EntitySetVelocityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntitySetVelocity";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntityInfo> {
        using Request = EntityInfoRequest;
        using Response = ServerEntity;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntityInfo";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::EntitySetHealth> {
        using Request = EntitySetHealthRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EntitySetHealth";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::RunCommand> {
        using Request = RunCommandRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RunCommand";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::MotdSet> {
        using Request = MotdSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Admin);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MotdSet";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::LootTableOverride> {
        using Request = LootTableOverrideRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LootTableOverride";
        static constexpr std::string_view kCategory = "loot";
    };
    template <> struct OpSpec<Op::LootTableGet> {
        using Request = LootTableGetRequest;
        using Response = RestText;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LootTableGet";
        static constexpr std::string_view kCategory = "loot";
    };
    template <> struct OpSpec<Op::EventAmend> {
        using Request = EventAmendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 1;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "EventAmend";
        static constexpr std::string_view kCategory = "events";
    };
    template <> struct OpSpec<Op::ContentEntityRegister> {
        using Request = ContentEntity;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentEntityRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentItemRegister> {
        using Request = ContentItem;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentItemRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentBlockRegister> {
        using Request = ContentBlock;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentBlockRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentBiomeRegister> {
        using Request = ContentBiome;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentBiomeRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentUnregister> {
        using Request = ContentUnregisterRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentUnregister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ContentList> {
        using Request = Nothing;
        using Response = ContentListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentList";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ModChannelSend> {
        using Request = ModChannelMessage;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 3;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ModChannelSend";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ReplaySubmit> {
        using Request = ReplayActionData;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplaySubmit";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ReplayResult> {
        using Request = ReplayResultRequest;
        using Response = ReplayCommandInfo;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayResult";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ReplayStatus> {
        using Request = Nothing;
        using Response = ReplayStateInfo;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayStatus";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ReplayTimelineGet> {
        using Request = Nothing;
        using Response = ReplayTimelineData;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayTimelineGet";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::LocalActorSpawn> {
        using Request = LocalActorState;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorSpawn";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorUpdate> {
        using Request = LocalActorEntry;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorUpdate";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorGet> {
        using Request = LocalActorGetRequest;
        using Response = LocalActorState;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorGet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorRemove> {
        using Request = LocalActorRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorRemove";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorList> {
        using Request = Nothing;
        using Response = LocalActorListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorList";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ClientHeadless> {
        using Request = Nothing;
        using Response = bool;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientHeadless";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::GfxLayerConfigure> {
        using Request = GfxLayerConfig;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxLayerConfigure";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxLayerGet> {
        using Request = GfxLayerGetRequest;
        using Response = GfxLayerInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxLayerGet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxLayerList> {
        using Request = Nothing;
        using Response = GfxLayerListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxLayerList";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxUsageGet> {
        using Request = Nothing;
        using Response = GfxUsage;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GfxUsageGet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxLayerPatchVertices> {
        using Request = GfxLayerPatchVerticesRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GfxLayerPatchVertices";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GfxLayerPatchCommands> {
        using Request = GfxLayerPatchCommandsRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GfxLayerPatchCommands";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::BatchRead> {
        using Request = BatchReadRequest;
        using Response = BatchReadResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BatchRead";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::BatchApply> {
        using Request = BatchApplyRequest;
        using Response = BatchApplyResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BatchApply";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::BatchSupported> {
        using Request = Nothing;
        using Response = BatchSupportedResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BatchSupported";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::ResourceLayerList> {
        using Request = Nothing;
        using Response = ResourceLayerSnapshot;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ResourceLayerList";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ResourceLayerRead> {
        using Request = ResourceLayerReadRequest;
        using Response = ResourceLayerReadResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ResourceLayerRead";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ResourceLayerFiles> {
        using Request = ResourceLayerFilesRequest;
        using Response = ResourceLayerFilesResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ResourceLayerFiles";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ClientExit> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 5;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientExit";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::ServicePublish> {
        using Request = PluginService;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServicePublish";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ServiceRemove> {
        using Request = ServiceRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServiceRemove";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ServiceList> {
        using Request = ServiceListRequest;
        using Response = ServiceListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServiceList";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PluginProfileGet> {
        using Request = Nothing;
        using Response = PluginProfile;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginProfileGet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PluginProfileReset> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginProfileReset";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PluginReloadSelf> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginReloadSelf";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::PluginProfileEnable> {
        using Request = PluginProfileEnableRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginProfileEnable";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::RuntimeAssetsReplace> {
        using Request = RuntimeAssetsReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RuntimeAssetsReplace";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::RuntimeAssetsList> {
        using Request = Nothing;
        using Response = RuntimeAssetsListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RuntimeAssetsList";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::AudioVoiceStart> {
        using Request = AudioVoiceData;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceStart";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceUpdate> {
        using Request = AudioVoiceControl;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceUpdate";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceSeek> {
        using Request = AudioVoiceSeekRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceSeek";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceStop> {
        using Request = AudioVoiceStopRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceStop";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceList> {
        using Request = Nothing;
        using Response = AudioVoiceListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceList";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioMixerGet> {
        using Request = Nothing;
        using Response = AudioMixerGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioMixerGet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioMixerSet> {
        using Request = AudioMixerSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioMixerSet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::ScreenReplace> {
        using Request = ScreenReplacement;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenReplace";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenReplaceList> {
        using Request = Nothing;
        using Response = ScreenReplaceListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenReplaceList";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenCloseCustom> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenCloseCustom";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::VirtualSectionSet> {
        using Request = VirtualSection;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "VirtualSectionSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::VirtualChunkRemove> {
        using Request = VirtualChunkRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "VirtualChunkRemove";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::LocalActorMove> {
        using Request = LocalActorTransform;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "LocalActorMove";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorVariableSet> {
        using Request = LocalActorVariableSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorVariableSet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::LocalActorVariableRemove> {
        using Request = LocalActorVariableRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalActorVariableRemove";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::PostEffectGet> {
        using Request = Nothing;
        using Response = PostEffectData;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffectGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::PostEffectAvailable> {
        using Request = Nothing;
        using Response = bool;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 4;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffectAvailable";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientPerformanceGet> {
        using Request = Nothing;
        using Response = ClientPerformanceInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 6;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPerformanceGet";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::MomentsStatus> {
        using Request = Nothing;
        using Response = MomentsInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 6;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MomentsStatus";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::MomentsSave> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 6;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MomentsSave";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ServerTickMetricsGet> {
        using Request = Nothing;
        using Response = ServerTickMetrics;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 6;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerTickMetricsGet";
        static constexpr std::string_view kCategory = "server";
    };
    template <> struct OpSpec<Op::ClientFullbrightSet> {
        using Request = ClientFullbrightSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientFullbrightSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientLightingGet> {
        using Request = Nothing;
        using Response = ClientLightingStatus;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientLightingGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientBlockLightingReplace> {
        using Request = ClientBlockLightingReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBlockLightingReplace";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientLightSampleAt> {
        using Request = ClientLightSampleAtRequest;
        using Response = ClientLightSample;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientLightSampleAt";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientPointLightsReplace> {
        using Request = ClientPointLightsReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPointLightsReplace";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientPointLightsGet> {
        using Request = Nothing;
        using Response = ClientPointLightsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPointLightsGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ServerActorSpawn> {
        using Request = ServerSpawnSpec;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorSpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorQuery> {
        using Request = ServerActorQueryRequest;
        using Response = ServerActorQueryResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorQuery";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorGet> {
        using Request = ServerActorGetRequest;
        using Response = ServerActorState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorPoseSet> {
        using Request = ServerActorPose;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorPoseSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorAppearanceSet> {
        using Request = ServerActorAppearance;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorAppearanceSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorVitalsSet> {
        using Request = ServerActorVitalsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorVitalsSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerProjectileSpawn> {
        using Request = ServerProjectileSpec;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerProjectileSpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerFallingBlockSpawn> {
        using Request = ServerFallingBlockSpawnRequest;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerFallingBlockSpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerCrystalSpawn> {
        using Request = ServerCrystalSpawnRequest;
        using Response = uint64_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerCrystalSpawn";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorTypes> {
        using Request = Nothing;
        using Response = ServerActorTypesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 7;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorTypes";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::GpuBufferWriteBatch> {
        using Request = GpuBufferWriteBatchRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuBufferWriteBatch";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuResourcesGet> {
        using Request = Nothing;
        using Response = GpuResourceUsage;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuResourcesGet";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuLayersGet> {
        using Request = Nothing;
        using Response = GpuLayersGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuLayersGet";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuProfileEnable> {
        using Request = GpuProfileEnableRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuProfileEnable";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuProfileGet> {
        using Request = Nothing;
        using Response = GpuProfileData;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuProfileGet";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::ReplayJobCancel> {
        using Request = ReplayJobCancelRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayJobCancel";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::ReplayJobsGet> {
        using Request = Nothing;
        using Response = ReplayJobsGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control) | static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ReplayJobsGet";
        static constexpr std::string_view kCategory = "replay";
    };
    template <> struct OpSpec<Op::CustomScreenGet> {
        using Request = Nothing;
        using Response = CustomScreenState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CustomScreenGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::CustomScreenButtonsReplace> {
        using Request = CustomScreenButtonsReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CustomScreenButtonsReplace";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ServerRegionRead> {
        using Request = ServerRegionSpec;
        using Response = ServerRegionSnapshot;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRegionRead";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerBlocksApply> {
        using Request = ServerBlocksApplyRequest;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerBlocksApply";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerActorTraitsGet> {
        using Request = ServerActorTraitsGetRequest;
        using Response = ServerActorTraits;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorTraitsGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorTraitsSet> {
        using Request = ServerActorTraits;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorTraitsSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerRecipeRegister> {
        using Request = ServerRecipeSpec;
        using Response = uint32_t;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRecipeRegister";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ServerRecipeList> {
        using Request = Nothing;
        using Response = ServerRecipeListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRecipeList";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ServerRecipeRemove> {
        using Request = ServerRecipeRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRecipeRemove";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ServerContentOwned> {
        using Request = Nothing;
        using Response = ServerContentOwnedResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerContentOwned";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::RemoteApiGet> {
        using Request = Nothing;
        using Response = RemoteApiInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RemoteApiGet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ServerClientApiGet> {
        using Request = ServerClientApiGetRequest;
        using Response = RemoteApiInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 8;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerClientApiGet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TimerSet> {
        using Request = TimerSpec;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimerSet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TimerList> {
        using Request = Nothing;
        using Response = TimerListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimerList";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TimerAcknowledge> {
        using Request = TimerAcknowledgeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimerAcknowledge";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TimerCancel> {
        using Request = TimerCancelRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TimerCancel";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobSubmit> {
        using Request = DataJobSpec;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobSubmit";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobList> {
        using Request = Nothing;
        using Response = DataJobListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobList";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobGet> {
        using Request = DataJobGetRequest;
        using Response = DataJobResult;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobGet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobCancel> {
        using Request = DataJobCancelRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobCancel";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::DataJobRelease> {
        using Request = DataJobReleaseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DataJobRelease";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::ClientRegionSnapshot> {
        using Request = ServerRegionSpec;
        using Response = WorldVolumeSnapshot;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientRegionSnapshot";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerRegionSnapshotFull> {
        using Request = ServerRegionSpec;
        using Response = WorldVolumeSnapshot;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerRegionSnapshotFull";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerActorNavigate> {
        using Request = ServerNavigationGoal;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorNavigate";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorNavigationGet> {
        using Request = ServerActorNavigationGetRequest;
        using Response = ServerNavigationGoal;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorNavigationGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorHeldItemSet> {
        using Request = ServerActorHeldItemSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorHeldItemSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorHeldItemGet> {
        using Request = ServerActorHeldItemGetRequest;
        using Response = ServerActorHeldItemGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorHeldItemGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorEffectsGet> {
        using Request = ServerActorEffectsGetRequest;
        using Response = ServerActorEffectsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorEffectsGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorEffectSet> {
        using Request = ServerActorEffectSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorEffectSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerActorEffectsClear> {
        using Request = ServerActorEffectsClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 9;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerActorEffectsClear";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::AsyncFramesSet> {
        using Request = AsyncFramesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AsyncFramesSet";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::AsyncTaskSubmit> {
        using Request = AsyncWork;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AsyncTaskSubmit";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::AsyncTaskCancel> {
        using Request = AsyncTaskCancelRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AsyncTaskCancel";
        static constexpr std::string_view kCategory = "mods";
    };
    template <> struct OpSpec<Op::TerrainMaterialsSet> {
        using Request = TerrainMaterialsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TerrainMaterialsSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientMovementTune> {
        using Request = MovementTuning;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientMovementTune";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::WidgetPatchesSet> {
        using Request = WidgetPatchesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WidgetPatchesSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::HudLayoutGet> {
        using Request = Nothing;
        using Response = HudLayout;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 11;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HudLayoutGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::MachineRead> {
        using Request = MachinePosition;
        using Response = MachineState;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MachineRead";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::MachineWrite> {
        using Request = MachineWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MachineWrite";
        static constexpr std::string_view kCategory = "content";
    };
    template <> struct OpSpec<Op::ChunkFeatureRegister> {
        using Request = ChunkFeature;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChunkFeatureRegister";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ContentDimensionRegister> {
        using Request = ContentDimension;
        using Response = Dimension;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 10;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ContentDimensionRegister";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientSessionGet> {
        using Request = Nothing;
        using Response = ClientSessionInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientSessionGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientWaypoints> {
        using Request = Nothing;
        using Response = ClientWaypointsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientWaypoints";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientCommandResult> {
        using Request = Nothing;
        using Response = ClientCommandResultResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientCommandResult";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientMapRead> {
        using Request = ClientMapReadRequest;
        using Response = ClientMapReadResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientMapRead";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientMapRequest> {
        using Request = ClientMapRequestRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientMapRequest";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientChunkStatus> {
        using Request = ClientChunkStatusRequest;
        using Response = ClientChunkStatusResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientChunkStatus";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientHeldState> {
        using Request = ClientHeldStateRequest;
        using Response = ClientHeldStateResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientHeldState";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::ClientContainerGet> {
        using Request = Nothing;
        using Response = ClientContainer;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientContainerGet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientRecipes> {
        using Request = ClientRecipesRequest;
        using Response = ClientRecipesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientRecipes";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientCreativeList> {
        using Request = ClientCreativeListRequest;
        using Response = ClientCreativeListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientCreativeList";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientFillRecipe> {
        using Request = ClientFillRecipeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientFillRecipe";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientHotbarKey> {
        using Request = ClientHotbarKeyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientHotbarKey";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientSwapOffhand> {
        using Request = ClientSwapOffhandRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientSwapOffhand";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientSpread> {
        using Request = ClientSpreadRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientSpread";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientDropSlot> {
        using Request = ClientDropSlotRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientDropSlot";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientDropCursor> {
        using Request = ClientDropCursorRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientDropCursor";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientOpenMount> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientOpenMount";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientCreativeClone> {
        using Request = ClientCreativeCloneRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientCreativeClone";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientCreativeTake> {
        using Request = ClientCreativeTakeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientCreativeTake";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ClientReleaseItem> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientReleaseItem";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::ClientLeaveVehicle> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientLeaveVehicle";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::ClientStopSleeping> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientStopSleeping";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::ClientPickBlock> {
        using Request = ClientPickBlockRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPickBlock";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::ClientPickEntity> {
        using Request = ClientPickEntityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPickEntity";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::ClientOpenHeldBook> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientOpenHeldBook";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::ClientSignWrite> {
        using Request = ClientSignWriteRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientSignWrite";
        static constexpr std::string_view kCategory = "action";
    };
    template <> struct OpSpec<Op::ClientBindings> {
        using Request = Nothing;
        using Response = ClientBindingsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBindings";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ClientBind> {
        using Request = ClientBindRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBind";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ClientEmotes> {
        using Request = Nothing;
        using Response = ClientEmotesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientEmotes";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::ClientEmotePlay> {
        using Request = ClientEmotePlayRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientEmotePlay";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::ClientEmoteAssign> {
        using Request = ClientEmoteAssignRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientEmoteAssign";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::ClientAnimationGet> {
        using Request = Nothing;
        using Response = ClientAnimationGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientAnimationGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientPackOptionsGet> {
        using Request = Nothing;
        using Response = ClientPackOptionsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPackOptionsGet";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::ClientSubpackSet> {
        using Request = ClientSubpackSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientSubpackSet";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::ClientPackFieldSet> {
        using Request = ClientPackFieldSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPackFieldSet";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::ClientPackReset> {
        using Request = ClientPackResetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPackReset";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::ClientFormGet> {
        using Request = Nothing;
        using Response = ClientFormState;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientFormGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ClientFormChoose> {
        using Request = ClientFormChooseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientFormChoose";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ClientBookGet> {
        using Request = Nothing;
        using Response = ClientBookState;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 17;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBookGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TouchLayoutGet> {
        using Request = Nothing;
        using Response = TouchLayoutGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TouchLayoutGet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::TouchLayoutSet> {
        using Request = TouchLayoutSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TouchLayoutSet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::InventoryReceipts> {
        using Request = InventoryReceiptsRequest;
        using Response = InventoryReceiptsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InventoryReceipts";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::RecipeInspect> {
        using Request = RecipeInspectRequest;
        using Response = RecipeDetail;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RecipeInspect";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::FormValues> {
        using Request = FormValuesRequest;
        using Response = FormValuesResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormValues";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FormEditField> {
        using Request = FormEditFieldRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormEditField";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FormSubmit> {
        using Request = FormSubmitRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormSubmit";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FormPress> {
        using Request = FormPressRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormPress";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BookEditState> {
        using Request = Nothing;
        using Response = BookEditStateResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BookEditState";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BookPageSet> {
        using Request = BookPageSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BookPageSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BookSave> {
        using Request = BookSaveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BookSave";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BookStep> {
        using Request = BookStepRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BookStep";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FrameTraceRead> {
        using Request = FrameTraceReadRequest;
        using Response = ClientTrace;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FrameTraceRead";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::BenchmarkStart> {
        using Request = BenchmarkStartRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BenchmarkStart";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::BenchmarkGet> {
        using Request = Nothing;
        using Response = BenchmarkState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BenchmarkGet";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::LocalWorldStatus> {
        using Request = Nothing;
        using Response = LocalWorldInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalWorldStatus";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::LocalWorldPause> {
        using Request = LocalWorldPauseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalWorldPause";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::LocalWorldCommand> {
        using Request = LocalWorldCommandRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalWorldCommand";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::InstalledPacks> {
        using Request = Nothing;
        using Response = InstalledPacksResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InstalledPacks";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::PackStackSet> {
        using Request = PackStackSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackStackSet";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ActorClips> {
        using Request = ActorClipsRequest;
        using Response = ActorClipsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorClips";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorClipPlay> {
        using Request = ActorClipPlayRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorClipPlay";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::AudioDeviceGet> {
        using Request = Nothing;
        using Response = AudioDeviceGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioDeviceGet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioPlaying> {
        using Request = AudioPlayingRequest;
        using Response = AudioPlayingResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioPlaying";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoiceFade> {
        using Request = AudioVoiceFadeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceFade";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioVoicePause> {
        using Request = AudioVoicePauseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoicePause";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::WidgetTreeGet> {
        using Request = WidgetTreeGetRequest;
        using Response = WidgetTreeGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WidgetTreeGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::MolangEvaluate> {
        using Request = MolangEvaluateRequest;
        using Response = MolangEvaluateResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MolangEvaluate";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::GpuLayerOrder> {
        using Request = GpuLayerOrderRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 18;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuLayerOrder";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GameRuntimeGet> {
        using Request = Nothing;
        using Response = GameRuntimeGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 19;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GameRuntimeGet";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::FramePolicyGet> {
        using Request = Nothing;
        using Response = FramePolicyGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 19;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FramePolicyGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BenchmarkPresets> {
        using Request = Nothing;
        using Response = BenchmarkPresetsResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 19;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BenchmarkPresets";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::GpuLayerVisibility> {
        using Request = GpuLayerVisibilityRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 19;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuLayerVisibility";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuHiddenLayers> {
        using Request = Nothing;
        using Response = GpuHiddenLayersResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 19;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuHiddenLayers";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuLayerMove> {
        using Request = GpuLayerMoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 19;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuLayerMove";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::PackStackGet> {
        using Request = Nothing;
        using Response = PackStackGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 19;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackStackGet";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::ClientBindMany> {
        using Request = ClientBindManyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBindMany";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ClientBoundActions> {
        using Request = ClientBoundActionsRequest;
        using Response = ClientBoundActionsResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBoundActions";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::WidgetStylesSet> {
        using Request = WidgetStylesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WidgetStylesSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::WidgetThemeGet> {
        using Request = WidgetThemeGetRequest;
        using Response = WidgetThemeGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WidgetThemeGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BookDraftRead> {
        using Request = BookDraftReadRequest;
        using Response = BookDraftReadResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BookDraftRead";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BookSign> {
        using Request = BookSignRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BookSign";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FormFieldOptions> {
        using Request = FormFieldOptionsRequest;
        using Response = FormFieldOptionsResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormFieldOptions";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ActorVariablesSet> {
        using Request = ActorVariablesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorVariablesSet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorVariablesGet> {
        using Request = ActorVariablesGetRequest;
        using Response = ActorVariablesGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorVariablesGet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorClipStop> {
        using Request = ActorClipStopRequest;
        using Response = ActorClipStopResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorClipStop";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::AudioVoiceInspect> {
        using Request = AudioVoiceInspectRequest;
        using Response = AudioVoiceInspectResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioVoiceInspect";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioListenerGet> {
        using Request = Nothing;
        using Response = AudioListenerGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioListenerGet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::RecipeInventoryMatch> {
        using Request = RecipeInventoryMatchRequest;
        using Response = RecipeInventoryMatchResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RecipeInventoryMatch";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::UpdateStatusGet> {
        using Request = Nothing;
        using Response = UpdateStatusGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UpdateStatusGet";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::UpdateChoicesGet> {
        using Request = Nothing;
        using Response = UpdateChoicesGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "UpdateChoicesGet";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::GpuFrameTrace> {
        using Request = GpuFrameTraceRequest;
        using Response = GpuFrameTraceResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuFrameTrace";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::SceneStateGet> {
        using Request = Nothing;
        using Response = SceneStateGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SceneStateGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::RuntimeAssetsPatch> {
        using Request = RuntimeAssetsPatchRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RuntimeAssetsPatch";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::RuntimeAssetRead> {
        using Request = RuntimeAssetReadRequest;
        using Response = RuntimeAssetReadResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RuntimeAssetRead";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::WorldClockGet> {
        using Request = Nothing;
        using Response = WorldClockGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 20;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldClockGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientAlternatesGet> {
        using Request = ClientAlternatesGetRequest;
        using Response = ClientAlternatesGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientAlternatesGet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ClientAlternatesSet> {
        using Request = ClientAlternatesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientAlternatesSet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ClientMapList> {
        using Request = Nothing;
        using Response = ClientMapListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientMapList";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientMapRegion> {
        using Request = ClientMapRegionRequest;
        using Response = ClientMapRegionResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientMapRegion";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ActorWatchSet> {
        using Request = ActorWatchSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorWatchSet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorWatchGet> {
        using Request = Nothing;
        using Response = ActorWatchGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorWatchGet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::MixerMonitorRead> {
        using Request = MixerMonitorReadRequest;
        using Response = MixerMonitorReadResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MixerMonitorRead";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::ClientEventTrace> {
        using Request = ClientEventTraceRequest;
        using Response = ClientEventTraceResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientEventTrace";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::FormFocus> {
        using Request = FormFocusRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormFocus";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FormFieldText> {
        using Request = FormFieldTextRequest;
        using Response = FormFieldTextResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormFieldText";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BookDraftReplace> {
        using Request = BookDraftReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BookDraftReplace";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ClientPackExport> {
        using Request = ClientPackExportRequest;
        using Response = ClientPackExportResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 21;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientPackExport";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::PostEffectSet> {
        using Request = PostEffectSetRequest;
        using Response = PostEffectSetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffectSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::PostEffectRemove> {
        using Request = PostEffectRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffectRemove";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::PostEffectList> {
        using Request = Nothing;
        using Response = PostEffectListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PostEffectList";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::DynamicLightSet> {
        using Request = DynamicLightSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DynamicLightSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::DynamicLightRemove> {
        using Request = DynamicLightRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DynamicLightRemove";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::DynamicLightClear> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DynamicLightClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientRaycast> {
        using Request = ClientRaycastRequest;
        using Response = ClientRaycastResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientRaycast";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientBiomeGet> {
        using Request = ClientBiomeGetRequest;
        using Response = ClientBiomeGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBiomeGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientLightSample> {
        using Request = ClientLightSampleRequest;
        using Response = ClientLightSampleResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientLightSample";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::CameraPathPlay> {
        using Request = CameraPathPlayRequest;
        using Response = CameraPathPlayResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraPathPlay";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::CameraPathStop> {
        using Request = CameraPathStopRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraPathStop";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::CameraShake> {
        using Request = CameraShakeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CameraShake";
        static constexpr std::string_view kCategory = "camera";
    };
    template <> struct OpSpec<Op::AudioDspSet> {
        using Request = AudioDspSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioDspSet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioDspClear> {
        using Request = AudioDspClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioDspClear";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::ParticleBurstSpawn> {
        using Request = ParticleBurstSpawnRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ParticleBurstSpawn";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldDecalSet> {
        using Request = WorldDecalSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldDecalSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldDecalRemove> {
        using Request = WorldDecalRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldDecalRemove";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::PluginBusPublish> {
        using Request = PluginBusPublishRequest;
        using Response = PluginBusPublishResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginBusPublish";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::PluginBusSubscribe> {
        using Request = PluginBusSubscribeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr uint32_t kSince = 22;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PluginBusSubscribe";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::ActorBoneOverrideSet> {
        using Request = ActorBoneOverrideSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorBoneOverrideSet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorBoneOverrideClear> {
        using Request = ActorBoneOverrideClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorBoneOverrideClear";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorTintSet> {
        using Request = ActorTintSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorTintSet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorScaleSet> {
        using Request = ActorScaleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorScaleSet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ServerCustomProjectileSpawn> {
        using Request = ServerCustomProjectileSpawnRequest;
        using Response = ServerCustomProjectileSpawnResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerCustomProjectileSpawn";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerCustomProjectileRemove> {
        using Request = ServerCustomProjectileRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerCustomProjectileRemove";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerVolumeFill> {
        using Request = ServerVolumeFillRequest;
        using Response = ServerVolumeFillResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerVolumeFill";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerVolumeCopy> {
        using Request = ServerVolumeCopyRequest;
        using Response = ServerVolumeCopyResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerVolumeCopy";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerVolumePaste> {
        using Request = ServerVolumePasteRequest;
        using Response = ServerVolumePasteResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerVolumePaste";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerVolumeUndo> {
        using Request = ServerVolumeUndoRequest;
        using Response = ServerVolumeUndoResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerVolumeUndo";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ClientAtmosphereSet> {
        using Request = ClientAtmosphereSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientAtmosphereSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientAtmosphereClear> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientAtmosphereClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::AudioEmitterSet> {
        using Request = AudioEmitterSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioEmitterSet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::AudioEmitterRemove> {
        using Request = AudioEmitterRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AudioEmitterRemove";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::ClientWaypointSet> {
        using Request = ClientWaypointSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientWaypointSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ClientWaypointRemove> {
        using Request = ClientWaypointRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientWaypointRemove";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ClientWaypointClear> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 23;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientWaypointClear";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::PacketInterceptSet> {
        using Request = PacketInterceptSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketInterceptSet";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketInterceptReplace> {
        using Request = PacketInterceptReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketInterceptReplace";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketInterceptAppend> {
        using Request = PacketInterceptAppendRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketInterceptAppend";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketRuleSet> {
        using Request = PacketRuleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketRuleSet";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketRuleRemove> {
        using Request = PacketRuleRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketRuleRemove";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketRuleList> {
        using Request = Nothing;
        using Response = PacketRuleListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketRuleList";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketHeldList> {
        using Request = PacketHeldListRequest;
        using Response = PacketHeldListResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketHeldList";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketHeldRead> {
        using Request = PacketHeldReadRequest;
        using Response = PacketHeldReadResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketHeldRead";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketHeldReplace> {
        using Request = PacketHeldReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketHeldReplace";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketHeldRelease> {
        using Request = PacketHeldReleaseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketHeldRelease";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketHeldFlush> {
        using Request = PacketHeldFlushRequest;
        using Response = PacketHeldFlushResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets) | static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketHeldFlush";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketDecode> {
        using Request = PacketDecodeRequest;
        using Response = PacketDecodeResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketDecode";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketEncode> {
        using Request = PacketEncodeRequest;
        using Response = PacketEncodeResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketEncode";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketFieldsSet> {
        using Request = PacketFieldsSetRequest;
        using Response = PacketFieldsSetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketFieldsSet";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketTypes> {
        using Request = Nothing;
        using Response = PacketTypesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketTypes";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::PacketSendMany> {
        using Request = PacketSendManyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Packets);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PacketSendMany";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::LocalFormShow> {
        using Request = LocalFormShowRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalFormShow";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::LocalFormClose> {
        using Request = LocalFormCloseRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LocalFormClose";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FormButtonsGet> {
        using Request = FormButtonsGetRequest;
        using Response = FormButtonsGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormButtonsGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FormTextSet> {
        using Request = FormTextSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FormTextSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::GamepadList> {
        using Request = Nothing;
        using Response = GamepadListResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GamepadList";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::GamepadRumble> {
        using Request = GamepadRumbleRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GamepadRumble";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::GamepadLight> {
        using Request = GamepadLightRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GamepadLight";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::MotionSensorGet> {
        using Request = Nothing;
        using Response = MotionSensorGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MotionSensorGet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::TouchPointsGet> {
        using Request = Nothing;
        using Response = TouchPointsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TouchPointsGet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::KeyboardShow> {
        using Request = KeyboardShowRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "KeyboardShow";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::KeyboardStateGet> {
        using Request = Nothing;
        using Response = KeyboardStateGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "KeyboardStateGet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ActionConsume> {
        using Request = ActionConsumeRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActionConsume";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ActionPress> {
        using Request = ActionPressRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActionPress";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::MoveInputSet> {
        using Request = MoveInputSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MoveInputSet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::MoveInputGet> {
        using Request = Nothing;
        using Response = MoveInputGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MoveInputGet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::ScreenMovementSet> {
        using Request = ScreenMovementSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenMovementSet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::CursorSet> {
        using Request = CursorSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CursorSet";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::PointerMove> {
        using Request = PointerMoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PointerMove";
        static constexpr std::string_view kCategory = "input";
    };
    template <> struct OpSpec<Op::PointerSlotGet> {
        using Request = Nothing;
        using Response = PointerSlot;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PointerSlotGet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::SlotRectsGet> {
        using Request = Nothing;
        using Response = SlotRectsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SlotRectsGet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ItemDetailsGet> {
        using Request = ItemDetailsGetRequest;
        using Response = ItemDetails;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemDetailsGet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ItemNbtGet> {
        using Request = ItemNbtGetRequest;
        using Response = ItemNbtGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemNbtGet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::ActorItemDetails> {
        using Request = ActorItemDetailsRequest;
        using Response = ItemDetails;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorItemDetails";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ItemTraitsGet> {
        using Request = ItemTraitsGetRequest;
        using Response = ItemTraits;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemTraitsGet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::BlockEntityDetailsGet> {
        using Request = BlockEntityDetailsGetRequest;
        using Response = BlockEntityDetails;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockEntityDetailsGet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::LastContainerGet> {
        using Request = LastContainerGetRequest;
        using Response = EventContainerContent;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LastContainerGet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::SlotMoveMany> {
        using Request = SlotMoveManyRequest;
        using Response = SlotMoveManyResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SlotMoveMany";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::SlotLockSet> {
        using Request = SlotLockSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SlotLockSet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::RecipeBookSet> {
        using Request = RecipeBookSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RecipeBookSet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::RecipeBookGet> {
        using Request = Nothing;
        using Response = RecipeBookGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RecipeBookGet";
        static constexpr std::string_view kCategory = "inventory";
    };
    template <> struct OpSpec<Op::TooltipStyleSet> {
        using Request = TooltipStyleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TooltipStyleSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TooltipReplace> {
        using Request = TooltipReplaceRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TooltipReplace";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TooltipItems> {
        using Request = TooltipItemsRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TooltipItems";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TooltipImageAdd> {
        using Request = TooltipImageAddRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TooltipImageAdd";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::TooltipRectGet> {
        using Request = Nothing;
        using Response = TooltipRectGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TooltipRectGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ChatShow> {
        using Request = ChatShowRequest;
        using Response = ChatShowResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatShow";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatLinesGet> {
        using Request = ChatLinesGetRequest;
        using Response = ChatLinesGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatLinesGet";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatLineEdit> {
        using Request = ChatLineEditRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatLineEdit";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatLineRemove> {
        using Request = ChatLineRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatLineRemove";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatLineStylesSet> {
        using Request = ChatLineStylesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "ChatLineStylesSet";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatInputGet> {
        using Request = Nothing;
        using Response = ChatInputGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatInputGet";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatInputSet> {
        using Request = ChatInputSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatInputSet";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatViewGet> {
        using Request = Nothing;
        using Response = ChatView;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatViewGet";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatScrollSet> {
        using Request = ChatScrollSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatScrollSet";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::ChatSuggestionsSet> {
        using Request = ChatSuggestionsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChatSuggestionsSet";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::CommandArguments> {
        using Request = CommandArgumentsRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CommandArguments";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::CommandSuggestReply> {
        using Request = CommandSuggestReplyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CommandSuggestReply";
        static constexpr std::string_view kCategory = "chat";
    };
    template <> struct OpSpec<Op::HudControlsSet> {
        using Request = HudControlsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HudControlsSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::HudControlsGet> {
        using Request = Nothing;
        using Response = HudControlsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HudControlsGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::HotbarViewSet> {
        using Request = HotbarViewSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HotbarViewSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::HudBarSet> {
        using Request = HudBarSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HudBarSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::HudTextSet> {
        using Request = HudTextSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HudTextSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScoreboardStyleSet> {
        using Request = ScoreboardStyleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScoreboardStyleSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ActionBarSet> {
        using Request = ActionBarSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActionBarSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BossbarAdd> {
        using Request = BossbarAddRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BossbarAdd";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::BossbarDrop> {
        using Request = BossbarDropRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BossbarDrop";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::LayerBlendSet> {
        using Request = LayerBlendSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LayerBlendSet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::LayerClipSet> {
        using Request = LayerClipSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LayerClipSet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::LayerTransformSet> {
        using Request = LayerTransformSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "LayerTransformSet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::LayerBlurSet> {
        using Request = LayerBlurSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "LayerBlurSet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GameTextDraw> {
        using Request = GameTextDrawRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "GameTextDraw";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::GameTextMeasure> {
        using Request = GameTextMeasureRequest;
        using Response = GameTextMeasureResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GameTextMeasure";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::FontLoad> {
        using Request = FontLoadRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FontLoad";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::FontGlyphsGet> {
        using Request = FontGlyphsGetRequest;
        using Response = FontGlyphsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FontGlyphsGet";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::PackTextureUse> {
        using Request = PackTextureUseRequest;
        using Response = PackTextureUseResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackTextureUse";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::ItemIconsDraw> {
        using Request = ItemIconsDrawRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "ItemIconsDraw";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::DollSet> {
        using Request = DollSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "DollSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::DollClear> {
        using Request = DollClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "DollClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::NativeDollSet> {
        using Request = NativeDollSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "NativeDollSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::FrameCapture> {
        using Request = FrameCaptureRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FrameCapture";
        static constexpr std::string_view kCategory = "gfx";
    };
    template <> struct OpSpec<Op::ScreenTransitionSet> {
        using Request = ScreenTransitionSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenTransitionSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenViewSet> {
        using Request = ScreenViewSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "ScreenViewSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenWidgetsGet> {
        using Request = Nothing;
        using Response = ScreenWidgetsGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenWidgetsGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenWidgetPress> {
        using Request = ScreenWidgetPressRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenWidgetPress";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenClose> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenClose";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenRouteOpen> {
        using Request = ScreenRouteOpenRequest;
        using Response = ScreenRouteOpenResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenRouteOpen";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::ScreenRoutes> {
        using Request = Nothing;
        using Response = ScreenRoutesResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ScreenRoutes";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::WindowDrag> {
        using Request = WindowDragRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WindowDrag";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::WindowDragGet> {
        using Request = WindowDragGetRequest;
        using Response = WindowDragGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WindowDragGet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::JsonUiPatch> {
        using Request = JsonUiPatchRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "JsonUiPatch";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::JsonUiBindingSet> {
        using Request = JsonUiBindingSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "JsonUiBindingSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::SkyStyleSet> {
        using Request = SkyStyleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SkyStyleSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::LiquidStyleSet> {
        using Request = LiquidStyleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LiquidStyleSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::FoliageStyleSet> {
        using Request = FoliageStyleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FoliageStyleSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::AmbientDustSet> {
        using Request = AmbientDustSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "AmbientDustSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::FogStateGet> {
        using Request = Nothing;
        using Response = FogState;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FogStateGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::FogDensitySet> {
        using Request = FogDensitySetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "FogDensitySet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ColorGradeSet> {
        using Request = ColorGradeSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ColorGradeSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BlockTintSet> {
        using Request = BlockTintSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockTintSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::LightmapSet> {
        using Request = LightmapSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "LightmapSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::RenderSwitchesSet> {
        using Request = RenderSwitchesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RenderSwitchesSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::RenderLimitsSet> {
        using Request = RenderLimitsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "RenderLimitsSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ParticleFilterSet> {
        using Request = ParticleFilterSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ParticleFilterSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ActorFilterSet> {
        using Request = ActorFilterSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorFilterSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::HandAxesSet> {
        using Request = HandAxesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HandAxesSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::HandUsePoseSet> {
        using Request = HandUsePoseSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HandUsePoseSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::GlintStyleSet> {
        using Request = GlintStyleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GlintStyleSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ActorMaterialSet> {
        using Request = ActorMaterialSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorMaterialSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ActorMaterialClear> {
        using Request = ActorMaterialClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorMaterialClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::NameTagSet> {
        using Request = NameTagSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "NameTagSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldTextSet> {
        using Request = WorldTextSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "WorldTextSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldItemSet> {
        using Request = WorldItemSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "WorldItemSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::WorldPieceClear> {
        using Request = WorldPieceClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "WorldPieceClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::GhostBlocksSet> {
        using Request = GhostBlocksSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GhostBlocksSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::BlockHighlightSet> {
        using Request = BlockHighlightSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "BlockHighlightSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ItemPhysicsTune> {
        using Request = ItemPhysicsTuneRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemPhysicsTune";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ActorCapeSet> {
        using Request = ActorCapeSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorCapeSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ActorArmorSet> {
        using Request = ActorArmorSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorArmorSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullViewGet> {
        using Request = Nothing;
        using Response = CullView;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "CullViewGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullActorsGet> {
        using Request = CullActorsGetRequest;
        using Response = CullActorsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "CullActorsGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullBoxesTest> {
        using Request = CullBoxesTestRequest;
        using Response = CullBoxesTestResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "CullBoxesTest";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullActorsSet> {
        using Request = CullActorsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "CullActorsSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullBlockEntitiesGet> {
        using Request = CullBlockEntitiesGetRequest;
        using Response = CullBlockEntitiesGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CullBlockEntitiesGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullBlockEntitiesSet> {
        using Request = CullBlockEntitiesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CullBlockEntitiesSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullSectionsGet> {
        using Request = CullSectionsGetRequest;
        using Response = CullSectionsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CullSectionsGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullSectionsSet> {
        using Request = CullSectionsSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "CullSectionsSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::CullStatsGet> {
        using Request = Nothing;
        using Response = CullStats;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 27;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "CullStatsGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ActorDetailsGet> {
        using Request = ActorDetailsGetRequest;
        using Response = ActorDetails;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorDetailsGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ActorHistoryGet> {
        using Request = ActorHistoryGetRequest;
        using Response = ActorHistoryGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorHistoryGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ActorHurtShow> {
        using Request = ActorHurtShowRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorHurtShow";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ActorCritShow> {
        using Request = ActorCritShowRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorCritShow";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::HurtFlashTune> {
        using Request = HurtFlashTuneRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "HurtFlashTune";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::SoundStartingEdit> {
        using Request = SoundStartingEditRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SoundStartingEdit";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MovementRulesGet> {
        using Request = Nothing;
        using Response = MovementRules;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MovementRulesGet";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::MovementRulesSet> {
        using Request = MovementRulesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MovementRulesSet";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::MovementPredict> {
        using Request = MovementPredictRequest;
        using Response = MovementPredictResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MovementPredict";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::TrajectoryPredict> {
        using Request = TrajectoryPredictRequest;
        using Response = TrajectoryPredictResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TrajectoryPredict";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::InteractionStateGet> {
        using Request = Nothing;
        using Response = InteractionStateGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "InteractionStateGet";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::ItemCooldownGet> {
        using Request = ItemCooldownGetRequest;
        using Response = ItemCooldownGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ItemCooldownGet";
        static constexpr std::string_view kCategory = "player";
    };
    template <> struct OpSpec<Op::PackDetailsGet> {
        using Request = PackDetailsGetRequest;
        using Response = PackDetailsGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackDetailsGet";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::PackIconGet> {
        using Request = PackIconGetRequest;
        using Response = PixelImage;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackIconGet";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::PackFileRead> {
        using Request = PackFileReadRequest;
        using Response = PackFileReadResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Files);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackFileRead";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::PackScreenOpen> {
        using Request = PackScreenOpenRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "PackScreenOpen";
        static constexpr std::string_view kCategory = "resources";
    };
    template <> struct OpSpec<Op::OptionInfoGet> {
        using Request = Nothing;
        using Response = OptionInfoGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OptionInfoGet";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::OptionOverride> {
        using Request = OptionOverrideRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "OptionOverride";
        static constexpr std::string_view kCategory = "options";
    };
    template <> struct OpSpec<Op::ServerListGet> {
        using Request = Nothing;
        using Response = ServerListGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerListGet";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::ServerListSet> {
        using Request = ServerListSetRequest;
        using Response = ServerListSetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerListSet";
        static constexpr std::string_view kCategory = "network";
    };
    template <> struct OpSpec<Op::SkinDetailsGet> {
        using Request = SkinDetailsGetRequest;
        using Response = SkinDetails;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SkinDetailsGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::SkinImageGet> {
        using Request = SkinImageGetRequest;
        using Response = PixelImage;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SkinImageGet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::TabListStyleSet> {
        using Request = TabListStyleSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "TabListStyleSet";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::SystemInfoGet> {
        using Request = Nothing;
        using Response = SystemInfo;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "SystemInfoGet";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::MediaStateGet> {
        using Request = Nothing;
        using Response = MediaState;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MediaStateGet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MediaCoverGet> {
        using Request = MediaCoverGetRequest;
        using Response = PixelImage;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MediaCoverGet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MediaControl> {
        using Request = MediaControlRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MediaControl";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::NarratorSay> {
        using Request = NarratorSayRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "NarratorSay";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::NotificationShow> {
        using Request = NotificationShowRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "NotificationShow";
        static constexpr std::string_view kCategory = "ui";
    };
    template <> struct OpSpec<Op::MusicControl> {
        using Request = MusicControlRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MusicControl";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::MusicStateGet> {
        using Request = Nothing;
        using Response = MusicStateGetResponse;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 26;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MusicStateGet";
        static constexpr std::string_view kCategory = "audio";
    };
    template <> struct OpSpec<Op::ChunkWorkGet> {
        using Request = Nothing;
        using Response = ChunkWork;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 28;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "ChunkWorkGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ChunkTuneSet> {
        using Request = ChunkTuneSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 28;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChunkTuneSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ChunkRebuild> {
        using Request = ChunkRebuildRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 28;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ChunkRebuild";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ActorRatesSet> {
        using Request = ActorRatesSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 28;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorRatesSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ActorWorkGet> {
        using Request = Nothing;
        using Response = ActorWork;
        static constexpr uint32_t kPermission = 0u;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 28;
        static constexpr bool kHot = true;
        static constexpr std::string_view kName = "ActorWorkGet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::MemoryTrim> {
        using Request = MemoryTrimRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 28;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "MemoryTrim";
        static constexpr std::string_view kCategory = "core";
    };
    template <> struct OpSpec<Op::ActorSpringSet> {
        using Request = ActorSpringSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorSpringSet";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorSpringRemove> {
        using Request = ActorSpringRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorSpringRemove";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ActorSpringClear> {
        using Request = ActorSpringClearRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ActorSpringClear";
        static constexpr std::string_view kCategory = "actors";
    };
    template <> struct OpSpec<Op::ServerNpcBehaviorSet> {
        using Request = ServerNpcBehaviorSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerNpcBehaviorSet";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerNpcMoveTo> {
        using Request = ServerNpcMoveToRequest;
        using Response = ServerNpcMoveToResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerNpcMoveTo";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerNpcLookAt> {
        using Request = ServerNpcLookAtRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerNpcLookAt";
        static constexpr std::string_view kCategory = "entity";
    };
    template <> struct OpSpec<Op::ServerTriggerSet> {
        using Request = ServerTriggerSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerTriggerSet";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::ServerTriggerRemove> {
        using Request = ServerTriggerRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::World);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerTriggerRemove";
        static constexpr std::string_view kCategory = "world";
    };
    template <> struct OpSpec<Op::GpuTargetCreate> {
        using Request = GpuTargetCreateRequest;
        using Response = GpuTargetCreateResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuTargetCreate";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuTargetDestroy> {
        using Request = GpuTargetDestroyRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuTargetDestroy";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::GpuTargetCapture> {
        using Request = GpuTargetCaptureRequest;
        using Response = GpuTargetCaptureResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "GpuTargetCapture";
        static constexpr std::string_view kCategory = "gpu";
    };
    template <> struct OpSpec<Op::ClientHologramSet> {
        using Request = ClientHologramSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientHologramSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientHologramRemove> {
        using Request = ClientHologramRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientHologramRemove";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientHologramClear> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Control);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientHologramClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientBeamSet> {
        using Request = ClientBeamSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBeamSet";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientBeamRemove> {
        using Request = ClientBeamRemoveRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBeamRemove";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ClientBeamClear> {
        using Request = Nothing;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Gpu);
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ClientBeamClear";
        static constexpr std::string_view kCategory = "render";
    };
    template <> struct OpSpec<Op::ServerCooldownSet> {
        using Request = ServerCooldownSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerCooldownSet";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::ServerCooldownGet> {
        using Request = ServerCooldownGetRequest;
        using Response = ServerCooldownGetResponse;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerCooldownGet";
        static constexpr std::string_view kCategory = "players";
    };
    template <> struct OpSpec<Op::ServerStatusTextSet> {
        using Request = ServerStatusTextSetRequest;
        using Response = Nothing;
        static constexpr uint32_t kPermission = static_cast<uint32_t>(Permission::Players);
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr uint32_t kSince = 29;
        static constexpr bool kHot = false;
        static constexpr std::string_view kName = "ServerStatusTextSet";
        static constexpr std::string_view kCategory = "players";
    };

    template <Event E> struct EventSpec;
    template <> struct EventSpec<Event::Load> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = false;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Load";
    };
    template <> struct EventSpec<Event::Unload> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = false;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Unload";
    };
    template <> struct EventSpec<Event::Tick> {
        using Payload = EventTick;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Tick";
    };
    template <> struct EventSpec<Event::Frame> {
        using Payload = EventFrame;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Frame";
    };
    template <> struct EventSpec<Event::ChatReceived> {
        using Payload = EventChat;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ChatReceived";
    };
    template <> struct EventSpec<Event::ChatSending> {
        using Payload = EventText;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ChatSending";
    };
    template <> struct EventSpec<Event::Connected> {
        using Payload = EventConnection;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Connected";
    };
    template <> struct EventSpec<Event::Disconnected> {
        using Payload = EventConnection;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Disconnected";
    };
    template <> struct EventSpec<Event::Key> {
        using Payload = EventKey;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Key";
    };
    template <> struct EventSpec<Event::Command> {
        using Payload = EventCommand;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = false;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Command";
    };
    template <> struct EventSpec<Event::Damage> {
        using Payload = EventDamage;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Damage";
    };
    template <> struct EventSpec<Event::Death> {
        using Payload = EventText;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Death";
    };
    template <> struct EventSpec<Event::Respawned> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Respawned";
    };
    template <> struct EventSpec<Event::DimensionChanged> {
        using Payload = EventDimension;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "DimensionChanged";
    };
    template <> struct EventSpec<Event::ScreenChanged> {
        using Payload = EventScreen;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ScreenChanged";
    };
    template <> struct EventSpec<Event::SlotChanged> {
        using Payload = EventSlot;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SlotChanged";
    };
    template <> struct EventSpec<Event::EntityAdded> {
        using Payload = EventEntity;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntityAdded";
    };
    template <> struct EventSpec<Event::EntityRemoved> {
        using Payload = EventEntity;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntityRemoved";
    };
    template <> struct EventSpec<Event::Sound> {
        using Payload = EventSound;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Sound";
    };
    template <> struct EventSpec<Event::HttpResponse> {
        using Payload = EventHttp;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = false;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "HttpResponse";
    };
    template <> struct EventSpec<Event::Packet> {
        using Payload = EventPacket;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Packet";
    };
    template <> struct EventSpec<Event::Title> {
        using Payload = EventTitle;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Title";
    };
    template <> struct EventSpec<Event::SettingChanged> {
        using Payload = EventSettingChanged;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SettingChanged";
    };
    template <> struct EventSpec<Event::Look> {
        using Payload = EventLook;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Look";
    };
    template <> struct EventSpec<Event::MouseMove> {
        using Payload = EventMouseMove;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "MouseMove";
    };
    template <> struct EventSpec<Event::MouseButton> {
        using Payload = EventMouseButton;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "MouseButton";
    };
    template <> struct EventSpec<Event::MouseWheel> {
        using Payload = EventMouseWheel;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "MouseWheel";
    };
    template <> struct EventSpec<Event::KeyRaw> {
        using Payload = EventKeyRaw;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "KeyRaw";
    };
    template <> struct EventSpec<Event::TextInput> {
        using Payload = EventText;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "TextInput";
    };
    template <> struct EventSpec<Event::ScreenRender> {
        using Payload = EventScreenRender;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ScreenRender";
    };
    template <> struct EventSpec<Event::SlotClick> {
        using Payload = EventSlotClick;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SlotClick";
    };
    template <> struct EventSpec<Event::Interact> {
        using Payload = EventInteract;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Interact";
    };
    template <> struct EventSpec<Event::ChunkLoaded> {
        using Payload = EventChunk;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ChunkLoaded";
    };
    template <> struct EventSpec<Event::ChunkUnloaded> {
        using Payload = EventChunk;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ChunkUnloaded";
    };
    template <> struct EventSpec<Event::BlockChanged> {
        using Payload = EventBlockChanged;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "BlockChanged";
    };
    template <> struct EventSpec<Event::ResourcesReloaded> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ResourcesReloaded";
    };
    template <> struct EventSpec<Event::LevelLoaded> {
        using Payload = EventLevel;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "LevelLoaded";
    };
    template <> struct EventSpec<Event::LevelUnloaded> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "LevelUnloaded";
    };
    template <> struct EventSpec<Event::ModsLoaded> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ModsLoaded";
    };
    template <> struct EventSpec<Event::ClientStopping> {
        using Payload = EventNothing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ClientStopping";
    };
    template <> struct EventSpec<Event::Toast> {
        using Payload = EventToast;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Toast";
    };
    template <> struct EventSpec<Event::ModMessage> {
        using Payload = EventModMessage;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ModMessage";
    };
    template <> struct EventSpec<Event::Tooltip> {
        using Payload = EventTooltip;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Tooltip";
    };
    template <> struct EventSpec<Event::ScreenButton> {
        using Payload = EventScreenButton;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ScreenButton";
    };
    template <> struct EventSpec<Event::WindowFocus> {
        using Payload = EventWindow;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "WindowFocus";
    };
    template <> struct EventSpec<Event::ServerPing> {
        using Payload = EventServerPing;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ServerPing";
    };
    template <> struct EventSpec<Event::PlayerJoin> {
        using Payload = EventPlayer;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerJoin";
    };
    template <> struct EventSpec<Event::PlayerQuit> {
        using Payload = EventPlayer;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerQuit";
    };
    template <> struct EventSpec<Event::PlayerChat> {
        using Payload = EventPlayerChat;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerChat";
    };
    template <> struct EventSpec<Event::BlockBreak> {
        using Payload = EventPlayerBlock;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "BlockBreak";
    };
    template <> struct EventSpec<Event::BlockPlace> {
        using Payload = EventPlayerBlock;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "BlockPlace";
    };
    template <> struct EventSpec<Event::PlayerDamage> {
        using Payload = EventServerDamage;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerDamage";
    };
    template <> struct EventSpec<Event::PlayerDeath> {
        using Payload = EventServerDeath;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerDeath";
    };
    template <> struct EventSpec<Event::PlayerRespawn> {
        using Payload = EventPlayer;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerRespawn";
    };
    template <> struct EventSpec<Event::PlayerUseBlock> {
        using Payload = EventPlayerUse;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerUseBlock";
    };
    template <> struct EventSpec<Event::PlayerAttack> {
        using Payload = EventPlayerAttack;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerAttack";
    };
    template <> struct EventSpec<Event::EntityDamage> {
        using Payload = EventEntityDamage;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntityDamage";
    };
    template <> struct EventSpec<Event::EntityDeath> {
        using Payload = EventEntityDeath;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntityDeath";
    };
    template <> struct EventSpec<Event::EntitySpawn> {
        using Payload = EventEntitySpawn;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "EntitySpawn";
    };
    template <> struct EventSpec<Event::ItemConsume> {
        using Payload = EventItem;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ItemConsume";
    };
    template <> struct EventSpec<Event::GameModeChange> {
        using Payload = EventGameModeChange;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "GameModeChange";
    };
    template <> struct EventSpec<Event::FormResponse> {
        using Payload = EventFormResponse;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "FormResponse";
    };
    template <> struct EventSpec<Event::PlayerMove> {
        using Payload = EventPlayerMove;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PlayerMove";
    };
    template <> struct EventSpec<Event::Explosion> {
        using Payload = EventExplosion;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "Explosion";
    };
    template <> struct EventSpec<Event::ItemDrop> {
        using Payload = EventItem;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ItemDrop";
    };
    template <> struct EventSpec<Event::ItemPickup> {
        using Payload = EventItem;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ItemPickup";
    };
    template <> struct EventSpec<Event::ContainerOpen> {
        using Payload = EventContainer;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ContainerOpen";
    };
    template <> struct EventSpec<Event::DimensionChange> {
        using Payload = EventPlayerDimension;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "DimensionChange";
    };
    template <> struct EventSpec<Event::ServerCommand> {
        using Payload = EventServerCommand;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "ServerCommand";
    };
    template <> struct EventSpec<Event::PreLogin> {
        using Payload = EventPreLogin;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "PreLogin";
    };
    template <> struct EventSpec<Event::SocketOpen> {
        using Payload = EventSocketOpen;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SocketOpen";
    };
    template <> struct EventSpec<Event::SocketData> {
        using Payload = EventSocketData;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SocketData";
    };
    template <> struct EventSpec<Event::SocketClose> {
        using Payload = EventSocketClose;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "SocketClose";
    };
    template <> struct EventSpec<Event::MicData> {
        using Payload = EventMicData;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "MicData";
    };
    template <> struct EventSpec<Event::GpuReadback> {
        using Payload = EventGpuReadback;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "GpuReadback";
    };
    template <> struct EventSpec<Event::GpuReset> {
        using Payload = EventGpuReset;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 1;
        static constexpr std::string_view kName = "GpuReset";
    };
    template <> struct EventSpec<Event::ChunkGenerated> {
        using Payload = EventChunkGenerated;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 3;
        static constexpr std::string_view kName = "ChunkGenerated";
    };
    template <> struct EventSpec<Event::ModChannel> {
        using Payload = EventModChannel;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 3;
        static constexpr std::string_view kName = "ModChannel";
    };
    template <> struct EventSpec<Event::ContentAnnounced> {
        using Payload = EventContentAnnounced;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 3;
        static constexpr std::string_view kName = "ContentAnnounced";
    };
    template <> struct EventSpec<Event::ScreenReplaceFrame> {
        using Payload = EventScreenReplace;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 4;
        static constexpr std::string_view kName = "ScreenReplaceFrame";
    };
    template <> struct EventSpec<Event::GamepadInput> {
        using Payload = EventGamepadInput;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "GamepadInput";
    };
    template <> struct EventSpec<Event::TouchInput> {
        using Payload = EventTouchInput;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "TouchInput";
    };
    template <> struct EventSpec<Event::ContainerContent> {
        using Payload = EventContainerContent;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ContainerContent";
    };
    template <> struct EventSpec<Event::ChatLineAdded> {
        using Payload = EventChatLine;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ChatLineAdded";
    };
    template <> struct EventSpec<Event::ChatClicked> {
        using Payload = EventChatClicked;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ChatClicked";
    };
    template <> struct EventSpec<Event::ChatInputChanged> {
        using Payload = EventChatInput;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ChatInputChanged";
    };
    template <> struct EventSpec<Event::CommandSuggest> {
        using Payload = EventCommandSuggest;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "CommandSuggest";
    };
    template <> struct EventSpec<Event::FrameCaptured> {
        using Payload = EventFrameCaptured;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "FrameCaptured";
    };
    template <> struct EventSpec<Event::ScreenTransitioned> {
        using Payload = EventScreenTransition;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ScreenTransitioned";
    };
    template <> struct EventSpec<Event::ActorHurt> {
        using Payload = EventActorHurt;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ActorHurt";
    };
    template <> struct EventSpec<Event::ActorEffectStart> {
        using Payload = EventActorEffect;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ActorEffectStart";
    };
    template <> struct EventSpec<Event::SoundStarting> {
        using Payload = EventSoundStarting;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "SoundStarting";
    };
    template <> struct EventSpec<Event::LocalAttack> {
        using Payload = EventLocalAttack;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "LocalAttack";
    };
    template <> struct EventSpec<Event::PotionChanged> {
        using Payload = EventPotion;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "PotionChanged";
    };
    template <> struct EventSpec<Event::TotemUsed> {
        using Payload = EventTotem;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "TotemUsed";
    };
    template <> struct EventSpec<Event::LocalBlockBroken> {
        using Payload = EventLocalBlock;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "LocalBlockBroken";
    };
    template <> struct EventSpec<Event::LocalBlockPlaced> {
        using Payload = EventLocalBlock;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "LocalBlockPlaced";
    };
    template <> struct EventSpec<Event::EquipmentChanged> {
        using Payload = EventEquipment;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "EquipmentChanged";
    };
    template <> struct EventSpec<Event::PlayerListed> {
        using Payload = EventPlayerListed;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "PlayerListed";
    };
    template <> struct EventSpec<Event::BossbarChanged> {
        using Payload = EventBossbar;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "BossbarChanged";
    };
    template <> struct EventSpec<Event::ScoreboardChanged> {
        using Payload = EventScoreboard;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ScoreboardChanged";
    };
    template <> struct EventSpec<Event::ServerCorrection> {
        using Payload = EventCorrection;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ServerCorrection";
    };
    template <> struct EventSpec<Event::KnockbackReceived> {
        using Payload = EventKnockback;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "KnockbackReceived";
    };
    template <> struct EventSpec<Event::OptionChanged> {
        using Payload = EventOptionChanged;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "OptionChanged";
    };
    template <> struct EventSpec<Event::MediaChanged> {
        using Payload = MediaState;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "MediaChanged";
    };
    template <> struct EventSpec<Event::BeforeHandTick> {
        using Payload = EventTick;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "BeforeHandTick";
    };
    template <> struct EventSpec<Event::AfterHandTick> {
        using Payload = EventTick;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "AfterHandTick";
    };
    template <> struct EventSpec<Event::TriggerVolumeChanged> {
        using Payload = EventTriggerVolume;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 29;
        static constexpr std::string_view kName = "TriggerVolumeChanged";
    };
    template <> struct EventSpec<Event::CooldownExpired> {
        using Payload = EventCooldownExpired;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 29;
        static constexpr std::string_view kName = "CooldownExpired";
    };
    template <> struct EventSpec<Event::AsyncTask> {
        using Payload = AsyncWork;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "AsyncTask";
    };
    template <> struct EventSpec<Event::ItemUse> {
        using Payload = EventItemUse;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "ItemUse";
    };
    template <> struct EventSpec<Event::ContentActors> {
        using Payload = EventContentActors;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 10;
        static constexpr std::string_view kName = "ContentActors";
    };
    template <> struct EventSpec<Event::PluginBusMessage> {
        using Payload = EventPluginBusMessage;
        static constexpr Hosts kHosts = Hosts::Both;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 22;
        static constexpr std::string_view kName = "PluginBusMessage";
    };
    template <> struct EventSpec<Event::ProjectileHit> {
        using Payload = EventProjectileHit;
        static constexpr Hosts kHosts = Hosts::Server;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 23;
        static constexpr std::string_view kName = "ProjectileHit";
    };
    template <> struct EventSpec<Event::PacketIntercept> {
        using Payload = EventPacketIntercept;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "PacketIntercept";
    };
    template <> struct EventSpec<Event::PacketRuleHit> {
        using Payload = EventPacketRuleHit;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = true;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "PacketRuleHit";
    };
    template <> struct EventSpec<Event::LocalFormAnswer> {
        using Payload = EventLocalForm;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = false;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "LocalFormAnswer";
    };
    template <> struct EventSpec<Event::FormShown> {
        using Payload = EventFormShown;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "FormShown";
    };
    template <> struct EventSpec<Event::ActionPressed> {
        using Payload = EventActionPressed;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ActionPressed";
    };
    template <> struct EventSpec<Event::WheelInput> {
        using Payload = EventWheelInput;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "WheelInput";
    };
    template <> struct EventSpec<Event::ScreenKey> {
        using Payload = EventScreenKey;
        static constexpr Hosts kHosts = Hosts::Client;
        static constexpr bool kMethod = true;
        static constexpr bool kCancellable = true;
        static constexpr bool kHot = false;
        static constexpr uint32_t kSince = 26;
        static constexpr std::string_view kName = "ScreenKey";
    };

    template <Event E> using payload_t = typename EventSpec<E>::Payload;

    constexpr uint32_t PermissionOf(Op op) {
        switch (op) {
        case Op::Log: return OpSpec<Op::Log>::kPermission;
        case Op::Meta: return OpSpec<Op::Meta>::kPermission;
        case Op::Clock: return OpSpec<Op::Clock>::kPermission;
        case Op::ApiInfo: return OpSpec<Op::ApiInfo>::kPermission;
        case Op::Capabilities: return OpSpec<Op::Capabilities>::kPermission;
        case Op::PlayerState: return OpSpec<Op::PlayerState>::kPermission;
        case Op::PlayerEffects: return OpSpec<Op::PlayerEffects>::kPermission;
        case Op::PlayerLook: return OpSpec<Op::PlayerLook>::kPermission;
        case Op::ScoreboardGet: return OpSpec<Op::ScoreboardGet>::kPermission;
        case Op::BossbarList: return OpSpec<Op::BossbarList>::kPermission;
        case Op::Inventory: return OpSpec<Op::Inventory>::kPermission;
        case Op::InventorySelect: return OpSpec<Op::InventorySelect>::kPermission;
        case Op::InventoryDrop: return OpSpec<Op::InventoryDrop>::kPermission;
        case Op::InventorySwap: return OpSpec<Op::InventorySwap>::kPermission;
        case Op::InventoryClick: return OpSpec<Op::InventoryClick>::kPermission;
        case Op::InventoryOpen: return OpSpec<Op::InventoryOpen>::kPermission;
        case Op::InventoryClose: return OpSpec<Op::InventoryClose>::kPermission;
        case Op::ItemInfo: return OpSpec<Op::ItemInfo>::kPermission;
        case Op::ItemNames: return OpSpec<Op::ItemNames>::kPermission;
        case Op::SlotOverlay: return OpSpec<Op::SlotOverlay>::kPermission;
        case Op::SlotOverlayClear: return OpSpec<Op::SlotOverlayClear>::kPermission;
        case Op::WorldState: return OpSpec<Op::WorldState>::kPermission;
        case Op::Block: return OpSpec<Op::Block>::kPermission;
        case Op::Region: return OpSpec<Op::Region>::kPermission;
        case Op::Raycast: return OpSpec<Op::Raycast>::kPermission;
        case Op::Aim: return OpSpec<Op::Aim>::kPermission;
        case Op::FindBlocks: return OpSpec<Op::FindBlocks>::kPermission;
        case Op::ChunkLoaded: return OpSpec<Op::ChunkLoaded>::kPermission;
        case Op::BlockNames: return OpSpec<Op::BlockNames>::kPermission;
        case Op::BlockProps: return OpSpec<Op::BlockProps>::kPermission;
        case Op::BlockEntityData: return OpSpec<Op::BlockEntityData>::kPermission;
        case Op::DisplayName: return OpSpec<Op::DisplayName>::kPermission;
        case Op::BreakProgress: return OpSpec<Op::BreakProgress>::kPermission;
        case Op::MapChunk: return OpSpec<Op::MapChunk>::kPermission;
        case Op::Entities: return OpSpec<Op::Entities>::kPermission;
        case Op::EntityById: return OpSpec<Op::EntityById>::kPermission;
        case Op::PlayerList: return OpSpec<Op::PlayerList>::kPermission;
        case Op::Options: return OpSpec<Op::Options>::kPermission;
        case Op::OptionGet: return OpSpec<Op::OptionGet>::kPermission;
        case Op::OptionSet: return OpSpec<Op::OptionSet>::kPermission;
        case Op::Screen: return OpSpec<Op::Screen>::kPermission;
        case Op::Translate: return OpSpec<Op::Translate>::kPermission;
        case Op::ReloadResources: return OpSpec<Op::ReloadResources>::kPermission;
        case Op::PerspectiveGet: return OpSpec<Op::PerspectiveGet>::kPermission;
        case Op::PerspectiveSet: return OpSpec<Op::PerspectiveSet>::kPermission;
        case Op::ResourcePacks: return OpSpec<Op::ResourcePacks>::kPermission;
        case Op::InputDown: return OpSpec<Op::InputDown>::kPermission;
        case Op::InputOverride: return OpSpec<Op::InputOverride>::kPermission;
        case Op::KeyRegister: return OpSpec<Op::KeyRegister>::kPermission;
        case Op::InputActions: return OpSpec<Op::InputActions>::kPermission;
        case Op::MousePosition: return OpSpec<Op::MousePosition>::kPermission;
        case Op::Chat: return OpSpec<Op::Chat>::kPermission;
        case Op::Command: return OpSpec<Op::Command>::kPermission;
        case Op::LocalMessage: return OpSpec<Op::LocalMessage>::kPermission;
        case Op::CommandRegister: return OpSpec<Op::CommandRegister>::kPermission;
        case Op::CommandUnregister: return OpSpec<Op::CommandUnregister>::kPermission;
        case Op::ServerCommands: return OpSpec<Op::ServerCommands>::kPermission;
        case Op::Toast: return OpSpec<Op::Toast>::kPermission;
        case Op::Title: return OpSpec<Op::Title>::kPermission;
        case Op::ChatHistory: return OpSpec<Op::ChatHistory>::kPermission;
        case Op::TitleState: return OpSpec<Op::TitleState>::kPermission;
        case Op::SwingArm: return OpSpec<Op::SwingArm>::kPermission;
        case Op::UseItem: return OpSpec<Op::UseItem>::kPermission;
        case Op::UseOnBlock: return OpSpec<Op::UseOnBlock>::kPermission;
        case Op::AttackEntity: return OpSpec<Op::AttackEntity>::kPermission;
        case Op::InteractEntity: return OpSpec<Op::InteractEntity>::kPermission;
        case Op::BreakBlock: return OpSpec<Op::BreakBlock>::kPermission;
        case Op::Look: return OpSpec<Op::Look>::kPermission;
        case Op::Respawn: return OpSpec<Op::Respawn>::kPermission;
        case Op::Disconnect: return OpSpec<Op::Disconnect>::kPermission;
        case Op::PlaySound: return OpSpec<Op::PlaySound>::kPermission;
        case Op::Jump: return OpSpec<Op::Jump>::kPermission;
        case Op::UiSubmit: return OpSpec<Op::UiSubmit>::kPermission;
        case Op::UiClear: return OpSpec<Op::UiClear>::kPermission;
        case Op::UiMeasure: return OpSpec<Op::UiMeasure>::kPermission;
        case Op::GfxTextureCreate: return OpSpec<Op::GfxTextureCreate>::kPermission;
        case Op::GfxTextureUpdate: return OpSpec<Op::GfxTextureUpdate>::kPermission;
        case Op::GfxTextureDestroy: return OpSpec<Op::GfxTextureDestroy>::kPermission;
        case Op::GfxSubmit: return OpSpec<Op::GfxSubmit>::kPermission;
        case Op::GfxClear: return OpSpec<Op::GfxClear>::kPermission;
        case Op::GfxDisplay: return OpSpec<Op::GfxDisplay>::kPermission;
        case Op::GfxImageLoad: return OpSpec<Op::GfxImageLoad>::kPermission;
        case Op::InputGrab: return OpSpec<Op::InputGrab>::kPermission;
        case Op::NativeInfo: return OpSpec<Op::NativeInfo>::kPermission;
        case Op::StorageRead: return OpSpec<Op::StorageRead>::kPermission;
        case Op::StorageWrite: return OpSpec<Op::StorageWrite>::kPermission;
        case Op::StorageList: return OpSpec<Op::StorageList>::kPermission;
        case Op::StorageRemove: return OpSpec<Op::StorageRemove>::kPermission;
        case Op::StorageExists: return OpSpec<Op::StorageExists>::kPermission;
        case Op::StorageMakeDir: return OpSpec<Op::StorageMakeDir>::kPermission;
        case Op::HttpRequest: return OpSpec<Op::HttpRequest>::kPermission;
        case Op::PacketSend: return OpSpec<Op::PacketSend>::kPermission;
        case Op::PacketName: return OpSpec<Op::PacketName>::kPermission;
        case Op::SettingGet: return OpSpec<Op::SettingGet>::kPermission;
        case Op::SettingSet: return OpSpec<Op::SettingSet>::kPermission;
        case Op::SettingList: return OpSpec<Op::SettingList>::kPermission;
        case Op::ModList: return OpSpec<Op::ModList>::kPermission;
        case Op::IconSet: return OpSpec<Op::IconSet>::kPermission;
        case Op::OpenScreen: return OpSpec<Op::OpenScreen>::kPermission;
        case Op::OpenModSettings: return OpSpec<Op::OpenModSettings>::kPermission;
        case Op::TakeScreenshot: return OpSpec<Op::TakeScreenshot>::kPermission;
        case Op::CyclePerspective: return OpSpec<Op::CyclePerspective>::kPermission;
        case Op::CopyToClipboard: return OpSpec<Op::CopyToClipboard>::kPermission;
        case Op::OpenUrl: return OpSpec<Op::OpenUrl>::kPermission;
        case Op::ToggleHud: return OpSpec<Op::ToggleHud>::kPermission;
        case Op::ClipboardRead: return OpSpec<Op::ClipboardRead>::kPermission;
        case Op::WindowControl: return OpSpec<Op::WindowControl>::kPermission;
        case Op::ServerConnect: return OpSpec<Op::ServerConnect>::kPermission;
        case Op::CopyFile: return OpSpec<Op::CopyFile>::kPermission;
        case Op::MoveFile: return OpSpec<Op::MoveFile>::kPermission;
        case Op::DownloadFile: return OpSpec<Op::DownloadFile>::kPermission;
        case Op::CameraControl: return OpSpec<Op::CameraControl>::kPermission;
        case Op::CameraState: return OpSpec<Op::CameraState>::kPermission;
        case Op::WorldToScreen: return OpSpec<Op::WorldToScreen>::kPermission;
        case Op::PlayerMotion: return OpSpec<Op::PlayerMotion>::kPermission;
        case Op::PlayerTeleport: return OpSpec<Op::PlayerTeleport>::kPermission;
        case Op::PlayerModelPose: return OpSpec<Op::PlayerModelPose>::kPermission;
        case Op::PlayerSetLook: return OpSpec<Op::PlayerSetLook>::kPermission;
        case Op::WorldLines: return OpSpec<Op::WorldLines>::kPermission;
        case Op::WorldBoxes: return OpSpec<Op::WorldBoxes>::kPermission;
        case Op::ClientBlockSet: return OpSpec<Op::ClientBlockSet>::kPermission;
        case Op::ClientBlockGet: return OpSpec<Op::ClientBlockGet>::kPermission;
        case Op::PacketDrop: return OpSpec<Op::PacketDrop>::kPermission;
        case Op::PacketCounters: return OpSpec<Op::PacketCounters>::kPermission;
        case Op::PacketInject: return OpSpec<Op::PacketInject>::kPermission;
        case Op::PacketCapture: return OpSpec<Op::PacketCapture>::kPermission;
        case Op::PacketPeek: return OpSpec<Op::PacketPeek>::kPermission;
        case Op::PacketResolve: return OpSpec<Op::PacketResolve>::kPermission;
        case Op::HudElementSet: return OpSpec<Op::HudElementSet>::kPermission;
        case Op::DebugLines: return OpSpec<Op::DebugLines>::kPermission;
        case Op::FogSet: return OpSpec<Op::FogSet>::kPermission;
        case Op::ScreenTint: return OpSpec<Op::ScreenTint>::kPermission;
        case Op::EntityRenderOverride: return OpSpec<Op::EntityRenderOverride>::kPermission;
        case Op::WorldMesh: return OpSpec<Op::WorldMesh>::kPermission;
        case Op::WorldMeshClear: return OpSpec<Op::WorldMeshClear>::kPermission;
        case Op::FrameLimit: return OpSpec<Op::FrameLimit>::kPermission;
        case Op::WindowState: return OpSpec<Op::WindowState>::kPermission;
        case Op::ScreenButtonAdd: return OpSpec<Op::ScreenButtonAdd>::kPermission;
        case Op::ScreenButtonRemove: return OpSpec<Op::ScreenButtonRemove>::kPermission;
        case Op::ScreenOpenCustom: return OpSpec<Op::ScreenOpenCustom>::kPermission;
        case Op::TooltipAppend: return OpSpec<Op::TooltipAppend>::kPermission;
        case Op::LoadingOverlay: return OpSpec<Op::LoadingOverlay>::kPermission;
        case Op::SkinOverride: return OpSpec<Op::SkinOverride>::kPermission;
        case Op::AmbientSound: return OpSpec<Op::AmbientSound>::kPermission;
        case Op::ServerPing: return OpSpec<Op::ServerPing>::kPermission;
        case Op::ModSend: return OpSpec<Op::ModSend>::kPermission;
        case Op::PackRegister: return OpSpec<Op::PackRegister>::kPermission;
        case Op::ShaderPackSet: return OpSpec<Op::ShaderPackSet>::kPermission;
        case Op::ParticleSpawn: return OpSpec<Op::ParticleSpawn>::kPermission;
        case Op::KeyRegisterEx: return OpSpec<Op::KeyRegisterEx>::kPermission;
        case Op::ClientTime: return OpSpec<Op::ClientTime>::kPermission;
        case Op::ClientWeather: return OpSpec<Op::ClientWeather>::kPermission;
        case Op::ViewModel: return OpSpec<Op::ViewModel>::kPermission;
        case Op::BlockOutline: return OpSpec<Op::BlockOutline>::kPermission;
        case Op::EntityMesh: return OpSpec<Op::EntityMesh>::kPermission;
        case Op::EntityMeshClear: return OpSpec<Op::EntityMeshClear>::kPermission;
        case Op::ItemPhysicsOverride: return OpSpec<Op::ItemPhysicsOverride>::kPermission;
        case Op::HurtColorOverride: return OpSpec<Op::HurtColorOverride>::kPermission;
        case Op::HudElementTransform: return OpSpec<Op::HudElementTransform>::kPermission;
        case Op::HotbarSelectionOverride: return OpSpec<Op::HotbarSelectionOverride>::kPermission;
        case Op::DiscordPresenceSet: return OpSpec<Op::DiscordPresenceSet>::kPermission;
        case Op::GlintOverride: return OpSpec<Op::GlintOverride>::kPermission;
        case Op::ClientPrecipitation: return OpSpec<Op::ClientPrecipitation>::kPermission;
        case Op::SocketOpen: return OpSpec<Op::SocketOpen>::kPermission;
        case Op::SocketSend: return OpSpec<Op::SocketSend>::kPermission;
        case Op::SocketClose: return OpSpec<Op::SocketClose>::kPermission;
        case Op::ConnectionStats: return OpSpec<Op::ConnectionStats>::kPermission;
        case Op::AudioStreamOpen: return OpSpec<Op::AudioStreamOpen>::kPermission;
        case Op::AudioStreamWrite: return OpSpec<Op::AudioStreamWrite>::kPermission;
        case Op::AudioStreamUpdate: return OpSpec<Op::AudioStreamUpdate>::kPermission;
        case Op::AudioStreamClose: return OpSpec<Op::AudioStreamClose>::kPermission;
        case Op::SoundStop: return OpSpec<Op::SoundStop>::kPermission;
        case Op::MicList: return OpSpec<Op::MicList>::kPermission;
        case Op::MicStart: return OpSpec<Op::MicStart>::kPermission;
        case Op::MicStop: return OpSpec<Op::MicStop>::kPermission;
        case Op::MicState: return OpSpec<Op::MicState>::kPermission;
        case Op::PostEffect: return OpSpec<Op::PostEffect>::kPermission;
        case Op::GpuInfo: return OpSpec<Op::GpuInfo>::kPermission;
        case Op::GpuPackLoad: return OpSpec<Op::GpuPackLoad>::kPermission;
        case Op::GpuBufferCreate: return OpSpec<Op::GpuBufferCreate>::kPermission;
        case Op::GpuBufferWrite: return OpSpec<Op::GpuBufferWrite>::kPermission;
        case Op::GpuBufferRead: return OpSpec<Op::GpuBufferRead>::kPermission;
        case Op::GpuTextureCreate: return OpSpec<Op::GpuTextureCreate>::kPermission;
        case Op::GpuTextureWrite: return OpSpec<Op::GpuTextureWrite>::kPermission;
        case Op::GpuSamplerCreate: return OpSpec<Op::GpuSamplerCreate>::kPermission;
        case Op::GpuPipelineCreate: return OpSpec<Op::GpuPipelineCreate>::kPermission;
        case Op::GpuComputePipelineCreate: return OpSpec<Op::GpuComputePipelineCreate>::kPermission;
        case Op::GpuDestroy: return OpSpec<Op::GpuDestroy>::kPermission;
        case Op::GpuSubmit: return OpSpec<Op::GpuSubmit>::kPermission;
        case Op::GpuLayerClear: return OpSpec<Op::GpuLayerClear>::kPermission;
        case Op::GpuErrors: return OpSpec<Op::GpuErrors>::kPermission;
        case Op::CameraDetach: return OpSpec<Op::CameraDetach>::kPermission;
        case Op::CameraDetachGet: return OpSpec<Op::CameraDetachGet>::kPermission;
        case Op::BlockRemapSet: return OpSpec<Op::BlockRemapSet>::kPermission;
        case Op::BlockRemapClear: return OpSpec<Op::BlockRemapClear>::kPermission;
        case Op::BlockRemapState: return OpSpec<Op::BlockRemapState>::kPermission;
        case Op::EntityBonePose: return OpSpec<Op::EntityBonePose>::kPermission;
        case Op::EntityBonePoseClear: return OpSpec<Op::EntityBonePoseClear>::kPermission;
        case Op::AnimationStyleSet: return OpSpec<Op::AnimationStyleSet>::kPermission;
        case Op::HandState: return OpSpec<Op::HandState>::kPermission;
        case Op::Broadcast: return OpSpec<Op::Broadcast>::kPermission;
        case Op::PlayerMessage: return OpSpec<Op::PlayerMessage>::kPermission;
        case Op::Kick: return OpSpec<Op::Kick>::kPermission;
        case Op::OnlinePlayers: return OpSpec<Op::OnlinePlayers>::kPermission;
        case Op::Teleport: return OpSpec<Op::Teleport>::kPermission;
        case Op::SetBlock: return OpSpec<Op::SetBlock>::kPermission;
        case Op::BlockName: return OpSpec<Op::BlockName>::kPermission;
        case Op::ServerInfo: return OpSpec<Op::ServerInfo>::kPermission;
        case Op::GiveItem: return OpSpec<Op::GiveItem>::kPermission;
        case Op::PlayerInfo: return OpSpec<Op::PlayerInfo>::kPermission;
        case Op::PlayerSetGameMode: return OpSpec<Op::PlayerSetGameMode>::kPermission;
        case Op::PlayerSetHealth: return OpSpec<Op::PlayerSetHealth>::kPermission;
        case Op::PlayerDamage: return OpSpec<Op::PlayerDamage>::kPermission;
        case Op::PlayerKill: return OpSpec<Op::PlayerKill>::kPermission;
        case Op::PlayerSetFood: return OpSpec<Op::PlayerSetFood>::kPermission;
        case Op::PlayerAddExperience: return OpSpec<Op::PlayerAddExperience>::kPermission;
        case Op::PlayerEffectAdd: return OpSpec<Op::PlayerEffectAdd>::kPermission;
        case Op::PlayerEffectRemove: return OpSpec<Op::PlayerEffectRemove>::kPermission;
        case Op::PlayerInventory: return OpSpec<Op::PlayerInventory>::kPermission;
        case Op::PlayerSetSlot: return OpSpec<Op::PlayerSetSlot>::kPermission;
        case Op::PlayerClearInventory: return OpSpec<Op::PlayerClearInventory>::kPermission;
        case Op::PlayerSetVelocity: return OpSpec<Op::PlayerSetVelocity>::kPermission;
        case Op::PlayerTransferDimension: return OpSpec<Op::PlayerTransferDimension>::kPermission;
        case Op::PlayerTitle: return OpSpec<Op::PlayerTitle>::kPermission;
        case Op::PlayerActionBar: return OpSpec<Op::PlayerActionBar>::kPermission;
        case Op::PlayerSound: return OpSpec<Op::PlayerSound>::kPermission;
        case Op::PlayerTransfer: return OpSpec<Op::PlayerTransfer>::kPermission;
        case Op::PlayerSetOperator: return OpSpec<Op::PlayerSetOperator>::kPermission;
        case Op::PlayerForm: return OpSpec<Op::PlayerForm>::kPermission;
        case Op::PlayerRunCommand: return OpSpec<Op::PlayerRunCommand>::kPermission;
        case Op::PlayerSetSpawn: return OpSpec<Op::PlayerSetSpawn>::kPermission;
        case Op::PlayerByName: return OpSpec<Op::PlayerByName>::kPermission;
        case Op::BlockState: return OpSpec<Op::BlockState>::kPermission;
        case Op::BlockStateSet: return OpSpec<Op::BlockStateSet>::kPermission;
        case Op::Fill: return OpSpec<Op::Fill>::kPermission;
        case Op::TimeGet: return OpSpec<Op::TimeGet>::kPermission;
        case Op::TimeSet: return OpSpec<Op::TimeSet>::kPermission;
        case Op::WeatherSet: return OpSpec<Op::WeatherSet>::kPermission;
        case Op::GameRuleGet: return OpSpec<Op::GameRuleGet>::kPermission;
        case Op::GameRuleSet: return OpSpec<Op::GameRuleSet>::kPermission;
        case Op::DifficultySet: return OpSpec<Op::DifficultySet>::kPermission;
        case Op::Explode: return OpSpec<Op::Explode>::kPermission;
        case Op::HighestBlock: return OpSpec<Op::HighestBlock>::kPermission;
        case Op::ParticleAt: return OpSpec<Op::ParticleAt>::kPermission;
        case Op::DropItem: return OpSpec<Op::DropItem>::kPermission;
        case Op::WorldSpawnGet: return OpSpec<Op::WorldSpawnGet>::kPermission;
        case Op::WorldSpawnSet: return OpSpec<Op::WorldSpawnSet>::kPermission;
        case Op::EntitySpawn: return OpSpec<Op::EntitySpawn>::kPermission;
        case Op::EntityList: return OpSpec<Op::EntityList>::kPermission;
        case Op::EntityRemove: return OpSpec<Op::EntityRemove>::kPermission;
        case Op::EntityDamage: return OpSpec<Op::EntityDamage>::kPermission;
        case Op::EntityTeleport: return OpSpec<Op::EntityTeleport>::kPermission;
        case Op::EntitySetVelocity: return OpSpec<Op::EntitySetVelocity>::kPermission;
        case Op::EntityInfo: return OpSpec<Op::EntityInfo>::kPermission;
        case Op::EntitySetHealth: return OpSpec<Op::EntitySetHealth>::kPermission;
        case Op::RunCommand: return OpSpec<Op::RunCommand>::kPermission;
        case Op::MotdSet: return OpSpec<Op::MotdSet>::kPermission;
        case Op::LootTableOverride: return OpSpec<Op::LootTableOverride>::kPermission;
        case Op::LootTableGet: return OpSpec<Op::LootTableGet>::kPermission;
        case Op::EventAmend: return OpSpec<Op::EventAmend>::kPermission;
        case Op::ContentEntityRegister: return OpSpec<Op::ContentEntityRegister>::kPermission;
        case Op::ContentItemRegister: return OpSpec<Op::ContentItemRegister>::kPermission;
        case Op::ContentBlockRegister: return OpSpec<Op::ContentBlockRegister>::kPermission;
        case Op::ContentBiomeRegister: return OpSpec<Op::ContentBiomeRegister>::kPermission;
        case Op::ContentUnregister: return OpSpec<Op::ContentUnregister>::kPermission;
        case Op::ContentList: return OpSpec<Op::ContentList>::kPermission;
        case Op::ModChannelSend: return OpSpec<Op::ModChannelSend>::kPermission;
        case Op::ReplaySubmit: return OpSpec<Op::ReplaySubmit>::kPermission;
        case Op::ReplayResult: return OpSpec<Op::ReplayResult>::kPermission;
        case Op::ReplayStatus: return OpSpec<Op::ReplayStatus>::kPermission;
        case Op::ReplayTimelineGet: return OpSpec<Op::ReplayTimelineGet>::kPermission;
        case Op::LocalActorSpawn: return OpSpec<Op::LocalActorSpawn>::kPermission;
        case Op::LocalActorUpdate: return OpSpec<Op::LocalActorUpdate>::kPermission;
        case Op::LocalActorGet: return OpSpec<Op::LocalActorGet>::kPermission;
        case Op::LocalActorRemove: return OpSpec<Op::LocalActorRemove>::kPermission;
        case Op::LocalActorList: return OpSpec<Op::LocalActorList>::kPermission;
        case Op::ClientHeadless: return OpSpec<Op::ClientHeadless>::kPermission;
        case Op::GfxLayerConfigure: return OpSpec<Op::GfxLayerConfigure>::kPermission;
        case Op::GfxLayerGet: return OpSpec<Op::GfxLayerGet>::kPermission;
        case Op::GfxLayerList: return OpSpec<Op::GfxLayerList>::kPermission;
        case Op::GfxUsageGet: return OpSpec<Op::GfxUsageGet>::kPermission;
        case Op::GfxLayerPatchVertices: return OpSpec<Op::GfxLayerPatchVertices>::kPermission;
        case Op::GfxLayerPatchCommands: return OpSpec<Op::GfxLayerPatchCommands>::kPermission;
        case Op::BatchRead: return OpSpec<Op::BatchRead>::kPermission;
        case Op::BatchApply: return OpSpec<Op::BatchApply>::kPermission;
        case Op::BatchSupported: return OpSpec<Op::BatchSupported>::kPermission;
        case Op::ResourceLayerList: return OpSpec<Op::ResourceLayerList>::kPermission;
        case Op::ResourceLayerRead: return OpSpec<Op::ResourceLayerRead>::kPermission;
        case Op::ResourceLayerFiles: return OpSpec<Op::ResourceLayerFiles>::kPermission;
        case Op::ClientExit: return OpSpec<Op::ClientExit>::kPermission;
        case Op::ServicePublish: return OpSpec<Op::ServicePublish>::kPermission;
        case Op::ServiceRemove: return OpSpec<Op::ServiceRemove>::kPermission;
        case Op::ServiceList: return OpSpec<Op::ServiceList>::kPermission;
        case Op::PluginProfileGet: return OpSpec<Op::PluginProfileGet>::kPermission;
        case Op::PluginProfileReset: return OpSpec<Op::PluginProfileReset>::kPermission;
        case Op::PluginReloadSelf: return OpSpec<Op::PluginReloadSelf>::kPermission;
        case Op::PluginProfileEnable: return OpSpec<Op::PluginProfileEnable>::kPermission;
        case Op::RuntimeAssetsReplace: return OpSpec<Op::RuntimeAssetsReplace>::kPermission;
        case Op::RuntimeAssetsList: return OpSpec<Op::RuntimeAssetsList>::kPermission;
        case Op::AudioVoiceStart: return OpSpec<Op::AudioVoiceStart>::kPermission;
        case Op::AudioVoiceUpdate: return OpSpec<Op::AudioVoiceUpdate>::kPermission;
        case Op::AudioVoiceSeek: return OpSpec<Op::AudioVoiceSeek>::kPermission;
        case Op::AudioVoiceStop: return OpSpec<Op::AudioVoiceStop>::kPermission;
        case Op::AudioVoiceList: return OpSpec<Op::AudioVoiceList>::kPermission;
        case Op::AudioMixerGet: return OpSpec<Op::AudioMixerGet>::kPermission;
        case Op::AudioMixerSet: return OpSpec<Op::AudioMixerSet>::kPermission;
        case Op::ScreenReplace: return OpSpec<Op::ScreenReplace>::kPermission;
        case Op::ScreenReplaceList: return OpSpec<Op::ScreenReplaceList>::kPermission;
        case Op::ScreenCloseCustom: return OpSpec<Op::ScreenCloseCustom>::kPermission;
        case Op::VirtualSectionSet: return OpSpec<Op::VirtualSectionSet>::kPermission;
        case Op::VirtualChunkRemove: return OpSpec<Op::VirtualChunkRemove>::kPermission;
        case Op::LocalActorMove: return OpSpec<Op::LocalActorMove>::kPermission;
        case Op::LocalActorVariableSet: return OpSpec<Op::LocalActorVariableSet>::kPermission;
        case Op::LocalActorVariableRemove: return OpSpec<Op::LocalActorVariableRemove>::kPermission;
        case Op::PostEffectGet: return OpSpec<Op::PostEffectGet>::kPermission;
        case Op::PostEffectAvailable: return OpSpec<Op::PostEffectAvailable>::kPermission;
        case Op::ClientPerformanceGet: return OpSpec<Op::ClientPerformanceGet>::kPermission;
        case Op::MomentsStatus: return OpSpec<Op::MomentsStatus>::kPermission;
        case Op::MomentsSave: return OpSpec<Op::MomentsSave>::kPermission;
        case Op::ServerTickMetricsGet: return OpSpec<Op::ServerTickMetricsGet>::kPermission;
        case Op::ClientFullbrightSet: return OpSpec<Op::ClientFullbrightSet>::kPermission;
        case Op::ClientLightingGet: return OpSpec<Op::ClientLightingGet>::kPermission;
        case Op::ClientBlockLightingReplace: return OpSpec<Op::ClientBlockLightingReplace>::kPermission;
        case Op::ClientLightSampleAt: return OpSpec<Op::ClientLightSampleAt>::kPermission;
        case Op::ClientPointLightsReplace: return OpSpec<Op::ClientPointLightsReplace>::kPermission;
        case Op::ClientPointLightsGet: return OpSpec<Op::ClientPointLightsGet>::kPermission;
        case Op::ServerActorSpawn: return OpSpec<Op::ServerActorSpawn>::kPermission;
        case Op::ServerActorQuery: return OpSpec<Op::ServerActorQuery>::kPermission;
        case Op::ServerActorGet: return OpSpec<Op::ServerActorGet>::kPermission;
        case Op::ServerActorPoseSet: return OpSpec<Op::ServerActorPoseSet>::kPermission;
        case Op::ServerActorAppearanceSet: return OpSpec<Op::ServerActorAppearanceSet>::kPermission;
        case Op::ServerActorVitalsSet: return OpSpec<Op::ServerActorVitalsSet>::kPermission;
        case Op::ServerProjectileSpawn: return OpSpec<Op::ServerProjectileSpawn>::kPermission;
        case Op::ServerFallingBlockSpawn: return OpSpec<Op::ServerFallingBlockSpawn>::kPermission;
        case Op::ServerCrystalSpawn: return OpSpec<Op::ServerCrystalSpawn>::kPermission;
        case Op::ServerActorTypes: return OpSpec<Op::ServerActorTypes>::kPermission;
        case Op::GpuBufferWriteBatch: return OpSpec<Op::GpuBufferWriteBatch>::kPermission;
        case Op::GpuResourcesGet: return OpSpec<Op::GpuResourcesGet>::kPermission;
        case Op::GpuLayersGet: return OpSpec<Op::GpuLayersGet>::kPermission;
        case Op::GpuProfileEnable: return OpSpec<Op::GpuProfileEnable>::kPermission;
        case Op::GpuProfileGet: return OpSpec<Op::GpuProfileGet>::kPermission;
        case Op::ReplayJobCancel: return OpSpec<Op::ReplayJobCancel>::kPermission;
        case Op::ReplayJobsGet: return OpSpec<Op::ReplayJobsGet>::kPermission;
        case Op::CustomScreenGet: return OpSpec<Op::CustomScreenGet>::kPermission;
        case Op::CustomScreenButtonsReplace: return OpSpec<Op::CustomScreenButtonsReplace>::kPermission;
        case Op::ServerRegionRead: return OpSpec<Op::ServerRegionRead>::kPermission;
        case Op::ServerBlocksApply: return OpSpec<Op::ServerBlocksApply>::kPermission;
        case Op::ServerActorTraitsGet: return OpSpec<Op::ServerActorTraitsGet>::kPermission;
        case Op::ServerActorTraitsSet: return OpSpec<Op::ServerActorTraitsSet>::kPermission;
        case Op::ServerRecipeRegister: return OpSpec<Op::ServerRecipeRegister>::kPermission;
        case Op::ServerRecipeList: return OpSpec<Op::ServerRecipeList>::kPermission;
        case Op::ServerRecipeRemove: return OpSpec<Op::ServerRecipeRemove>::kPermission;
        case Op::ServerContentOwned: return OpSpec<Op::ServerContentOwned>::kPermission;
        case Op::RemoteApiGet: return OpSpec<Op::RemoteApiGet>::kPermission;
        case Op::ServerClientApiGet: return OpSpec<Op::ServerClientApiGet>::kPermission;
        case Op::TimerSet: return OpSpec<Op::TimerSet>::kPermission;
        case Op::TimerList: return OpSpec<Op::TimerList>::kPermission;
        case Op::TimerAcknowledge: return OpSpec<Op::TimerAcknowledge>::kPermission;
        case Op::TimerCancel: return OpSpec<Op::TimerCancel>::kPermission;
        case Op::DataJobSubmit: return OpSpec<Op::DataJobSubmit>::kPermission;
        case Op::DataJobList: return OpSpec<Op::DataJobList>::kPermission;
        case Op::DataJobGet: return OpSpec<Op::DataJobGet>::kPermission;
        case Op::DataJobCancel: return OpSpec<Op::DataJobCancel>::kPermission;
        case Op::DataJobRelease: return OpSpec<Op::DataJobRelease>::kPermission;
        case Op::ClientRegionSnapshot: return OpSpec<Op::ClientRegionSnapshot>::kPermission;
        case Op::ServerRegionSnapshotFull: return OpSpec<Op::ServerRegionSnapshotFull>::kPermission;
        case Op::ServerActorNavigate: return OpSpec<Op::ServerActorNavigate>::kPermission;
        case Op::ServerActorNavigationGet: return OpSpec<Op::ServerActorNavigationGet>::kPermission;
        case Op::ServerActorHeldItemSet: return OpSpec<Op::ServerActorHeldItemSet>::kPermission;
        case Op::ServerActorHeldItemGet: return OpSpec<Op::ServerActorHeldItemGet>::kPermission;
        case Op::ServerActorEffectsGet: return OpSpec<Op::ServerActorEffectsGet>::kPermission;
        case Op::ServerActorEffectSet: return OpSpec<Op::ServerActorEffectSet>::kPermission;
        case Op::ServerActorEffectsClear: return OpSpec<Op::ServerActorEffectsClear>::kPermission;
        case Op::AsyncFramesSet: return OpSpec<Op::AsyncFramesSet>::kPermission;
        case Op::AsyncTaskSubmit: return OpSpec<Op::AsyncTaskSubmit>::kPermission;
        case Op::AsyncTaskCancel: return OpSpec<Op::AsyncTaskCancel>::kPermission;
        case Op::TerrainMaterialsSet: return OpSpec<Op::TerrainMaterialsSet>::kPermission;
        case Op::ClientMovementTune: return OpSpec<Op::ClientMovementTune>::kPermission;
        case Op::WidgetPatchesSet: return OpSpec<Op::WidgetPatchesSet>::kPermission;
        case Op::HudLayoutGet: return OpSpec<Op::HudLayoutGet>::kPermission;
        case Op::MachineRead: return OpSpec<Op::MachineRead>::kPermission;
        case Op::MachineWrite: return OpSpec<Op::MachineWrite>::kPermission;
        case Op::ChunkFeatureRegister: return OpSpec<Op::ChunkFeatureRegister>::kPermission;
        case Op::ContentDimensionRegister: return OpSpec<Op::ContentDimensionRegister>::kPermission;
        case Op::ClientSessionGet: return OpSpec<Op::ClientSessionGet>::kPermission;
        case Op::ClientWaypoints: return OpSpec<Op::ClientWaypoints>::kPermission;
        case Op::ClientCommandResult: return OpSpec<Op::ClientCommandResult>::kPermission;
        case Op::ClientMapRead: return OpSpec<Op::ClientMapRead>::kPermission;
        case Op::ClientMapRequest: return OpSpec<Op::ClientMapRequest>::kPermission;
        case Op::ClientChunkStatus: return OpSpec<Op::ClientChunkStatus>::kPermission;
        case Op::ClientHeldState: return OpSpec<Op::ClientHeldState>::kPermission;
        case Op::ClientContainerGet: return OpSpec<Op::ClientContainerGet>::kPermission;
        case Op::ClientRecipes: return OpSpec<Op::ClientRecipes>::kPermission;
        case Op::ClientCreativeList: return OpSpec<Op::ClientCreativeList>::kPermission;
        case Op::ClientFillRecipe: return OpSpec<Op::ClientFillRecipe>::kPermission;
        case Op::ClientHotbarKey: return OpSpec<Op::ClientHotbarKey>::kPermission;
        case Op::ClientSwapOffhand: return OpSpec<Op::ClientSwapOffhand>::kPermission;
        case Op::ClientSpread: return OpSpec<Op::ClientSpread>::kPermission;
        case Op::ClientDropSlot: return OpSpec<Op::ClientDropSlot>::kPermission;
        case Op::ClientDropCursor: return OpSpec<Op::ClientDropCursor>::kPermission;
        case Op::ClientOpenMount: return OpSpec<Op::ClientOpenMount>::kPermission;
        case Op::ClientCreativeClone: return OpSpec<Op::ClientCreativeClone>::kPermission;
        case Op::ClientCreativeTake: return OpSpec<Op::ClientCreativeTake>::kPermission;
        case Op::ClientReleaseItem: return OpSpec<Op::ClientReleaseItem>::kPermission;
        case Op::ClientLeaveVehicle: return OpSpec<Op::ClientLeaveVehicle>::kPermission;
        case Op::ClientStopSleeping: return OpSpec<Op::ClientStopSleeping>::kPermission;
        case Op::ClientPickBlock: return OpSpec<Op::ClientPickBlock>::kPermission;
        case Op::ClientPickEntity: return OpSpec<Op::ClientPickEntity>::kPermission;
        case Op::ClientOpenHeldBook: return OpSpec<Op::ClientOpenHeldBook>::kPermission;
        case Op::ClientSignWrite: return OpSpec<Op::ClientSignWrite>::kPermission;
        case Op::ClientBindings: return OpSpec<Op::ClientBindings>::kPermission;
        case Op::ClientBind: return OpSpec<Op::ClientBind>::kPermission;
        case Op::ClientEmotes: return OpSpec<Op::ClientEmotes>::kPermission;
        case Op::ClientEmotePlay: return OpSpec<Op::ClientEmotePlay>::kPermission;
        case Op::ClientEmoteAssign: return OpSpec<Op::ClientEmoteAssign>::kPermission;
        case Op::ClientAnimationGet: return OpSpec<Op::ClientAnimationGet>::kPermission;
        case Op::ClientPackOptionsGet: return OpSpec<Op::ClientPackOptionsGet>::kPermission;
        case Op::ClientSubpackSet: return OpSpec<Op::ClientSubpackSet>::kPermission;
        case Op::ClientPackFieldSet: return OpSpec<Op::ClientPackFieldSet>::kPermission;
        case Op::ClientPackReset: return OpSpec<Op::ClientPackReset>::kPermission;
        case Op::ClientFormGet: return OpSpec<Op::ClientFormGet>::kPermission;
        case Op::ClientFormChoose: return OpSpec<Op::ClientFormChoose>::kPermission;
        case Op::ClientBookGet: return OpSpec<Op::ClientBookGet>::kPermission;
        case Op::TouchLayoutGet: return OpSpec<Op::TouchLayoutGet>::kPermission;
        case Op::TouchLayoutSet: return OpSpec<Op::TouchLayoutSet>::kPermission;
        case Op::InventoryReceipts: return OpSpec<Op::InventoryReceipts>::kPermission;
        case Op::RecipeInspect: return OpSpec<Op::RecipeInspect>::kPermission;
        case Op::FormValues: return OpSpec<Op::FormValues>::kPermission;
        case Op::FormEditField: return OpSpec<Op::FormEditField>::kPermission;
        case Op::FormSubmit: return OpSpec<Op::FormSubmit>::kPermission;
        case Op::FormPress: return OpSpec<Op::FormPress>::kPermission;
        case Op::BookEditState: return OpSpec<Op::BookEditState>::kPermission;
        case Op::BookPageSet: return OpSpec<Op::BookPageSet>::kPermission;
        case Op::BookSave: return OpSpec<Op::BookSave>::kPermission;
        case Op::BookStep: return OpSpec<Op::BookStep>::kPermission;
        case Op::FrameTraceRead: return OpSpec<Op::FrameTraceRead>::kPermission;
        case Op::BenchmarkStart: return OpSpec<Op::BenchmarkStart>::kPermission;
        case Op::BenchmarkGet: return OpSpec<Op::BenchmarkGet>::kPermission;
        case Op::LocalWorldStatus: return OpSpec<Op::LocalWorldStatus>::kPermission;
        case Op::LocalWorldPause: return OpSpec<Op::LocalWorldPause>::kPermission;
        case Op::LocalWorldCommand: return OpSpec<Op::LocalWorldCommand>::kPermission;
        case Op::InstalledPacks: return OpSpec<Op::InstalledPacks>::kPermission;
        case Op::PackStackSet: return OpSpec<Op::PackStackSet>::kPermission;
        case Op::ActorClips: return OpSpec<Op::ActorClips>::kPermission;
        case Op::ActorClipPlay: return OpSpec<Op::ActorClipPlay>::kPermission;
        case Op::AudioDeviceGet: return OpSpec<Op::AudioDeviceGet>::kPermission;
        case Op::AudioPlaying: return OpSpec<Op::AudioPlaying>::kPermission;
        case Op::AudioVoiceFade: return OpSpec<Op::AudioVoiceFade>::kPermission;
        case Op::AudioVoicePause: return OpSpec<Op::AudioVoicePause>::kPermission;
        case Op::WidgetTreeGet: return OpSpec<Op::WidgetTreeGet>::kPermission;
        case Op::MolangEvaluate: return OpSpec<Op::MolangEvaluate>::kPermission;
        case Op::GpuLayerOrder: return OpSpec<Op::GpuLayerOrder>::kPermission;
        case Op::GameRuntimeGet: return OpSpec<Op::GameRuntimeGet>::kPermission;
        case Op::FramePolicyGet: return OpSpec<Op::FramePolicyGet>::kPermission;
        case Op::BenchmarkPresets: return OpSpec<Op::BenchmarkPresets>::kPermission;
        case Op::GpuLayerVisibility: return OpSpec<Op::GpuLayerVisibility>::kPermission;
        case Op::GpuHiddenLayers: return OpSpec<Op::GpuHiddenLayers>::kPermission;
        case Op::GpuLayerMove: return OpSpec<Op::GpuLayerMove>::kPermission;
        case Op::PackStackGet: return OpSpec<Op::PackStackGet>::kPermission;
        case Op::ClientBindMany: return OpSpec<Op::ClientBindMany>::kPermission;
        case Op::ClientBoundActions: return OpSpec<Op::ClientBoundActions>::kPermission;
        case Op::WidgetStylesSet: return OpSpec<Op::WidgetStylesSet>::kPermission;
        case Op::WidgetThemeGet: return OpSpec<Op::WidgetThemeGet>::kPermission;
        case Op::BookDraftRead: return OpSpec<Op::BookDraftRead>::kPermission;
        case Op::BookSign: return OpSpec<Op::BookSign>::kPermission;
        case Op::FormFieldOptions: return OpSpec<Op::FormFieldOptions>::kPermission;
        case Op::ActorVariablesSet: return OpSpec<Op::ActorVariablesSet>::kPermission;
        case Op::ActorVariablesGet: return OpSpec<Op::ActorVariablesGet>::kPermission;
        case Op::ActorClipStop: return OpSpec<Op::ActorClipStop>::kPermission;
        case Op::AudioVoiceInspect: return OpSpec<Op::AudioVoiceInspect>::kPermission;
        case Op::AudioListenerGet: return OpSpec<Op::AudioListenerGet>::kPermission;
        case Op::RecipeInventoryMatch: return OpSpec<Op::RecipeInventoryMatch>::kPermission;
        case Op::UpdateStatusGet: return OpSpec<Op::UpdateStatusGet>::kPermission;
        case Op::UpdateChoicesGet: return OpSpec<Op::UpdateChoicesGet>::kPermission;
        case Op::GpuFrameTrace: return OpSpec<Op::GpuFrameTrace>::kPermission;
        case Op::SceneStateGet: return OpSpec<Op::SceneStateGet>::kPermission;
        case Op::RuntimeAssetsPatch: return OpSpec<Op::RuntimeAssetsPatch>::kPermission;
        case Op::RuntimeAssetRead: return OpSpec<Op::RuntimeAssetRead>::kPermission;
        case Op::WorldClockGet: return OpSpec<Op::WorldClockGet>::kPermission;
        case Op::ClientAlternatesGet: return OpSpec<Op::ClientAlternatesGet>::kPermission;
        case Op::ClientAlternatesSet: return OpSpec<Op::ClientAlternatesSet>::kPermission;
        case Op::ClientMapList: return OpSpec<Op::ClientMapList>::kPermission;
        case Op::ClientMapRegion: return OpSpec<Op::ClientMapRegion>::kPermission;
        case Op::ActorWatchSet: return OpSpec<Op::ActorWatchSet>::kPermission;
        case Op::ActorWatchGet: return OpSpec<Op::ActorWatchGet>::kPermission;
        case Op::MixerMonitorRead: return OpSpec<Op::MixerMonitorRead>::kPermission;
        case Op::ClientEventTrace: return OpSpec<Op::ClientEventTrace>::kPermission;
        case Op::FormFocus: return OpSpec<Op::FormFocus>::kPermission;
        case Op::FormFieldText: return OpSpec<Op::FormFieldText>::kPermission;
        case Op::BookDraftReplace: return OpSpec<Op::BookDraftReplace>::kPermission;
        case Op::ClientPackExport: return OpSpec<Op::ClientPackExport>::kPermission;
        case Op::PostEffectSet: return OpSpec<Op::PostEffectSet>::kPermission;
        case Op::PostEffectRemove: return OpSpec<Op::PostEffectRemove>::kPermission;
        case Op::PostEffectList: return OpSpec<Op::PostEffectList>::kPermission;
        case Op::DynamicLightSet: return OpSpec<Op::DynamicLightSet>::kPermission;
        case Op::DynamicLightRemove: return OpSpec<Op::DynamicLightRemove>::kPermission;
        case Op::DynamicLightClear: return OpSpec<Op::DynamicLightClear>::kPermission;
        case Op::ClientRaycast: return OpSpec<Op::ClientRaycast>::kPermission;
        case Op::ClientBiomeGet: return OpSpec<Op::ClientBiomeGet>::kPermission;
        case Op::ClientLightSample: return OpSpec<Op::ClientLightSample>::kPermission;
        case Op::CameraPathPlay: return OpSpec<Op::CameraPathPlay>::kPermission;
        case Op::CameraPathStop: return OpSpec<Op::CameraPathStop>::kPermission;
        case Op::CameraShake: return OpSpec<Op::CameraShake>::kPermission;
        case Op::AudioDspSet: return OpSpec<Op::AudioDspSet>::kPermission;
        case Op::AudioDspClear: return OpSpec<Op::AudioDspClear>::kPermission;
        case Op::ParticleBurstSpawn: return OpSpec<Op::ParticleBurstSpawn>::kPermission;
        case Op::WorldDecalSet: return OpSpec<Op::WorldDecalSet>::kPermission;
        case Op::WorldDecalRemove: return OpSpec<Op::WorldDecalRemove>::kPermission;
        case Op::PluginBusPublish: return OpSpec<Op::PluginBusPublish>::kPermission;
        case Op::PluginBusSubscribe: return OpSpec<Op::PluginBusSubscribe>::kPermission;
        case Op::ActorBoneOverrideSet: return OpSpec<Op::ActorBoneOverrideSet>::kPermission;
        case Op::ActorBoneOverrideClear: return OpSpec<Op::ActorBoneOverrideClear>::kPermission;
        case Op::ActorTintSet: return OpSpec<Op::ActorTintSet>::kPermission;
        case Op::ActorScaleSet: return OpSpec<Op::ActorScaleSet>::kPermission;
        case Op::ServerCustomProjectileSpawn: return OpSpec<Op::ServerCustomProjectileSpawn>::kPermission;
        case Op::ServerCustomProjectileRemove: return OpSpec<Op::ServerCustomProjectileRemove>::kPermission;
        case Op::ServerVolumeFill: return OpSpec<Op::ServerVolumeFill>::kPermission;
        case Op::ServerVolumeCopy: return OpSpec<Op::ServerVolumeCopy>::kPermission;
        case Op::ServerVolumePaste: return OpSpec<Op::ServerVolumePaste>::kPermission;
        case Op::ServerVolumeUndo: return OpSpec<Op::ServerVolumeUndo>::kPermission;
        case Op::ClientAtmosphereSet: return OpSpec<Op::ClientAtmosphereSet>::kPermission;
        case Op::ClientAtmosphereClear: return OpSpec<Op::ClientAtmosphereClear>::kPermission;
        case Op::AudioEmitterSet: return OpSpec<Op::AudioEmitterSet>::kPermission;
        case Op::AudioEmitterRemove: return OpSpec<Op::AudioEmitterRemove>::kPermission;
        case Op::ClientWaypointSet: return OpSpec<Op::ClientWaypointSet>::kPermission;
        case Op::ClientWaypointRemove: return OpSpec<Op::ClientWaypointRemove>::kPermission;
        case Op::ClientWaypointClear: return OpSpec<Op::ClientWaypointClear>::kPermission;
        case Op::PacketInterceptSet: return OpSpec<Op::PacketInterceptSet>::kPermission;
        case Op::PacketInterceptReplace: return OpSpec<Op::PacketInterceptReplace>::kPermission;
        case Op::PacketInterceptAppend: return OpSpec<Op::PacketInterceptAppend>::kPermission;
        case Op::PacketRuleSet: return OpSpec<Op::PacketRuleSet>::kPermission;
        case Op::PacketRuleRemove: return OpSpec<Op::PacketRuleRemove>::kPermission;
        case Op::PacketRuleList: return OpSpec<Op::PacketRuleList>::kPermission;
        case Op::PacketHeldList: return OpSpec<Op::PacketHeldList>::kPermission;
        case Op::PacketHeldRead: return OpSpec<Op::PacketHeldRead>::kPermission;
        case Op::PacketHeldReplace: return OpSpec<Op::PacketHeldReplace>::kPermission;
        case Op::PacketHeldRelease: return OpSpec<Op::PacketHeldRelease>::kPermission;
        case Op::PacketHeldFlush: return OpSpec<Op::PacketHeldFlush>::kPermission;
        case Op::PacketDecode: return OpSpec<Op::PacketDecode>::kPermission;
        case Op::PacketEncode: return OpSpec<Op::PacketEncode>::kPermission;
        case Op::PacketFieldsSet: return OpSpec<Op::PacketFieldsSet>::kPermission;
        case Op::PacketTypes: return OpSpec<Op::PacketTypes>::kPermission;
        case Op::PacketSendMany: return OpSpec<Op::PacketSendMany>::kPermission;
        case Op::LocalFormShow: return OpSpec<Op::LocalFormShow>::kPermission;
        case Op::LocalFormClose: return OpSpec<Op::LocalFormClose>::kPermission;
        case Op::FormButtonsGet: return OpSpec<Op::FormButtonsGet>::kPermission;
        case Op::FormTextSet: return OpSpec<Op::FormTextSet>::kPermission;
        case Op::GamepadList: return OpSpec<Op::GamepadList>::kPermission;
        case Op::GamepadRumble: return OpSpec<Op::GamepadRumble>::kPermission;
        case Op::GamepadLight: return OpSpec<Op::GamepadLight>::kPermission;
        case Op::MotionSensorGet: return OpSpec<Op::MotionSensorGet>::kPermission;
        case Op::TouchPointsGet: return OpSpec<Op::TouchPointsGet>::kPermission;
        case Op::KeyboardShow: return OpSpec<Op::KeyboardShow>::kPermission;
        case Op::KeyboardStateGet: return OpSpec<Op::KeyboardStateGet>::kPermission;
        case Op::ActionConsume: return OpSpec<Op::ActionConsume>::kPermission;
        case Op::ActionPress: return OpSpec<Op::ActionPress>::kPermission;
        case Op::MoveInputSet: return OpSpec<Op::MoveInputSet>::kPermission;
        case Op::MoveInputGet: return OpSpec<Op::MoveInputGet>::kPermission;
        case Op::ScreenMovementSet: return OpSpec<Op::ScreenMovementSet>::kPermission;
        case Op::CursorSet: return OpSpec<Op::CursorSet>::kPermission;
        case Op::PointerMove: return OpSpec<Op::PointerMove>::kPermission;
        case Op::PointerSlotGet: return OpSpec<Op::PointerSlotGet>::kPermission;
        case Op::SlotRectsGet: return OpSpec<Op::SlotRectsGet>::kPermission;
        case Op::ItemDetailsGet: return OpSpec<Op::ItemDetailsGet>::kPermission;
        case Op::ItemNbtGet: return OpSpec<Op::ItemNbtGet>::kPermission;
        case Op::ActorItemDetails: return OpSpec<Op::ActorItemDetails>::kPermission;
        case Op::ItemTraitsGet: return OpSpec<Op::ItemTraitsGet>::kPermission;
        case Op::BlockEntityDetailsGet: return OpSpec<Op::BlockEntityDetailsGet>::kPermission;
        case Op::LastContainerGet: return OpSpec<Op::LastContainerGet>::kPermission;
        case Op::SlotMoveMany: return OpSpec<Op::SlotMoveMany>::kPermission;
        case Op::SlotLockSet: return OpSpec<Op::SlotLockSet>::kPermission;
        case Op::RecipeBookSet: return OpSpec<Op::RecipeBookSet>::kPermission;
        case Op::RecipeBookGet: return OpSpec<Op::RecipeBookGet>::kPermission;
        case Op::TooltipStyleSet: return OpSpec<Op::TooltipStyleSet>::kPermission;
        case Op::TooltipReplace: return OpSpec<Op::TooltipReplace>::kPermission;
        case Op::TooltipItems: return OpSpec<Op::TooltipItems>::kPermission;
        case Op::TooltipImageAdd: return OpSpec<Op::TooltipImageAdd>::kPermission;
        case Op::TooltipRectGet: return OpSpec<Op::TooltipRectGet>::kPermission;
        case Op::ChatShow: return OpSpec<Op::ChatShow>::kPermission;
        case Op::ChatLinesGet: return OpSpec<Op::ChatLinesGet>::kPermission;
        case Op::ChatLineEdit: return OpSpec<Op::ChatLineEdit>::kPermission;
        case Op::ChatLineRemove: return OpSpec<Op::ChatLineRemove>::kPermission;
        case Op::ChatLineStylesSet: return OpSpec<Op::ChatLineStylesSet>::kPermission;
        case Op::ChatInputGet: return OpSpec<Op::ChatInputGet>::kPermission;
        case Op::ChatInputSet: return OpSpec<Op::ChatInputSet>::kPermission;
        case Op::ChatViewGet: return OpSpec<Op::ChatViewGet>::kPermission;
        case Op::ChatScrollSet: return OpSpec<Op::ChatScrollSet>::kPermission;
        case Op::ChatSuggestionsSet: return OpSpec<Op::ChatSuggestionsSet>::kPermission;
        case Op::CommandArguments: return OpSpec<Op::CommandArguments>::kPermission;
        case Op::CommandSuggestReply: return OpSpec<Op::CommandSuggestReply>::kPermission;
        case Op::HudControlsSet: return OpSpec<Op::HudControlsSet>::kPermission;
        case Op::HudControlsGet: return OpSpec<Op::HudControlsGet>::kPermission;
        case Op::HotbarViewSet: return OpSpec<Op::HotbarViewSet>::kPermission;
        case Op::HudBarSet: return OpSpec<Op::HudBarSet>::kPermission;
        case Op::HudTextSet: return OpSpec<Op::HudTextSet>::kPermission;
        case Op::ScoreboardStyleSet: return OpSpec<Op::ScoreboardStyleSet>::kPermission;
        case Op::ActionBarSet: return OpSpec<Op::ActionBarSet>::kPermission;
        case Op::BossbarAdd: return OpSpec<Op::BossbarAdd>::kPermission;
        case Op::BossbarDrop: return OpSpec<Op::BossbarDrop>::kPermission;
        case Op::LayerBlendSet: return OpSpec<Op::LayerBlendSet>::kPermission;
        case Op::LayerClipSet: return OpSpec<Op::LayerClipSet>::kPermission;
        case Op::LayerTransformSet: return OpSpec<Op::LayerTransformSet>::kPermission;
        case Op::LayerBlurSet: return OpSpec<Op::LayerBlurSet>::kPermission;
        case Op::GameTextDraw: return OpSpec<Op::GameTextDraw>::kPermission;
        case Op::GameTextMeasure: return OpSpec<Op::GameTextMeasure>::kPermission;
        case Op::FontLoad: return OpSpec<Op::FontLoad>::kPermission;
        case Op::FontGlyphsGet: return OpSpec<Op::FontGlyphsGet>::kPermission;
        case Op::PackTextureUse: return OpSpec<Op::PackTextureUse>::kPermission;
        case Op::ItemIconsDraw: return OpSpec<Op::ItemIconsDraw>::kPermission;
        case Op::DollSet: return OpSpec<Op::DollSet>::kPermission;
        case Op::DollClear: return OpSpec<Op::DollClear>::kPermission;
        case Op::NativeDollSet: return OpSpec<Op::NativeDollSet>::kPermission;
        case Op::FrameCapture: return OpSpec<Op::FrameCapture>::kPermission;
        case Op::ScreenTransitionSet: return OpSpec<Op::ScreenTransitionSet>::kPermission;
        case Op::ScreenViewSet: return OpSpec<Op::ScreenViewSet>::kPermission;
        case Op::ScreenWidgetsGet: return OpSpec<Op::ScreenWidgetsGet>::kPermission;
        case Op::ScreenWidgetPress: return OpSpec<Op::ScreenWidgetPress>::kPermission;
        case Op::ScreenClose: return OpSpec<Op::ScreenClose>::kPermission;
        case Op::ScreenRouteOpen: return OpSpec<Op::ScreenRouteOpen>::kPermission;
        case Op::ScreenRoutes: return OpSpec<Op::ScreenRoutes>::kPermission;
        case Op::WindowDrag: return OpSpec<Op::WindowDrag>::kPermission;
        case Op::WindowDragGet: return OpSpec<Op::WindowDragGet>::kPermission;
        case Op::JsonUiPatch: return OpSpec<Op::JsonUiPatch>::kPermission;
        case Op::JsonUiBindingSet: return OpSpec<Op::JsonUiBindingSet>::kPermission;
        case Op::SkyStyleSet: return OpSpec<Op::SkyStyleSet>::kPermission;
        case Op::LiquidStyleSet: return OpSpec<Op::LiquidStyleSet>::kPermission;
        case Op::FoliageStyleSet: return OpSpec<Op::FoliageStyleSet>::kPermission;
        case Op::AmbientDustSet: return OpSpec<Op::AmbientDustSet>::kPermission;
        case Op::FogStateGet: return OpSpec<Op::FogStateGet>::kPermission;
        case Op::FogDensitySet: return OpSpec<Op::FogDensitySet>::kPermission;
        case Op::ColorGradeSet: return OpSpec<Op::ColorGradeSet>::kPermission;
        case Op::BlockTintSet: return OpSpec<Op::BlockTintSet>::kPermission;
        case Op::LightmapSet: return OpSpec<Op::LightmapSet>::kPermission;
        case Op::RenderSwitchesSet: return OpSpec<Op::RenderSwitchesSet>::kPermission;
        case Op::RenderLimitsSet: return OpSpec<Op::RenderLimitsSet>::kPermission;
        case Op::ParticleFilterSet: return OpSpec<Op::ParticleFilterSet>::kPermission;
        case Op::ActorFilterSet: return OpSpec<Op::ActorFilterSet>::kPermission;
        case Op::HandAxesSet: return OpSpec<Op::HandAxesSet>::kPermission;
        case Op::HandUsePoseSet: return OpSpec<Op::HandUsePoseSet>::kPermission;
        case Op::GlintStyleSet: return OpSpec<Op::GlintStyleSet>::kPermission;
        case Op::ActorMaterialSet: return OpSpec<Op::ActorMaterialSet>::kPermission;
        case Op::ActorMaterialClear: return OpSpec<Op::ActorMaterialClear>::kPermission;
        case Op::NameTagSet: return OpSpec<Op::NameTagSet>::kPermission;
        case Op::WorldTextSet: return OpSpec<Op::WorldTextSet>::kPermission;
        case Op::WorldItemSet: return OpSpec<Op::WorldItemSet>::kPermission;
        case Op::WorldPieceClear: return OpSpec<Op::WorldPieceClear>::kPermission;
        case Op::GhostBlocksSet: return OpSpec<Op::GhostBlocksSet>::kPermission;
        case Op::BlockHighlightSet: return OpSpec<Op::BlockHighlightSet>::kPermission;
        case Op::ItemPhysicsTune: return OpSpec<Op::ItemPhysicsTune>::kPermission;
        case Op::ActorCapeSet: return OpSpec<Op::ActorCapeSet>::kPermission;
        case Op::ActorArmorSet: return OpSpec<Op::ActorArmorSet>::kPermission;
        case Op::CullViewGet: return OpSpec<Op::CullViewGet>::kPermission;
        case Op::CullActorsGet: return OpSpec<Op::CullActorsGet>::kPermission;
        case Op::CullBoxesTest: return OpSpec<Op::CullBoxesTest>::kPermission;
        case Op::CullActorsSet: return OpSpec<Op::CullActorsSet>::kPermission;
        case Op::CullBlockEntitiesGet: return OpSpec<Op::CullBlockEntitiesGet>::kPermission;
        case Op::CullBlockEntitiesSet: return OpSpec<Op::CullBlockEntitiesSet>::kPermission;
        case Op::CullSectionsGet: return OpSpec<Op::CullSectionsGet>::kPermission;
        case Op::CullSectionsSet: return OpSpec<Op::CullSectionsSet>::kPermission;
        case Op::CullStatsGet: return OpSpec<Op::CullStatsGet>::kPermission;
        case Op::ActorDetailsGet: return OpSpec<Op::ActorDetailsGet>::kPermission;
        case Op::ActorHistoryGet: return OpSpec<Op::ActorHistoryGet>::kPermission;
        case Op::ActorHurtShow: return OpSpec<Op::ActorHurtShow>::kPermission;
        case Op::ActorCritShow: return OpSpec<Op::ActorCritShow>::kPermission;
        case Op::HurtFlashTune: return OpSpec<Op::HurtFlashTune>::kPermission;
        case Op::SoundStartingEdit: return OpSpec<Op::SoundStartingEdit>::kPermission;
        case Op::MovementRulesGet: return OpSpec<Op::MovementRulesGet>::kPermission;
        case Op::MovementRulesSet: return OpSpec<Op::MovementRulesSet>::kPermission;
        case Op::MovementPredict: return OpSpec<Op::MovementPredict>::kPermission;
        case Op::TrajectoryPredict: return OpSpec<Op::TrajectoryPredict>::kPermission;
        case Op::InteractionStateGet: return OpSpec<Op::InteractionStateGet>::kPermission;
        case Op::ItemCooldownGet: return OpSpec<Op::ItemCooldownGet>::kPermission;
        case Op::PackDetailsGet: return OpSpec<Op::PackDetailsGet>::kPermission;
        case Op::PackIconGet: return OpSpec<Op::PackIconGet>::kPermission;
        case Op::PackFileRead: return OpSpec<Op::PackFileRead>::kPermission;
        case Op::PackScreenOpen: return OpSpec<Op::PackScreenOpen>::kPermission;
        case Op::OptionInfoGet: return OpSpec<Op::OptionInfoGet>::kPermission;
        case Op::OptionOverride: return OpSpec<Op::OptionOverride>::kPermission;
        case Op::ServerListGet: return OpSpec<Op::ServerListGet>::kPermission;
        case Op::ServerListSet: return OpSpec<Op::ServerListSet>::kPermission;
        case Op::SkinDetailsGet: return OpSpec<Op::SkinDetailsGet>::kPermission;
        case Op::SkinImageGet: return OpSpec<Op::SkinImageGet>::kPermission;
        case Op::TabListStyleSet: return OpSpec<Op::TabListStyleSet>::kPermission;
        case Op::SystemInfoGet: return OpSpec<Op::SystemInfoGet>::kPermission;
        case Op::MediaStateGet: return OpSpec<Op::MediaStateGet>::kPermission;
        case Op::MediaCoverGet: return OpSpec<Op::MediaCoverGet>::kPermission;
        case Op::MediaControl: return OpSpec<Op::MediaControl>::kPermission;
        case Op::NarratorSay: return OpSpec<Op::NarratorSay>::kPermission;
        case Op::NotificationShow: return OpSpec<Op::NotificationShow>::kPermission;
        case Op::MusicControl: return OpSpec<Op::MusicControl>::kPermission;
        case Op::MusicStateGet: return OpSpec<Op::MusicStateGet>::kPermission;
        case Op::ChunkWorkGet: return OpSpec<Op::ChunkWorkGet>::kPermission;
        case Op::ChunkTuneSet: return OpSpec<Op::ChunkTuneSet>::kPermission;
        case Op::ChunkRebuild: return OpSpec<Op::ChunkRebuild>::kPermission;
        case Op::ActorRatesSet: return OpSpec<Op::ActorRatesSet>::kPermission;
        case Op::ActorWorkGet: return OpSpec<Op::ActorWorkGet>::kPermission;
        case Op::MemoryTrim: return OpSpec<Op::MemoryTrim>::kPermission;
        case Op::ActorSpringSet: return OpSpec<Op::ActorSpringSet>::kPermission;
        case Op::ActorSpringRemove: return OpSpec<Op::ActorSpringRemove>::kPermission;
        case Op::ActorSpringClear: return OpSpec<Op::ActorSpringClear>::kPermission;
        case Op::ServerNpcBehaviorSet: return OpSpec<Op::ServerNpcBehaviorSet>::kPermission;
        case Op::ServerNpcMoveTo: return OpSpec<Op::ServerNpcMoveTo>::kPermission;
        case Op::ServerNpcLookAt: return OpSpec<Op::ServerNpcLookAt>::kPermission;
        case Op::ServerTriggerSet: return OpSpec<Op::ServerTriggerSet>::kPermission;
        case Op::ServerTriggerRemove: return OpSpec<Op::ServerTriggerRemove>::kPermission;
        case Op::GpuTargetCreate: return OpSpec<Op::GpuTargetCreate>::kPermission;
        case Op::GpuTargetDestroy: return OpSpec<Op::GpuTargetDestroy>::kPermission;
        case Op::GpuTargetCapture: return OpSpec<Op::GpuTargetCapture>::kPermission;
        case Op::ClientHologramSet: return OpSpec<Op::ClientHologramSet>::kPermission;
        case Op::ClientHologramRemove: return OpSpec<Op::ClientHologramRemove>::kPermission;
        case Op::ClientHologramClear: return OpSpec<Op::ClientHologramClear>::kPermission;
        case Op::ClientBeamSet: return OpSpec<Op::ClientBeamSet>::kPermission;
        case Op::ClientBeamRemove: return OpSpec<Op::ClientBeamRemove>::kPermission;
        case Op::ClientBeamClear: return OpSpec<Op::ClientBeamClear>::kPermission;
        case Op::ServerCooldownSet: return OpSpec<Op::ServerCooldownSet>::kPermission;
        case Op::ServerCooldownGet: return OpSpec<Op::ServerCooldownGet>::kPermission;
        case Op::ServerStatusTextSet: return OpSpec<Op::ServerStatusTextSet>::kPermission;
        }
        return 0;
    }

    constexpr Hosts HostsOf(Op op) {
        switch (op) {
        case Op::Log: return Hosts::Both;
        case Op::Meta: return Hosts::Client;
        case Op::Clock: return Hosts::Both;
        case Op::ApiInfo: return Hosts::Both;
        case Op::Capabilities: return Hosts::Both;
        case Op::PlayerState: return Hosts::Client;
        case Op::PlayerEffects: return Hosts::Client;
        case Op::PlayerLook: return Hosts::Client;
        case Op::ScoreboardGet: return Hosts::Client;
        case Op::BossbarList: return Hosts::Client;
        case Op::Inventory: return Hosts::Client;
        case Op::InventorySelect: return Hosts::Client;
        case Op::InventoryDrop: return Hosts::Client;
        case Op::InventorySwap: return Hosts::Client;
        case Op::InventoryClick: return Hosts::Client;
        case Op::InventoryOpen: return Hosts::Client;
        case Op::InventoryClose: return Hosts::Client;
        case Op::ItemInfo: return Hosts::Client;
        case Op::ItemNames: return Hosts::Client;
        case Op::SlotOverlay: return Hosts::Client;
        case Op::SlotOverlayClear: return Hosts::Client;
        case Op::WorldState: return Hosts::Client;
        case Op::Block: return Hosts::Client;
        case Op::Region: return Hosts::Client;
        case Op::Raycast: return Hosts::Client;
        case Op::Aim: return Hosts::Client;
        case Op::FindBlocks: return Hosts::Client;
        case Op::ChunkLoaded: return Hosts::Client;
        case Op::BlockNames: return Hosts::Client;
        case Op::BlockProps: return Hosts::Client;
        case Op::BlockEntityData: return Hosts::Client;
        case Op::DisplayName: return Hosts::Client;
        case Op::BreakProgress: return Hosts::Client;
        case Op::MapChunk: return Hosts::Client;
        case Op::Entities: return Hosts::Client;
        case Op::EntityById: return Hosts::Client;
        case Op::PlayerList: return Hosts::Client;
        case Op::Options: return Hosts::Client;
        case Op::OptionGet: return Hosts::Client;
        case Op::OptionSet: return Hosts::Client;
        case Op::Screen: return Hosts::Client;
        case Op::Translate: return Hosts::Client;
        case Op::ReloadResources: return Hosts::Client;
        case Op::PerspectiveGet: return Hosts::Client;
        case Op::PerspectiveSet: return Hosts::Client;
        case Op::ResourcePacks: return Hosts::Client;
        case Op::InputDown: return Hosts::Client;
        case Op::InputOverride: return Hosts::Client;
        case Op::KeyRegister: return Hosts::Client;
        case Op::InputActions: return Hosts::Client;
        case Op::MousePosition: return Hosts::Client;
        case Op::Chat: return Hosts::Client;
        case Op::Command: return Hosts::Client;
        case Op::LocalMessage: return Hosts::Client;
        case Op::CommandRegister: return Hosts::Both;
        case Op::CommandUnregister: return Hosts::Both;
        case Op::ServerCommands: return Hosts::Client;
        case Op::Toast: return Hosts::Client;
        case Op::Title: return Hosts::Client;
        case Op::ChatHistory: return Hosts::Client;
        case Op::TitleState: return Hosts::Client;
        case Op::SwingArm: return Hosts::Client;
        case Op::UseItem: return Hosts::Client;
        case Op::UseOnBlock: return Hosts::Client;
        case Op::AttackEntity: return Hosts::Client;
        case Op::InteractEntity: return Hosts::Client;
        case Op::BreakBlock: return Hosts::Client;
        case Op::Look: return Hosts::Client;
        case Op::Respawn: return Hosts::Client;
        case Op::Disconnect: return Hosts::Client;
        case Op::PlaySound: return Hosts::Client;
        case Op::Jump: return Hosts::Client;
        case Op::UiSubmit: return Hosts::Client;
        case Op::UiClear: return Hosts::Client;
        case Op::UiMeasure: return Hosts::Client;
        case Op::GfxTextureCreate: return Hosts::Client;
        case Op::GfxTextureUpdate: return Hosts::Client;
        case Op::GfxTextureDestroy: return Hosts::Client;
        case Op::GfxSubmit: return Hosts::Client;
        case Op::GfxClear: return Hosts::Client;
        case Op::GfxDisplay: return Hosts::Client;
        case Op::GfxImageLoad: return Hosts::Client;
        case Op::InputGrab: return Hosts::Client;
        case Op::NativeInfo: return Hosts::Client;
        case Op::StorageRead: return Hosts::Both;
        case Op::StorageWrite: return Hosts::Both;
        case Op::StorageList: return Hosts::Both;
        case Op::StorageRemove: return Hosts::Both;
        case Op::StorageExists: return Hosts::Both;
        case Op::StorageMakeDir: return Hosts::Both;
        case Op::HttpRequest: return Hosts::Both;
        case Op::PacketSend: return Hosts::Client;
        case Op::PacketName: return Hosts::Client;
        case Op::SettingGet: return Hosts::Both;
        case Op::SettingSet: return Hosts::Both;
        case Op::SettingList: return Hosts::Both;
        case Op::ModList: return Hosts::Both;
        case Op::IconSet: return Hosts::Client;
        case Op::OpenScreen: return Hosts::Client;
        case Op::OpenModSettings: return Hosts::Client;
        case Op::TakeScreenshot: return Hosts::Client;
        case Op::CyclePerspective: return Hosts::Client;
        case Op::CopyToClipboard: return Hosts::Client;
        case Op::OpenUrl: return Hosts::Client;
        case Op::ToggleHud: return Hosts::Client;
        case Op::ClipboardRead: return Hosts::Client;
        case Op::WindowControl: return Hosts::Client;
        case Op::ServerConnect: return Hosts::Client;
        case Op::CopyFile: return Hosts::Client;
        case Op::MoveFile: return Hosts::Client;
        case Op::DownloadFile: return Hosts::Client;
        case Op::CameraControl: return Hosts::Client;
        case Op::CameraState: return Hosts::Client;
        case Op::WorldToScreen: return Hosts::Client;
        case Op::PlayerMotion: return Hosts::Client;
        case Op::PlayerTeleport: return Hosts::Client;
        case Op::PlayerModelPose: return Hosts::Client;
        case Op::PlayerSetLook: return Hosts::Client;
        case Op::WorldLines: return Hosts::Client;
        case Op::WorldBoxes: return Hosts::Client;
        case Op::ClientBlockSet: return Hosts::Client;
        case Op::ClientBlockGet: return Hosts::Client;
        case Op::PacketDrop: return Hosts::Client;
        case Op::PacketCounters: return Hosts::Client;
        case Op::PacketInject: return Hosts::Client;
        case Op::PacketCapture: return Hosts::Client;
        case Op::PacketPeek: return Hosts::Client;
        case Op::PacketResolve: return Hosts::Client;
        case Op::HudElementSet: return Hosts::Client;
        case Op::DebugLines: return Hosts::Client;
        case Op::FogSet: return Hosts::Client;
        case Op::ScreenTint: return Hosts::Client;
        case Op::EntityRenderOverride: return Hosts::Client;
        case Op::WorldMesh: return Hosts::Client;
        case Op::WorldMeshClear: return Hosts::Client;
        case Op::FrameLimit: return Hosts::Client;
        case Op::WindowState: return Hosts::Client;
        case Op::ScreenButtonAdd: return Hosts::Client;
        case Op::ScreenButtonRemove: return Hosts::Client;
        case Op::ScreenOpenCustom: return Hosts::Client;
        case Op::TooltipAppend: return Hosts::Client;
        case Op::LoadingOverlay: return Hosts::Client;
        case Op::SkinOverride: return Hosts::Client;
        case Op::AmbientSound: return Hosts::Client;
        case Op::ServerPing: return Hosts::Client;
        case Op::ModSend: return Hosts::Both;
        case Op::PackRegister: return Hosts::Client;
        case Op::ShaderPackSet: return Hosts::Client;
        case Op::ParticleSpawn: return Hosts::Client;
        case Op::KeyRegisterEx: return Hosts::Client;
        case Op::ClientTime: return Hosts::Client;
        case Op::ClientWeather: return Hosts::Client;
        case Op::ViewModel: return Hosts::Client;
        case Op::BlockOutline: return Hosts::Client;
        case Op::EntityMesh: return Hosts::Client;
        case Op::EntityMeshClear: return Hosts::Client;
        case Op::ItemPhysicsOverride: return Hosts::Client;
        case Op::HurtColorOverride: return Hosts::Client;
        case Op::HudElementTransform: return Hosts::Client;
        case Op::HotbarSelectionOverride: return Hosts::Client;
        case Op::DiscordPresenceSet: return Hosts::Client;
        case Op::GlintOverride: return Hosts::Client;
        case Op::ClientPrecipitation: return Hosts::Client;
        case Op::SocketOpen: return Hosts::Both;
        case Op::SocketSend: return Hosts::Both;
        case Op::SocketClose: return Hosts::Both;
        case Op::ConnectionStats: return Hosts::Client;
        case Op::AudioStreamOpen: return Hosts::Client;
        case Op::AudioStreamWrite: return Hosts::Client;
        case Op::AudioStreamUpdate: return Hosts::Client;
        case Op::AudioStreamClose: return Hosts::Client;
        case Op::SoundStop: return Hosts::Client;
        case Op::MicList: return Hosts::Client;
        case Op::MicStart: return Hosts::Client;
        case Op::MicStop: return Hosts::Client;
        case Op::MicState: return Hosts::Client;
        case Op::PostEffect: return Hosts::Client;
        case Op::GpuInfo: return Hosts::Client;
        case Op::GpuPackLoad: return Hosts::Client;
        case Op::GpuBufferCreate: return Hosts::Client;
        case Op::GpuBufferWrite: return Hosts::Client;
        case Op::GpuBufferRead: return Hosts::Client;
        case Op::GpuTextureCreate: return Hosts::Client;
        case Op::GpuTextureWrite: return Hosts::Client;
        case Op::GpuSamplerCreate: return Hosts::Client;
        case Op::GpuPipelineCreate: return Hosts::Client;
        case Op::GpuComputePipelineCreate: return Hosts::Client;
        case Op::GpuDestroy: return Hosts::Client;
        case Op::GpuSubmit: return Hosts::Client;
        case Op::GpuLayerClear: return Hosts::Client;
        case Op::GpuErrors: return Hosts::Client;
        case Op::CameraDetach: return Hosts::Client;
        case Op::CameraDetachGet: return Hosts::Client;
        case Op::BlockRemapSet: return Hosts::Client;
        case Op::BlockRemapClear: return Hosts::Client;
        case Op::BlockRemapState: return Hosts::Client;
        case Op::EntityBonePose: return Hosts::Client;
        case Op::EntityBonePoseClear: return Hosts::Client;
        case Op::AnimationStyleSet: return Hosts::Client;
        case Op::HandState: return Hosts::Client;
        case Op::Broadcast: return Hosts::Server;
        case Op::PlayerMessage: return Hosts::Server;
        case Op::Kick: return Hosts::Server;
        case Op::OnlinePlayers: return Hosts::Server;
        case Op::Teleport: return Hosts::Server;
        case Op::SetBlock: return Hosts::Server;
        case Op::BlockName: return Hosts::Server;
        case Op::ServerInfo: return Hosts::Server;
        case Op::GiveItem: return Hosts::Server;
        case Op::PlayerInfo: return Hosts::Server;
        case Op::PlayerSetGameMode: return Hosts::Server;
        case Op::PlayerSetHealth: return Hosts::Server;
        case Op::PlayerDamage: return Hosts::Server;
        case Op::PlayerKill: return Hosts::Server;
        case Op::PlayerSetFood: return Hosts::Server;
        case Op::PlayerAddExperience: return Hosts::Server;
        case Op::PlayerEffectAdd: return Hosts::Server;
        case Op::PlayerEffectRemove: return Hosts::Server;
        case Op::PlayerInventory: return Hosts::Server;
        case Op::PlayerSetSlot: return Hosts::Server;
        case Op::PlayerClearInventory: return Hosts::Server;
        case Op::PlayerSetVelocity: return Hosts::Server;
        case Op::PlayerTransferDimension: return Hosts::Server;
        case Op::PlayerTitle: return Hosts::Server;
        case Op::PlayerActionBar: return Hosts::Server;
        case Op::PlayerSound: return Hosts::Server;
        case Op::PlayerTransfer: return Hosts::Server;
        case Op::PlayerSetOperator: return Hosts::Server;
        case Op::PlayerForm: return Hosts::Server;
        case Op::PlayerRunCommand: return Hosts::Server;
        case Op::PlayerSetSpawn: return Hosts::Server;
        case Op::PlayerByName: return Hosts::Server;
        case Op::BlockState: return Hosts::Server;
        case Op::BlockStateSet: return Hosts::Server;
        case Op::Fill: return Hosts::Server;
        case Op::TimeGet: return Hosts::Server;
        case Op::TimeSet: return Hosts::Server;
        case Op::WeatherSet: return Hosts::Server;
        case Op::GameRuleGet: return Hosts::Server;
        case Op::GameRuleSet: return Hosts::Server;
        case Op::DifficultySet: return Hosts::Server;
        case Op::Explode: return Hosts::Server;
        case Op::HighestBlock: return Hosts::Server;
        case Op::ParticleAt: return Hosts::Server;
        case Op::DropItem: return Hosts::Server;
        case Op::WorldSpawnGet: return Hosts::Server;
        case Op::WorldSpawnSet: return Hosts::Server;
        case Op::EntitySpawn: return Hosts::Server;
        case Op::EntityList: return Hosts::Server;
        case Op::EntityRemove: return Hosts::Server;
        case Op::EntityDamage: return Hosts::Server;
        case Op::EntityTeleport: return Hosts::Server;
        case Op::EntitySetVelocity: return Hosts::Server;
        case Op::EntityInfo: return Hosts::Server;
        case Op::EntitySetHealth: return Hosts::Server;
        case Op::RunCommand: return Hosts::Server;
        case Op::MotdSet: return Hosts::Server;
        case Op::LootTableOverride: return Hosts::Server;
        case Op::LootTableGet: return Hosts::Server;
        case Op::EventAmend: return Hosts::Server;
        case Op::ContentEntityRegister: return Hosts::Server;
        case Op::ContentItemRegister: return Hosts::Server;
        case Op::ContentBlockRegister: return Hosts::Server;
        case Op::ContentBiomeRegister: return Hosts::Server;
        case Op::ContentUnregister: return Hosts::Server;
        case Op::ContentList: return Hosts::Both;
        case Op::ModChannelSend: return Hosts::Both;
        case Op::ReplaySubmit: return Hosts::Client;
        case Op::ReplayResult: return Hosts::Client;
        case Op::ReplayStatus: return Hosts::Client;
        case Op::ReplayTimelineGet: return Hosts::Client;
        case Op::LocalActorSpawn: return Hosts::Client;
        case Op::LocalActorUpdate: return Hosts::Client;
        case Op::LocalActorGet: return Hosts::Client;
        case Op::LocalActorRemove: return Hosts::Client;
        case Op::LocalActorList: return Hosts::Client;
        case Op::ClientHeadless: return Hosts::Client;
        case Op::GfxLayerConfigure: return Hosts::Client;
        case Op::GfxLayerGet: return Hosts::Client;
        case Op::GfxLayerList: return Hosts::Client;
        case Op::GfxUsageGet: return Hosts::Client;
        case Op::GfxLayerPatchVertices: return Hosts::Client;
        case Op::GfxLayerPatchCommands: return Hosts::Client;
        case Op::BatchRead: return Hosts::Client;
        case Op::BatchApply: return Hosts::Client;
        case Op::BatchSupported: return Hosts::Client;
        case Op::ResourceLayerList: return Hosts::Client;
        case Op::ResourceLayerRead: return Hosts::Client;
        case Op::ResourceLayerFiles: return Hosts::Client;
        case Op::ClientExit: return Hosts::Client;
        case Op::ServicePublish: return Hosts::Client;
        case Op::ServiceRemove: return Hosts::Client;
        case Op::ServiceList: return Hosts::Client;
        case Op::PluginProfileGet: return Hosts::Client;
        case Op::PluginProfileReset: return Hosts::Client;
        case Op::PluginReloadSelf: return Hosts::Client;
        case Op::PluginProfileEnable: return Hosts::Client;
        case Op::RuntimeAssetsReplace: return Hosts::Client;
        case Op::RuntimeAssetsList: return Hosts::Client;
        case Op::AudioVoiceStart: return Hosts::Client;
        case Op::AudioVoiceUpdate: return Hosts::Client;
        case Op::AudioVoiceSeek: return Hosts::Client;
        case Op::AudioVoiceStop: return Hosts::Client;
        case Op::AudioVoiceList: return Hosts::Client;
        case Op::AudioMixerGet: return Hosts::Client;
        case Op::AudioMixerSet: return Hosts::Client;
        case Op::ScreenReplace: return Hosts::Client;
        case Op::ScreenReplaceList: return Hosts::Client;
        case Op::ScreenCloseCustom: return Hosts::Client;
        case Op::VirtualSectionSet: return Hosts::Client;
        case Op::VirtualChunkRemove: return Hosts::Client;
        case Op::LocalActorMove: return Hosts::Client;
        case Op::LocalActorVariableSet: return Hosts::Client;
        case Op::LocalActorVariableRemove: return Hosts::Client;
        case Op::PostEffectGet: return Hosts::Client;
        case Op::PostEffectAvailable: return Hosts::Client;
        case Op::ClientPerformanceGet: return Hosts::Client;
        case Op::MomentsStatus: return Hosts::Client;
        case Op::MomentsSave: return Hosts::Client;
        case Op::ServerTickMetricsGet: return Hosts::Server;
        case Op::ClientFullbrightSet: return Hosts::Client;
        case Op::ClientLightingGet: return Hosts::Client;
        case Op::ClientBlockLightingReplace: return Hosts::Client;
        case Op::ClientLightSampleAt: return Hosts::Client;
        case Op::ClientPointLightsReplace: return Hosts::Client;
        case Op::ClientPointLightsGet: return Hosts::Client;
        case Op::ServerActorSpawn: return Hosts::Server;
        case Op::ServerActorQuery: return Hosts::Server;
        case Op::ServerActorGet: return Hosts::Server;
        case Op::ServerActorPoseSet: return Hosts::Server;
        case Op::ServerActorAppearanceSet: return Hosts::Server;
        case Op::ServerActorVitalsSet: return Hosts::Server;
        case Op::ServerProjectileSpawn: return Hosts::Server;
        case Op::ServerFallingBlockSpawn: return Hosts::Server;
        case Op::ServerCrystalSpawn: return Hosts::Server;
        case Op::ServerActorTypes: return Hosts::Server;
        case Op::GpuBufferWriteBatch: return Hosts::Client;
        case Op::GpuResourcesGet: return Hosts::Client;
        case Op::GpuLayersGet: return Hosts::Client;
        case Op::GpuProfileEnable: return Hosts::Client;
        case Op::GpuProfileGet: return Hosts::Client;
        case Op::ReplayJobCancel: return Hosts::Client;
        case Op::ReplayJobsGet: return Hosts::Client;
        case Op::CustomScreenGet: return Hosts::Client;
        case Op::CustomScreenButtonsReplace: return Hosts::Client;
        case Op::ServerRegionRead: return Hosts::Server;
        case Op::ServerBlocksApply: return Hosts::Server;
        case Op::ServerActorTraitsGet: return Hosts::Server;
        case Op::ServerActorTraitsSet: return Hosts::Server;
        case Op::ServerRecipeRegister: return Hosts::Server;
        case Op::ServerRecipeList: return Hosts::Server;
        case Op::ServerRecipeRemove: return Hosts::Server;
        case Op::ServerContentOwned: return Hosts::Server;
        case Op::RemoteApiGet: return Hosts::Client;
        case Op::ServerClientApiGet: return Hosts::Server;
        case Op::TimerSet: return Hosts::Both;
        case Op::TimerList: return Hosts::Both;
        case Op::TimerAcknowledge: return Hosts::Both;
        case Op::TimerCancel: return Hosts::Both;
        case Op::DataJobSubmit: return Hosts::Both;
        case Op::DataJobList: return Hosts::Both;
        case Op::DataJobGet: return Hosts::Both;
        case Op::DataJobCancel: return Hosts::Both;
        case Op::DataJobRelease: return Hosts::Both;
        case Op::ClientRegionSnapshot: return Hosts::Client;
        case Op::ServerRegionSnapshotFull: return Hosts::Server;
        case Op::ServerActorNavigate: return Hosts::Server;
        case Op::ServerActorNavigationGet: return Hosts::Server;
        case Op::ServerActorHeldItemSet: return Hosts::Server;
        case Op::ServerActorHeldItemGet: return Hosts::Server;
        case Op::ServerActorEffectsGet: return Hosts::Server;
        case Op::ServerActorEffectSet: return Hosts::Server;
        case Op::ServerActorEffectsClear: return Hosts::Server;
        case Op::AsyncFramesSet: return Hosts::Client;
        case Op::AsyncTaskSubmit: return Hosts::Client;
        case Op::AsyncTaskCancel: return Hosts::Client;
        case Op::TerrainMaterialsSet: return Hosts::Client;
        case Op::ClientMovementTune: return Hosts::Client;
        case Op::WidgetPatchesSet: return Hosts::Client;
        case Op::HudLayoutGet: return Hosts::Client;
        case Op::MachineRead: return Hosts::Server;
        case Op::MachineWrite: return Hosts::Server;
        case Op::ChunkFeatureRegister: return Hosts::Server;
        case Op::ContentDimensionRegister: return Hosts::Server;
        case Op::ClientSessionGet: return Hosts::Client;
        case Op::ClientWaypoints: return Hosts::Client;
        case Op::ClientCommandResult: return Hosts::Client;
        case Op::ClientMapRead: return Hosts::Client;
        case Op::ClientMapRequest: return Hosts::Client;
        case Op::ClientChunkStatus: return Hosts::Client;
        case Op::ClientHeldState: return Hosts::Client;
        case Op::ClientContainerGet: return Hosts::Client;
        case Op::ClientRecipes: return Hosts::Client;
        case Op::ClientCreativeList: return Hosts::Client;
        case Op::ClientFillRecipe: return Hosts::Client;
        case Op::ClientHotbarKey: return Hosts::Client;
        case Op::ClientSwapOffhand: return Hosts::Client;
        case Op::ClientSpread: return Hosts::Client;
        case Op::ClientDropSlot: return Hosts::Client;
        case Op::ClientDropCursor: return Hosts::Client;
        case Op::ClientOpenMount: return Hosts::Client;
        case Op::ClientCreativeClone: return Hosts::Client;
        case Op::ClientCreativeTake: return Hosts::Client;
        case Op::ClientReleaseItem: return Hosts::Client;
        case Op::ClientLeaveVehicle: return Hosts::Client;
        case Op::ClientStopSleeping: return Hosts::Client;
        case Op::ClientPickBlock: return Hosts::Client;
        case Op::ClientPickEntity: return Hosts::Client;
        case Op::ClientOpenHeldBook: return Hosts::Client;
        case Op::ClientSignWrite: return Hosts::Client;
        case Op::ClientBindings: return Hosts::Client;
        case Op::ClientBind: return Hosts::Client;
        case Op::ClientEmotes: return Hosts::Client;
        case Op::ClientEmotePlay: return Hosts::Client;
        case Op::ClientEmoteAssign: return Hosts::Client;
        case Op::ClientAnimationGet: return Hosts::Client;
        case Op::ClientPackOptionsGet: return Hosts::Client;
        case Op::ClientSubpackSet: return Hosts::Client;
        case Op::ClientPackFieldSet: return Hosts::Client;
        case Op::ClientPackReset: return Hosts::Client;
        case Op::ClientFormGet: return Hosts::Client;
        case Op::ClientFormChoose: return Hosts::Client;
        case Op::ClientBookGet: return Hosts::Client;
        case Op::TouchLayoutGet: return Hosts::Client;
        case Op::TouchLayoutSet: return Hosts::Client;
        case Op::InventoryReceipts: return Hosts::Client;
        case Op::RecipeInspect: return Hosts::Client;
        case Op::FormValues: return Hosts::Client;
        case Op::FormEditField: return Hosts::Client;
        case Op::FormSubmit: return Hosts::Client;
        case Op::FormPress: return Hosts::Client;
        case Op::BookEditState: return Hosts::Client;
        case Op::BookPageSet: return Hosts::Client;
        case Op::BookSave: return Hosts::Client;
        case Op::BookStep: return Hosts::Client;
        case Op::FrameTraceRead: return Hosts::Client;
        case Op::BenchmarkStart: return Hosts::Client;
        case Op::BenchmarkGet: return Hosts::Client;
        case Op::LocalWorldStatus: return Hosts::Client;
        case Op::LocalWorldPause: return Hosts::Client;
        case Op::LocalWorldCommand: return Hosts::Client;
        case Op::InstalledPacks: return Hosts::Client;
        case Op::PackStackSet: return Hosts::Client;
        case Op::ActorClips: return Hosts::Client;
        case Op::ActorClipPlay: return Hosts::Client;
        case Op::AudioDeviceGet: return Hosts::Client;
        case Op::AudioPlaying: return Hosts::Client;
        case Op::AudioVoiceFade: return Hosts::Client;
        case Op::AudioVoicePause: return Hosts::Client;
        case Op::WidgetTreeGet: return Hosts::Client;
        case Op::MolangEvaluate: return Hosts::Client;
        case Op::GpuLayerOrder: return Hosts::Client;
        case Op::GameRuntimeGet: return Hosts::Client;
        case Op::FramePolicyGet: return Hosts::Client;
        case Op::BenchmarkPresets: return Hosts::Client;
        case Op::GpuLayerVisibility: return Hosts::Client;
        case Op::GpuHiddenLayers: return Hosts::Client;
        case Op::GpuLayerMove: return Hosts::Client;
        case Op::PackStackGet: return Hosts::Client;
        case Op::ClientBindMany: return Hosts::Client;
        case Op::ClientBoundActions: return Hosts::Client;
        case Op::WidgetStylesSet: return Hosts::Client;
        case Op::WidgetThemeGet: return Hosts::Client;
        case Op::BookDraftRead: return Hosts::Client;
        case Op::BookSign: return Hosts::Client;
        case Op::FormFieldOptions: return Hosts::Client;
        case Op::ActorVariablesSet: return Hosts::Client;
        case Op::ActorVariablesGet: return Hosts::Client;
        case Op::ActorClipStop: return Hosts::Client;
        case Op::AudioVoiceInspect: return Hosts::Client;
        case Op::AudioListenerGet: return Hosts::Client;
        case Op::RecipeInventoryMatch: return Hosts::Client;
        case Op::UpdateStatusGet: return Hosts::Client;
        case Op::UpdateChoicesGet: return Hosts::Client;
        case Op::GpuFrameTrace: return Hosts::Client;
        case Op::SceneStateGet: return Hosts::Client;
        case Op::RuntimeAssetsPatch: return Hosts::Client;
        case Op::RuntimeAssetRead: return Hosts::Client;
        case Op::WorldClockGet: return Hosts::Client;
        case Op::ClientAlternatesGet: return Hosts::Client;
        case Op::ClientAlternatesSet: return Hosts::Client;
        case Op::ClientMapList: return Hosts::Client;
        case Op::ClientMapRegion: return Hosts::Client;
        case Op::ActorWatchSet: return Hosts::Client;
        case Op::ActorWatchGet: return Hosts::Client;
        case Op::MixerMonitorRead: return Hosts::Client;
        case Op::ClientEventTrace: return Hosts::Client;
        case Op::FormFocus: return Hosts::Client;
        case Op::FormFieldText: return Hosts::Client;
        case Op::BookDraftReplace: return Hosts::Client;
        case Op::ClientPackExport: return Hosts::Client;
        case Op::PostEffectSet: return Hosts::Client;
        case Op::PostEffectRemove: return Hosts::Client;
        case Op::PostEffectList: return Hosts::Client;
        case Op::DynamicLightSet: return Hosts::Client;
        case Op::DynamicLightRemove: return Hosts::Client;
        case Op::DynamicLightClear: return Hosts::Client;
        case Op::ClientRaycast: return Hosts::Client;
        case Op::ClientBiomeGet: return Hosts::Client;
        case Op::ClientLightSample: return Hosts::Client;
        case Op::CameraPathPlay: return Hosts::Client;
        case Op::CameraPathStop: return Hosts::Client;
        case Op::CameraShake: return Hosts::Client;
        case Op::AudioDspSet: return Hosts::Client;
        case Op::AudioDspClear: return Hosts::Client;
        case Op::ParticleBurstSpawn: return Hosts::Client;
        case Op::WorldDecalSet: return Hosts::Client;
        case Op::WorldDecalRemove: return Hosts::Client;
        case Op::PluginBusPublish: return Hosts::Both;
        case Op::PluginBusSubscribe: return Hosts::Both;
        case Op::ActorBoneOverrideSet: return Hosts::Client;
        case Op::ActorBoneOverrideClear: return Hosts::Client;
        case Op::ActorTintSet: return Hosts::Client;
        case Op::ActorScaleSet: return Hosts::Client;
        case Op::ServerCustomProjectileSpawn: return Hosts::Server;
        case Op::ServerCustomProjectileRemove: return Hosts::Server;
        case Op::ServerVolumeFill: return Hosts::Server;
        case Op::ServerVolumeCopy: return Hosts::Server;
        case Op::ServerVolumePaste: return Hosts::Server;
        case Op::ServerVolumeUndo: return Hosts::Server;
        case Op::ClientAtmosphereSet: return Hosts::Client;
        case Op::ClientAtmosphereClear: return Hosts::Client;
        case Op::AudioEmitterSet: return Hosts::Client;
        case Op::AudioEmitterRemove: return Hosts::Client;
        case Op::ClientWaypointSet: return Hosts::Client;
        case Op::ClientWaypointRemove: return Hosts::Client;
        case Op::ClientWaypointClear: return Hosts::Client;
        case Op::PacketInterceptSet: return Hosts::Client;
        case Op::PacketInterceptReplace: return Hosts::Client;
        case Op::PacketInterceptAppend: return Hosts::Client;
        case Op::PacketRuleSet: return Hosts::Client;
        case Op::PacketRuleRemove: return Hosts::Client;
        case Op::PacketRuleList: return Hosts::Client;
        case Op::PacketHeldList: return Hosts::Client;
        case Op::PacketHeldRead: return Hosts::Client;
        case Op::PacketHeldReplace: return Hosts::Client;
        case Op::PacketHeldRelease: return Hosts::Client;
        case Op::PacketHeldFlush: return Hosts::Client;
        case Op::PacketDecode: return Hosts::Client;
        case Op::PacketEncode: return Hosts::Client;
        case Op::PacketFieldsSet: return Hosts::Client;
        case Op::PacketTypes: return Hosts::Client;
        case Op::PacketSendMany: return Hosts::Client;
        case Op::LocalFormShow: return Hosts::Client;
        case Op::LocalFormClose: return Hosts::Client;
        case Op::FormButtonsGet: return Hosts::Client;
        case Op::FormTextSet: return Hosts::Client;
        case Op::GamepadList: return Hosts::Client;
        case Op::GamepadRumble: return Hosts::Client;
        case Op::GamepadLight: return Hosts::Client;
        case Op::MotionSensorGet: return Hosts::Client;
        case Op::TouchPointsGet: return Hosts::Client;
        case Op::KeyboardShow: return Hosts::Client;
        case Op::KeyboardStateGet: return Hosts::Client;
        case Op::ActionConsume: return Hosts::Client;
        case Op::ActionPress: return Hosts::Client;
        case Op::MoveInputSet: return Hosts::Client;
        case Op::MoveInputGet: return Hosts::Client;
        case Op::ScreenMovementSet: return Hosts::Client;
        case Op::CursorSet: return Hosts::Client;
        case Op::PointerMove: return Hosts::Client;
        case Op::PointerSlotGet: return Hosts::Client;
        case Op::SlotRectsGet: return Hosts::Client;
        case Op::ItemDetailsGet: return Hosts::Client;
        case Op::ItemNbtGet: return Hosts::Client;
        case Op::ActorItemDetails: return Hosts::Client;
        case Op::ItemTraitsGet: return Hosts::Client;
        case Op::BlockEntityDetailsGet: return Hosts::Client;
        case Op::LastContainerGet: return Hosts::Client;
        case Op::SlotMoveMany: return Hosts::Client;
        case Op::SlotLockSet: return Hosts::Client;
        case Op::RecipeBookSet: return Hosts::Client;
        case Op::RecipeBookGet: return Hosts::Client;
        case Op::TooltipStyleSet: return Hosts::Client;
        case Op::TooltipReplace: return Hosts::Client;
        case Op::TooltipItems: return Hosts::Client;
        case Op::TooltipImageAdd: return Hosts::Client;
        case Op::TooltipRectGet: return Hosts::Client;
        case Op::ChatShow: return Hosts::Client;
        case Op::ChatLinesGet: return Hosts::Client;
        case Op::ChatLineEdit: return Hosts::Client;
        case Op::ChatLineRemove: return Hosts::Client;
        case Op::ChatLineStylesSet: return Hosts::Client;
        case Op::ChatInputGet: return Hosts::Client;
        case Op::ChatInputSet: return Hosts::Client;
        case Op::ChatViewGet: return Hosts::Client;
        case Op::ChatScrollSet: return Hosts::Client;
        case Op::ChatSuggestionsSet: return Hosts::Client;
        case Op::CommandArguments: return Hosts::Client;
        case Op::CommandSuggestReply: return Hosts::Client;
        case Op::HudControlsSet: return Hosts::Client;
        case Op::HudControlsGet: return Hosts::Client;
        case Op::HotbarViewSet: return Hosts::Client;
        case Op::HudBarSet: return Hosts::Client;
        case Op::HudTextSet: return Hosts::Client;
        case Op::ScoreboardStyleSet: return Hosts::Client;
        case Op::ActionBarSet: return Hosts::Client;
        case Op::BossbarAdd: return Hosts::Client;
        case Op::BossbarDrop: return Hosts::Client;
        case Op::LayerBlendSet: return Hosts::Client;
        case Op::LayerClipSet: return Hosts::Client;
        case Op::LayerTransformSet: return Hosts::Client;
        case Op::LayerBlurSet: return Hosts::Client;
        case Op::GameTextDraw: return Hosts::Client;
        case Op::GameTextMeasure: return Hosts::Client;
        case Op::FontLoad: return Hosts::Client;
        case Op::FontGlyphsGet: return Hosts::Client;
        case Op::PackTextureUse: return Hosts::Client;
        case Op::ItemIconsDraw: return Hosts::Client;
        case Op::DollSet: return Hosts::Client;
        case Op::DollClear: return Hosts::Client;
        case Op::NativeDollSet: return Hosts::Client;
        case Op::FrameCapture: return Hosts::Client;
        case Op::ScreenTransitionSet: return Hosts::Client;
        case Op::ScreenViewSet: return Hosts::Client;
        case Op::ScreenWidgetsGet: return Hosts::Client;
        case Op::ScreenWidgetPress: return Hosts::Client;
        case Op::ScreenClose: return Hosts::Client;
        case Op::ScreenRouteOpen: return Hosts::Client;
        case Op::ScreenRoutes: return Hosts::Client;
        case Op::WindowDrag: return Hosts::Client;
        case Op::WindowDragGet: return Hosts::Client;
        case Op::JsonUiPatch: return Hosts::Client;
        case Op::JsonUiBindingSet: return Hosts::Client;
        case Op::SkyStyleSet: return Hosts::Client;
        case Op::LiquidStyleSet: return Hosts::Client;
        case Op::FoliageStyleSet: return Hosts::Client;
        case Op::AmbientDustSet: return Hosts::Client;
        case Op::FogStateGet: return Hosts::Client;
        case Op::FogDensitySet: return Hosts::Client;
        case Op::ColorGradeSet: return Hosts::Client;
        case Op::BlockTintSet: return Hosts::Client;
        case Op::LightmapSet: return Hosts::Client;
        case Op::RenderSwitchesSet: return Hosts::Client;
        case Op::RenderLimitsSet: return Hosts::Client;
        case Op::ParticleFilterSet: return Hosts::Client;
        case Op::ActorFilterSet: return Hosts::Client;
        case Op::HandAxesSet: return Hosts::Client;
        case Op::HandUsePoseSet: return Hosts::Client;
        case Op::GlintStyleSet: return Hosts::Client;
        case Op::ActorMaterialSet: return Hosts::Client;
        case Op::ActorMaterialClear: return Hosts::Client;
        case Op::NameTagSet: return Hosts::Client;
        case Op::WorldTextSet: return Hosts::Client;
        case Op::WorldItemSet: return Hosts::Client;
        case Op::WorldPieceClear: return Hosts::Client;
        case Op::GhostBlocksSet: return Hosts::Client;
        case Op::BlockHighlightSet: return Hosts::Client;
        case Op::ItemPhysicsTune: return Hosts::Client;
        case Op::ActorCapeSet: return Hosts::Client;
        case Op::ActorArmorSet: return Hosts::Client;
        case Op::CullViewGet: return Hosts::Client;
        case Op::CullActorsGet: return Hosts::Client;
        case Op::CullBoxesTest: return Hosts::Client;
        case Op::CullActorsSet: return Hosts::Client;
        case Op::CullBlockEntitiesGet: return Hosts::Client;
        case Op::CullBlockEntitiesSet: return Hosts::Client;
        case Op::CullSectionsGet: return Hosts::Client;
        case Op::CullSectionsSet: return Hosts::Client;
        case Op::CullStatsGet: return Hosts::Client;
        case Op::ActorDetailsGet: return Hosts::Client;
        case Op::ActorHistoryGet: return Hosts::Client;
        case Op::ActorHurtShow: return Hosts::Client;
        case Op::ActorCritShow: return Hosts::Client;
        case Op::HurtFlashTune: return Hosts::Client;
        case Op::SoundStartingEdit: return Hosts::Client;
        case Op::MovementRulesGet: return Hosts::Client;
        case Op::MovementRulesSet: return Hosts::Client;
        case Op::MovementPredict: return Hosts::Client;
        case Op::TrajectoryPredict: return Hosts::Client;
        case Op::InteractionStateGet: return Hosts::Client;
        case Op::ItemCooldownGet: return Hosts::Client;
        case Op::PackDetailsGet: return Hosts::Client;
        case Op::PackIconGet: return Hosts::Client;
        case Op::PackFileRead: return Hosts::Client;
        case Op::PackScreenOpen: return Hosts::Client;
        case Op::OptionInfoGet: return Hosts::Client;
        case Op::OptionOverride: return Hosts::Client;
        case Op::ServerListGet: return Hosts::Client;
        case Op::ServerListSet: return Hosts::Client;
        case Op::SkinDetailsGet: return Hosts::Client;
        case Op::SkinImageGet: return Hosts::Client;
        case Op::TabListStyleSet: return Hosts::Client;
        case Op::SystemInfoGet: return Hosts::Client;
        case Op::MediaStateGet: return Hosts::Client;
        case Op::MediaCoverGet: return Hosts::Client;
        case Op::MediaControl: return Hosts::Client;
        case Op::NarratorSay: return Hosts::Client;
        case Op::NotificationShow: return Hosts::Client;
        case Op::MusicControl: return Hosts::Client;
        case Op::MusicStateGet: return Hosts::Client;
        case Op::ChunkWorkGet: return Hosts::Client;
        case Op::ChunkTuneSet: return Hosts::Client;
        case Op::ChunkRebuild: return Hosts::Client;
        case Op::ActorRatesSet: return Hosts::Client;
        case Op::ActorWorkGet: return Hosts::Client;
        case Op::MemoryTrim: return Hosts::Client;
        case Op::ActorSpringSet: return Hosts::Client;
        case Op::ActorSpringRemove: return Hosts::Client;
        case Op::ActorSpringClear: return Hosts::Client;
        case Op::ServerNpcBehaviorSet: return Hosts::Server;
        case Op::ServerNpcMoveTo: return Hosts::Server;
        case Op::ServerNpcLookAt: return Hosts::Server;
        case Op::ServerTriggerSet: return Hosts::Server;
        case Op::ServerTriggerRemove: return Hosts::Server;
        case Op::GpuTargetCreate: return Hosts::Client;
        case Op::GpuTargetDestroy: return Hosts::Client;
        case Op::GpuTargetCapture: return Hosts::Client;
        case Op::ClientHologramSet: return Hosts::Client;
        case Op::ClientHologramRemove: return Hosts::Client;
        case Op::ClientHologramClear: return Hosts::Client;
        case Op::ClientBeamSet: return Hosts::Client;
        case Op::ClientBeamRemove: return Hosts::Client;
        case Op::ClientBeamClear: return Hosts::Client;
        case Op::ServerCooldownSet: return Hosts::Server;
        case Op::ServerCooldownGet: return Hosts::Server;
        case Op::ServerStatusTextSet: return Hosts::Server;
        }
        return Hosts::Both;
    }

    constexpr Hosts HostsOf(Event event) {
        switch (event) {
        case Event::Load: return Hosts::Both;
        case Event::Unload: return Hosts::Both;
        case Event::Tick: return Hosts::Both;
        case Event::Frame: return Hosts::Client;
        case Event::ChatReceived: return Hosts::Client;
        case Event::ChatSending: return Hosts::Client;
        case Event::Connected: return Hosts::Client;
        case Event::Disconnected: return Hosts::Client;
        case Event::Key: return Hosts::Client;
        case Event::Command: return Hosts::Both;
        case Event::Damage: return Hosts::Client;
        case Event::Death: return Hosts::Client;
        case Event::Respawned: return Hosts::Client;
        case Event::DimensionChanged: return Hosts::Client;
        case Event::ScreenChanged: return Hosts::Client;
        case Event::SlotChanged: return Hosts::Client;
        case Event::EntityAdded: return Hosts::Client;
        case Event::EntityRemoved: return Hosts::Client;
        case Event::Sound: return Hosts::Client;
        case Event::HttpResponse: return Hosts::Both;
        case Event::Packet: return Hosts::Client;
        case Event::Title: return Hosts::Client;
        case Event::SettingChanged: return Hosts::Client;
        case Event::Look: return Hosts::Client;
        case Event::MouseMove: return Hosts::Client;
        case Event::MouseButton: return Hosts::Client;
        case Event::MouseWheel: return Hosts::Client;
        case Event::KeyRaw: return Hosts::Client;
        case Event::TextInput: return Hosts::Client;
        case Event::ScreenRender: return Hosts::Client;
        case Event::SlotClick: return Hosts::Client;
        case Event::Interact: return Hosts::Client;
        case Event::ChunkLoaded: return Hosts::Client;
        case Event::ChunkUnloaded: return Hosts::Client;
        case Event::BlockChanged: return Hosts::Both;
        case Event::ResourcesReloaded: return Hosts::Client;
        case Event::LevelLoaded: return Hosts::Client;
        case Event::LevelUnloaded: return Hosts::Client;
        case Event::ModsLoaded: return Hosts::Both;
        case Event::ClientStopping: return Hosts::Client;
        case Event::Toast: return Hosts::Client;
        case Event::ModMessage: return Hosts::Both;
        case Event::Tooltip: return Hosts::Client;
        case Event::ScreenButton: return Hosts::Client;
        case Event::WindowFocus: return Hosts::Client;
        case Event::ServerPing: return Hosts::Client;
        case Event::PlayerJoin: return Hosts::Server;
        case Event::PlayerQuit: return Hosts::Server;
        case Event::PlayerChat: return Hosts::Server;
        case Event::BlockBreak: return Hosts::Server;
        case Event::BlockPlace: return Hosts::Server;
        case Event::PlayerDamage: return Hosts::Server;
        case Event::PlayerDeath: return Hosts::Server;
        case Event::PlayerRespawn: return Hosts::Server;
        case Event::PlayerUseBlock: return Hosts::Server;
        case Event::PlayerAttack: return Hosts::Server;
        case Event::EntityDamage: return Hosts::Server;
        case Event::EntityDeath: return Hosts::Server;
        case Event::EntitySpawn: return Hosts::Server;
        case Event::ItemConsume: return Hosts::Server;
        case Event::GameModeChange: return Hosts::Server;
        case Event::FormResponse: return Hosts::Server;
        case Event::PlayerMove: return Hosts::Server;
        case Event::Explosion: return Hosts::Server;
        case Event::ItemDrop: return Hosts::Server;
        case Event::ItemPickup: return Hosts::Server;
        case Event::ContainerOpen: return Hosts::Server;
        case Event::DimensionChange: return Hosts::Server;
        case Event::ServerCommand: return Hosts::Server;
        case Event::PreLogin: return Hosts::Server;
        case Event::SocketOpen: return Hosts::Both;
        case Event::SocketData: return Hosts::Both;
        case Event::SocketClose: return Hosts::Both;
        case Event::MicData: return Hosts::Client;
        case Event::GpuReadback: return Hosts::Client;
        case Event::GpuReset: return Hosts::Client;
        case Event::ChunkGenerated: return Hosts::Server;
        case Event::ModChannel: return Hosts::Both;
        case Event::ContentAnnounced: return Hosts::Client;
        case Event::ScreenReplaceFrame: return Hosts::Client;
        case Event::GamepadInput: return Hosts::Client;
        case Event::TouchInput: return Hosts::Client;
        case Event::ContainerContent: return Hosts::Client;
        case Event::ChatLineAdded: return Hosts::Client;
        case Event::ChatClicked: return Hosts::Client;
        case Event::ChatInputChanged: return Hosts::Client;
        case Event::CommandSuggest: return Hosts::Client;
        case Event::FrameCaptured: return Hosts::Client;
        case Event::ScreenTransitioned: return Hosts::Client;
        case Event::ActorHurt: return Hosts::Client;
        case Event::ActorEffectStart: return Hosts::Client;
        case Event::SoundStarting: return Hosts::Client;
        case Event::LocalAttack: return Hosts::Client;
        case Event::PotionChanged: return Hosts::Client;
        case Event::TotemUsed: return Hosts::Client;
        case Event::LocalBlockBroken: return Hosts::Client;
        case Event::LocalBlockPlaced: return Hosts::Client;
        case Event::EquipmentChanged: return Hosts::Client;
        case Event::PlayerListed: return Hosts::Client;
        case Event::BossbarChanged: return Hosts::Client;
        case Event::ScoreboardChanged: return Hosts::Client;
        case Event::ServerCorrection: return Hosts::Client;
        case Event::KnockbackReceived: return Hosts::Client;
        case Event::OptionChanged: return Hosts::Client;
        case Event::MediaChanged: return Hosts::Client;
        case Event::BeforeHandTick: return Hosts::Client;
        case Event::AfterHandTick: return Hosts::Client;
        case Event::TriggerVolumeChanged: return Hosts::Server;
        case Event::CooldownExpired: return Hosts::Server;
        case Event::AsyncTask: return Hosts::Client;
        case Event::ItemUse: return Hosts::Server;
        case Event::ContentActors: return Hosts::Server;
        case Event::PluginBusMessage: return Hosts::Both;
        case Event::ProjectileHit: return Hosts::Server;
        case Event::PacketIntercept: return Hosts::Client;
        case Event::PacketRuleHit: return Hosts::Client;
        case Event::LocalFormAnswer: return Hosts::Client;
        case Event::FormShown: return Hosts::Client;
        case Event::ActionPressed: return Hosts::Client;
        case Event::WheelInput: return Hosts::Client;
        case Event::ScreenKey: return Hosts::Client;
        }
        return Hosts::Both;
    }

    constexpr std::string_view NameOf(Op op) {
        switch (op) {
        case Op::Log: return "Log";
        case Op::Meta: return "Meta";
        case Op::Clock: return "Clock";
        case Op::ApiInfo: return "ApiInfo";
        case Op::Capabilities: return "Capabilities";
        case Op::PlayerState: return "PlayerState";
        case Op::PlayerEffects: return "PlayerEffects";
        case Op::PlayerLook: return "PlayerLook";
        case Op::ScoreboardGet: return "ScoreboardGet";
        case Op::BossbarList: return "BossbarList";
        case Op::Inventory: return "Inventory";
        case Op::InventorySelect: return "InventorySelect";
        case Op::InventoryDrop: return "InventoryDrop";
        case Op::InventorySwap: return "InventorySwap";
        case Op::InventoryClick: return "InventoryClick";
        case Op::InventoryOpen: return "InventoryOpen";
        case Op::InventoryClose: return "InventoryClose";
        case Op::ItemInfo: return "ItemInfo";
        case Op::ItemNames: return "ItemNames";
        case Op::SlotOverlay: return "SlotOverlay";
        case Op::SlotOverlayClear: return "SlotOverlayClear";
        case Op::WorldState: return "WorldState";
        case Op::Block: return "Block";
        case Op::Region: return "Region";
        case Op::Raycast: return "Raycast";
        case Op::Aim: return "Aim";
        case Op::FindBlocks: return "FindBlocks";
        case Op::ChunkLoaded: return "ChunkLoaded";
        case Op::BlockNames: return "BlockNames";
        case Op::BlockProps: return "BlockProps";
        case Op::BlockEntityData: return "BlockEntityData";
        case Op::DisplayName: return "DisplayName";
        case Op::BreakProgress: return "BreakProgress";
        case Op::MapChunk: return "MapChunk";
        case Op::Entities: return "Entities";
        case Op::EntityById: return "EntityById";
        case Op::PlayerList: return "PlayerList";
        case Op::Options: return "Options";
        case Op::OptionGet: return "OptionGet";
        case Op::OptionSet: return "OptionSet";
        case Op::Screen: return "Screen";
        case Op::Translate: return "Translate";
        case Op::ReloadResources: return "ReloadResources";
        case Op::PerspectiveGet: return "PerspectiveGet";
        case Op::PerspectiveSet: return "PerspectiveSet";
        case Op::ResourcePacks: return "ResourcePacks";
        case Op::InputDown: return "InputDown";
        case Op::InputOverride: return "InputOverride";
        case Op::KeyRegister: return "KeyRegister";
        case Op::InputActions: return "InputActions";
        case Op::MousePosition: return "MousePosition";
        case Op::Chat: return "Chat";
        case Op::Command: return "Command";
        case Op::LocalMessage: return "LocalMessage";
        case Op::CommandRegister: return "CommandRegister";
        case Op::CommandUnregister: return "CommandUnregister";
        case Op::ServerCommands: return "ServerCommands";
        case Op::Toast: return "Toast";
        case Op::Title: return "Title";
        case Op::ChatHistory: return "ChatHistory";
        case Op::TitleState: return "TitleState";
        case Op::SwingArm: return "SwingArm";
        case Op::UseItem: return "UseItem";
        case Op::UseOnBlock: return "UseOnBlock";
        case Op::AttackEntity: return "AttackEntity";
        case Op::InteractEntity: return "InteractEntity";
        case Op::BreakBlock: return "BreakBlock";
        case Op::Look: return "Look";
        case Op::Respawn: return "Respawn";
        case Op::Disconnect: return "Disconnect";
        case Op::PlaySound: return "PlaySound";
        case Op::Jump: return "Jump";
        case Op::UiSubmit: return "UiSubmit";
        case Op::UiClear: return "UiClear";
        case Op::UiMeasure: return "UiMeasure";
        case Op::GfxTextureCreate: return "GfxTextureCreate";
        case Op::GfxTextureUpdate: return "GfxTextureUpdate";
        case Op::GfxTextureDestroy: return "GfxTextureDestroy";
        case Op::GfxSubmit: return "GfxSubmit";
        case Op::GfxClear: return "GfxClear";
        case Op::GfxDisplay: return "GfxDisplay";
        case Op::GfxImageLoad: return "GfxImageLoad";
        case Op::InputGrab: return "InputGrab";
        case Op::NativeInfo: return "NativeInfo";
        case Op::StorageRead: return "StorageRead";
        case Op::StorageWrite: return "StorageWrite";
        case Op::StorageList: return "StorageList";
        case Op::StorageRemove: return "StorageRemove";
        case Op::StorageExists: return "StorageExists";
        case Op::StorageMakeDir: return "StorageMakeDir";
        case Op::HttpRequest: return "HttpRequest";
        case Op::PacketSend: return "PacketSend";
        case Op::PacketName: return "PacketName";
        case Op::SettingGet: return "SettingGet";
        case Op::SettingSet: return "SettingSet";
        case Op::SettingList: return "SettingList";
        case Op::ModList: return "ModList";
        case Op::IconSet: return "IconSet";
        case Op::OpenScreen: return "OpenScreen";
        case Op::OpenModSettings: return "OpenModSettings";
        case Op::TakeScreenshot: return "TakeScreenshot";
        case Op::CyclePerspective: return "CyclePerspective";
        case Op::CopyToClipboard: return "CopyToClipboard";
        case Op::OpenUrl: return "OpenUrl";
        case Op::ToggleHud: return "ToggleHud";
        case Op::ClipboardRead: return "ClipboardRead";
        case Op::WindowControl: return "WindowControl";
        case Op::ServerConnect: return "ServerConnect";
        case Op::CopyFile: return "CopyFile";
        case Op::MoveFile: return "MoveFile";
        case Op::DownloadFile: return "DownloadFile";
        case Op::CameraControl: return "CameraControl";
        case Op::CameraState: return "CameraState";
        case Op::WorldToScreen: return "WorldToScreen";
        case Op::PlayerMotion: return "PlayerMotion";
        case Op::PlayerTeleport: return "PlayerTeleport";
        case Op::PlayerModelPose: return "PlayerModelPose";
        case Op::PlayerSetLook: return "PlayerSetLook";
        case Op::WorldLines: return "WorldLines";
        case Op::WorldBoxes: return "WorldBoxes";
        case Op::ClientBlockSet: return "ClientBlockSet";
        case Op::ClientBlockGet: return "ClientBlockGet";
        case Op::PacketDrop: return "PacketDrop";
        case Op::PacketCounters: return "PacketCounters";
        case Op::PacketInject: return "PacketInject";
        case Op::PacketCapture: return "PacketCapture";
        case Op::PacketPeek: return "PacketPeek";
        case Op::PacketResolve: return "PacketResolve";
        case Op::HudElementSet: return "HudElementSet";
        case Op::DebugLines: return "DebugLines";
        case Op::FogSet: return "FogSet";
        case Op::ScreenTint: return "ScreenTint";
        case Op::EntityRenderOverride: return "EntityRenderOverride";
        case Op::WorldMesh: return "WorldMesh";
        case Op::WorldMeshClear: return "WorldMeshClear";
        case Op::FrameLimit: return "FrameLimit";
        case Op::WindowState: return "WindowState";
        case Op::ScreenButtonAdd: return "ScreenButtonAdd";
        case Op::ScreenButtonRemove: return "ScreenButtonRemove";
        case Op::ScreenOpenCustom: return "ScreenOpenCustom";
        case Op::TooltipAppend: return "TooltipAppend";
        case Op::LoadingOverlay: return "LoadingOverlay";
        case Op::SkinOverride: return "SkinOverride";
        case Op::AmbientSound: return "AmbientSound";
        case Op::ServerPing: return "ServerPing";
        case Op::ModSend: return "ModSend";
        case Op::PackRegister: return "PackRegister";
        case Op::ShaderPackSet: return "ShaderPackSet";
        case Op::ParticleSpawn: return "ParticleSpawn";
        case Op::KeyRegisterEx: return "KeyRegisterEx";
        case Op::ClientTime: return "ClientTime";
        case Op::ClientWeather: return "ClientWeather";
        case Op::ViewModel: return "ViewModel";
        case Op::BlockOutline: return "BlockOutline";
        case Op::EntityMesh: return "EntityMesh";
        case Op::EntityMeshClear: return "EntityMeshClear";
        case Op::ItemPhysicsOverride: return "ItemPhysicsOverride";
        case Op::HurtColorOverride: return "HurtColorOverride";
        case Op::HudElementTransform: return "HudElementTransform";
        case Op::HotbarSelectionOverride: return "HotbarSelectionOverride";
        case Op::DiscordPresenceSet: return "DiscordPresenceSet";
        case Op::GlintOverride: return "GlintOverride";
        case Op::ClientPrecipitation: return "ClientPrecipitation";
        case Op::SocketOpen: return "SocketOpen";
        case Op::SocketSend: return "SocketSend";
        case Op::SocketClose: return "SocketClose";
        case Op::ConnectionStats: return "ConnectionStats";
        case Op::AudioStreamOpen: return "AudioStreamOpen";
        case Op::AudioStreamWrite: return "AudioStreamWrite";
        case Op::AudioStreamUpdate: return "AudioStreamUpdate";
        case Op::AudioStreamClose: return "AudioStreamClose";
        case Op::SoundStop: return "SoundStop";
        case Op::MicList: return "MicList";
        case Op::MicStart: return "MicStart";
        case Op::MicStop: return "MicStop";
        case Op::MicState: return "MicState";
        case Op::PostEffect: return "PostEffect";
        case Op::GpuInfo: return "GpuInfo";
        case Op::GpuPackLoad: return "GpuPackLoad";
        case Op::GpuBufferCreate: return "GpuBufferCreate";
        case Op::GpuBufferWrite: return "GpuBufferWrite";
        case Op::GpuBufferRead: return "GpuBufferRead";
        case Op::GpuTextureCreate: return "GpuTextureCreate";
        case Op::GpuTextureWrite: return "GpuTextureWrite";
        case Op::GpuSamplerCreate: return "GpuSamplerCreate";
        case Op::GpuPipelineCreate: return "GpuPipelineCreate";
        case Op::GpuComputePipelineCreate: return "GpuComputePipelineCreate";
        case Op::GpuDestroy: return "GpuDestroy";
        case Op::GpuSubmit: return "GpuSubmit";
        case Op::GpuLayerClear: return "GpuLayerClear";
        case Op::GpuErrors: return "GpuErrors";
        case Op::CameraDetach: return "CameraDetach";
        case Op::CameraDetachGet: return "CameraDetachGet";
        case Op::BlockRemapSet: return "BlockRemapSet";
        case Op::BlockRemapClear: return "BlockRemapClear";
        case Op::BlockRemapState: return "BlockRemapState";
        case Op::EntityBonePose: return "EntityBonePose";
        case Op::EntityBonePoseClear: return "EntityBonePoseClear";
        case Op::AnimationStyleSet: return "AnimationStyleSet";
        case Op::HandState: return "HandState";
        case Op::Broadcast: return "Broadcast";
        case Op::PlayerMessage: return "PlayerMessage";
        case Op::Kick: return "Kick";
        case Op::OnlinePlayers: return "OnlinePlayers";
        case Op::Teleport: return "Teleport";
        case Op::SetBlock: return "SetBlock";
        case Op::BlockName: return "BlockName";
        case Op::ServerInfo: return "ServerInfo";
        case Op::GiveItem: return "GiveItem";
        case Op::PlayerInfo: return "PlayerInfo";
        case Op::PlayerSetGameMode: return "PlayerSetGameMode";
        case Op::PlayerSetHealth: return "PlayerSetHealth";
        case Op::PlayerDamage: return "PlayerDamage";
        case Op::PlayerKill: return "PlayerKill";
        case Op::PlayerSetFood: return "PlayerSetFood";
        case Op::PlayerAddExperience: return "PlayerAddExperience";
        case Op::PlayerEffectAdd: return "PlayerEffectAdd";
        case Op::PlayerEffectRemove: return "PlayerEffectRemove";
        case Op::PlayerInventory: return "PlayerInventory";
        case Op::PlayerSetSlot: return "PlayerSetSlot";
        case Op::PlayerClearInventory: return "PlayerClearInventory";
        case Op::PlayerSetVelocity: return "PlayerSetVelocity";
        case Op::PlayerTransferDimension: return "PlayerTransferDimension";
        case Op::PlayerTitle: return "PlayerTitle";
        case Op::PlayerActionBar: return "PlayerActionBar";
        case Op::PlayerSound: return "PlayerSound";
        case Op::PlayerTransfer: return "PlayerTransfer";
        case Op::PlayerSetOperator: return "PlayerSetOperator";
        case Op::PlayerForm: return "PlayerForm";
        case Op::PlayerRunCommand: return "PlayerRunCommand";
        case Op::PlayerSetSpawn: return "PlayerSetSpawn";
        case Op::PlayerByName: return "PlayerByName";
        case Op::BlockState: return "BlockState";
        case Op::BlockStateSet: return "BlockStateSet";
        case Op::Fill: return "Fill";
        case Op::TimeGet: return "TimeGet";
        case Op::TimeSet: return "TimeSet";
        case Op::WeatherSet: return "WeatherSet";
        case Op::GameRuleGet: return "GameRuleGet";
        case Op::GameRuleSet: return "GameRuleSet";
        case Op::DifficultySet: return "DifficultySet";
        case Op::Explode: return "Explode";
        case Op::HighestBlock: return "HighestBlock";
        case Op::ParticleAt: return "ParticleAt";
        case Op::DropItem: return "DropItem";
        case Op::WorldSpawnGet: return "WorldSpawnGet";
        case Op::WorldSpawnSet: return "WorldSpawnSet";
        case Op::EntitySpawn: return "EntitySpawn";
        case Op::EntityList: return "EntityList";
        case Op::EntityRemove: return "EntityRemove";
        case Op::EntityDamage: return "EntityDamage";
        case Op::EntityTeleport: return "EntityTeleport";
        case Op::EntitySetVelocity: return "EntitySetVelocity";
        case Op::EntityInfo: return "EntityInfo";
        case Op::EntitySetHealth: return "EntitySetHealth";
        case Op::RunCommand: return "RunCommand";
        case Op::MotdSet: return "MotdSet";
        case Op::LootTableOverride: return "LootTableOverride";
        case Op::LootTableGet: return "LootTableGet";
        case Op::EventAmend: return "EventAmend";
        case Op::ContentEntityRegister: return "ContentEntityRegister";
        case Op::ContentItemRegister: return "ContentItemRegister";
        case Op::ContentBlockRegister: return "ContentBlockRegister";
        case Op::ContentBiomeRegister: return "ContentBiomeRegister";
        case Op::ContentUnregister: return "ContentUnregister";
        case Op::ContentList: return "ContentList";
        case Op::ModChannelSend: return "ModChannelSend";
        case Op::ReplaySubmit: return "ReplaySubmit";
        case Op::ReplayResult: return "ReplayResult";
        case Op::ReplayStatus: return "ReplayStatus";
        case Op::ReplayTimelineGet: return "ReplayTimelineGet";
        case Op::LocalActorSpawn: return "LocalActorSpawn";
        case Op::LocalActorUpdate: return "LocalActorUpdate";
        case Op::LocalActorGet: return "LocalActorGet";
        case Op::LocalActorRemove: return "LocalActorRemove";
        case Op::LocalActorList: return "LocalActorList";
        case Op::ClientHeadless: return "ClientHeadless";
        case Op::GfxLayerConfigure: return "GfxLayerConfigure";
        case Op::GfxLayerGet: return "GfxLayerGet";
        case Op::GfxLayerList: return "GfxLayerList";
        case Op::GfxUsageGet: return "GfxUsageGet";
        case Op::GfxLayerPatchVertices: return "GfxLayerPatchVertices";
        case Op::GfxLayerPatchCommands: return "GfxLayerPatchCommands";
        case Op::BatchRead: return "BatchRead";
        case Op::BatchApply: return "BatchApply";
        case Op::BatchSupported: return "BatchSupported";
        case Op::ResourceLayerList: return "ResourceLayerList";
        case Op::ResourceLayerRead: return "ResourceLayerRead";
        case Op::ResourceLayerFiles: return "ResourceLayerFiles";
        case Op::ClientExit: return "ClientExit";
        case Op::ServicePublish: return "ServicePublish";
        case Op::ServiceRemove: return "ServiceRemove";
        case Op::ServiceList: return "ServiceList";
        case Op::PluginProfileGet: return "PluginProfileGet";
        case Op::PluginProfileReset: return "PluginProfileReset";
        case Op::PluginReloadSelf: return "PluginReloadSelf";
        case Op::PluginProfileEnable: return "PluginProfileEnable";
        case Op::RuntimeAssetsReplace: return "RuntimeAssetsReplace";
        case Op::RuntimeAssetsList: return "RuntimeAssetsList";
        case Op::AudioVoiceStart: return "AudioVoiceStart";
        case Op::AudioVoiceUpdate: return "AudioVoiceUpdate";
        case Op::AudioVoiceSeek: return "AudioVoiceSeek";
        case Op::AudioVoiceStop: return "AudioVoiceStop";
        case Op::AudioVoiceList: return "AudioVoiceList";
        case Op::AudioMixerGet: return "AudioMixerGet";
        case Op::AudioMixerSet: return "AudioMixerSet";
        case Op::ScreenReplace: return "ScreenReplace";
        case Op::ScreenReplaceList: return "ScreenReplaceList";
        case Op::ScreenCloseCustom: return "ScreenCloseCustom";
        case Op::VirtualSectionSet: return "VirtualSectionSet";
        case Op::VirtualChunkRemove: return "VirtualChunkRemove";
        case Op::LocalActorMove: return "LocalActorMove";
        case Op::LocalActorVariableSet: return "LocalActorVariableSet";
        case Op::LocalActorVariableRemove: return "LocalActorVariableRemove";
        case Op::PostEffectGet: return "PostEffectGet";
        case Op::PostEffectAvailable: return "PostEffectAvailable";
        case Op::ClientPerformanceGet: return "ClientPerformanceGet";
        case Op::MomentsStatus: return "MomentsStatus";
        case Op::MomentsSave: return "MomentsSave";
        case Op::ServerTickMetricsGet: return "ServerTickMetricsGet";
        case Op::ClientFullbrightSet: return "ClientFullbrightSet";
        case Op::ClientLightingGet: return "ClientLightingGet";
        case Op::ClientBlockLightingReplace: return "ClientBlockLightingReplace";
        case Op::ClientLightSampleAt: return "ClientLightSampleAt";
        case Op::ClientPointLightsReplace: return "ClientPointLightsReplace";
        case Op::ClientPointLightsGet: return "ClientPointLightsGet";
        case Op::ServerActorSpawn: return "ServerActorSpawn";
        case Op::ServerActorQuery: return "ServerActorQuery";
        case Op::ServerActorGet: return "ServerActorGet";
        case Op::ServerActorPoseSet: return "ServerActorPoseSet";
        case Op::ServerActorAppearanceSet: return "ServerActorAppearanceSet";
        case Op::ServerActorVitalsSet: return "ServerActorVitalsSet";
        case Op::ServerProjectileSpawn: return "ServerProjectileSpawn";
        case Op::ServerFallingBlockSpawn: return "ServerFallingBlockSpawn";
        case Op::ServerCrystalSpawn: return "ServerCrystalSpawn";
        case Op::ServerActorTypes: return "ServerActorTypes";
        case Op::GpuBufferWriteBatch: return "GpuBufferWriteBatch";
        case Op::GpuResourcesGet: return "GpuResourcesGet";
        case Op::GpuLayersGet: return "GpuLayersGet";
        case Op::GpuProfileEnable: return "GpuProfileEnable";
        case Op::GpuProfileGet: return "GpuProfileGet";
        case Op::ReplayJobCancel: return "ReplayJobCancel";
        case Op::ReplayJobsGet: return "ReplayJobsGet";
        case Op::CustomScreenGet: return "CustomScreenGet";
        case Op::CustomScreenButtonsReplace: return "CustomScreenButtonsReplace";
        case Op::ServerRegionRead: return "ServerRegionRead";
        case Op::ServerBlocksApply: return "ServerBlocksApply";
        case Op::ServerActorTraitsGet: return "ServerActorTraitsGet";
        case Op::ServerActorTraitsSet: return "ServerActorTraitsSet";
        case Op::ServerRecipeRegister: return "ServerRecipeRegister";
        case Op::ServerRecipeList: return "ServerRecipeList";
        case Op::ServerRecipeRemove: return "ServerRecipeRemove";
        case Op::ServerContentOwned: return "ServerContentOwned";
        case Op::RemoteApiGet: return "RemoteApiGet";
        case Op::ServerClientApiGet: return "ServerClientApiGet";
        case Op::TimerSet: return "TimerSet";
        case Op::TimerList: return "TimerList";
        case Op::TimerAcknowledge: return "TimerAcknowledge";
        case Op::TimerCancel: return "TimerCancel";
        case Op::DataJobSubmit: return "DataJobSubmit";
        case Op::DataJobList: return "DataJobList";
        case Op::DataJobGet: return "DataJobGet";
        case Op::DataJobCancel: return "DataJobCancel";
        case Op::DataJobRelease: return "DataJobRelease";
        case Op::ClientRegionSnapshot: return "ClientRegionSnapshot";
        case Op::ServerRegionSnapshotFull: return "ServerRegionSnapshotFull";
        case Op::ServerActorNavigate: return "ServerActorNavigate";
        case Op::ServerActorNavigationGet: return "ServerActorNavigationGet";
        case Op::ServerActorHeldItemSet: return "ServerActorHeldItemSet";
        case Op::ServerActorHeldItemGet: return "ServerActorHeldItemGet";
        case Op::ServerActorEffectsGet: return "ServerActorEffectsGet";
        case Op::ServerActorEffectSet: return "ServerActorEffectSet";
        case Op::ServerActorEffectsClear: return "ServerActorEffectsClear";
        case Op::AsyncFramesSet: return "AsyncFramesSet";
        case Op::AsyncTaskSubmit: return "AsyncTaskSubmit";
        case Op::AsyncTaskCancel: return "AsyncTaskCancel";
        case Op::TerrainMaterialsSet: return "TerrainMaterialsSet";
        case Op::ClientMovementTune: return "ClientMovementTune";
        case Op::WidgetPatchesSet: return "WidgetPatchesSet";
        case Op::HudLayoutGet: return "HudLayoutGet";
        case Op::MachineRead: return "MachineRead";
        case Op::MachineWrite: return "MachineWrite";
        case Op::ChunkFeatureRegister: return "ChunkFeatureRegister";
        case Op::ContentDimensionRegister: return "ContentDimensionRegister";
        case Op::ClientSessionGet: return "ClientSessionGet";
        case Op::ClientWaypoints: return "ClientWaypoints";
        case Op::ClientCommandResult: return "ClientCommandResult";
        case Op::ClientMapRead: return "ClientMapRead";
        case Op::ClientMapRequest: return "ClientMapRequest";
        case Op::ClientChunkStatus: return "ClientChunkStatus";
        case Op::ClientHeldState: return "ClientHeldState";
        case Op::ClientContainerGet: return "ClientContainerGet";
        case Op::ClientRecipes: return "ClientRecipes";
        case Op::ClientCreativeList: return "ClientCreativeList";
        case Op::ClientFillRecipe: return "ClientFillRecipe";
        case Op::ClientHotbarKey: return "ClientHotbarKey";
        case Op::ClientSwapOffhand: return "ClientSwapOffhand";
        case Op::ClientSpread: return "ClientSpread";
        case Op::ClientDropSlot: return "ClientDropSlot";
        case Op::ClientDropCursor: return "ClientDropCursor";
        case Op::ClientOpenMount: return "ClientOpenMount";
        case Op::ClientCreativeClone: return "ClientCreativeClone";
        case Op::ClientCreativeTake: return "ClientCreativeTake";
        case Op::ClientReleaseItem: return "ClientReleaseItem";
        case Op::ClientLeaveVehicle: return "ClientLeaveVehicle";
        case Op::ClientStopSleeping: return "ClientStopSleeping";
        case Op::ClientPickBlock: return "ClientPickBlock";
        case Op::ClientPickEntity: return "ClientPickEntity";
        case Op::ClientOpenHeldBook: return "ClientOpenHeldBook";
        case Op::ClientSignWrite: return "ClientSignWrite";
        case Op::ClientBindings: return "ClientBindings";
        case Op::ClientBind: return "ClientBind";
        case Op::ClientEmotes: return "ClientEmotes";
        case Op::ClientEmotePlay: return "ClientEmotePlay";
        case Op::ClientEmoteAssign: return "ClientEmoteAssign";
        case Op::ClientAnimationGet: return "ClientAnimationGet";
        case Op::ClientPackOptionsGet: return "ClientPackOptionsGet";
        case Op::ClientSubpackSet: return "ClientSubpackSet";
        case Op::ClientPackFieldSet: return "ClientPackFieldSet";
        case Op::ClientPackReset: return "ClientPackReset";
        case Op::ClientFormGet: return "ClientFormGet";
        case Op::ClientFormChoose: return "ClientFormChoose";
        case Op::ClientBookGet: return "ClientBookGet";
        case Op::TouchLayoutGet: return "TouchLayoutGet";
        case Op::TouchLayoutSet: return "TouchLayoutSet";
        case Op::InventoryReceipts: return "InventoryReceipts";
        case Op::RecipeInspect: return "RecipeInspect";
        case Op::FormValues: return "FormValues";
        case Op::FormEditField: return "FormEditField";
        case Op::FormSubmit: return "FormSubmit";
        case Op::FormPress: return "FormPress";
        case Op::BookEditState: return "BookEditState";
        case Op::BookPageSet: return "BookPageSet";
        case Op::BookSave: return "BookSave";
        case Op::BookStep: return "BookStep";
        case Op::FrameTraceRead: return "FrameTraceRead";
        case Op::BenchmarkStart: return "BenchmarkStart";
        case Op::BenchmarkGet: return "BenchmarkGet";
        case Op::LocalWorldStatus: return "LocalWorldStatus";
        case Op::LocalWorldPause: return "LocalWorldPause";
        case Op::LocalWorldCommand: return "LocalWorldCommand";
        case Op::InstalledPacks: return "InstalledPacks";
        case Op::PackStackSet: return "PackStackSet";
        case Op::ActorClips: return "ActorClips";
        case Op::ActorClipPlay: return "ActorClipPlay";
        case Op::AudioDeviceGet: return "AudioDeviceGet";
        case Op::AudioPlaying: return "AudioPlaying";
        case Op::AudioVoiceFade: return "AudioVoiceFade";
        case Op::AudioVoicePause: return "AudioVoicePause";
        case Op::WidgetTreeGet: return "WidgetTreeGet";
        case Op::MolangEvaluate: return "MolangEvaluate";
        case Op::GpuLayerOrder: return "GpuLayerOrder";
        case Op::GameRuntimeGet: return "GameRuntimeGet";
        case Op::FramePolicyGet: return "FramePolicyGet";
        case Op::BenchmarkPresets: return "BenchmarkPresets";
        case Op::GpuLayerVisibility: return "GpuLayerVisibility";
        case Op::GpuHiddenLayers: return "GpuHiddenLayers";
        case Op::GpuLayerMove: return "GpuLayerMove";
        case Op::PackStackGet: return "PackStackGet";
        case Op::ClientBindMany: return "ClientBindMany";
        case Op::ClientBoundActions: return "ClientBoundActions";
        case Op::WidgetStylesSet: return "WidgetStylesSet";
        case Op::WidgetThemeGet: return "WidgetThemeGet";
        case Op::BookDraftRead: return "BookDraftRead";
        case Op::BookSign: return "BookSign";
        case Op::FormFieldOptions: return "FormFieldOptions";
        case Op::ActorVariablesSet: return "ActorVariablesSet";
        case Op::ActorVariablesGet: return "ActorVariablesGet";
        case Op::ActorClipStop: return "ActorClipStop";
        case Op::AudioVoiceInspect: return "AudioVoiceInspect";
        case Op::AudioListenerGet: return "AudioListenerGet";
        case Op::RecipeInventoryMatch: return "RecipeInventoryMatch";
        case Op::UpdateStatusGet: return "UpdateStatusGet";
        case Op::UpdateChoicesGet: return "UpdateChoicesGet";
        case Op::GpuFrameTrace: return "GpuFrameTrace";
        case Op::SceneStateGet: return "SceneStateGet";
        case Op::RuntimeAssetsPatch: return "RuntimeAssetsPatch";
        case Op::RuntimeAssetRead: return "RuntimeAssetRead";
        case Op::WorldClockGet: return "WorldClockGet";
        case Op::ClientAlternatesGet: return "ClientAlternatesGet";
        case Op::ClientAlternatesSet: return "ClientAlternatesSet";
        case Op::ClientMapList: return "ClientMapList";
        case Op::ClientMapRegion: return "ClientMapRegion";
        case Op::ActorWatchSet: return "ActorWatchSet";
        case Op::ActorWatchGet: return "ActorWatchGet";
        case Op::MixerMonitorRead: return "MixerMonitorRead";
        case Op::ClientEventTrace: return "ClientEventTrace";
        case Op::FormFocus: return "FormFocus";
        case Op::FormFieldText: return "FormFieldText";
        case Op::BookDraftReplace: return "BookDraftReplace";
        case Op::ClientPackExport: return "ClientPackExport";
        case Op::PostEffectSet: return "PostEffectSet";
        case Op::PostEffectRemove: return "PostEffectRemove";
        case Op::PostEffectList: return "PostEffectList";
        case Op::DynamicLightSet: return "DynamicLightSet";
        case Op::DynamicLightRemove: return "DynamicLightRemove";
        case Op::DynamicLightClear: return "DynamicLightClear";
        case Op::ClientRaycast: return "ClientRaycast";
        case Op::ClientBiomeGet: return "ClientBiomeGet";
        case Op::ClientLightSample: return "ClientLightSample";
        case Op::CameraPathPlay: return "CameraPathPlay";
        case Op::CameraPathStop: return "CameraPathStop";
        case Op::CameraShake: return "CameraShake";
        case Op::AudioDspSet: return "AudioDspSet";
        case Op::AudioDspClear: return "AudioDspClear";
        case Op::ParticleBurstSpawn: return "ParticleBurstSpawn";
        case Op::WorldDecalSet: return "WorldDecalSet";
        case Op::WorldDecalRemove: return "WorldDecalRemove";
        case Op::PluginBusPublish: return "PluginBusPublish";
        case Op::PluginBusSubscribe: return "PluginBusSubscribe";
        case Op::ActorBoneOverrideSet: return "ActorBoneOverrideSet";
        case Op::ActorBoneOverrideClear: return "ActorBoneOverrideClear";
        case Op::ActorTintSet: return "ActorTintSet";
        case Op::ActorScaleSet: return "ActorScaleSet";
        case Op::ServerCustomProjectileSpawn: return "ServerCustomProjectileSpawn";
        case Op::ServerCustomProjectileRemove: return "ServerCustomProjectileRemove";
        case Op::ServerVolumeFill: return "ServerVolumeFill";
        case Op::ServerVolumeCopy: return "ServerVolumeCopy";
        case Op::ServerVolumePaste: return "ServerVolumePaste";
        case Op::ServerVolumeUndo: return "ServerVolumeUndo";
        case Op::ClientAtmosphereSet: return "ClientAtmosphereSet";
        case Op::ClientAtmosphereClear: return "ClientAtmosphereClear";
        case Op::AudioEmitterSet: return "AudioEmitterSet";
        case Op::AudioEmitterRemove: return "AudioEmitterRemove";
        case Op::ClientWaypointSet: return "ClientWaypointSet";
        case Op::ClientWaypointRemove: return "ClientWaypointRemove";
        case Op::ClientWaypointClear: return "ClientWaypointClear";
        case Op::PacketInterceptSet: return "PacketInterceptSet";
        case Op::PacketInterceptReplace: return "PacketInterceptReplace";
        case Op::PacketInterceptAppend: return "PacketInterceptAppend";
        case Op::PacketRuleSet: return "PacketRuleSet";
        case Op::PacketRuleRemove: return "PacketRuleRemove";
        case Op::PacketRuleList: return "PacketRuleList";
        case Op::PacketHeldList: return "PacketHeldList";
        case Op::PacketHeldRead: return "PacketHeldRead";
        case Op::PacketHeldReplace: return "PacketHeldReplace";
        case Op::PacketHeldRelease: return "PacketHeldRelease";
        case Op::PacketHeldFlush: return "PacketHeldFlush";
        case Op::PacketDecode: return "PacketDecode";
        case Op::PacketEncode: return "PacketEncode";
        case Op::PacketFieldsSet: return "PacketFieldsSet";
        case Op::PacketTypes: return "PacketTypes";
        case Op::PacketSendMany: return "PacketSendMany";
        case Op::LocalFormShow: return "LocalFormShow";
        case Op::LocalFormClose: return "LocalFormClose";
        case Op::FormButtonsGet: return "FormButtonsGet";
        case Op::FormTextSet: return "FormTextSet";
        case Op::GamepadList: return "GamepadList";
        case Op::GamepadRumble: return "GamepadRumble";
        case Op::GamepadLight: return "GamepadLight";
        case Op::MotionSensorGet: return "MotionSensorGet";
        case Op::TouchPointsGet: return "TouchPointsGet";
        case Op::KeyboardShow: return "KeyboardShow";
        case Op::KeyboardStateGet: return "KeyboardStateGet";
        case Op::ActionConsume: return "ActionConsume";
        case Op::ActionPress: return "ActionPress";
        case Op::MoveInputSet: return "MoveInputSet";
        case Op::MoveInputGet: return "MoveInputGet";
        case Op::ScreenMovementSet: return "ScreenMovementSet";
        case Op::CursorSet: return "CursorSet";
        case Op::PointerMove: return "PointerMove";
        case Op::PointerSlotGet: return "PointerSlotGet";
        case Op::SlotRectsGet: return "SlotRectsGet";
        case Op::ItemDetailsGet: return "ItemDetailsGet";
        case Op::ItemNbtGet: return "ItemNbtGet";
        case Op::ActorItemDetails: return "ActorItemDetails";
        case Op::ItemTraitsGet: return "ItemTraitsGet";
        case Op::BlockEntityDetailsGet: return "BlockEntityDetailsGet";
        case Op::LastContainerGet: return "LastContainerGet";
        case Op::SlotMoveMany: return "SlotMoveMany";
        case Op::SlotLockSet: return "SlotLockSet";
        case Op::RecipeBookSet: return "RecipeBookSet";
        case Op::RecipeBookGet: return "RecipeBookGet";
        case Op::TooltipStyleSet: return "TooltipStyleSet";
        case Op::TooltipReplace: return "TooltipReplace";
        case Op::TooltipItems: return "TooltipItems";
        case Op::TooltipImageAdd: return "TooltipImageAdd";
        case Op::TooltipRectGet: return "TooltipRectGet";
        case Op::ChatShow: return "ChatShow";
        case Op::ChatLinesGet: return "ChatLinesGet";
        case Op::ChatLineEdit: return "ChatLineEdit";
        case Op::ChatLineRemove: return "ChatLineRemove";
        case Op::ChatLineStylesSet: return "ChatLineStylesSet";
        case Op::ChatInputGet: return "ChatInputGet";
        case Op::ChatInputSet: return "ChatInputSet";
        case Op::ChatViewGet: return "ChatViewGet";
        case Op::ChatScrollSet: return "ChatScrollSet";
        case Op::ChatSuggestionsSet: return "ChatSuggestionsSet";
        case Op::CommandArguments: return "CommandArguments";
        case Op::CommandSuggestReply: return "CommandSuggestReply";
        case Op::HudControlsSet: return "HudControlsSet";
        case Op::HudControlsGet: return "HudControlsGet";
        case Op::HotbarViewSet: return "HotbarViewSet";
        case Op::HudBarSet: return "HudBarSet";
        case Op::HudTextSet: return "HudTextSet";
        case Op::ScoreboardStyleSet: return "ScoreboardStyleSet";
        case Op::ActionBarSet: return "ActionBarSet";
        case Op::BossbarAdd: return "BossbarAdd";
        case Op::BossbarDrop: return "BossbarDrop";
        case Op::LayerBlendSet: return "LayerBlendSet";
        case Op::LayerClipSet: return "LayerClipSet";
        case Op::LayerTransformSet: return "LayerTransformSet";
        case Op::LayerBlurSet: return "LayerBlurSet";
        case Op::GameTextDraw: return "GameTextDraw";
        case Op::GameTextMeasure: return "GameTextMeasure";
        case Op::FontLoad: return "FontLoad";
        case Op::FontGlyphsGet: return "FontGlyphsGet";
        case Op::PackTextureUse: return "PackTextureUse";
        case Op::ItemIconsDraw: return "ItemIconsDraw";
        case Op::DollSet: return "DollSet";
        case Op::DollClear: return "DollClear";
        case Op::NativeDollSet: return "NativeDollSet";
        case Op::FrameCapture: return "FrameCapture";
        case Op::ScreenTransitionSet: return "ScreenTransitionSet";
        case Op::ScreenViewSet: return "ScreenViewSet";
        case Op::ScreenWidgetsGet: return "ScreenWidgetsGet";
        case Op::ScreenWidgetPress: return "ScreenWidgetPress";
        case Op::ScreenClose: return "ScreenClose";
        case Op::ScreenRouteOpen: return "ScreenRouteOpen";
        case Op::ScreenRoutes: return "ScreenRoutes";
        case Op::WindowDrag: return "WindowDrag";
        case Op::WindowDragGet: return "WindowDragGet";
        case Op::JsonUiPatch: return "JsonUiPatch";
        case Op::JsonUiBindingSet: return "JsonUiBindingSet";
        case Op::SkyStyleSet: return "SkyStyleSet";
        case Op::LiquidStyleSet: return "LiquidStyleSet";
        case Op::FoliageStyleSet: return "FoliageStyleSet";
        case Op::AmbientDustSet: return "AmbientDustSet";
        case Op::FogStateGet: return "FogStateGet";
        case Op::FogDensitySet: return "FogDensitySet";
        case Op::ColorGradeSet: return "ColorGradeSet";
        case Op::BlockTintSet: return "BlockTintSet";
        case Op::LightmapSet: return "LightmapSet";
        case Op::RenderSwitchesSet: return "RenderSwitchesSet";
        case Op::RenderLimitsSet: return "RenderLimitsSet";
        case Op::ParticleFilterSet: return "ParticleFilterSet";
        case Op::ActorFilterSet: return "ActorFilterSet";
        case Op::HandAxesSet: return "HandAxesSet";
        case Op::HandUsePoseSet: return "HandUsePoseSet";
        case Op::GlintStyleSet: return "GlintStyleSet";
        case Op::ActorMaterialSet: return "ActorMaterialSet";
        case Op::ActorMaterialClear: return "ActorMaterialClear";
        case Op::NameTagSet: return "NameTagSet";
        case Op::WorldTextSet: return "WorldTextSet";
        case Op::WorldItemSet: return "WorldItemSet";
        case Op::WorldPieceClear: return "WorldPieceClear";
        case Op::GhostBlocksSet: return "GhostBlocksSet";
        case Op::BlockHighlightSet: return "BlockHighlightSet";
        case Op::ItemPhysicsTune: return "ItemPhysicsTune";
        case Op::ActorCapeSet: return "ActorCapeSet";
        case Op::ActorArmorSet: return "ActorArmorSet";
        case Op::CullViewGet: return "CullViewGet";
        case Op::CullActorsGet: return "CullActorsGet";
        case Op::CullBoxesTest: return "CullBoxesTest";
        case Op::CullActorsSet: return "CullActorsSet";
        case Op::CullBlockEntitiesGet: return "CullBlockEntitiesGet";
        case Op::CullBlockEntitiesSet: return "CullBlockEntitiesSet";
        case Op::CullSectionsGet: return "CullSectionsGet";
        case Op::CullSectionsSet: return "CullSectionsSet";
        case Op::CullStatsGet: return "CullStatsGet";
        case Op::ActorDetailsGet: return "ActorDetailsGet";
        case Op::ActorHistoryGet: return "ActorHistoryGet";
        case Op::ActorHurtShow: return "ActorHurtShow";
        case Op::ActorCritShow: return "ActorCritShow";
        case Op::HurtFlashTune: return "HurtFlashTune";
        case Op::SoundStartingEdit: return "SoundStartingEdit";
        case Op::MovementRulesGet: return "MovementRulesGet";
        case Op::MovementRulesSet: return "MovementRulesSet";
        case Op::MovementPredict: return "MovementPredict";
        case Op::TrajectoryPredict: return "TrajectoryPredict";
        case Op::InteractionStateGet: return "InteractionStateGet";
        case Op::ItemCooldownGet: return "ItemCooldownGet";
        case Op::PackDetailsGet: return "PackDetailsGet";
        case Op::PackIconGet: return "PackIconGet";
        case Op::PackFileRead: return "PackFileRead";
        case Op::PackScreenOpen: return "PackScreenOpen";
        case Op::OptionInfoGet: return "OptionInfoGet";
        case Op::OptionOverride: return "OptionOverride";
        case Op::ServerListGet: return "ServerListGet";
        case Op::ServerListSet: return "ServerListSet";
        case Op::SkinDetailsGet: return "SkinDetailsGet";
        case Op::SkinImageGet: return "SkinImageGet";
        case Op::TabListStyleSet: return "TabListStyleSet";
        case Op::SystemInfoGet: return "SystemInfoGet";
        case Op::MediaStateGet: return "MediaStateGet";
        case Op::MediaCoverGet: return "MediaCoverGet";
        case Op::MediaControl: return "MediaControl";
        case Op::NarratorSay: return "NarratorSay";
        case Op::NotificationShow: return "NotificationShow";
        case Op::MusicControl: return "MusicControl";
        case Op::MusicStateGet: return "MusicStateGet";
        case Op::ChunkWorkGet: return "ChunkWorkGet";
        case Op::ChunkTuneSet: return "ChunkTuneSet";
        case Op::ChunkRebuild: return "ChunkRebuild";
        case Op::ActorRatesSet: return "ActorRatesSet";
        case Op::ActorWorkGet: return "ActorWorkGet";
        case Op::MemoryTrim: return "MemoryTrim";
        case Op::ActorSpringSet: return "ActorSpringSet";
        case Op::ActorSpringRemove: return "ActorSpringRemove";
        case Op::ActorSpringClear: return "ActorSpringClear";
        case Op::ServerNpcBehaviorSet: return "ServerNpcBehaviorSet";
        case Op::ServerNpcMoveTo: return "ServerNpcMoveTo";
        case Op::ServerNpcLookAt: return "ServerNpcLookAt";
        case Op::ServerTriggerSet: return "ServerTriggerSet";
        case Op::ServerTriggerRemove: return "ServerTriggerRemove";
        case Op::GpuTargetCreate: return "GpuTargetCreate";
        case Op::GpuTargetDestroy: return "GpuTargetDestroy";
        case Op::GpuTargetCapture: return "GpuTargetCapture";
        case Op::ClientHologramSet: return "ClientHologramSet";
        case Op::ClientHologramRemove: return "ClientHologramRemove";
        case Op::ClientHologramClear: return "ClientHologramClear";
        case Op::ClientBeamSet: return "ClientBeamSet";
        case Op::ClientBeamRemove: return "ClientBeamRemove";
        case Op::ClientBeamClear: return "ClientBeamClear";
        case Op::ServerCooldownSet: return "ServerCooldownSet";
        case Op::ServerCooldownGet: return "ServerCooldownGet";
        case Op::ServerStatusTextSet: return "ServerStatusTextSet";
        }
        return "?";
    }

    constexpr std::string_view NameOf(Event event) {
        switch (event) {
        case Event::Load: return "Load";
        case Event::Unload: return "Unload";
        case Event::Tick: return "Tick";
        case Event::Frame: return "Frame";
        case Event::ChatReceived: return "ChatReceived";
        case Event::ChatSending: return "ChatSending";
        case Event::Connected: return "Connected";
        case Event::Disconnected: return "Disconnected";
        case Event::Key: return "Key";
        case Event::Command: return "Command";
        case Event::Damage: return "Damage";
        case Event::Death: return "Death";
        case Event::Respawned: return "Respawned";
        case Event::DimensionChanged: return "DimensionChanged";
        case Event::ScreenChanged: return "ScreenChanged";
        case Event::SlotChanged: return "SlotChanged";
        case Event::EntityAdded: return "EntityAdded";
        case Event::EntityRemoved: return "EntityRemoved";
        case Event::Sound: return "Sound";
        case Event::HttpResponse: return "HttpResponse";
        case Event::Packet: return "Packet";
        case Event::Title: return "Title";
        case Event::SettingChanged: return "SettingChanged";
        case Event::Look: return "Look";
        case Event::MouseMove: return "MouseMove";
        case Event::MouseButton: return "MouseButton";
        case Event::MouseWheel: return "MouseWheel";
        case Event::KeyRaw: return "KeyRaw";
        case Event::TextInput: return "TextInput";
        case Event::ScreenRender: return "ScreenRender";
        case Event::SlotClick: return "SlotClick";
        case Event::Interact: return "Interact";
        case Event::ChunkLoaded: return "ChunkLoaded";
        case Event::ChunkUnloaded: return "ChunkUnloaded";
        case Event::BlockChanged: return "BlockChanged";
        case Event::ResourcesReloaded: return "ResourcesReloaded";
        case Event::LevelLoaded: return "LevelLoaded";
        case Event::LevelUnloaded: return "LevelUnloaded";
        case Event::ModsLoaded: return "ModsLoaded";
        case Event::ClientStopping: return "ClientStopping";
        case Event::Toast: return "Toast";
        case Event::ModMessage: return "ModMessage";
        case Event::Tooltip: return "Tooltip";
        case Event::ScreenButton: return "ScreenButton";
        case Event::WindowFocus: return "WindowFocus";
        case Event::ServerPing: return "ServerPing";
        case Event::PlayerJoin: return "PlayerJoin";
        case Event::PlayerQuit: return "PlayerQuit";
        case Event::PlayerChat: return "PlayerChat";
        case Event::BlockBreak: return "BlockBreak";
        case Event::BlockPlace: return "BlockPlace";
        case Event::PlayerDamage: return "PlayerDamage";
        case Event::PlayerDeath: return "PlayerDeath";
        case Event::PlayerRespawn: return "PlayerRespawn";
        case Event::PlayerUseBlock: return "PlayerUseBlock";
        case Event::PlayerAttack: return "PlayerAttack";
        case Event::EntityDamage: return "EntityDamage";
        case Event::EntityDeath: return "EntityDeath";
        case Event::EntitySpawn: return "EntitySpawn";
        case Event::ItemConsume: return "ItemConsume";
        case Event::GameModeChange: return "GameModeChange";
        case Event::FormResponse: return "FormResponse";
        case Event::PlayerMove: return "PlayerMove";
        case Event::Explosion: return "Explosion";
        case Event::ItemDrop: return "ItemDrop";
        case Event::ItemPickup: return "ItemPickup";
        case Event::ContainerOpen: return "ContainerOpen";
        case Event::DimensionChange: return "DimensionChange";
        case Event::ServerCommand: return "ServerCommand";
        case Event::PreLogin: return "PreLogin";
        case Event::SocketOpen: return "SocketOpen";
        case Event::SocketData: return "SocketData";
        case Event::SocketClose: return "SocketClose";
        case Event::MicData: return "MicData";
        case Event::GpuReadback: return "GpuReadback";
        case Event::GpuReset: return "GpuReset";
        case Event::ChunkGenerated: return "ChunkGenerated";
        case Event::ModChannel: return "ModChannel";
        case Event::ContentAnnounced: return "ContentAnnounced";
        case Event::ScreenReplaceFrame: return "ScreenReplaceFrame";
        case Event::GamepadInput: return "GamepadInput";
        case Event::TouchInput: return "TouchInput";
        case Event::ContainerContent: return "ContainerContent";
        case Event::ChatLineAdded: return "ChatLineAdded";
        case Event::ChatClicked: return "ChatClicked";
        case Event::ChatInputChanged: return "ChatInputChanged";
        case Event::CommandSuggest: return "CommandSuggest";
        case Event::FrameCaptured: return "FrameCaptured";
        case Event::ScreenTransitioned: return "ScreenTransitioned";
        case Event::ActorHurt: return "ActorHurt";
        case Event::ActorEffectStart: return "ActorEffectStart";
        case Event::SoundStarting: return "SoundStarting";
        case Event::LocalAttack: return "LocalAttack";
        case Event::PotionChanged: return "PotionChanged";
        case Event::TotemUsed: return "TotemUsed";
        case Event::LocalBlockBroken: return "LocalBlockBroken";
        case Event::LocalBlockPlaced: return "LocalBlockPlaced";
        case Event::EquipmentChanged: return "EquipmentChanged";
        case Event::PlayerListed: return "PlayerListed";
        case Event::BossbarChanged: return "BossbarChanged";
        case Event::ScoreboardChanged: return "ScoreboardChanged";
        case Event::ServerCorrection: return "ServerCorrection";
        case Event::KnockbackReceived: return "KnockbackReceived";
        case Event::OptionChanged: return "OptionChanged";
        case Event::MediaChanged: return "MediaChanged";
        case Event::BeforeHandTick: return "BeforeHandTick";
        case Event::AfterHandTick: return "AfterHandTick";
        case Event::TriggerVolumeChanged: return "TriggerVolumeChanged";
        case Event::CooldownExpired: return "CooldownExpired";
        case Event::AsyncTask: return "AsyncTask";
        case Event::ItemUse: return "ItemUse";
        case Event::ContentActors: return "ContentActors";
        case Event::PluginBusMessage: return "PluginBusMessage";
        case Event::ProjectileHit: return "ProjectileHit";
        case Event::PacketIntercept: return "PacketIntercept";
        case Event::PacketRuleHit: return "PacketRuleHit";
        case Event::LocalFormAnswer: return "LocalFormAnswer";
        case Event::FormShown: return "FormShown";
        case Event::ActionPressed: return "ActionPressed";
        case Event::WheelInput: return "WheelInput";
        case Event::ScreenKey: return "ScreenKey";
        }
        return "?";
    }

    constexpr std::string_view SnakeName(Event event) {
        switch (event) {
        case Event::Load: return "load";
        case Event::Unload: return "unload";
        case Event::Tick: return "tick";
        case Event::Frame: return "frame";
        case Event::ChatReceived: return "chat_received";
        case Event::ChatSending: return "chat_sending";
        case Event::Connected: return "connected";
        case Event::Disconnected: return "disconnected";
        case Event::Key: return "key";
        case Event::Command: return "command";
        case Event::Damage: return "damage";
        case Event::Death: return "death";
        case Event::Respawned: return "respawned";
        case Event::DimensionChanged: return "dimension_changed";
        case Event::ScreenChanged: return "screen_changed";
        case Event::SlotChanged: return "slot_changed";
        case Event::EntityAdded: return "entity_added";
        case Event::EntityRemoved: return "entity_removed";
        case Event::Sound: return "sound";
        case Event::HttpResponse: return "http_response";
        case Event::Packet: return "packet";
        case Event::Title: return "title";
        case Event::SettingChanged: return "setting_changed";
        case Event::Look: return "look";
        case Event::MouseMove: return "mouse_move";
        case Event::MouseButton: return "mouse_button";
        case Event::MouseWheel: return "mouse_wheel";
        case Event::KeyRaw: return "key_raw";
        case Event::TextInput: return "text_input";
        case Event::ScreenRender: return "screen_render";
        case Event::SlotClick: return "slot_click";
        case Event::Interact: return "interact";
        case Event::ChunkLoaded: return "chunk_loaded";
        case Event::ChunkUnloaded: return "chunk_unloaded";
        case Event::BlockChanged: return "block_changed";
        case Event::ResourcesReloaded: return "resources_reloaded";
        case Event::LevelLoaded: return "level_loaded";
        case Event::LevelUnloaded: return "level_unloaded";
        case Event::ModsLoaded: return "mods_loaded";
        case Event::ClientStopping: return "client_stopping";
        case Event::Toast: return "toast";
        case Event::ModMessage: return "mod_message";
        case Event::Tooltip: return "tooltip";
        case Event::ScreenButton: return "screen_button";
        case Event::WindowFocus: return "window_focus";
        case Event::ServerPing: return "server_ping";
        case Event::PlayerJoin: return "player_join";
        case Event::PlayerQuit: return "player_quit";
        case Event::PlayerChat: return "player_chat";
        case Event::BlockBreak: return "block_break";
        case Event::BlockPlace: return "block_place";
        case Event::PlayerDamage: return "player_damage";
        case Event::PlayerDeath: return "player_death";
        case Event::PlayerRespawn: return "player_respawn";
        case Event::PlayerUseBlock: return "player_use_block";
        case Event::PlayerAttack: return "player_attack";
        case Event::EntityDamage: return "entity_damage";
        case Event::EntityDeath: return "entity_death";
        case Event::EntitySpawn: return "entity_spawn";
        case Event::ItemConsume: return "item_consume";
        case Event::GameModeChange: return "game_mode_change";
        case Event::FormResponse: return "form_response";
        case Event::PlayerMove: return "player_move";
        case Event::Explosion: return "explosion";
        case Event::ItemDrop: return "item_drop";
        case Event::ItemPickup: return "item_pickup";
        case Event::ContainerOpen: return "container_open";
        case Event::DimensionChange: return "dimension_change";
        case Event::ServerCommand: return "server_command";
        case Event::PreLogin: return "pre_login";
        case Event::SocketOpen: return "socket_open";
        case Event::SocketData: return "socket_data";
        case Event::SocketClose: return "socket_close";
        case Event::MicData: return "mic_data";
        case Event::GpuReadback: return "gpu_readback";
        case Event::GpuReset: return "gpu_reset";
        case Event::ChunkGenerated: return "chunk_generated";
        case Event::ModChannel: return "mod_channel";
        case Event::ContentAnnounced: return "content_announced";
        case Event::ScreenReplaceFrame: return "screen_replace_frame";
        case Event::GamepadInput: return "gamepad_input";
        case Event::TouchInput: return "touch_input";
        case Event::ContainerContent: return "container_content";
        case Event::ChatLineAdded: return "chat_line_added";
        case Event::ChatClicked: return "chat_clicked";
        case Event::ChatInputChanged: return "chat_input_changed";
        case Event::CommandSuggest: return "command_suggest";
        case Event::FrameCaptured: return "frame_captured";
        case Event::ScreenTransitioned: return "screen_transitioned";
        case Event::ActorHurt: return "actor_hurt";
        case Event::ActorEffectStart: return "actor_effect_start";
        case Event::SoundStarting: return "sound_starting";
        case Event::LocalAttack: return "local_attack";
        case Event::PotionChanged: return "potion_changed";
        case Event::TotemUsed: return "totem_used";
        case Event::LocalBlockBroken: return "local_block_broken";
        case Event::LocalBlockPlaced: return "local_block_placed";
        case Event::EquipmentChanged: return "equipment_changed";
        case Event::PlayerListed: return "player_listed";
        case Event::BossbarChanged: return "bossbar_changed";
        case Event::ScoreboardChanged: return "scoreboard_changed";
        case Event::ServerCorrection: return "server_correction";
        case Event::KnockbackReceived: return "knockback_received";
        case Event::OptionChanged: return "option_changed";
        case Event::MediaChanged: return "media_changed";
        case Event::BeforeHandTick: return "before_hand_tick";
        case Event::AfterHandTick: return "after_hand_tick";
        case Event::TriggerVolumeChanged: return "trigger_volume_changed";
        case Event::CooldownExpired: return "cooldown_expired";
        case Event::AsyncTask: return "async_task";
        case Event::ItemUse: return "item_use";
        case Event::ContentActors: return "content_actors";
        case Event::PluginBusMessage: return "plugin_bus_message";
        case Event::ProjectileHit: return "projectile_hit";
        case Event::PacketIntercept: return "packet_intercept";
        case Event::PacketRuleHit: return "packet_rule_hit";
        case Event::LocalFormAnswer: return "local_form_answer";
        case Event::FormShown: return "form_shown";
        case Event::ActionPressed: return "action_pressed";
        case Event::WheelInput: return "wheel_input";
        case Event::ScreenKey: return "screen_key";
        }
        return {};
    }

    constexpr std::string_view SnakeName(Op op) {
        switch (op) {
        case Op::Log: return "log";
        case Op::Meta: return "meta";
        case Op::Clock: return "clock";
        case Op::ApiInfo: return "api_info";
        case Op::Capabilities: return "capabilities";
        case Op::PlayerState: return "player_state";
        case Op::PlayerEffects: return "player_effects";
        case Op::PlayerLook: return "player_look";
        case Op::ScoreboardGet: return "scoreboard_get";
        case Op::BossbarList: return "bossbar_list";
        case Op::Inventory: return "inventory";
        case Op::InventorySelect: return "inventory_select";
        case Op::InventoryDrop: return "inventory_drop";
        case Op::InventorySwap: return "inventory_swap";
        case Op::InventoryClick: return "inventory_click";
        case Op::InventoryOpen: return "inventory_open";
        case Op::InventoryClose: return "inventory_close";
        case Op::ItemInfo: return "item_info";
        case Op::ItemNames: return "item_names";
        case Op::SlotOverlay: return "slot_overlay";
        case Op::SlotOverlayClear: return "slot_overlay_clear";
        case Op::WorldState: return "world_state";
        case Op::Block: return "block";
        case Op::Region: return "region";
        case Op::Raycast: return "raycast";
        case Op::Aim: return "aim";
        case Op::FindBlocks: return "find_blocks";
        case Op::ChunkLoaded: return "chunk_loaded";
        case Op::BlockNames: return "block_names";
        case Op::BlockProps: return "block_props";
        case Op::BlockEntityData: return "block_entity_data";
        case Op::DisplayName: return "display_name";
        case Op::BreakProgress: return "break_progress";
        case Op::MapChunk: return "map_chunk";
        case Op::Entities: return "entities";
        case Op::EntityById: return "entity_by_id";
        case Op::PlayerList: return "player_list";
        case Op::Options: return "options";
        case Op::OptionGet: return "option_get";
        case Op::OptionSet: return "option_set";
        case Op::Screen: return "screen";
        case Op::Translate: return "translate";
        case Op::ReloadResources: return "reload_resources";
        case Op::PerspectiveGet: return "perspective_get";
        case Op::PerspectiveSet: return "perspective_set";
        case Op::ResourcePacks: return "resource_packs";
        case Op::InputDown: return "input_down";
        case Op::InputOverride: return "input_override";
        case Op::KeyRegister: return "key_register";
        case Op::InputActions: return "input_actions";
        case Op::MousePosition: return "mouse_position";
        case Op::Chat: return "chat";
        case Op::Command: return "command";
        case Op::LocalMessage: return "local_message";
        case Op::CommandRegister: return "command_register";
        case Op::CommandUnregister: return "command_unregister";
        case Op::ServerCommands: return "server_commands";
        case Op::Toast: return "toast";
        case Op::Title: return "title";
        case Op::ChatHistory: return "chat_history";
        case Op::TitleState: return "title_state";
        case Op::SwingArm: return "swing_arm";
        case Op::UseItem: return "use_item";
        case Op::UseOnBlock: return "use_on_block";
        case Op::AttackEntity: return "attack_entity";
        case Op::InteractEntity: return "interact_entity";
        case Op::BreakBlock: return "break_block";
        case Op::Look: return "look";
        case Op::Respawn: return "respawn";
        case Op::Disconnect: return "disconnect";
        case Op::PlaySound: return "play_sound";
        case Op::Jump: return "jump";
        case Op::UiSubmit: return "ui_submit";
        case Op::UiClear: return "ui_clear";
        case Op::UiMeasure: return "ui_measure";
        case Op::GfxTextureCreate: return "gfx_texture_create";
        case Op::GfxTextureUpdate: return "gfx_texture_update";
        case Op::GfxTextureDestroy: return "gfx_texture_destroy";
        case Op::GfxSubmit: return "gfx_submit";
        case Op::GfxClear: return "gfx_clear";
        case Op::GfxDisplay: return "gfx_display";
        case Op::GfxImageLoad: return "gfx_image_load";
        case Op::InputGrab: return "input_grab";
        case Op::NativeInfo: return "native_info";
        case Op::StorageRead: return "storage_read";
        case Op::StorageWrite: return "storage_write";
        case Op::StorageList: return "storage_list";
        case Op::StorageRemove: return "storage_remove";
        case Op::StorageExists: return "storage_exists";
        case Op::StorageMakeDir: return "storage_make_dir";
        case Op::HttpRequest: return "http_request";
        case Op::PacketSend: return "packet_send";
        case Op::PacketName: return "packet_name";
        case Op::SettingGet: return "setting_get";
        case Op::SettingSet: return "setting_set";
        case Op::SettingList: return "setting_list";
        case Op::ModList: return "mod_list";
        case Op::IconSet: return "icon_set";
        case Op::OpenScreen: return "open_screen";
        case Op::OpenModSettings: return "open_mod_settings";
        case Op::TakeScreenshot: return "take_screenshot";
        case Op::CyclePerspective: return "cycle_perspective";
        case Op::CopyToClipboard: return "copy_to_clipboard";
        case Op::OpenUrl: return "open_url";
        case Op::ToggleHud: return "toggle_hud";
        case Op::ClipboardRead: return "clipboard_read";
        case Op::WindowControl: return "window_control";
        case Op::ServerConnect: return "server_connect";
        case Op::CopyFile: return "copy_file";
        case Op::MoveFile: return "move_file";
        case Op::DownloadFile: return "download_file";
        case Op::CameraControl: return "camera_control";
        case Op::CameraState: return "camera_state";
        case Op::WorldToScreen: return "world_to_screen";
        case Op::PlayerMotion: return "player_motion";
        case Op::PlayerTeleport: return "player_teleport";
        case Op::PlayerModelPose: return "player_model_pose";
        case Op::PlayerSetLook: return "player_set_look";
        case Op::WorldLines: return "world_lines";
        case Op::WorldBoxes: return "world_boxes";
        case Op::ClientBlockSet: return "client_block_set";
        case Op::ClientBlockGet: return "client_block_get";
        case Op::PacketDrop: return "packet_drop";
        case Op::PacketCounters: return "packet_counters";
        case Op::PacketInject: return "packet_inject";
        case Op::PacketCapture: return "packet_capture";
        case Op::PacketPeek: return "packet_peek";
        case Op::PacketResolve: return "packet_resolve";
        case Op::HudElementSet: return "hud_element_set";
        case Op::DebugLines: return "debug_lines";
        case Op::FogSet: return "fog_set";
        case Op::ScreenTint: return "screen_tint";
        case Op::EntityRenderOverride: return "entity_render_override";
        case Op::WorldMesh: return "world_mesh";
        case Op::WorldMeshClear: return "world_mesh_clear";
        case Op::FrameLimit: return "frame_limit";
        case Op::WindowState: return "window_state";
        case Op::ScreenButtonAdd: return "screen_button_add";
        case Op::ScreenButtonRemove: return "screen_button_remove";
        case Op::ScreenOpenCustom: return "screen_open_custom";
        case Op::TooltipAppend: return "tooltip_append";
        case Op::LoadingOverlay: return "loading_overlay";
        case Op::SkinOverride: return "skin_override";
        case Op::AmbientSound: return "ambient_sound";
        case Op::ServerPing: return "server_ping";
        case Op::ModSend: return "mod_send";
        case Op::PackRegister: return "pack_register";
        case Op::ShaderPackSet: return "shader_pack_set";
        case Op::ParticleSpawn: return "particle_spawn";
        case Op::KeyRegisterEx: return "key_register_ex";
        case Op::ClientTime: return "client_time";
        case Op::ClientWeather: return "client_weather";
        case Op::ViewModel: return "view_model";
        case Op::BlockOutline: return "block_outline";
        case Op::EntityMesh: return "entity_mesh";
        case Op::EntityMeshClear: return "entity_mesh_clear";
        case Op::ItemPhysicsOverride: return "item_physics_override";
        case Op::HurtColorOverride: return "hurt_color_override";
        case Op::HudElementTransform: return "hud_element_transform";
        case Op::HotbarSelectionOverride: return "hotbar_selection_override";
        case Op::DiscordPresenceSet: return "discord_presence_set";
        case Op::GlintOverride: return "glint_override";
        case Op::ClientPrecipitation: return "client_precipitation";
        case Op::SocketOpen: return "socket_open";
        case Op::SocketSend: return "socket_send";
        case Op::SocketClose: return "socket_close";
        case Op::ConnectionStats: return "connection_stats";
        case Op::AudioStreamOpen: return "audio_stream_open";
        case Op::AudioStreamWrite: return "audio_stream_write";
        case Op::AudioStreamUpdate: return "audio_stream_update";
        case Op::AudioStreamClose: return "audio_stream_close";
        case Op::SoundStop: return "sound_stop";
        case Op::MicList: return "mic_list";
        case Op::MicStart: return "mic_start";
        case Op::MicStop: return "mic_stop";
        case Op::MicState: return "mic_state";
        case Op::PostEffect: return "post_effect";
        case Op::GpuInfo: return "gpu_info";
        case Op::GpuPackLoad: return "gpu_pack_load";
        case Op::GpuBufferCreate: return "gpu_buffer_create";
        case Op::GpuBufferWrite: return "gpu_buffer_write";
        case Op::GpuBufferRead: return "gpu_buffer_read";
        case Op::GpuTextureCreate: return "gpu_texture_create";
        case Op::GpuTextureWrite: return "gpu_texture_write";
        case Op::GpuSamplerCreate: return "gpu_sampler_create";
        case Op::GpuPipelineCreate: return "gpu_pipeline_create";
        case Op::GpuComputePipelineCreate: return "gpu_compute_pipeline_create";
        case Op::GpuDestroy: return "gpu_destroy";
        case Op::GpuSubmit: return "gpu_submit";
        case Op::GpuLayerClear: return "gpu_layer_clear";
        case Op::GpuErrors: return "gpu_errors";
        case Op::CameraDetach: return "camera_detach";
        case Op::CameraDetachGet: return "camera_detach_get";
        case Op::BlockRemapSet: return "block_remap_set";
        case Op::BlockRemapClear: return "block_remap_clear";
        case Op::BlockRemapState: return "block_remap_state";
        case Op::EntityBonePose: return "entity_bone_pose";
        case Op::EntityBonePoseClear: return "entity_bone_pose_clear";
        case Op::AnimationStyleSet: return "animation_style_set";
        case Op::HandState: return "hand_state";
        case Op::Broadcast: return "broadcast";
        case Op::PlayerMessage: return "player_message";
        case Op::Kick: return "kick";
        case Op::OnlinePlayers: return "online_players";
        case Op::Teleport: return "teleport";
        case Op::SetBlock: return "set_block";
        case Op::BlockName: return "block_name";
        case Op::ServerInfo: return "server_info";
        case Op::GiveItem: return "give_item";
        case Op::PlayerInfo: return "player_info";
        case Op::PlayerSetGameMode: return "player_set_game_mode";
        case Op::PlayerSetHealth: return "player_set_health";
        case Op::PlayerDamage: return "player_damage";
        case Op::PlayerKill: return "player_kill";
        case Op::PlayerSetFood: return "player_set_food";
        case Op::PlayerAddExperience: return "player_add_experience";
        case Op::PlayerEffectAdd: return "player_effect_add";
        case Op::PlayerEffectRemove: return "player_effect_remove";
        case Op::PlayerInventory: return "player_inventory";
        case Op::PlayerSetSlot: return "player_set_slot";
        case Op::PlayerClearInventory: return "player_clear_inventory";
        case Op::PlayerSetVelocity: return "player_set_velocity";
        case Op::PlayerTransferDimension: return "player_transfer_dimension";
        case Op::PlayerTitle: return "player_title";
        case Op::PlayerActionBar: return "player_action_bar";
        case Op::PlayerSound: return "player_sound";
        case Op::PlayerTransfer: return "player_transfer";
        case Op::PlayerSetOperator: return "player_set_operator";
        case Op::PlayerForm: return "player_form";
        case Op::PlayerRunCommand: return "player_run_command";
        case Op::PlayerSetSpawn: return "player_set_spawn";
        case Op::PlayerByName: return "player_by_name";
        case Op::BlockState: return "block_state";
        case Op::BlockStateSet: return "block_state_set";
        case Op::Fill: return "fill";
        case Op::TimeGet: return "time_get";
        case Op::TimeSet: return "time_set";
        case Op::WeatherSet: return "weather_set";
        case Op::GameRuleGet: return "game_rule_get";
        case Op::GameRuleSet: return "game_rule_set";
        case Op::DifficultySet: return "difficulty_set";
        case Op::Explode: return "explode";
        case Op::HighestBlock: return "highest_block";
        case Op::ParticleAt: return "particle_at";
        case Op::DropItem: return "drop_item";
        case Op::WorldSpawnGet: return "world_spawn_get";
        case Op::WorldSpawnSet: return "world_spawn_set";
        case Op::EntitySpawn: return "entity_spawn";
        case Op::EntityList: return "entity_list";
        case Op::EntityRemove: return "entity_remove";
        case Op::EntityDamage: return "entity_damage";
        case Op::EntityTeleport: return "entity_teleport";
        case Op::EntitySetVelocity: return "entity_set_velocity";
        case Op::EntityInfo: return "entity_info";
        case Op::EntitySetHealth: return "entity_set_health";
        case Op::RunCommand: return "run_command";
        case Op::MotdSet: return "motd_set";
        case Op::LootTableOverride: return "loot_table_override";
        case Op::LootTableGet: return "loot_table_get";
        case Op::EventAmend: return "event_amend";
        case Op::ContentEntityRegister: return "content_entity_register";
        case Op::ContentItemRegister: return "content_item_register";
        case Op::ContentBlockRegister: return "content_block_register";
        case Op::ContentBiomeRegister: return "content_biome_register";
        case Op::ContentUnregister: return "content_unregister";
        case Op::ContentList: return "content_list";
        case Op::ModChannelSend: return "mod_channel_send";
        case Op::ReplaySubmit: return "replay_submit";
        case Op::ReplayResult: return "replay_result";
        case Op::ReplayStatus: return "replay_status";
        case Op::ReplayTimelineGet: return "replay_timeline_get";
        case Op::LocalActorSpawn: return "local_actor_spawn";
        case Op::LocalActorUpdate: return "local_actor_update";
        case Op::LocalActorGet: return "local_actor_get";
        case Op::LocalActorRemove: return "local_actor_remove";
        case Op::LocalActorList: return "local_actor_list";
        case Op::ClientHeadless: return "client_headless";
        case Op::GfxLayerConfigure: return "gfx_layer_configure";
        case Op::GfxLayerGet: return "gfx_layer_get";
        case Op::GfxLayerList: return "gfx_layer_list";
        case Op::GfxUsageGet: return "gfx_usage_get";
        case Op::GfxLayerPatchVertices: return "gfx_layer_patch_vertices";
        case Op::GfxLayerPatchCommands: return "gfx_layer_patch_commands";
        case Op::BatchRead: return "batch_read";
        case Op::BatchApply: return "batch_apply";
        case Op::BatchSupported: return "batch_supported";
        case Op::ResourceLayerList: return "resource_layer_list";
        case Op::ResourceLayerRead: return "resource_layer_read";
        case Op::ResourceLayerFiles: return "resource_layer_files";
        case Op::ClientExit: return "client_exit";
        case Op::ServicePublish: return "service_publish";
        case Op::ServiceRemove: return "service_remove";
        case Op::ServiceList: return "service_list";
        case Op::PluginProfileGet: return "plugin_profile_get";
        case Op::PluginProfileReset: return "plugin_profile_reset";
        case Op::PluginReloadSelf: return "plugin_reload_self";
        case Op::PluginProfileEnable: return "plugin_profile_enable";
        case Op::RuntimeAssetsReplace: return "runtime_assets_replace";
        case Op::RuntimeAssetsList: return "runtime_assets_list";
        case Op::AudioVoiceStart: return "audio_voice_start";
        case Op::AudioVoiceUpdate: return "audio_voice_update";
        case Op::AudioVoiceSeek: return "audio_voice_seek";
        case Op::AudioVoiceStop: return "audio_voice_stop";
        case Op::AudioVoiceList: return "audio_voice_list";
        case Op::AudioMixerGet: return "audio_mixer_get";
        case Op::AudioMixerSet: return "audio_mixer_set";
        case Op::ScreenReplace: return "screen_replace";
        case Op::ScreenReplaceList: return "screen_replace_list";
        case Op::ScreenCloseCustom: return "screen_close_custom";
        case Op::VirtualSectionSet: return "virtual_section_set";
        case Op::VirtualChunkRemove: return "virtual_chunk_remove";
        case Op::LocalActorMove: return "local_actor_move";
        case Op::LocalActorVariableSet: return "local_actor_variable_set";
        case Op::LocalActorVariableRemove: return "local_actor_variable_remove";
        case Op::PostEffectGet: return "post_effect_get";
        case Op::PostEffectAvailable: return "post_effect_available";
        case Op::ClientPerformanceGet: return "client_performance_get";
        case Op::MomentsStatus: return "moments_status";
        case Op::MomentsSave: return "moments_save";
        case Op::ServerTickMetricsGet: return "server_tick_metrics_get";
        case Op::ClientFullbrightSet: return "client_fullbright_set";
        case Op::ClientLightingGet: return "client_lighting_get";
        case Op::ClientBlockLightingReplace: return "client_block_lighting_replace";
        case Op::ClientLightSampleAt: return "client_light_sample_at";
        case Op::ClientPointLightsReplace: return "client_point_lights_replace";
        case Op::ClientPointLightsGet: return "client_point_lights_get";
        case Op::ServerActorSpawn: return "server_actor_spawn";
        case Op::ServerActorQuery: return "server_actor_query";
        case Op::ServerActorGet: return "server_actor_get";
        case Op::ServerActorPoseSet: return "server_actor_pose_set";
        case Op::ServerActorAppearanceSet: return "server_actor_appearance_set";
        case Op::ServerActorVitalsSet: return "server_actor_vitals_set";
        case Op::ServerProjectileSpawn: return "server_projectile_spawn";
        case Op::ServerFallingBlockSpawn: return "server_falling_block_spawn";
        case Op::ServerCrystalSpawn: return "server_crystal_spawn";
        case Op::ServerActorTypes: return "server_actor_types";
        case Op::GpuBufferWriteBatch: return "gpu_buffer_write_batch";
        case Op::GpuResourcesGet: return "gpu_resources_get";
        case Op::GpuLayersGet: return "gpu_layers_get";
        case Op::GpuProfileEnable: return "gpu_profile_enable";
        case Op::GpuProfileGet: return "gpu_profile_get";
        case Op::ReplayJobCancel: return "replay_job_cancel";
        case Op::ReplayJobsGet: return "replay_jobs_get";
        case Op::CustomScreenGet: return "custom_screen_get";
        case Op::CustomScreenButtonsReplace: return "custom_screen_buttons_replace";
        case Op::ServerRegionRead: return "server_region_read";
        case Op::ServerBlocksApply: return "server_blocks_apply";
        case Op::ServerActorTraitsGet: return "server_actor_traits_get";
        case Op::ServerActorTraitsSet: return "server_actor_traits_set";
        case Op::ServerRecipeRegister: return "server_recipe_register";
        case Op::ServerRecipeList: return "server_recipe_list";
        case Op::ServerRecipeRemove: return "server_recipe_remove";
        case Op::ServerContentOwned: return "server_content_owned";
        case Op::RemoteApiGet: return "remote_api_get";
        case Op::ServerClientApiGet: return "server_client_api_get";
        case Op::TimerSet: return "timer_set";
        case Op::TimerList: return "timer_list";
        case Op::TimerAcknowledge: return "timer_acknowledge";
        case Op::TimerCancel: return "timer_cancel";
        case Op::DataJobSubmit: return "data_job_submit";
        case Op::DataJobList: return "data_job_list";
        case Op::DataJobGet: return "data_job_get";
        case Op::DataJobCancel: return "data_job_cancel";
        case Op::DataJobRelease: return "data_job_release";
        case Op::ClientRegionSnapshot: return "client_region_snapshot";
        case Op::ServerRegionSnapshotFull: return "server_region_snapshot_full";
        case Op::ServerActorNavigate: return "server_actor_navigate";
        case Op::ServerActorNavigationGet: return "server_actor_navigation_get";
        case Op::ServerActorHeldItemSet: return "server_actor_held_item_set";
        case Op::ServerActorHeldItemGet: return "server_actor_held_item_get";
        case Op::ServerActorEffectsGet: return "server_actor_effects_get";
        case Op::ServerActorEffectSet: return "server_actor_effect_set";
        case Op::ServerActorEffectsClear: return "server_actor_effects_clear";
        case Op::AsyncFramesSet: return "async_frames_set";
        case Op::AsyncTaskSubmit: return "async_task_submit";
        case Op::AsyncTaskCancel: return "async_task_cancel";
        case Op::TerrainMaterialsSet: return "terrain_materials_set";
        case Op::ClientMovementTune: return "client_movement_tune";
        case Op::WidgetPatchesSet: return "widget_patches_set";
        case Op::HudLayoutGet: return "hud_layout_get";
        case Op::MachineRead: return "machine_read";
        case Op::MachineWrite: return "machine_write";
        case Op::ChunkFeatureRegister: return "chunk_feature_register";
        case Op::ContentDimensionRegister: return "content_dimension_register";
        case Op::ClientSessionGet: return "client_session_get";
        case Op::ClientWaypoints: return "client_waypoints";
        case Op::ClientCommandResult: return "client_command_result";
        case Op::ClientMapRead: return "client_map_read";
        case Op::ClientMapRequest: return "client_map_request";
        case Op::ClientChunkStatus: return "client_chunk_status";
        case Op::ClientHeldState: return "client_held_state";
        case Op::ClientContainerGet: return "client_container_get";
        case Op::ClientRecipes: return "client_recipes";
        case Op::ClientCreativeList: return "client_creative_list";
        case Op::ClientFillRecipe: return "client_fill_recipe";
        case Op::ClientHotbarKey: return "client_hotbar_key";
        case Op::ClientSwapOffhand: return "client_swap_offhand";
        case Op::ClientSpread: return "client_spread";
        case Op::ClientDropSlot: return "client_drop_slot";
        case Op::ClientDropCursor: return "client_drop_cursor";
        case Op::ClientOpenMount: return "client_open_mount";
        case Op::ClientCreativeClone: return "client_creative_clone";
        case Op::ClientCreativeTake: return "client_creative_take";
        case Op::ClientReleaseItem: return "client_release_item";
        case Op::ClientLeaveVehicle: return "client_leave_vehicle";
        case Op::ClientStopSleeping: return "client_stop_sleeping";
        case Op::ClientPickBlock: return "client_pick_block";
        case Op::ClientPickEntity: return "client_pick_entity";
        case Op::ClientOpenHeldBook: return "client_open_held_book";
        case Op::ClientSignWrite: return "client_sign_write";
        case Op::ClientBindings: return "client_bindings";
        case Op::ClientBind: return "client_bind";
        case Op::ClientEmotes: return "client_emotes";
        case Op::ClientEmotePlay: return "client_emote_play";
        case Op::ClientEmoteAssign: return "client_emote_assign";
        case Op::ClientAnimationGet: return "client_animation_get";
        case Op::ClientPackOptionsGet: return "client_pack_options_get";
        case Op::ClientSubpackSet: return "client_subpack_set";
        case Op::ClientPackFieldSet: return "client_pack_field_set";
        case Op::ClientPackReset: return "client_pack_reset";
        case Op::ClientFormGet: return "client_form_get";
        case Op::ClientFormChoose: return "client_form_choose";
        case Op::ClientBookGet: return "client_book_get";
        case Op::TouchLayoutGet: return "touch_layout_get";
        case Op::TouchLayoutSet: return "touch_layout_set";
        case Op::InventoryReceipts: return "inventory_receipts";
        case Op::RecipeInspect: return "recipe_inspect";
        case Op::FormValues: return "form_values";
        case Op::FormEditField: return "form_edit_field";
        case Op::FormSubmit: return "form_submit";
        case Op::FormPress: return "form_press";
        case Op::BookEditState: return "book_edit_state";
        case Op::BookPageSet: return "book_page_set";
        case Op::BookSave: return "book_save";
        case Op::BookStep: return "book_step";
        case Op::FrameTraceRead: return "frame_trace_read";
        case Op::BenchmarkStart: return "benchmark_start";
        case Op::BenchmarkGet: return "benchmark_get";
        case Op::LocalWorldStatus: return "local_world_status";
        case Op::LocalWorldPause: return "local_world_pause";
        case Op::LocalWorldCommand: return "local_world_command";
        case Op::InstalledPacks: return "installed_packs";
        case Op::PackStackSet: return "pack_stack_set";
        case Op::ActorClips: return "actor_clips";
        case Op::ActorClipPlay: return "actor_clip_play";
        case Op::AudioDeviceGet: return "audio_device_get";
        case Op::AudioPlaying: return "audio_playing";
        case Op::AudioVoiceFade: return "audio_voice_fade";
        case Op::AudioVoicePause: return "audio_voice_pause";
        case Op::WidgetTreeGet: return "widget_tree_get";
        case Op::MolangEvaluate: return "molang_evaluate";
        case Op::GpuLayerOrder: return "gpu_layer_order";
        case Op::GameRuntimeGet: return "game_runtime_get";
        case Op::FramePolicyGet: return "frame_policy_get";
        case Op::BenchmarkPresets: return "benchmark_presets";
        case Op::GpuLayerVisibility: return "gpu_layer_visibility";
        case Op::GpuHiddenLayers: return "gpu_hidden_layers";
        case Op::GpuLayerMove: return "gpu_layer_move";
        case Op::PackStackGet: return "pack_stack_get";
        case Op::ClientBindMany: return "client_bind_many";
        case Op::ClientBoundActions: return "client_bound_actions";
        case Op::WidgetStylesSet: return "widget_styles_set";
        case Op::WidgetThemeGet: return "widget_theme_get";
        case Op::BookDraftRead: return "book_draft_read";
        case Op::BookSign: return "book_sign";
        case Op::FormFieldOptions: return "form_field_options";
        case Op::ActorVariablesSet: return "actor_variables_set";
        case Op::ActorVariablesGet: return "actor_variables_get";
        case Op::ActorClipStop: return "actor_clip_stop";
        case Op::AudioVoiceInspect: return "audio_voice_inspect";
        case Op::AudioListenerGet: return "audio_listener_get";
        case Op::RecipeInventoryMatch: return "recipe_inventory_match";
        case Op::UpdateStatusGet: return "update_status_get";
        case Op::UpdateChoicesGet: return "update_choices_get";
        case Op::GpuFrameTrace: return "gpu_frame_trace";
        case Op::SceneStateGet: return "scene_state_get";
        case Op::RuntimeAssetsPatch: return "runtime_assets_patch";
        case Op::RuntimeAssetRead: return "runtime_asset_read";
        case Op::WorldClockGet: return "world_clock_get";
        case Op::ClientAlternatesGet: return "client_alternates_get";
        case Op::ClientAlternatesSet: return "client_alternates_set";
        case Op::ClientMapList: return "client_map_list";
        case Op::ClientMapRegion: return "client_map_region";
        case Op::ActorWatchSet: return "actor_watch_set";
        case Op::ActorWatchGet: return "actor_watch_get";
        case Op::MixerMonitorRead: return "mixer_monitor_read";
        case Op::ClientEventTrace: return "client_event_trace";
        case Op::FormFocus: return "form_focus";
        case Op::FormFieldText: return "form_field_text";
        case Op::BookDraftReplace: return "book_draft_replace";
        case Op::ClientPackExport: return "client_pack_export";
        case Op::PostEffectSet: return "post_effect_set";
        case Op::PostEffectRemove: return "post_effect_remove";
        case Op::PostEffectList: return "post_effect_list";
        case Op::DynamicLightSet: return "dynamic_light_set";
        case Op::DynamicLightRemove: return "dynamic_light_remove";
        case Op::DynamicLightClear: return "dynamic_light_clear";
        case Op::ClientRaycast: return "client_raycast";
        case Op::ClientBiomeGet: return "client_biome_get";
        case Op::ClientLightSample: return "client_light_sample";
        case Op::CameraPathPlay: return "camera_path_play";
        case Op::CameraPathStop: return "camera_path_stop";
        case Op::CameraShake: return "camera_shake";
        case Op::AudioDspSet: return "audio_dsp_set";
        case Op::AudioDspClear: return "audio_dsp_clear";
        case Op::ParticleBurstSpawn: return "particle_burst_spawn";
        case Op::WorldDecalSet: return "world_decal_set";
        case Op::WorldDecalRemove: return "world_decal_remove";
        case Op::PluginBusPublish: return "plugin_bus_publish";
        case Op::PluginBusSubscribe: return "plugin_bus_subscribe";
        case Op::ActorBoneOverrideSet: return "actor_bone_override_set";
        case Op::ActorBoneOverrideClear: return "actor_bone_override_clear";
        case Op::ActorTintSet: return "actor_tint_set";
        case Op::ActorScaleSet: return "actor_scale_set";
        case Op::ServerCustomProjectileSpawn: return "server_custom_projectile_spawn";
        case Op::ServerCustomProjectileRemove: return "server_custom_projectile_remove";
        case Op::ServerVolumeFill: return "server_volume_fill";
        case Op::ServerVolumeCopy: return "server_volume_copy";
        case Op::ServerVolumePaste: return "server_volume_paste";
        case Op::ServerVolumeUndo: return "server_volume_undo";
        case Op::ClientAtmosphereSet: return "client_atmosphere_set";
        case Op::ClientAtmosphereClear: return "client_atmosphere_clear";
        case Op::AudioEmitterSet: return "audio_emitter_set";
        case Op::AudioEmitterRemove: return "audio_emitter_remove";
        case Op::ClientWaypointSet: return "client_waypoint_set";
        case Op::ClientWaypointRemove: return "client_waypoint_remove";
        case Op::ClientWaypointClear: return "client_waypoint_clear";
        case Op::PacketInterceptSet: return "packet_intercept_set";
        case Op::PacketInterceptReplace: return "packet_intercept_replace";
        case Op::PacketInterceptAppend: return "packet_intercept_append";
        case Op::PacketRuleSet: return "packet_rule_set";
        case Op::PacketRuleRemove: return "packet_rule_remove";
        case Op::PacketRuleList: return "packet_rule_list";
        case Op::PacketHeldList: return "packet_held_list";
        case Op::PacketHeldRead: return "packet_held_read";
        case Op::PacketHeldReplace: return "packet_held_replace";
        case Op::PacketHeldRelease: return "packet_held_release";
        case Op::PacketHeldFlush: return "packet_held_flush";
        case Op::PacketDecode: return "packet_decode";
        case Op::PacketEncode: return "packet_encode";
        case Op::PacketFieldsSet: return "packet_fields_set";
        case Op::PacketTypes: return "packet_types";
        case Op::PacketSendMany: return "packet_send_many";
        case Op::LocalFormShow: return "local_form_show";
        case Op::LocalFormClose: return "local_form_close";
        case Op::FormButtonsGet: return "form_buttons_get";
        case Op::FormTextSet: return "form_text_set";
        case Op::GamepadList: return "gamepad_list";
        case Op::GamepadRumble: return "gamepad_rumble";
        case Op::GamepadLight: return "gamepad_light";
        case Op::MotionSensorGet: return "motion_sensor_get";
        case Op::TouchPointsGet: return "touch_points_get";
        case Op::KeyboardShow: return "keyboard_show";
        case Op::KeyboardStateGet: return "keyboard_state_get";
        case Op::ActionConsume: return "action_consume";
        case Op::ActionPress: return "action_press";
        case Op::MoveInputSet: return "move_input_set";
        case Op::MoveInputGet: return "move_input_get";
        case Op::ScreenMovementSet: return "screen_movement_set";
        case Op::CursorSet: return "cursor_set";
        case Op::PointerMove: return "pointer_move";
        case Op::PointerSlotGet: return "pointer_slot_get";
        case Op::SlotRectsGet: return "slot_rects_get";
        case Op::ItemDetailsGet: return "item_details_get";
        case Op::ItemNbtGet: return "item_nbt_get";
        case Op::ActorItemDetails: return "actor_item_details";
        case Op::ItemTraitsGet: return "item_traits_get";
        case Op::BlockEntityDetailsGet: return "block_entity_details_get";
        case Op::LastContainerGet: return "last_container_get";
        case Op::SlotMoveMany: return "slot_move_many";
        case Op::SlotLockSet: return "slot_lock_set";
        case Op::RecipeBookSet: return "recipe_book_set";
        case Op::RecipeBookGet: return "recipe_book_get";
        case Op::TooltipStyleSet: return "tooltip_style_set";
        case Op::TooltipReplace: return "tooltip_replace";
        case Op::TooltipItems: return "tooltip_items";
        case Op::TooltipImageAdd: return "tooltip_image_add";
        case Op::TooltipRectGet: return "tooltip_rect_get";
        case Op::ChatShow: return "chat_show";
        case Op::ChatLinesGet: return "chat_lines_get";
        case Op::ChatLineEdit: return "chat_line_edit";
        case Op::ChatLineRemove: return "chat_line_remove";
        case Op::ChatLineStylesSet: return "chat_line_styles_set";
        case Op::ChatInputGet: return "chat_input_get";
        case Op::ChatInputSet: return "chat_input_set";
        case Op::ChatViewGet: return "chat_view_get";
        case Op::ChatScrollSet: return "chat_scroll_set";
        case Op::ChatSuggestionsSet: return "chat_suggestions_set";
        case Op::CommandArguments: return "command_arguments";
        case Op::CommandSuggestReply: return "command_suggest_reply";
        case Op::HudControlsSet: return "hud_controls_set";
        case Op::HudControlsGet: return "hud_controls_get";
        case Op::HotbarViewSet: return "hotbar_view_set";
        case Op::HudBarSet: return "hud_bar_set";
        case Op::HudTextSet: return "hud_text_set";
        case Op::ScoreboardStyleSet: return "scoreboard_style_set";
        case Op::ActionBarSet: return "action_bar_set";
        case Op::BossbarAdd: return "bossbar_add";
        case Op::BossbarDrop: return "bossbar_drop";
        case Op::LayerBlendSet: return "layer_blend_set";
        case Op::LayerClipSet: return "layer_clip_set";
        case Op::LayerTransformSet: return "layer_transform_set";
        case Op::LayerBlurSet: return "layer_blur_set";
        case Op::GameTextDraw: return "game_text_draw";
        case Op::GameTextMeasure: return "game_text_measure";
        case Op::FontLoad: return "font_load";
        case Op::FontGlyphsGet: return "font_glyphs_get";
        case Op::PackTextureUse: return "pack_texture_use";
        case Op::ItemIconsDraw: return "item_icons_draw";
        case Op::DollSet: return "doll_set";
        case Op::DollClear: return "doll_clear";
        case Op::NativeDollSet: return "native_doll_set";
        case Op::FrameCapture: return "frame_capture";
        case Op::ScreenTransitionSet: return "screen_transition_set";
        case Op::ScreenViewSet: return "screen_view_set";
        case Op::ScreenWidgetsGet: return "screen_widgets_get";
        case Op::ScreenWidgetPress: return "screen_widget_press";
        case Op::ScreenClose: return "screen_close";
        case Op::ScreenRouteOpen: return "screen_route_open";
        case Op::ScreenRoutes: return "screen_routes";
        case Op::WindowDrag: return "window_drag";
        case Op::WindowDragGet: return "window_drag_get";
        case Op::JsonUiPatch: return "json_ui_patch";
        case Op::JsonUiBindingSet: return "json_ui_binding_set";
        case Op::SkyStyleSet: return "sky_style_set";
        case Op::LiquidStyleSet: return "liquid_style_set";
        case Op::FoliageStyleSet: return "foliage_style_set";
        case Op::AmbientDustSet: return "ambient_dust_set";
        case Op::FogStateGet: return "fog_state_get";
        case Op::FogDensitySet: return "fog_density_set";
        case Op::ColorGradeSet: return "color_grade_set";
        case Op::BlockTintSet: return "block_tint_set";
        case Op::LightmapSet: return "lightmap_set";
        case Op::RenderSwitchesSet: return "render_switches_set";
        case Op::RenderLimitsSet: return "render_limits_set";
        case Op::ParticleFilterSet: return "particle_filter_set";
        case Op::ActorFilterSet: return "actor_filter_set";
        case Op::HandAxesSet: return "hand_axes_set";
        case Op::HandUsePoseSet: return "hand_use_pose_set";
        case Op::GlintStyleSet: return "glint_style_set";
        case Op::ActorMaterialSet: return "actor_material_set";
        case Op::ActorMaterialClear: return "actor_material_clear";
        case Op::NameTagSet: return "name_tag_set";
        case Op::WorldTextSet: return "world_text_set";
        case Op::WorldItemSet: return "world_item_set";
        case Op::WorldPieceClear: return "world_piece_clear";
        case Op::GhostBlocksSet: return "ghost_blocks_set";
        case Op::BlockHighlightSet: return "block_highlight_set";
        case Op::ItemPhysicsTune: return "item_physics_tune";
        case Op::ActorCapeSet: return "actor_cape_set";
        case Op::ActorArmorSet: return "actor_armor_set";
        case Op::CullViewGet: return "cull_view_get";
        case Op::CullActorsGet: return "cull_actors_get";
        case Op::CullBoxesTest: return "cull_boxes_test";
        case Op::CullActorsSet: return "cull_actors_set";
        case Op::CullBlockEntitiesGet: return "cull_block_entities_get";
        case Op::CullBlockEntitiesSet: return "cull_block_entities_set";
        case Op::CullSectionsGet: return "cull_sections_get";
        case Op::CullSectionsSet: return "cull_sections_set";
        case Op::CullStatsGet: return "cull_stats_get";
        case Op::ActorDetailsGet: return "actor_details_get";
        case Op::ActorHistoryGet: return "actor_history_get";
        case Op::ActorHurtShow: return "actor_hurt_show";
        case Op::ActorCritShow: return "actor_crit_show";
        case Op::HurtFlashTune: return "hurt_flash_tune";
        case Op::SoundStartingEdit: return "sound_starting_edit";
        case Op::MovementRulesGet: return "movement_rules_get";
        case Op::MovementRulesSet: return "movement_rules_set";
        case Op::MovementPredict: return "movement_predict";
        case Op::TrajectoryPredict: return "trajectory_predict";
        case Op::InteractionStateGet: return "interaction_state_get";
        case Op::ItemCooldownGet: return "item_cooldown_get";
        case Op::PackDetailsGet: return "pack_details_get";
        case Op::PackIconGet: return "pack_icon_get";
        case Op::PackFileRead: return "pack_file_read";
        case Op::PackScreenOpen: return "pack_screen_open";
        case Op::OptionInfoGet: return "option_info_get";
        case Op::OptionOverride: return "option_override";
        case Op::ServerListGet: return "server_list_get";
        case Op::ServerListSet: return "server_list_set";
        case Op::SkinDetailsGet: return "skin_details_get";
        case Op::SkinImageGet: return "skin_image_get";
        case Op::TabListStyleSet: return "tab_list_style_set";
        case Op::SystemInfoGet: return "system_info_get";
        case Op::MediaStateGet: return "media_state_get";
        case Op::MediaCoverGet: return "media_cover_get";
        case Op::MediaControl: return "media_control";
        case Op::NarratorSay: return "narrator_say";
        case Op::NotificationShow: return "notification_show";
        case Op::MusicControl: return "music_control";
        case Op::MusicStateGet: return "music_state_get";
        case Op::ChunkWorkGet: return "chunk_work_get";
        case Op::ChunkTuneSet: return "chunk_tune_set";
        case Op::ChunkRebuild: return "chunk_rebuild";
        case Op::ActorRatesSet: return "actor_rates_set";
        case Op::ActorWorkGet: return "actor_work_get";
        case Op::MemoryTrim: return "memory_trim";
        case Op::ActorSpringSet: return "actor_spring_set";
        case Op::ActorSpringRemove: return "actor_spring_remove";
        case Op::ActorSpringClear: return "actor_spring_clear";
        case Op::ServerNpcBehaviorSet: return "server_npc_behavior_set";
        case Op::ServerNpcMoveTo: return "server_npc_move_to";
        case Op::ServerNpcLookAt: return "server_npc_look_at";
        case Op::ServerTriggerSet: return "server_trigger_set";
        case Op::ServerTriggerRemove: return "server_trigger_remove";
        case Op::GpuTargetCreate: return "gpu_target_create";
        case Op::GpuTargetDestroy: return "gpu_target_destroy";
        case Op::GpuTargetCapture: return "gpu_target_capture";
        case Op::ClientHologramSet: return "client_hologram_set";
        case Op::ClientHologramRemove: return "client_hologram_remove";
        case Op::ClientHologramClear: return "client_hologram_clear";
        case Op::ClientBeamSet: return "client_beam_set";
        case Op::ClientBeamRemove: return "client_beam_remove";
        case Op::ClientBeamClear: return "client_beam_clear";
        case Op::ServerCooldownSet: return "server_cooldown_set";
        case Op::ServerCooldownGet: return "server_cooldown_get";
        case Op::ServerStatusTextSet: return "server_status_text_set";
        }
        return {};
    }

    constexpr bool Cancellable(Event event) {
        switch (event) {
        case Event::Load: return false;
        case Event::Unload: return false;
        case Event::Tick: return false;
        case Event::Frame: return false;
        case Event::ChatReceived: return true;
        case Event::ChatSending: return true;
        case Event::Connected: return false;
        case Event::Disconnected: return false;
        case Event::Key: return false;
        case Event::Command: return false;
        case Event::Damage: return false;
        case Event::Death: return false;
        case Event::Respawned: return false;
        case Event::DimensionChanged: return false;
        case Event::ScreenChanged: return false;
        case Event::SlotChanged: return false;
        case Event::EntityAdded: return false;
        case Event::EntityRemoved: return false;
        case Event::Sound: return true;
        case Event::HttpResponse: return false;
        case Event::Packet: return true;
        case Event::Title: return true;
        case Event::SettingChanged: return false;
        case Event::Look: return true;
        case Event::MouseMove: return false;
        case Event::MouseButton: return true;
        case Event::MouseWheel: return true;
        case Event::KeyRaw: return true;
        case Event::TextInput: return true;
        case Event::ScreenRender: return false;
        case Event::SlotClick: return true;
        case Event::Interact: return true;
        case Event::ChunkLoaded: return false;
        case Event::ChunkUnloaded: return false;
        case Event::BlockChanged: return false;
        case Event::ResourcesReloaded: return false;
        case Event::LevelLoaded: return false;
        case Event::LevelUnloaded: return false;
        case Event::ModsLoaded: return false;
        case Event::ClientStopping: return false;
        case Event::Toast: return true;
        case Event::ModMessage: return false;
        case Event::Tooltip: return false;
        case Event::ScreenButton: return false;
        case Event::WindowFocus: return false;
        case Event::ServerPing: return false;
        case Event::PlayerJoin: return false;
        case Event::PlayerQuit: return false;
        case Event::PlayerChat: return true;
        case Event::BlockBreak: return true;
        case Event::BlockPlace: return true;
        case Event::PlayerDamage: return true;
        case Event::PlayerDeath: return false;
        case Event::PlayerRespawn: return false;
        case Event::PlayerUseBlock: return true;
        case Event::PlayerAttack: return true;
        case Event::EntityDamage: return true;
        case Event::EntityDeath: return false;
        case Event::EntitySpawn: return true;
        case Event::ItemConsume: return true;
        case Event::GameModeChange: return false;
        case Event::FormResponse: return false;
        case Event::PlayerMove: return false;
        case Event::Explosion: return true;
        case Event::ItemDrop: return true;
        case Event::ItemPickup: return true;
        case Event::ContainerOpen: return true;
        case Event::DimensionChange: return false;
        case Event::ServerCommand: return true;
        case Event::PreLogin: return true;
        case Event::SocketOpen: return false;
        case Event::SocketData: return false;
        case Event::SocketClose: return false;
        case Event::MicData: return false;
        case Event::GpuReadback: return false;
        case Event::GpuReset: return false;
        case Event::ChunkGenerated: return false;
        case Event::ModChannel: return false;
        case Event::ContentAnnounced: return false;
        case Event::ScreenReplaceFrame: return true;
        case Event::GamepadInput: return true;
        case Event::TouchInput: return true;
        case Event::ContainerContent: return false;
        case Event::ChatLineAdded: return false;
        case Event::ChatClicked: return false;
        case Event::ChatInputChanged: return false;
        case Event::CommandSuggest: return false;
        case Event::FrameCaptured: return false;
        case Event::ScreenTransitioned: return false;
        case Event::ActorHurt: return true;
        case Event::ActorEffectStart: return true;
        case Event::SoundStarting: return true;
        case Event::LocalAttack: return false;
        case Event::PotionChanged: return false;
        case Event::TotemUsed: return false;
        case Event::LocalBlockBroken: return false;
        case Event::LocalBlockPlaced: return false;
        case Event::EquipmentChanged: return false;
        case Event::PlayerListed: return false;
        case Event::BossbarChanged: return false;
        case Event::ScoreboardChanged: return false;
        case Event::ServerCorrection: return false;
        case Event::KnockbackReceived: return false;
        case Event::OptionChanged: return false;
        case Event::MediaChanged: return false;
        case Event::BeforeHandTick: return false;
        case Event::AfterHandTick: return false;
        case Event::TriggerVolumeChanged: return false;
        case Event::CooldownExpired: return false;
        case Event::AsyncTask: return false;
        case Event::ItemUse: return true;
        case Event::ContentActors: return false;
        case Event::PluginBusMessage: return false;
        case Event::ProjectileHit: return false;
        case Event::PacketIntercept: return true;
        case Event::PacketRuleHit: return false;
        case Event::LocalFormAnswer: return false;
        case Event::FormShown: return true;
        case Event::ActionPressed: return true;
        case Event::WheelInput: return true;
        case Event::ScreenKey: return true;
        }
        return false;
    }

    inline constexpr std::array<Op, 717> kAllOps = {
        Op::Log,
        Op::Meta,
        Op::Clock,
        Op::ApiInfo,
        Op::Capabilities,
        Op::PlayerState,
        Op::PlayerEffects,
        Op::PlayerLook,
        Op::ScoreboardGet,
        Op::BossbarList,
        Op::Inventory,
        Op::InventorySelect,
        Op::InventoryDrop,
        Op::InventorySwap,
        Op::InventoryClick,
        Op::InventoryOpen,
        Op::InventoryClose,
        Op::ItemInfo,
        Op::ItemNames,
        Op::SlotOverlay,
        Op::SlotOverlayClear,
        Op::WorldState,
        Op::Block,
        Op::Region,
        Op::Raycast,
        Op::Aim,
        Op::FindBlocks,
        Op::ChunkLoaded,
        Op::BlockNames,
        Op::BlockProps,
        Op::BlockEntityData,
        Op::DisplayName,
        Op::BreakProgress,
        Op::MapChunk,
        Op::Entities,
        Op::EntityById,
        Op::PlayerList,
        Op::Options,
        Op::OptionGet,
        Op::OptionSet,
        Op::Screen,
        Op::Translate,
        Op::ReloadResources,
        Op::PerspectiveGet,
        Op::PerspectiveSet,
        Op::ResourcePacks,
        Op::InputDown,
        Op::InputOverride,
        Op::KeyRegister,
        Op::InputActions,
        Op::MousePosition,
        Op::Chat,
        Op::Command,
        Op::LocalMessage,
        Op::CommandRegister,
        Op::CommandUnregister,
        Op::ServerCommands,
        Op::Toast,
        Op::Title,
        Op::ChatHistory,
        Op::TitleState,
        Op::SwingArm,
        Op::UseItem,
        Op::UseOnBlock,
        Op::AttackEntity,
        Op::InteractEntity,
        Op::BreakBlock,
        Op::Look,
        Op::Respawn,
        Op::Disconnect,
        Op::PlaySound,
        Op::Jump,
        Op::UiSubmit,
        Op::UiClear,
        Op::UiMeasure,
        Op::GfxTextureCreate,
        Op::GfxTextureUpdate,
        Op::GfxTextureDestroy,
        Op::GfxSubmit,
        Op::GfxClear,
        Op::GfxDisplay,
        Op::GfxImageLoad,
        Op::InputGrab,
        Op::NativeInfo,
        Op::StorageRead,
        Op::StorageWrite,
        Op::StorageList,
        Op::StorageRemove,
        Op::StorageExists,
        Op::StorageMakeDir,
        Op::HttpRequest,
        Op::PacketSend,
        Op::PacketName,
        Op::SettingGet,
        Op::SettingSet,
        Op::SettingList,
        Op::ModList,
        Op::IconSet,
        Op::OpenScreen,
        Op::OpenModSettings,
        Op::TakeScreenshot,
        Op::CyclePerspective,
        Op::CopyToClipboard,
        Op::OpenUrl,
        Op::ToggleHud,
        Op::ClipboardRead,
        Op::WindowControl,
        Op::ServerConnect,
        Op::CopyFile,
        Op::MoveFile,
        Op::DownloadFile,
        Op::CameraControl,
        Op::CameraState,
        Op::WorldToScreen,
        Op::PlayerMotion,
        Op::PlayerTeleport,
        Op::PlayerModelPose,
        Op::PlayerSetLook,
        Op::WorldLines,
        Op::WorldBoxes,
        Op::ClientBlockSet,
        Op::ClientBlockGet,
        Op::PacketDrop,
        Op::PacketCounters,
        Op::PacketInject,
        Op::PacketCapture,
        Op::PacketPeek,
        Op::PacketResolve,
        Op::HudElementSet,
        Op::DebugLines,
        Op::FogSet,
        Op::ScreenTint,
        Op::EntityRenderOverride,
        Op::WorldMesh,
        Op::WorldMeshClear,
        Op::FrameLimit,
        Op::WindowState,
        Op::ScreenButtonAdd,
        Op::ScreenButtonRemove,
        Op::ScreenOpenCustom,
        Op::TooltipAppend,
        Op::LoadingOverlay,
        Op::SkinOverride,
        Op::AmbientSound,
        Op::ServerPing,
        Op::ModSend,
        Op::PackRegister,
        Op::ShaderPackSet,
        Op::ParticleSpawn,
        Op::KeyRegisterEx,
        Op::ClientTime,
        Op::ClientWeather,
        Op::ViewModel,
        Op::BlockOutline,
        Op::EntityMesh,
        Op::EntityMeshClear,
        Op::ItemPhysicsOverride,
        Op::HurtColorOverride,
        Op::HudElementTransform,
        Op::HotbarSelectionOverride,
        Op::DiscordPresenceSet,
        Op::GlintOverride,
        Op::ClientPrecipitation,
        Op::SocketOpen,
        Op::SocketSend,
        Op::SocketClose,
        Op::ConnectionStats,
        Op::AudioStreamOpen,
        Op::AudioStreamWrite,
        Op::AudioStreamUpdate,
        Op::AudioStreamClose,
        Op::SoundStop,
        Op::MicList,
        Op::MicStart,
        Op::MicStop,
        Op::MicState,
        Op::PostEffect,
        Op::GpuInfo,
        Op::GpuPackLoad,
        Op::GpuBufferCreate,
        Op::GpuBufferWrite,
        Op::GpuBufferRead,
        Op::GpuTextureCreate,
        Op::GpuTextureWrite,
        Op::GpuSamplerCreate,
        Op::GpuPipelineCreate,
        Op::GpuComputePipelineCreate,
        Op::GpuDestroy,
        Op::GpuSubmit,
        Op::GpuLayerClear,
        Op::GpuErrors,
        Op::CameraDetach,
        Op::CameraDetachGet,
        Op::BlockRemapSet,
        Op::BlockRemapClear,
        Op::BlockRemapState,
        Op::EntityBonePose,
        Op::EntityBonePoseClear,
        Op::AnimationStyleSet,
        Op::HandState,
        Op::Broadcast,
        Op::PlayerMessage,
        Op::Kick,
        Op::OnlinePlayers,
        Op::Teleport,
        Op::SetBlock,
        Op::BlockName,
        Op::ServerInfo,
        Op::GiveItem,
        Op::PlayerInfo,
        Op::PlayerSetGameMode,
        Op::PlayerSetHealth,
        Op::PlayerDamage,
        Op::PlayerKill,
        Op::PlayerSetFood,
        Op::PlayerAddExperience,
        Op::PlayerEffectAdd,
        Op::PlayerEffectRemove,
        Op::PlayerInventory,
        Op::PlayerSetSlot,
        Op::PlayerClearInventory,
        Op::PlayerSetVelocity,
        Op::PlayerTransferDimension,
        Op::PlayerTitle,
        Op::PlayerActionBar,
        Op::PlayerSound,
        Op::PlayerTransfer,
        Op::PlayerSetOperator,
        Op::PlayerForm,
        Op::PlayerRunCommand,
        Op::PlayerSetSpawn,
        Op::PlayerByName,
        Op::BlockState,
        Op::BlockStateSet,
        Op::Fill,
        Op::TimeGet,
        Op::TimeSet,
        Op::WeatherSet,
        Op::GameRuleGet,
        Op::GameRuleSet,
        Op::DifficultySet,
        Op::Explode,
        Op::HighestBlock,
        Op::ParticleAt,
        Op::DropItem,
        Op::WorldSpawnGet,
        Op::WorldSpawnSet,
        Op::EntitySpawn,
        Op::EntityList,
        Op::EntityRemove,
        Op::EntityDamage,
        Op::EntityTeleport,
        Op::EntitySetVelocity,
        Op::EntityInfo,
        Op::EntitySetHealth,
        Op::RunCommand,
        Op::MotdSet,
        Op::LootTableOverride,
        Op::LootTableGet,
        Op::EventAmend,
        Op::ContentEntityRegister,
        Op::ContentItemRegister,
        Op::ContentBlockRegister,
        Op::ContentBiomeRegister,
        Op::ContentUnregister,
        Op::ContentList,
        Op::ModChannelSend,
        Op::ReplaySubmit,
        Op::ReplayResult,
        Op::ReplayStatus,
        Op::ReplayTimelineGet,
        Op::LocalActorSpawn,
        Op::LocalActorUpdate,
        Op::LocalActorGet,
        Op::LocalActorRemove,
        Op::LocalActorList,
        Op::ClientHeadless,
        Op::GfxLayerConfigure,
        Op::GfxLayerGet,
        Op::GfxLayerList,
        Op::GfxUsageGet,
        Op::GfxLayerPatchVertices,
        Op::GfxLayerPatchCommands,
        Op::BatchRead,
        Op::BatchApply,
        Op::BatchSupported,
        Op::ResourceLayerList,
        Op::ResourceLayerRead,
        Op::ResourceLayerFiles,
        Op::ClientExit,
        Op::ServicePublish,
        Op::ServiceRemove,
        Op::ServiceList,
        Op::PluginProfileGet,
        Op::PluginProfileReset,
        Op::PluginReloadSelf,
        Op::PluginProfileEnable,
        Op::RuntimeAssetsReplace,
        Op::RuntimeAssetsList,
        Op::AudioVoiceStart,
        Op::AudioVoiceUpdate,
        Op::AudioVoiceSeek,
        Op::AudioVoiceStop,
        Op::AudioVoiceList,
        Op::AudioMixerGet,
        Op::AudioMixerSet,
        Op::ScreenReplace,
        Op::ScreenReplaceList,
        Op::ScreenCloseCustom,
        Op::VirtualSectionSet,
        Op::VirtualChunkRemove,
        Op::LocalActorMove,
        Op::LocalActorVariableSet,
        Op::LocalActorVariableRemove,
        Op::PostEffectGet,
        Op::PostEffectAvailable,
        Op::ClientPerformanceGet,
        Op::MomentsStatus,
        Op::MomentsSave,
        Op::ServerTickMetricsGet,
        Op::ClientFullbrightSet,
        Op::ClientLightingGet,
        Op::ClientBlockLightingReplace,
        Op::ClientLightSampleAt,
        Op::ClientPointLightsReplace,
        Op::ClientPointLightsGet,
        Op::ServerActorSpawn,
        Op::ServerActorQuery,
        Op::ServerActorGet,
        Op::ServerActorPoseSet,
        Op::ServerActorAppearanceSet,
        Op::ServerActorVitalsSet,
        Op::ServerProjectileSpawn,
        Op::ServerFallingBlockSpawn,
        Op::ServerCrystalSpawn,
        Op::ServerActorTypes,
        Op::GpuBufferWriteBatch,
        Op::GpuResourcesGet,
        Op::GpuLayersGet,
        Op::GpuProfileEnable,
        Op::GpuProfileGet,
        Op::ReplayJobCancel,
        Op::ReplayJobsGet,
        Op::CustomScreenGet,
        Op::CustomScreenButtonsReplace,
        Op::ServerRegionRead,
        Op::ServerBlocksApply,
        Op::ServerActorTraitsGet,
        Op::ServerActorTraitsSet,
        Op::ServerRecipeRegister,
        Op::ServerRecipeList,
        Op::ServerRecipeRemove,
        Op::ServerContentOwned,
        Op::RemoteApiGet,
        Op::ServerClientApiGet,
        Op::TimerSet,
        Op::TimerList,
        Op::TimerAcknowledge,
        Op::TimerCancel,
        Op::DataJobSubmit,
        Op::DataJobList,
        Op::DataJobGet,
        Op::DataJobCancel,
        Op::DataJobRelease,
        Op::ClientRegionSnapshot,
        Op::ServerRegionSnapshotFull,
        Op::ServerActorNavigate,
        Op::ServerActorNavigationGet,
        Op::ServerActorHeldItemSet,
        Op::ServerActorHeldItemGet,
        Op::ServerActorEffectsGet,
        Op::ServerActorEffectSet,
        Op::ServerActorEffectsClear,
        Op::AsyncFramesSet,
        Op::AsyncTaskSubmit,
        Op::AsyncTaskCancel,
        Op::TerrainMaterialsSet,
        Op::ClientMovementTune,
        Op::WidgetPatchesSet,
        Op::HudLayoutGet,
        Op::MachineRead,
        Op::MachineWrite,
        Op::ChunkFeatureRegister,
        Op::ContentDimensionRegister,
        Op::ClientSessionGet,
        Op::ClientWaypoints,
        Op::ClientCommandResult,
        Op::ClientMapRead,
        Op::ClientMapRequest,
        Op::ClientChunkStatus,
        Op::ClientHeldState,
        Op::ClientContainerGet,
        Op::ClientRecipes,
        Op::ClientCreativeList,
        Op::ClientFillRecipe,
        Op::ClientHotbarKey,
        Op::ClientSwapOffhand,
        Op::ClientSpread,
        Op::ClientDropSlot,
        Op::ClientDropCursor,
        Op::ClientOpenMount,
        Op::ClientCreativeClone,
        Op::ClientCreativeTake,
        Op::ClientReleaseItem,
        Op::ClientLeaveVehicle,
        Op::ClientStopSleeping,
        Op::ClientPickBlock,
        Op::ClientPickEntity,
        Op::ClientOpenHeldBook,
        Op::ClientSignWrite,
        Op::ClientBindings,
        Op::ClientBind,
        Op::ClientEmotes,
        Op::ClientEmotePlay,
        Op::ClientEmoteAssign,
        Op::ClientAnimationGet,
        Op::ClientPackOptionsGet,
        Op::ClientSubpackSet,
        Op::ClientPackFieldSet,
        Op::ClientPackReset,
        Op::ClientFormGet,
        Op::ClientFormChoose,
        Op::ClientBookGet,
        Op::TouchLayoutGet,
        Op::TouchLayoutSet,
        Op::InventoryReceipts,
        Op::RecipeInspect,
        Op::FormValues,
        Op::FormEditField,
        Op::FormSubmit,
        Op::FormPress,
        Op::BookEditState,
        Op::BookPageSet,
        Op::BookSave,
        Op::BookStep,
        Op::FrameTraceRead,
        Op::BenchmarkStart,
        Op::BenchmarkGet,
        Op::LocalWorldStatus,
        Op::LocalWorldPause,
        Op::LocalWorldCommand,
        Op::InstalledPacks,
        Op::PackStackSet,
        Op::ActorClips,
        Op::ActorClipPlay,
        Op::AudioDeviceGet,
        Op::AudioPlaying,
        Op::AudioVoiceFade,
        Op::AudioVoicePause,
        Op::WidgetTreeGet,
        Op::MolangEvaluate,
        Op::GpuLayerOrder,
        Op::GameRuntimeGet,
        Op::FramePolicyGet,
        Op::BenchmarkPresets,
        Op::GpuLayerVisibility,
        Op::GpuHiddenLayers,
        Op::GpuLayerMove,
        Op::PackStackGet,
        Op::ClientBindMany,
        Op::ClientBoundActions,
        Op::WidgetStylesSet,
        Op::WidgetThemeGet,
        Op::BookDraftRead,
        Op::BookSign,
        Op::FormFieldOptions,
        Op::ActorVariablesSet,
        Op::ActorVariablesGet,
        Op::ActorClipStop,
        Op::AudioVoiceInspect,
        Op::AudioListenerGet,
        Op::RecipeInventoryMatch,
        Op::UpdateStatusGet,
        Op::UpdateChoicesGet,
        Op::GpuFrameTrace,
        Op::SceneStateGet,
        Op::RuntimeAssetsPatch,
        Op::RuntimeAssetRead,
        Op::WorldClockGet,
        Op::ClientAlternatesGet,
        Op::ClientAlternatesSet,
        Op::ClientMapList,
        Op::ClientMapRegion,
        Op::ActorWatchSet,
        Op::ActorWatchGet,
        Op::MixerMonitorRead,
        Op::ClientEventTrace,
        Op::FormFocus,
        Op::FormFieldText,
        Op::BookDraftReplace,
        Op::ClientPackExport,
        Op::PostEffectSet,
        Op::PostEffectRemove,
        Op::PostEffectList,
        Op::DynamicLightSet,
        Op::DynamicLightRemove,
        Op::DynamicLightClear,
        Op::ClientRaycast,
        Op::ClientBiomeGet,
        Op::ClientLightSample,
        Op::CameraPathPlay,
        Op::CameraPathStop,
        Op::CameraShake,
        Op::AudioDspSet,
        Op::AudioDspClear,
        Op::ParticleBurstSpawn,
        Op::WorldDecalSet,
        Op::WorldDecalRemove,
        Op::PluginBusPublish,
        Op::PluginBusSubscribe,
        Op::ActorBoneOverrideSet,
        Op::ActorBoneOverrideClear,
        Op::ActorTintSet,
        Op::ActorScaleSet,
        Op::ServerCustomProjectileSpawn,
        Op::ServerCustomProjectileRemove,
        Op::ServerVolumeFill,
        Op::ServerVolumeCopy,
        Op::ServerVolumePaste,
        Op::ServerVolumeUndo,
        Op::ClientAtmosphereSet,
        Op::ClientAtmosphereClear,
        Op::AudioEmitterSet,
        Op::AudioEmitterRemove,
        Op::ClientWaypointSet,
        Op::ClientWaypointRemove,
        Op::ClientWaypointClear,
        Op::PacketInterceptSet,
        Op::PacketInterceptReplace,
        Op::PacketInterceptAppend,
        Op::PacketRuleSet,
        Op::PacketRuleRemove,
        Op::PacketRuleList,
        Op::PacketHeldList,
        Op::PacketHeldRead,
        Op::PacketHeldReplace,
        Op::PacketHeldRelease,
        Op::PacketHeldFlush,
        Op::PacketDecode,
        Op::PacketEncode,
        Op::PacketFieldsSet,
        Op::PacketTypes,
        Op::PacketSendMany,
        Op::LocalFormShow,
        Op::LocalFormClose,
        Op::FormButtonsGet,
        Op::FormTextSet,
        Op::GamepadList,
        Op::GamepadRumble,
        Op::GamepadLight,
        Op::MotionSensorGet,
        Op::TouchPointsGet,
        Op::KeyboardShow,
        Op::KeyboardStateGet,
        Op::ActionConsume,
        Op::ActionPress,
        Op::MoveInputSet,
        Op::MoveInputGet,
        Op::ScreenMovementSet,
        Op::CursorSet,
        Op::PointerMove,
        Op::PointerSlotGet,
        Op::SlotRectsGet,
        Op::ItemDetailsGet,
        Op::ItemNbtGet,
        Op::ActorItemDetails,
        Op::ItemTraitsGet,
        Op::BlockEntityDetailsGet,
        Op::LastContainerGet,
        Op::SlotMoveMany,
        Op::SlotLockSet,
        Op::RecipeBookSet,
        Op::RecipeBookGet,
        Op::TooltipStyleSet,
        Op::TooltipReplace,
        Op::TooltipItems,
        Op::TooltipImageAdd,
        Op::TooltipRectGet,
        Op::ChatShow,
        Op::ChatLinesGet,
        Op::ChatLineEdit,
        Op::ChatLineRemove,
        Op::ChatLineStylesSet,
        Op::ChatInputGet,
        Op::ChatInputSet,
        Op::ChatViewGet,
        Op::ChatScrollSet,
        Op::ChatSuggestionsSet,
        Op::CommandArguments,
        Op::CommandSuggestReply,
        Op::HudControlsSet,
        Op::HudControlsGet,
        Op::HotbarViewSet,
        Op::HudBarSet,
        Op::HudTextSet,
        Op::ScoreboardStyleSet,
        Op::ActionBarSet,
        Op::BossbarAdd,
        Op::BossbarDrop,
        Op::LayerBlendSet,
        Op::LayerClipSet,
        Op::LayerTransformSet,
        Op::LayerBlurSet,
        Op::GameTextDraw,
        Op::GameTextMeasure,
        Op::FontLoad,
        Op::FontGlyphsGet,
        Op::PackTextureUse,
        Op::ItemIconsDraw,
        Op::DollSet,
        Op::DollClear,
        Op::NativeDollSet,
        Op::FrameCapture,
        Op::ScreenTransitionSet,
        Op::ScreenViewSet,
        Op::ScreenWidgetsGet,
        Op::ScreenWidgetPress,
        Op::ScreenClose,
        Op::ScreenRouteOpen,
        Op::ScreenRoutes,
        Op::WindowDrag,
        Op::WindowDragGet,
        Op::JsonUiPatch,
        Op::JsonUiBindingSet,
        Op::SkyStyleSet,
        Op::LiquidStyleSet,
        Op::FoliageStyleSet,
        Op::AmbientDustSet,
        Op::FogStateGet,
        Op::FogDensitySet,
        Op::ColorGradeSet,
        Op::BlockTintSet,
        Op::LightmapSet,
        Op::RenderSwitchesSet,
        Op::RenderLimitsSet,
        Op::ParticleFilterSet,
        Op::ActorFilterSet,
        Op::HandAxesSet,
        Op::HandUsePoseSet,
        Op::GlintStyleSet,
        Op::ActorMaterialSet,
        Op::ActorMaterialClear,
        Op::NameTagSet,
        Op::WorldTextSet,
        Op::WorldItemSet,
        Op::WorldPieceClear,
        Op::GhostBlocksSet,
        Op::BlockHighlightSet,
        Op::ItemPhysicsTune,
        Op::ActorCapeSet,
        Op::ActorArmorSet,
        Op::CullViewGet,
        Op::CullActorsGet,
        Op::CullBoxesTest,
        Op::CullActorsSet,
        Op::CullBlockEntitiesGet,
        Op::CullBlockEntitiesSet,
        Op::CullSectionsGet,
        Op::CullSectionsSet,
        Op::CullStatsGet,
        Op::ActorDetailsGet,
        Op::ActorHistoryGet,
        Op::ActorHurtShow,
        Op::ActorCritShow,
        Op::HurtFlashTune,
        Op::SoundStartingEdit,
        Op::MovementRulesGet,
        Op::MovementRulesSet,
        Op::MovementPredict,
        Op::TrajectoryPredict,
        Op::InteractionStateGet,
        Op::ItemCooldownGet,
        Op::PackDetailsGet,
        Op::PackIconGet,
        Op::PackFileRead,
        Op::PackScreenOpen,
        Op::OptionInfoGet,
        Op::OptionOverride,
        Op::ServerListGet,
        Op::ServerListSet,
        Op::SkinDetailsGet,
        Op::SkinImageGet,
        Op::TabListStyleSet,
        Op::SystemInfoGet,
        Op::MediaStateGet,
        Op::MediaCoverGet,
        Op::MediaControl,
        Op::NarratorSay,
        Op::NotificationShow,
        Op::MusicControl,
        Op::MusicStateGet,
        Op::ChunkWorkGet,
        Op::ChunkTuneSet,
        Op::ChunkRebuild,
        Op::ActorRatesSet,
        Op::ActorWorkGet,
        Op::MemoryTrim,
        Op::ActorSpringSet,
        Op::ActorSpringRemove,
        Op::ActorSpringClear,
        Op::ServerNpcBehaviorSet,
        Op::ServerNpcMoveTo,
        Op::ServerNpcLookAt,
        Op::ServerTriggerSet,
        Op::ServerTriggerRemove,
        Op::GpuTargetCreate,
        Op::GpuTargetDestroy,
        Op::GpuTargetCapture,
        Op::ClientHologramSet,
        Op::ClientHologramRemove,
        Op::ClientHologramClear,
        Op::ClientBeamSet,
        Op::ClientBeamRemove,
        Op::ClientBeamClear,
        Op::ServerCooldownSet,
        Op::ServerCooldownGet,
        Op::ServerStatusTextSet,
    };
    inline constexpr std::array<Event, 121> kAllEvents = {
        Event::Load,
        Event::Unload,
        Event::Tick,
        Event::Frame,
        Event::ChatReceived,
        Event::ChatSending,
        Event::Connected,
        Event::Disconnected,
        Event::Key,
        Event::Command,
        Event::Damage,
        Event::Death,
        Event::Respawned,
        Event::DimensionChanged,
        Event::ScreenChanged,
        Event::SlotChanged,
        Event::EntityAdded,
        Event::EntityRemoved,
        Event::Sound,
        Event::HttpResponse,
        Event::Packet,
        Event::Title,
        Event::SettingChanged,
        Event::Look,
        Event::MouseMove,
        Event::MouseButton,
        Event::MouseWheel,
        Event::KeyRaw,
        Event::TextInput,
        Event::ScreenRender,
        Event::SlotClick,
        Event::Interact,
        Event::ChunkLoaded,
        Event::ChunkUnloaded,
        Event::BlockChanged,
        Event::ResourcesReloaded,
        Event::LevelLoaded,
        Event::LevelUnloaded,
        Event::ModsLoaded,
        Event::ClientStopping,
        Event::Toast,
        Event::ModMessage,
        Event::Tooltip,
        Event::ScreenButton,
        Event::WindowFocus,
        Event::ServerPing,
        Event::PlayerJoin,
        Event::PlayerQuit,
        Event::PlayerChat,
        Event::BlockBreak,
        Event::BlockPlace,
        Event::PlayerDamage,
        Event::PlayerDeath,
        Event::PlayerRespawn,
        Event::PlayerUseBlock,
        Event::PlayerAttack,
        Event::EntityDamage,
        Event::EntityDeath,
        Event::EntitySpawn,
        Event::ItemConsume,
        Event::GameModeChange,
        Event::FormResponse,
        Event::PlayerMove,
        Event::Explosion,
        Event::ItemDrop,
        Event::ItemPickup,
        Event::ContainerOpen,
        Event::DimensionChange,
        Event::ServerCommand,
        Event::PreLogin,
        Event::SocketOpen,
        Event::SocketData,
        Event::SocketClose,
        Event::MicData,
        Event::GpuReadback,
        Event::GpuReset,
        Event::ChunkGenerated,
        Event::ModChannel,
        Event::ContentAnnounced,
        Event::ScreenReplaceFrame,
        Event::GamepadInput,
        Event::TouchInput,
        Event::ContainerContent,
        Event::ChatLineAdded,
        Event::ChatClicked,
        Event::ChatInputChanged,
        Event::CommandSuggest,
        Event::FrameCaptured,
        Event::ScreenTransitioned,
        Event::ActorHurt,
        Event::ActorEffectStart,
        Event::SoundStarting,
        Event::LocalAttack,
        Event::PotionChanged,
        Event::TotemUsed,
        Event::LocalBlockBroken,
        Event::LocalBlockPlaced,
        Event::EquipmentChanged,
        Event::PlayerListed,
        Event::BossbarChanged,
        Event::ScoreboardChanged,
        Event::ServerCorrection,
        Event::KnockbackReceived,
        Event::OptionChanged,
        Event::MediaChanged,
        Event::BeforeHandTick,
        Event::AfterHandTick,
        Event::TriggerVolumeChanged,
        Event::CooldownExpired,
        Event::AsyncTask,
        Event::ItemUse,
        Event::ContentActors,
        Event::PluginBusMessage,
        Event::ProjectileHit,
        Event::PacketIntercept,
        Event::PacketRuleHit,
        Event::LocalFormAnswer,
        Event::FormShown,
        Event::ActionPressed,
        Event::WheelInput,
        Event::ScreenKey,
    };
}
