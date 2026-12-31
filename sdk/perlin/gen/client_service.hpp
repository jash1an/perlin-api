#pragma once
#include "perlin/host.hpp"

namespace perlin::abi::host {
    template <class Ctx> class ClientService {
    public:
        virtual ~ClientService() = default;

        virtual Result<void> OpLog(Ctx&, const LogRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Meta> OpMeta(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<int64_t> OpClock(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ApiInfoResponse> OpApiInfo(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CapabilityList> OpCapabilities(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PlayerState> OpPlayerState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PlayerEffectsResponse> OpPlayerEffects(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PlayerLookResponse> OpPlayerLook(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScoreboardInfo> OpScoreboardGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BossbarListResponse> OpBossbarList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Inventory> OpInventory(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventorySelect(Ctx&, const InventorySelectRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventoryDrop(Ctx&, const InventoryDropRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventorySwap(Ctx&, const InventorySwapRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventoryClick(Ctx&, const InventoryClickRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventoryOpen(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInventoryClose(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemInfoData> OpItemInfo(Ctx&, const ItemInfoRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemNamesResponse> OpItemNames(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSlotOverlay(Ctx&, const SlotOverlayData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSlotOverlayClear(Ctx&, const SlotOverlayClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WorldState> OpWorldState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockInfo> OpBlock(Ctx&, const BlockRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Region> OpRegion(Ctx&, const RegionRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RayHit> OpRaycast(Ctx&, const RaycastRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AimState> OpAim(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FindBlocksResponse> OpFindBlocks(Ctx&, const FindBlocksRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpChunkLoaded(Ctx&, const ChunkLoadedRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockNamesResponse> OpBlockNames(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockProps> OpBlockProps(Ctx&, const BlockPropsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockEntityInfo> OpBlockEntityData(Ctx&, const BlockEntityDataRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpDisplayName(Ctx&, const DisplayNameRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BreakState> OpBreakProgress(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestBytes> OpMapChunk(Ctx&, const MapChunkRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<EntitiesResponse> OpEntities(Ctx&, const EntitiesRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Entity> OpEntityById(Ctx&, const EntityByIdRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PlayerListResponse> OpPlayerList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpOptions(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpOptionGet(Ctx&, const OptionGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOptionSet(Ctx&, const OptionSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenState> OpScreen(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpTranslate(Ctx&, const TranslateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpReloadResources(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<Perspective> OpPerspectiveGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPerspectiveSet(Ctx&, const PerspectiveSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ResourcePacksResponse> OpResourcePacks(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpInputDown(Ctx&, const InputDownRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInputOverride(Ctx&, const InputOverrideState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpKeyRegister(Ctx&, const KeyRegisterRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<InputActionsResponse> OpInputActions(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MousePositionResponse> OpMousePosition(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChat(Ctx&, const ChatRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCommand(Ctx&, const CommandRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalMessage(Ctx&, const LocalMessageRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCommandRegister(Ctx&, const CommandRegisterRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCommandUnregister(Ctx&, const CommandUnregisterRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ServerCommandsResponse> OpServerCommands(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpToast(Ctx&, const ToastRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTitle(Ctx&, const TitleRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ChatHistoryResponse> OpChatHistory(Ctx&, const ChatHistoryRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<TitleStateData> OpTitleState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSwingArm(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpUseItem(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpUseOnBlock(Ctx&, const UseOnBlockRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAttackEntity(Ctx&, const AttackEntityRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInteractEntity(Ctx&, const InteractEntityRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBreakBlock(Ctx&, const BreakBlockRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLook(Ctx&, const LookRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpRespawn(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDisconnect(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlaySound(Ctx&, const PlaySoundRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpJump(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpUiSubmit(Ctx&, const UiSubmitRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpUiClear(Ctx&, const UiClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<float> OpUiMeasure(Ctx&, const UiMeasureRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGfxTextureCreate(Ctx&, const GfxTextureCreateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxTextureUpdate(Ctx&, const GfxTextureUpdateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxTextureDestroy(Ctx&, const GfxTextureDestroyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxSubmit(Ctx&, const GfxSubmitRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxClear(Ctx&, const GfxClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxDisplayInfo> OpGfxDisplay(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxImageLoadResponse> OpGfxImageLoad(Ctx&, const GfxImageLoadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpInputGrab(Ctx&, const InputGrabRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<NativeHandles> OpNativeInfo(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestBytes> OpStorageRead(Ctx&, const StorageReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpStorageWrite(Ctx&, const StorageWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<StorageListResponse> OpStorageList(Ctx&, const StorageListRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpStorageRemove(Ctx&, const StorageRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpStorageExists(Ctx&, const StorageExistsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpStorageMakeDir(Ctx&, const StorageMakeDirRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHttpRequest(Ctx&, const HttpRequestRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketSend(Ctx&, const PacketSendRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpPacketName(Ctx&, const PacketNameRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpSettingGet(Ctx&, const SettingGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSettingSet(Ctx&, const SettingSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<SettingListResponse> OpSettingList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ModListResponse> OpModList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpIconSet(Ctx&, const IconSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOpenScreen(Ctx&, const OpenScreenRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOpenModSettings(Ctx&, const OpenModSettingsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTakeScreenshot(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCyclePerspective(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCopyToClipboard(Ctx&, const CopyToClipboardRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOpenUrl(Ctx&, const OpenUrlRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpToggleHud(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RestText> OpClipboardRead(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWindowControl(Ctx&, const WindowControlData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpServerConnect(Ctx&, const ServerConnectRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCopyFile(Ctx&, const CopyFileRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMoveFile(Ctx&, const MoveFileRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDownloadFile(Ctx&, const DownloadFileRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCameraControl(Ctx&, const CameraControlState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CameraInfo> OpCameraState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenPoint> OpWorldToScreen(Ctx&, const WorldPoint&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlayerMotion(Ctx&, const MotionRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlayerTeleport(Ctx&, const TeleportRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlayerModelPose(Ctx&, const ModelPose&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPlayerSetLook(Ctx&, const LookSet&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldLines(Ctx&, const WorldLines&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldBoxes(Ctx&, const WorldBoxes&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBlockSet(Ctx&, const ClientBlockEdits&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockQueryResult> OpClientBlockGet(Ctx&, const BlockQuery&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketDrop(Ctx&, const PacketDropRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketCountersResponse> OpPacketCounters(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketInject(Ctx&, const PacketInjectRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketCapture(Ctx&, const PacketCaptureRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<HeldPacket> OpPacketPeek(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketResolve(Ctx&, const PacketResolveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHudElementSet(Ctx&, const HudElementState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDebugLines(Ctx&, const DebugLinesData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFogSet(Ctx&, const FogOverride&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenTint(Ctx&, const ScreenTintData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityRenderOverride(Ctx&, const EntityOverride&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldMesh(Ctx&, const WorldMeshData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldMeshClear(Ctx&, const WorldMeshClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFrameLimit(Ctx&, const FrameLimitData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WindowInfo> OpWindowState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenButtonAdd(Ctx&, const ScreenButtonDef&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenButtonRemove(Ctx&, const ScreenButtonRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenOpenCustom(Ctx&, const ScreenOpenCustomRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTooltipAppend(Ctx&, const TooltipAppendRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLoadingOverlay(Ctx&, const LoadingOverlayData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSkinOverride(Ctx&, const SkinOverrideData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAmbientSound(Ctx&, const AmbientSoundData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpServerPing(Ctx&, const ServerPingRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpModSend(Ctx&, const ModMessageData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPackRegister(Ctx&, const PackRegistration&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpShaderPackSet(Ctx&, const ShaderPackSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpParticleSpawn(Ctx&, const ParticleRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpKeyRegisterEx(Ctx&, const KeyBindEx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientTime(Ctx&, const ClientTimeData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientWeather(Ctx&, const ClientWeatherData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpViewModel(Ctx&, const ViewModelData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBlockOutline(Ctx&, const BlockOutlineData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityMesh(Ctx&, const EntityMeshData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityMeshClear(Ctx&, const EntityMeshClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpItemPhysicsOverride(Ctx&, const ItemPhysicsData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHurtColorOverride(Ctx&, const HurtColorData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHudElementTransform(Ctx&, const HudTransform&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHotbarSelectionOverride(Ctx&, const HotbarSelectionData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDiscordPresenceSet(Ctx&, const DiscordPresenceData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGlintOverride(Ctx&, const GlintOverrideData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientPrecipitation(Ctx&, const ClientPrecipitationData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSocketOpen(Ctx&, const SocketOpenRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSocketSend(Ctx&, const SocketSendRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSocketClose(Ctx&, const SocketCloseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ConnectionStatsData> OpConnectionStats(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpAudioStreamOpen(Ctx&, const AudioStreamRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioStreamStatus> OpAudioStreamWrite(Ctx&, const AudioStreamWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioStreamUpdate(Ctx&, const AudioStreamUpdateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioStreamClose(Ctx&, const AudioStreamCloseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSoundStop(Ctx&, const SoundStopRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MicListResponse> OpMicList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMicStart(Ctx&, const MicStartRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMicStop(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MicStateData> OpMicState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPostEffect(Ctx&, const PostEffectData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuInfoData> OpGpuInfo(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuPackInfo> OpGpuPackLoad(Ctx&, const GpuPackLoadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuBufferCreate(Ctx&, const GpuBufferRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuBufferWrite(Ctx&, const GpuBufferWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuBufferRead(Ctx&, const GpuBufferReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuTextureCreate(Ctx&, const GpuTextureRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuTextureWrite(Ctx&, const GpuTextureWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuSamplerCreate(Ctx&, const GpuSamplerRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuPipelineCreate(Ctx&, const GpuPipelineRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint32_t> OpGpuComputePipelineCreate(Ctx&, const GpuComputePipelineRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuDestroy(Ctx&, const GpuDestroyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuSubmit(Ctx&, const GpuSubmitRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuLayerClear(Ctx&, const GpuLayerClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuErrorsResponse> OpGpuErrors(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCameraDetach(Ctx&, const CameraDetachState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CameraDetachState> OpCameraDetachGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBlockRemapSet(Ctx&, const BlockRemapData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBlockRemapClear(Ctx&, const BlockRemapClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockRemapStateData> OpBlockRemapState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityBonePose(Ctx&, const BonePoseData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpEntityBonePoseClear(Ctx&, const EntityBonePoseClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAnimationStyleSet(Ctx&, const AnimationStyleData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<HandStateData> OpHandState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ContentListResponse> OpContentList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpModChannelSend(Ctx&, const ModChannelMessage&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint64_t> OpReplaySubmit(Ctx&, const ReplayActionData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ReplayCommandInfo> OpReplayResult(Ctx&, const ReplayResultRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ReplayStateInfo> OpReplayStatus(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ReplayTimelineData> OpReplayTimelineGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint64_t> OpLocalActorSpawn(Ctx&, const LocalActorState&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorUpdate(Ctx&, const LocalActorEntry&) { return std::unexpected(Status::Unavailable); }
        virtual Result<LocalActorState> OpLocalActorGet(Ctx&, const LocalActorGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorRemove(Ctx&, const LocalActorRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<LocalActorListResponse> OpLocalActorList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpClientHeadless(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxLayerConfigure(Ctx&, const GfxLayerConfig&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxLayerInfo> OpGfxLayerGet(Ctx&, const GfxLayerGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxLayerListResponse> OpGfxLayerList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GfxUsage> OpGfxUsageGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxLayerPatchVertices(Ctx&, const GfxLayerPatchVerticesRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGfxLayerPatchCommands(Ctx&, const GfxLayerPatchCommandsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BatchReadResponse> OpBatchRead(Ctx&, const BatchReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BatchApplyResponse> OpBatchApply(Ctx&, const BatchApplyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BatchSupportedResponse> OpBatchSupported(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ResourceLayerSnapshot> OpResourceLayerList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ResourceLayerReadResponse> OpResourceLayerRead(Ctx&, const ResourceLayerReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ResourceLayerFilesResponse> OpResourceLayerFiles(Ctx&, const ResourceLayerFilesRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientExit(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpServicePublish(Ctx&, const PluginService&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpServiceRemove(Ctx&, const ServiceRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ServiceListResponse> OpServiceList(Ctx&, const ServiceListRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PluginProfile> OpPluginProfileGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPluginProfileReset(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPluginReloadSelf(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPluginProfileEnable(Ctx&, const PluginProfileEnableRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpRuntimeAssetsReplace(Ctx&, const RuntimeAssetsReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RuntimeAssetsListResponse> OpRuntimeAssetsList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<uint64_t> OpAudioVoiceStart(Ctx&, const AudioVoiceData&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioVoiceUpdate(Ctx&, const AudioVoiceControl&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioVoiceSeek(Ctx&, const AudioVoiceSeekRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioVoiceStop(Ctx&, const AudioVoiceStopRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioVoiceListResponse> OpAudioVoiceList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioMixerGetResponse> OpAudioMixerGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioMixerSet(Ctx&, const AudioMixerSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenReplace(Ctx&, const ScreenReplacement&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenReplaceListResponse> OpScreenReplaceList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenCloseCustom(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpVirtualSectionSet(Ctx&, const VirtualSection&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpVirtualChunkRemove(Ctx&, const VirtualChunkRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorMove(Ctx&, const LocalActorTransform&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorVariableSet(Ctx&, const LocalActorVariableSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalActorVariableRemove(Ctx&, const LocalActorVariableRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PostEffectData> OpPostEffectGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<bool> OpPostEffectAvailable(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientPerformanceInfo> OpClientPerformanceGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MomentsInfo> OpMomentsStatus(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMomentsSave(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientFullbrightSet(Ctx&, const ClientFullbrightSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientLightingStatus> OpClientLightingGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBlockLightingReplace(Ctx&, const ClientBlockLightingReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientLightSample> OpClientLightSampleAt(Ctx&, const ClientLightSampleAtRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientPointLightsReplace(Ctx&, const ClientPointLightsReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientPointLightsGetResponse> OpClientPointLightsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuBufferWriteBatch(Ctx&, const GpuBufferWriteBatchRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuResourceUsage> OpGpuResourcesGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuLayersGetResponse> OpGpuLayersGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuProfileEnable(Ctx&, const GpuProfileEnableRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuProfileData> OpGpuProfileGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpReplayJobCancel(Ctx&, const ReplayJobCancelRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ReplayJobsGetResponse> OpReplayJobsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CustomScreenState> OpCustomScreenGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCustomScreenButtonsReplace(Ctx&, const CustomScreenButtonsReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RemoteApiInfo> OpRemoteApiGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTimerSet(Ctx&, const TimerSpec&) { return std::unexpected(Status::Unavailable); }
        virtual Result<TimerListResponse> OpTimerList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTimerAcknowledge(Ctx&, const TimerAcknowledgeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTimerCancel(Ctx&, const TimerCancelRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDataJobSubmit(Ctx&, const DataJobSpec&) { return std::unexpected(Status::Unavailable); }
        virtual Result<DataJobListResponse> OpDataJobList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<DataJobResult> OpDataJobGet(Ctx&, const DataJobGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDataJobCancel(Ctx&, const DataJobCancelRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDataJobRelease(Ctx&, const DataJobReleaseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WorldVolumeSnapshot> OpClientRegionSnapshot(Ctx&, const ServerRegionSpec&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAsyncFramesSet(Ctx&, const AsyncFramesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAsyncTaskSubmit(Ctx&, const AsyncWork&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAsyncTaskCancel(Ctx&, const AsyncTaskCancelRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTerrainMaterialsSet(Ctx&, const TerrainMaterialsSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientMovementTune(Ctx&, const MovementTuning&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWidgetPatchesSet(Ctx&, const WidgetPatchesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<HudLayout> OpHudLayoutGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientSessionInfo> OpClientSessionGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientWaypointsResponse> OpClientWaypoints(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientCommandResultResponse> OpClientCommandResult(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientMapReadResponse> OpClientMapRead(Ctx&, const ClientMapReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientMapRequest(Ctx&, const ClientMapRequestRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientChunkStatusResponse> OpClientChunkStatus(Ctx&, const ClientChunkStatusRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientHeldStateResponse> OpClientHeldState(Ctx&, const ClientHeldStateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientContainer> OpClientContainerGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientRecipesResponse> OpClientRecipes(Ctx&, const ClientRecipesRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientCreativeListResponse> OpClientCreativeList(Ctx&, const ClientCreativeListRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientFillRecipe(Ctx&, const ClientFillRecipeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientHotbarKey(Ctx&, const ClientHotbarKeyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientSwapOffhand(Ctx&, const ClientSwapOffhandRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientSpread(Ctx&, const ClientSpreadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientDropSlot(Ctx&, const ClientDropSlotRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientDropCursor(Ctx&, const ClientDropCursorRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientOpenMount(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientCreativeClone(Ctx&, const ClientCreativeCloneRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientCreativeTake(Ctx&, const ClientCreativeTakeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientReleaseItem(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientLeaveVehicle(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientStopSleeping(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientPickBlock(Ctx&, const ClientPickBlockRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientPickEntity(Ctx&, const ClientPickEntityRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientOpenHeldBook(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientSignWrite(Ctx&, const ClientSignWriteRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientBindingsResponse> OpClientBindings(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBind(Ctx&, const ClientBindRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientEmotesResponse> OpClientEmotes(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientEmotePlay(Ctx&, const ClientEmotePlayRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientEmoteAssign(Ctx&, const ClientEmoteAssignRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientAnimationGetResponse> OpClientAnimationGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientPackOptionsGetResponse> OpClientPackOptionsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientSubpackSet(Ctx&, const ClientSubpackSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientPackFieldSet(Ctx&, const ClientPackFieldSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientPackReset(Ctx&, const ClientPackResetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientFormState> OpClientFormGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientFormChoose(Ctx&, const ClientFormChooseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientBookState> OpClientBookGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<TouchLayoutGetResponse> OpTouchLayoutGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTouchLayoutSet(Ctx&, const TouchLayoutSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<InventoryReceiptsResponse> OpInventoryReceipts(Ctx&, const InventoryReceiptsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RecipeDetail> OpRecipeInspect(Ctx&, const RecipeInspectRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FormValuesResponse> OpFormValues(Ctx&, const FormValuesRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFormEditField(Ctx&, const FormEditFieldRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFormSubmit(Ctx&, const FormSubmitRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFormPress(Ctx&, const FormPressRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BookEditStateResponse> OpBookEditState(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBookPageSet(Ctx&, const BookPageSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBookSave(Ctx&, const BookSaveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBookStep(Ctx&, const BookStepRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientTrace> OpFrameTraceRead(Ctx&, const FrameTraceReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBenchmarkStart(Ctx&, const BenchmarkStartRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BenchmarkState> OpBenchmarkGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<LocalWorldInfo> OpLocalWorldStatus(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalWorldPause(Ctx&, const LocalWorldPauseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalWorldCommand(Ctx&, const LocalWorldCommandRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<InstalledPacksResponse> OpInstalledPacks(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPackStackSet(Ctx&, const PackStackSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ActorClipsResponse> OpActorClips(Ctx&, const ActorClipsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorClipPlay(Ctx&, const ActorClipPlayRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioDeviceGetResponse> OpAudioDeviceGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioPlayingResponse> OpAudioPlaying(Ctx&, const AudioPlayingRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioVoiceFade(Ctx&, const AudioVoiceFadeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioVoicePause(Ctx&, const AudioVoicePauseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WidgetTreeGetResponse> OpWidgetTreeGet(Ctx&, const WidgetTreeGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MolangEvaluateResponse> OpMolangEvaluate(Ctx&, const MolangEvaluateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuLayerOrder(Ctx&, const GpuLayerOrderRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GameRuntimeGetResponse> OpGameRuntimeGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FramePolicyGetResponse> OpFramePolicyGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BenchmarkPresetsResponse> OpBenchmarkPresets(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuLayerVisibility(Ctx&, const GpuLayerVisibilityRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuHiddenLayersResponse> OpGpuHiddenLayers(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuLayerMove(Ctx&, const GpuLayerMoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PackStackGetResponse> OpPackStackGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBindMany(Ctx&, const ClientBindManyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientBoundActionsResponse> OpClientBoundActions(Ctx&, const ClientBoundActionsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWidgetStylesSet(Ctx&, const WidgetStylesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WidgetThemeGetResponse> OpWidgetThemeGet(Ctx&, const WidgetThemeGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BookDraftReadResponse> OpBookDraftRead(Ctx&, const BookDraftReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBookSign(Ctx&, const BookSignRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FormFieldOptionsResponse> OpFormFieldOptions(Ctx&, const FormFieldOptionsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorVariablesSet(Ctx&, const ActorVariablesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ActorVariablesGetResponse> OpActorVariablesGet(Ctx&, const ActorVariablesGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ActorClipStopResponse> OpActorClipStop(Ctx&, const ActorClipStopRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioVoiceInspectResponse> OpAudioVoiceInspect(Ctx&, const AudioVoiceInspectRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<AudioListenerGetResponse> OpAudioListenerGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RecipeInventoryMatchResponse> OpRecipeInventoryMatch(Ctx&, const RecipeInventoryMatchRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<UpdateStatusGetResponse> OpUpdateStatusGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<UpdateChoicesGetResponse> OpUpdateChoicesGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuFrameTraceResponse> OpGpuFrameTrace(Ctx&, const GpuFrameTraceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<SceneStateGetResponse> OpSceneStateGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpRuntimeAssetsPatch(Ctx&, const RuntimeAssetsPatchRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RuntimeAssetReadResponse> OpRuntimeAssetRead(Ctx&, const RuntimeAssetReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WorldClockGetResponse> OpWorldClockGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientAlternatesGetResponse> OpClientAlternatesGet(Ctx&, const ClientAlternatesGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientAlternatesSet(Ctx&, const ClientAlternatesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientMapListResponse> OpClientMapList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientMapRegionResponse> OpClientMapRegion(Ctx&, const ClientMapRegionRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorWatchSet(Ctx&, const ActorWatchSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ActorWatchGetResponse> OpActorWatchGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MixerMonitorReadResponse> OpMixerMonitorRead(Ctx&, const MixerMonitorReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientEventTraceResponse> OpClientEventTrace(Ctx&, const ClientEventTraceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFormFocus(Ctx&, const FormFocusRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FormFieldTextResponse> OpFormFieldText(Ctx&, const FormFieldTextRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBookDraftReplace(Ctx&, const BookDraftReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientPackExportResponse> OpClientPackExport(Ctx&, const ClientPackExportRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PostEffectSetResponse> OpPostEffectSet(Ctx&, const PostEffectSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPostEffectRemove(Ctx&, const PostEffectRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PostEffectListResponse> OpPostEffectList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDynamicLightSet(Ctx&, const DynamicLightSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDynamicLightRemove(Ctx&, const DynamicLightRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDynamicLightClear(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientRaycastResponse> OpClientRaycast(Ctx&, const ClientRaycastRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientBiomeGetResponse> OpClientBiomeGet(Ctx&, const ClientBiomeGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ClientLightSampleResponse> OpClientLightSample(Ctx&, const ClientLightSampleRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CameraPathPlayResponse> OpCameraPathPlay(Ctx&, const CameraPathPlayRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCameraPathStop(Ctx&, const CameraPathStopRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCameraShake(Ctx&, const CameraShakeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioDspSet(Ctx&, const AudioDspSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioDspClear(Ctx&, const AudioDspClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpParticleBurstSpawn(Ctx&, const ParticleBurstSpawnRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldDecalSet(Ctx&, const WorldDecalSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldDecalRemove(Ctx&, const WorldDecalRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PluginBusPublishResponse> OpPluginBusPublish(Ctx&, const PluginBusPublishRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPluginBusSubscribe(Ctx&, const PluginBusSubscribeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorBoneOverrideSet(Ctx&, const ActorBoneOverrideSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorBoneOverrideClear(Ctx&, const ActorBoneOverrideClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorTintSet(Ctx&, const ActorTintSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorScaleSet(Ctx&, const ActorScaleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientAtmosphereSet(Ctx&, const ClientAtmosphereSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientAtmosphereClear(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioEmitterSet(Ctx&, const AudioEmitterSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAudioEmitterRemove(Ctx&, const AudioEmitterRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientWaypointSet(Ctx&, const ClientWaypointSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientWaypointRemove(Ctx&, const ClientWaypointRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientWaypointClear(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketInterceptSet(Ctx&, const PacketInterceptSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketInterceptReplace(Ctx&, const PacketInterceptReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketInterceptAppend(Ctx&, const PacketInterceptAppendRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketRuleSet(Ctx&, const PacketRuleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketRuleRemove(Ctx&, const PacketRuleRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketRuleListResponse> OpPacketRuleList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketHeldListResponse> OpPacketHeldList(Ctx&, const PacketHeldListRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketHeldReadResponse> OpPacketHeldRead(Ctx&, const PacketHeldReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketHeldReplace(Ctx&, const PacketHeldReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketHeldRelease(Ctx&, const PacketHeldReleaseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketHeldFlushResponse> OpPacketHeldFlush(Ctx&, const PacketHeldFlushRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketDecodeResponse> OpPacketDecode(Ctx&, const PacketDecodeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketEncodeResponse> OpPacketEncode(Ctx&, const PacketEncodeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketFieldsSetResponse> OpPacketFieldsSet(Ctx&, const PacketFieldsSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PacketTypesResponse> OpPacketTypes(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPacketSendMany(Ctx&, const PacketSendManyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalFormShow(Ctx&, const LocalFormShowRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLocalFormClose(Ctx&, const LocalFormCloseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FormButtonsGetResponse> OpFormButtonsGet(Ctx&, const FormButtonsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFormTextSet(Ctx&, const FormTextSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GamepadListResponse> OpGamepadList(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGamepadRumble(Ctx&, const GamepadRumbleRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGamepadLight(Ctx&, const GamepadLightRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MotionSensorGetResponse> OpMotionSensorGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<TouchPointsGetResponse> OpTouchPointsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpKeyboardShow(Ctx&, const KeyboardShowRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<KeyboardStateGetResponse> OpKeyboardStateGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActionConsume(Ctx&, const ActionConsumeRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActionPress(Ctx&, const ActionPressRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMoveInputSet(Ctx&, const MoveInputSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MoveInputGetResponse> OpMoveInputGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenMovementSet(Ctx&, const ScreenMovementSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCursorSet(Ctx&, const CursorSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPointerMove(Ctx&, const PointerMoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PointerSlot> OpPointerSlotGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<SlotRectsGetResponse> OpSlotRectsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemDetails> OpItemDetailsGet(Ctx&, const ItemDetailsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemNbtGetResponse> OpItemNbtGet(Ctx&, const ItemNbtGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemDetails> OpActorItemDetails(Ctx&, const ActorItemDetailsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemTraits> OpItemTraitsGet(Ctx&, const ItemTraitsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<BlockEntityDetails> OpBlockEntityDetailsGet(Ctx&, const BlockEntityDetailsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<EventContainerContent> OpLastContainerGet(Ctx&, const LastContainerGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<SlotMoveManyResponse> OpSlotMoveMany(Ctx&, const SlotMoveManyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSlotLockSet(Ctx&, const SlotLockSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpRecipeBookSet(Ctx&, const RecipeBookSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<RecipeBookGetResponse> OpRecipeBookGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTooltipStyleSet(Ctx&, const TooltipStyleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTooltipReplace(Ctx&, const TooltipReplaceRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTooltipItems(Ctx&, const TooltipItemsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTooltipImageAdd(Ctx&, const TooltipImageAddRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<TooltipRectGetResponse> OpTooltipRectGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ChatShowResponse> OpChatShow(Ctx&, const ChatShowRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ChatLinesGetResponse> OpChatLinesGet(Ctx&, const ChatLinesGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChatLineEdit(Ctx&, const ChatLineEditRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChatLineRemove(Ctx&, const ChatLineRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChatLineStylesSet(Ctx&, const ChatLineStylesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ChatInputGetResponse> OpChatInputGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChatInputSet(Ctx&, const ChatInputSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ChatView> OpChatViewGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChatScrollSet(Ctx&, const ChatScrollSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChatSuggestionsSet(Ctx&, const ChatSuggestionsSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCommandArguments(Ctx&, const CommandArgumentsRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCommandSuggestReply(Ctx&, const CommandSuggestReplyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHudControlsSet(Ctx&, const HudControlsSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<HudControlsGetResponse> OpHudControlsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHotbarViewSet(Ctx&, const HotbarViewSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHudBarSet(Ctx&, const HudBarSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHudTextSet(Ctx&, const HudTextSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScoreboardStyleSet(Ctx&, const ScoreboardStyleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActionBarSet(Ctx&, const ActionBarSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBossbarAdd(Ctx&, const BossbarAddRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBossbarDrop(Ctx&, const BossbarDropRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLayerBlendSet(Ctx&, const LayerBlendSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLayerClipSet(Ctx&, const LayerClipSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLayerTransformSet(Ctx&, const LayerTransformSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLayerBlurSet(Ctx&, const LayerBlurSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGameTextDraw(Ctx&, const GameTextDrawRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GameTextMeasureResponse> OpGameTextMeasure(Ctx&, const GameTextMeasureRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFontLoad(Ctx&, const FontLoadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FontGlyphsGetResponse> OpFontGlyphsGet(Ctx&, const FontGlyphsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PackTextureUseResponse> OpPackTextureUse(Ctx&, const PackTextureUseRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpItemIconsDraw(Ctx&, const ItemIconsDrawRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDollSet(Ctx&, const DollSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpDollClear(Ctx&, const DollClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpNativeDollSet(Ctx&, const NativeDollSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFrameCapture(Ctx&, const FrameCaptureRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenTransitionSet(Ctx&, const ScreenTransitionSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenViewSet(Ctx&, const ScreenViewSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenWidgetsGetResponse> OpScreenWidgetsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenWidgetPress(Ctx&, const ScreenWidgetPressRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpScreenClose(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenRouteOpenResponse> OpScreenRouteOpen(Ctx&, const ScreenRouteOpenRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ScreenRoutesResponse> OpScreenRoutes(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWindowDrag(Ctx&, const WindowDragRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<WindowDragGetResponse> OpWindowDragGet(Ctx&, const WindowDragGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpJsonUiPatch(Ctx&, const JsonUiPatchRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpJsonUiBindingSet(Ctx&, const JsonUiBindingSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSkyStyleSet(Ctx&, const SkyStyleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLiquidStyleSet(Ctx&, const LiquidStyleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFoliageStyleSet(Ctx&, const FoliageStyleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpAmbientDustSet(Ctx&, const AmbientDustSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<FogState> OpFogStateGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpFogDensitySet(Ctx&, const FogDensitySetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpColorGradeSet(Ctx&, const ColorGradeSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBlockTintSet(Ctx&, const BlockTintSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpLightmapSet(Ctx&, const LightmapSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpRenderSwitchesSet(Ctx&, const RenderSwitchesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpRenderLimitsSet(Ctx&, const RenderLimitsSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpParticleFilterSet(Ctx&, const ParticleFilterSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorFilterSet(Ctx&, const ActorFilterSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHandAxesSet(Ctx&, const HandAxesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHandUsePoseSet(Ctx&, const HandUsePoseSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGlintStyleSet(Ctx&, const GlintStyleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorMaterialSet(Ctx&, const ActorMaterialSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorMaterialClear(Ctx&, const ActorMaterialClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpNameTagSet(Ctx&, const NameTagSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldTextSet(Ctx&, const WorldTextSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldItemSet(Ctx&, const WorldItemSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpWorldPieceClear(Ctx&, const WorldPieceClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGhostBlocksSet(Ctx&, const GhostBlocksSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpBlockHighlightSet(Ctx&, const BlockHighlightSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpItemPhysicsTune(Ctx&, const ItemPhysicsTuneRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorCapeSet(Ctx&, const ActorCapeSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorArmorSet(Ctx&, const ActorArmorSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CullView> OpCullViewGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CullActorsGetResponse> OpCullActorsGet(Ctx&, const CullActorsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CullBoxesTestResponse> OpCullBoxesTest(Ctx&, const CullBoxesTestRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCullActorsSet(Ctx&, const CullActorsSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CullBlockEntitiesGetResponse> OpCullBlockEntitiesGet(Ctx&, const CullBlockEntitiesGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCullBlockEntitiesSet(Ctx&, const CullBlockEntitiesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CullSectionsGetResponse> OpCullSectionsGet(Ctx&, const CullSectionsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpCullSectionsSet(Ctx&, const CullSectionsSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<CullStats> OpCullStatsGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ActorDetails> OpActorDetailsGet(Ctx&, const ActorDetailsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ActorHistoryGetResponse> OpActorHistoryGet(Ctx&, const ActorHistoryGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorHurtShow(Ctx&, const ActorHurtShowRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorCritShow(Ctx&, const ActorCritShowRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpHurtFlashTune(Ctx&, const HurtFlashTuneRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpSoundStartingEdit(Ctx&, const SoundStartingEditRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MovementRules> OpMovementRulesGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMovementRulesSet(Ctx&, const MovementRulesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MovementPredictResponse> OpMovementPredict(Ctx&, const MovementPredictRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<TrajectoryPredictResponse> OpTrajectoryPredict(Ctx&, const TrajectoryPredictRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<InteractionStateGetResponse> OpInteractionStateGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ItemCooldownGetResponse> OpItemCooldownGet(Ctx&, const ItemCooldownGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PackDetailsGetResponse> OpPackDetailsGet(Ctx&, const PackDetailsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PixelImage> OpPackIconGet(Ctx&, const PackIconGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PackFileReadResponse> OpPackFileRead(Ctx&, const PackFileReadRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpPackScreenOpen(Ctx&, const PackScreenOpenRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<OptionInfoGetResponse> OpOptionInfoGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpOptionOverride(Ctx&, const OptionOverrideRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ServerListGetResponse> OpServerListGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ServerListSetResponse> OpServerListSet(Ctx&, const ServerListSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<SkinDetails> OpSkinDetailsGet(Ctx&, const SkinDetailsGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PixelImage> OpSkinImageGet(Ctx&, const SkinImageGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpTabListStyleSet(Ctx&, const TabListStyleSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<SystemInfo> OpSystemInfoGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MediaState> OpMediaStateGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<PixelImage> OpMediaCoverGet(Ctx&, const MediaCoverGetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMediaControl(Ctx&, const MediaControlRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpNarratorSay(Ctx&, const NarratorSayRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpNotificationShow(Ctx&, const NotificationShowRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMusicControl(Ctx&, const MusicControlRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<MusicStateGetResponse> OpMusicStateGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ChunkWork> OpChunkWorkGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChunkTuneSet(Ctx&, const ChunkTuneSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpChunkRebuild(Ctx&, const ChunkRebuildRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorRatesSet(Ctx&, const ActorRatesSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<ActorWork> OpActorWorkGet(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpMemoryTrim(Ctx&, const MemoryTrimRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorSpringSet(Ctx&, const ActorSpringSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorSpringRemove(Ctx&, const ActorSpringRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpActorSpringClear(Ctx&, const ActorSpringClearRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuTargetCreateResponse> OpGpuTargetCreate(Ctx&, const GpuTargetCreateRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpGpuTargetDestroy(Ctx&, const GpuTargetDestroyRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<GpuTargetCaptureResponse> OpGpuTargetCapture(Ctx&, const GpuTargetCaptureRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientHologramSet(Ctx&, const ClientHologramSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientHologramRemove(Ctx&, const ClientHologramRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientHologramClear(Ctx&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBeamSet(Ctx&, const ClientBeamSetRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBeamRemove(Ctx&, const ClientBeamRemoveRequest&) { return std::unexpected(Status::Unavailable); }
        virtual Result<void> OpClientBeamClear(Ctx&) { return std::unexpected(Status::Unavailable); }

        void Bind(OpTable<Ctx>& table) {
            table.template Handle<Op::Log>([this](Ctx& c, const LogRequest& r) { return OpLog(c, r); });
            table.template Handle<Op::Meta>([this](Ctx& c) { return OpMeta(c); });
            table.template Handle<Op::Clock>([this](Ctx& c) { return OpClock(c); });
            table.template Handle<Op::ApiInfo>([this](Ctx& c) { return OpApiInfo(c); });
            table.template Handle<Op::Capabilities>([this](Ctx& c) { return OpCapabilities(c); });
            table.template Handle<Op::PlayerState>([this](Ctx& c) { return OpPlayerState(c); });
            table.template Handle<Op::PlayerEffects>([this](Ctx& c) { return OpPlayerEffects(c); });
            table.template Handle<Op::PlayerLook>([this](Ctx& c) { return OpPlayerLook(c); });
            table.template Handle<Op::ScoreboardGet>([this](Ctx& c) { return OpScoreboardGet(c); });
            table.template Handle<Op::BossbarList>([this](Ctx& c) { return OpBossbarList(c); });
            table.template Handle<Op::Inventory>([this](Ctx& c) { return OpInventory(c); });
            table.template Handle<Op::InventorySelect>([this](Ctx& c, const InventorySelectRequest& r) { return OpInventorySelect(c, r); });
            table.template Handle<Op::InventoryDrop>([this](Ctx& c, const InventoryDropRequest& r) { return OpInventoryDrop(c, r); });
            table.template Handle<Op::InventorySwap>([this](Ctx& c, const InventorySwapRequest& r) { return OpInventorySwap(c, r); });
            table.template Handle<Op::InventoryClick>([this](Ctx& c, const InventoryClickRequest& r) { return OpInventoryClick(c, r); });
            table.template Handle<Op::InventoryOpen>([this](Ctx& c) { return OpInventoryOpen(c); });
            table.template Handle<Op::InventoryClose>([this](Ctx& c) { return OpInventoryClose(c); });
            table.template Handle<Op::ItemInfo>([this](Ctx& c, const ItemInfoRequest& r) { return OpItemInfo(c, r); });
            table.template Handle<Op::ItemNames>([this](Ctx& c) { return OpItemNames(c); });
            table.template Handle<Op::SlotOverlay>([this](Ctx& c, const SlotOverlayData& r) { return OpSlotOverlay(c, r); });
            table.template Handle<Op::SlotOverlayClear>([this](Ctx& c, const SlotOverlayClearRequest& r) { return OpSlotOverlayClear(c, r); });
            table.template Handle<Op::WorldState>([this](Ctx& c) { return OpWorldState(c); });
            table.template Handle<Op::Block>([this](Ctx& c, const BlockRequest& r) { return OpBlock(c, r); });
            table.template Handle<Op::Region>([this](Ctx& c, const RegionRequest& r) { return OpRegion(c, r); });
            table.template Handle<Op::Raycast>([this](Ctx& c, const RaycastRequest& r) { return OpRaycast(c, r); });
            table.template Handle<Op::Aim>([this](Ctx& c) { return OpAim(c); });
            table.template Handle<Op::FindBlocks>([this](Ctx& c, const FindBlocksRequest& r) { return OpFindBlocks(c, r); });
            table.template Handle<Op::ChunkLoaded>([this](Ctx& c, const ChunkLoadedRequest& r) { return OpChunkLoaded(c, r); });
            table.template Handle<Op::BlockNames>([this](Ctx& c) { return OpBlockNames(c); });
            table.template Handle<Op::BlockProps>([this](Ctx& c, const BlockPropsRequest& r) { return OpBlockProps(c, r); });
            table.template Handle<Op::BlockEntityData>([this](Ctx& c, const BlockEntityDataRequest& r) { return OpBlockEntityData(c, r); });
            table.template Handle<Op::DisplayName>([this](Ctx& c, const DisplayNameRequest& r) { return OpDisplayName(c, r); });
            table.template Handle<Op::BreakProgress>([this](Ctx& c) { return OpBreakProgress(c); });
            table.template Handle<Op::MapChunk>([this](Ctx& c, const MapChunkRequest& r) { return OpMapChunk(c, r); });
            table.template Handle<Op::Entities>([this](Ctx& c, const EntitiesRequest& r) { return OpEntities(c, r); });
            table.template Handle<Op::EntityById>([this](Ctx& c, const EntityByIdRequest& r) { return OpEntityById(c, r); });
            table.template Handle<Op::PlayerList>([this](Ctx& c) { return OpPlayerList(c); });
            table.template Handle<Op::Options>([this](Ctx& c) { return OpOptions(c); });
            table.template Handle<Op::OptionGet>([this](Ctx& c, const OptionGetRequest& r) { return OpOptionGet(c, r); });
            table.template Handle<Op::OptionSet>([this](Ctx& c, const OptionSetRequest& r) { return OpOptionSet(c, r); });
            table.template Handle<Op::Screen>([this](Ctx& c) { return OpScreen(c); });
            table.template Handle<Op::Translate>([this](Ctx& c, const TranslateRequest& r) { return OpTranslate(c, r); });
            table.template Handle<Op::ReloadResources>([this](Ctx& c) { return OpReloadResources(c); });
            table.template Handle<Op::PerspectiveGet>([this](Ctx& c) { return OpPerspectiveGet(c); });
            table.template Handle<Op::PerspectiveSet>([this](Ctx& c, const PerspectiveSetRequest& r) { return OpPerspectiveSet(c, r); });
            table.template Handle<Op::ResourcePacks>([this](Ctx& c) { return OpResourcePacks(c); });
            table.template Handle<Op::InputDown>([this](Ctx& c, const InputDownRequest& r) { return OpInputDown(c, r); });
            table.template Handle<Op::InputOverride>([this](Ctx& c, const InputOverrideState& r) { return OpInputOverride(c, r); });
            table.template Handle<Op::KeyRegister>([this](Ctx& c, const KeyRegisterRequest& r) { return OpKeyRegister(c, r); });
            table.template Handle<Op::InputActions>([this](Ctx& c) { return OpInputActions(c); });
            table.template Handle<Op::MousePosition>([this](Ctx& c) { return OpMousePosition(c); });
            table.template Handle<Op::Chat>([this](Ctx& c, const ChatRequest& r) { return OpChat(c, r); });
            table.template Handle<Op::Command>([this](Ctx& c, const CommandRequest& r) { return OpCommand(c, r); });
            table.template Handle<Op::LocalMessage>([this](Ctx& c, const LocalMessageRequest& r) { return OpLocalMessage(c, r); });
            table.template Handle<Op::CommandRegister>([this](Ctx& c, const CommandRegisterRequest& r) { return OpCommandRegister(c, r); });
            table.template Handle<Op::CommandUnregister>([this](Ctx& c, const CommandUnregisterRequest& r) { return OpCommandUnregister(c, r); });
            table.template Handle<Op::ServerCommands>([this](Ctx& c) { return OpServerCommands(c); });
            table.template Handle<Op::Toast>([this](Ctx& c, const ToastRequest& r) { return OpToast(c, r); });
            table.template Handle<Op::Title>([this](Ctx& c, const TitleRequest& r) { return OpTitle(c, r); });
            table.template Handle<Op::ChatHistory>([this](Ctx& c, const ChatHistoryRequest& r) { return OpChatHistory(c, r); });
            table.template Handle<Op::TitleState>([this](Ctx& c) { return OpTitleState(c); });
            table.template Handle<Op::SwingArm>([this](Ctx& c) { return OpSwingArm(c); });
            table.template Handle<Op::UseItem>([this](Ctx& c) { return OpUseItem(c); });
            table.template Handle<Op::UseOnBlock>([this](Ctx& c, const UseOnBlockRequest& r) { return OpUseOnBlock(c, r); });
            table.template Handle<Op::AttackEntity>([this](Ctx& c, const AttackEntityRequest& r) { return OpAttackEntity(c, r); });
            table.template Handle<Op::InteractEntity>([this](Ctx& c, const InteractEntityRequest& r) { return OpInteractEntity(c, r); });
            table.template Handle<Op::BreakBlock>([this](Ctx& c, const BreakBlockRequest& r) { return OpBreakBlock(c, r); });
            table.template Handle<Op::Look>([this](Ctx& c, const LookRequest& r) { return OpLook(c, r); });
            table.template Handle<Op::Respawn>([this](Ctx& c) { return OpRespawn(c); });
            table.template Handle<Op::Disconnect>([this](Ctx& c) { return OpDisconnect(c); });
            table.template Handle<Op::PlaySound>([this](Ctx& c, const PlaySoundRequest& r) { return OpPlaySound(c, r); });
            table.template Handle<Op::Jump>([this](Ctx& c) { return OpJump(c); });
            table.template Handle<Op::UiSubmit>([this](Ctx& c, const UiSubmitRequest& r) { return OpUiSubmit(c, r); });
            table.template Handle<Op::UiClear>([this](Ctx& c, const UiClearRequest& r) { return OpUiClear(c, r); });
            table.template Handle<Op::UiMeasure>([this](Ctx& c, const UiMeasureRequest& r) { return OpUiMeasure(c, r); });
            table.template Handle<Op::GfxTextureCreate>([this](Ctx& c, const GfxTextureCreateRequest& r) { return OpGfxTextureCreate(c, r); });
            table.template Handle<Op::GfxTextureUpdate>([this](Ctx& c, const GfxTextureUpdateRequest& r) { return OpGfxTextureUpdate(c, r); });
            table.template Handle<Op::GfxTextureDestroy>([this](Ctx& c, const GfxTextureDestroyRequest& r) { return OpGfxTextureDestroy(c, r); });
            table.template Handle<Op::GfxSubmit>([this](Ctx& c, const GfxSubmitRequest& r) { return OpGfxSubmit(c, r); });
            table.template Handle<Op::GfxClear>([this](Ctx& c, const GfxClearRequest& r) { return OpGfxClear(c, r); });
            table.template Handle<Op::GfxDisplay>([this](Ctx& c) { return OpGfxDisplay(c); });
            table.template Handle<Op::GfxImageLoad>([this](Ctx& c, const GfxImageLoadRequest& r) { return OpGfxImageLoad(c, r); });
            table.template Handle<Op::InputGrab>([this](Ctx& c, const InputGrabRequest& r) { return OpInputGrab(c, r); });
            table.template Handle<Op::NativeInfo>([this](Ctx& c) { return OpNativeInfo(c); });
            table.template Handle<Op::StorageRead>([this](Ctx& c, const StorageReadRequest& r) { return OpStorageRead(c, r); });
            table.template Handle<Op::StorageWrite>([this](Ctx& c, const StorageWriteRequest& r) { return OpStorageWrite(c, r); });
            table.template Handle<Op::StorageList>([this](Ctx& c, const StorageListRequest& r) { return OpStorageList(c, r); });
            table.template Handle<Op::StorageRemove>([this](Ctx& c, const StorageRemoveRequest& r) { return OpStorageRemove(c, r); });
            table.template Handle<Op::StorageExists>([this](Ctx& c, const StorageExistsRequest& r) { return OpStorageExists(c, r); });
            table.template Handle<Op::StorageMakeDir>([this](Ctx& c, const StorageMakeDirRequest& r) { return OpStorageMakeDir(c, r); });
            table.template Handle<Op::HttpRequest>([this](Ctx& c, const HttpRequestRequest& r) { return OpHttpRequest(c, r); });
            table.template Handle<Op::PacketSend>([this](Ctx& c, const PacketSendRequest& r) { return OpPacketSend(c, r); });
            table.template Handle<Op::PacketName>([this](Ctx& c, const PacketNameRequest& r) { return OpPacketName(c, r); });
            table.template Handle<Op::SettingGet>([this](Ctx& c, const SettingGetRequest& r) { return OpSettingGet(c, r); });
            table.template Handle<Op::SettingSet>([this](Ctx& c, const SettingSetRequest& r) { return OpSettingSet(c, r); });
            table.template Handle<Op::SettingList>([this](Ctx& c) { return OpSettingList(c); });
            table.template Handle<Op::ModList>([this](Ctx& c) { return OpModList(c); });
            table.template Handle<Op::IconSet>([this](Ctx& c, const IconSetRequest& r) { return OpIconSet(c, r); });
            table.template Handle<Op::OpenScreen>([this](Ctx& c, const OpenScreenRequest& r) { return OpOpenScreen(c, r); });
            table.template Handle<Op::OpenModSettings>([this](Ctx& c, const OpenModSettingsRequest& r) { return OpOpenModSettings(c, r); });
            table.template Handle<Op::TakeScreenshot>([this](Ctx& c) { return OpTakeScreenshot(c); });
            table.template Handle<Op::CyclePerspective>([this](Ctx& c) { return OpCyclePerspective(c); });
            table.template Handle<Op::CopyToClipboard>([this](Ctx& c, const CopyToClipboardRequest& r) { return OpCopyToClipboard(c, r); });
            table.template Handle<Op::OpenUrl>([this](Ctx& c, const OpenUrlRequest& r) { return OpOpenUrl(c, r); });
            table.template Handle<Op::ToggleHud>([this](Ctx& c) { return OpToggleHud(c); });
            table.template Handle<Op::ClipboardRead>([this](Ctx& c) { return OpClipboardRead(c); });
            table.template Handle<Op::WindowControl>([this](Ctx& c, const WindowControlData& r) { return OpWindowControl(c, r); });
            table.template Handle<Op::ServerConnect>([this](Ctx& c, const ServerConnectRequest& r) { return OpServerConnect(c, r); });
            table.template Handle<Op::CopyFile>([this](Ctx& c, const CopyFileRequest& r) { return OpCopyFile(c, r); });
            table.template Handle<Op::MoveFile>([this](Ctx& c, const MoveFileRequest& r) { return OpMoveFile(c, r); });
            table.template Handle<Op::DownloadFile>([this](Ctx& c, const DownloadFileRequest& r) { return OpDownloadFile(c, r); });
            table.template Handle<Op::CameraControl>([this](Ctx& c, const CameraControlState& r) { return OpCameraControl(c, r); });
            table.template Handle<Op::CameraState>([this](Ctx& c) { return OpCameraState(c); });
            table.template Handle<Op::WorldToScreen>([this](Ctx& c, const WorldPoint& r) { return OpWorldToScreen(c, r); });
            table.template Handle<Op::PlayerMotion>([this](Ctx& c, const MotionRequest& r) { return OpPlayerMotion(c, r); });
            table.template Handle<Op::PlayerTeleport>([this](Ctx& c, const TeleportRequest& r) { return OpPlayerTeleport(c, r); });
            table.template Handle<Op::PlayerModelPose>([this](Ctx& c, const ModelPose& r) { return OpPlayerModelPose(c, r); });
            table.template Handle<Op::PlayerSetLook>([this](Ctx& c, const LookSet& r) { return OpPlayerSetLook(c, r); });
            table.template Handle<Op::WorldLines>([this](Ctx& c, const WorldLines& r) { return OpWorldLines(c, r); });
            table.template Handle<Op::WorldBoxes>([this](Ctx& c, const WorldBoxes& r) { return OpWorldBoxes(c, r); });
            table.template Handle<Op::ClientBlockSet>([this](Ctx& c, const ClientBlockEdits& r) { return OpClientBlockSet(c, r); });
            table.template Handle<Op::ClientBlockGet>([this](Ctx& c, const BlockQuery& r) { return OpClientBlockGet(c, r); });
            table.template Handle<Op::PacketDrop>([this](Ctx& c, const PacketDropRequest& r) { return OpPacketDrop(c, r); });
            table.template Handle<Op::PacketCounters>([this](Ctx& c) { return OpPacketCounters(c); });
            table.template Handle<Op::PacketInject>([this](Ctx& c, const PacketInjectRequest& r) { return OpPacketInject(c, r); });
            table.template Handle<Op::PacketCapture>([this](Ctx& c, const PacketCaptureRequest& r) { return OpPacketCapture(c, r); });
            table.template Handle<Op::PacketPeek>([this](Ctx& c) { return OpPacketPeek(c); });
            table.template Handle<Op::PacketResolve>([this](Ctx& c, const PacketResolveRequest& r) { return OpPacketResolve(c, r); });
            table.template Handle<Op::HudElementSet>([this](Ctx& c, const HudElementState& r) { return OpHudElementSet(c, r); });
            table.template Handle<Op::DebugLines>([this](Ctx& c, const DebugLinesData& r) { return OpDebugLines(c, r); });
            table.template Handle<Op::FogSet>([this](Ctx& c, const FogOverride& r) { return OpFogSet(c, r); });
            table.template Handle<Op::ScreenTint>([this](Ctx& c, const ScreenTintData& r) { return OpScreenTint(c, r); });
            table.template Handle<Op::EntityRenderOverride>([this](Ctx& c, const EntityOverride& r) { return OpEntityRenderOverride(c, r); });
            table.template Handle<Op::WorldMesh>([this](Ctx& c, const WorldMeshData& r) { return OpWorldMesh(c, r); });
            table.template Handle<Op::WorldMeshClear>([this](Ctx& c, const WorldMeshClearRequest& r) { return OpWorldMeshClear(c, r); });
            table.template Handle<Op::FrameLimit>([this](Ctx& c, const FrameLimitData& r) { return OpFrameLimit(c, r); });
            table.template Handle<Op::WindowState>([this](Ctx& c) { return OpWindowState(c); });
            table.template Handle<Op::ScreenButtonAdd>([this](Ctx& c, const ScreenButtonDef& r) { return OpScreenButtonAdd(c, r); });
            table.template Handle<Op::ScreenButtonRemove>([this](Ctx& c, const ScreenButtonRemoveRequest& r) { return OpScreenButtonRemove(c, r); });
            table.template Handle<Op::ScreenOpenCustom>([this](Ctx& c, const ScreenOpenCustomRequest& r) { return OpScreenOpenCustom(c, r); });
            table.template Handle<Op::TooltipAppend>([this](Ctx& c, const TooltipAppendRequest& r) { return OpTooltipAppend(c, r); });
            table.template Handle<Op::LoadingOverlay>([this](Ctx& c, const LoadingOverlayData& r) { return OpLoadingOverlay(c, r); });
            table.template Handle<Op::SkinOverride>([this](Ctx& c, const SkinOverrideData& r) { return OpSkinOverride(c, r); });
            table.template Handle<Op::AmbientSound>([this](Ctx& c, const AmbientSoundData& r) { return OpAmbientSound(c, r); });
            table.template Handle<Op::ServerPing>([this](Ctx& c, const ServerPingRequest& r) { return OpServerPing(c, r); });
            table.template Handle<Op::ModSend>([this](Ctx& c, const ModMessageData& r) { return OpModSend(c, r); });
            table.template Handle<Op::PackRegister>([this](Ctx& c, const PackRegistration& r) { return OpPackRegister(c, r); });
            table.template Handle<Op::ShaderPackSet>([this](Ctx& c, const ShaderPackSetRequest& r) { return OpShaderPackSet(c, r); });
            table.template Handle<Op::ParticleSpawn>([this](Ctx& c, const ParticleRequest& r) { return OpParticleSpawn(c, r); });
            table.template Handle<Op::KeyRegisterEx>([this](Ctx& c, const KeyBindEx& r) { return OpKeyRegisterEx(c, r); });
            table.template Handle<Op::ClientTime>([this](Ctx& c, const ClientTimeData& r) { return OpClientTime(c, r); });
            table.template Handle<Op::ClientWeather>([this](Ctx& c, const ClientWeatherData& r) { return OpClientWeather(c, r); });
            table.template Handle<Op::ViewModel>([this](Ctx& c, const ViewModelData& r) { return OpViewModel(c, r); });
            table.template Handle<Op::BlockOutline>([this](Ctx& c, const BlockOutlineData& r) { return OpBlockOutline(c, r); });
            table.template Handle<Op::EntityMesh>([this](Ctx& c, const EntityMeshData& r) { return OpEntityMesh(c, r); });
            table.template Handle<Op::EntityMeshClear>([this](Ctx& c, const EntityMeshClearRequest& r) { return OpEntityMeshClear(c, r); });
            table.template Handle<Op::ItemPhysicsOverride>([this](Ctx& c, const ItemPhysicsData& r) { return OpItemPhysicsOverride(c, r); });
            table.template Handle<Op::HurtColorOverride>([this](Ctx& c, const HurtColorData& r) { return OpHurtColorOverride(c, r); });
            table.template Handle<Op::HudElementTransform>([this](Ctx& c, const HudTransform& r) { return OpHudElementTransform(c, r); });
            table.template Handle<Op::HotbarSelectionOverride>([this](Ctx& c, const HotbarSelectionData& r) { return OpHotbarSelectionOverride(c, r); });
            table.template Handle<Op::DiscordPresenceSet>([this](Ctx& c, const DiscordPresenceData& r) { return OpDiscordPresenceSet(c, r); });
            table.template Handle<Op::GlintOverride>([this](Ctx& c, const GlintOverrideData& r) { return OpGlintOverride(c, r); });
            table.template Handle<Op::ClientPrecipitation>([this](Ctx& c, const ClientPrecipitationData& r) { return OpClientPrecipitation(c, r); });
            table.template Handle<Op::SocketOpen>([this](Ctx& c, const SocketOpenRequest& r) { return OpSocketOpen(c, r); });
            table.template Handle<Op::SocketSend>([this](Ctx& c, const SocketSendRequest& r) { return OpSocketSend(c, r); });
            table.template Handle<Op::SocketClose>([this](Ctx& c, const SocketCloseRequest& r) { return OpSocketClose(c, r); });
            table.template Handle<Op::ConnectionStats>([this](Ctx& c) { return OpConnectionStats(c); });
            table.template Handle<Op::AudioStreamOpen>([this](Ctx& c, const AudioStreamRequest& r) { return OpAudioStreamOpen(c, r); });
            table.template Handle<Op::AudioStreamWrite>([this](Ctx& c, const AudioStreamWriteRequest& r) { return OpAudioStreamWrite(c, r); });
            table.template Handle<Op::AudioStreamUpdate>([this](Ctx& c, const AudioStreamUpdateRequest& r) { return OpAudioStreamUpdate(c, r); });
            table.template Handle<Op::AudioStreamClose>([this](Ctx& c, const AudioStreamCloseRequest& r) { return OpAudioStreamClose(c, r); });
            table.template Handle<Op::SoundStop>([this](Ctx& c, const SoundStopRequest& r) { return OpSoundStop(c, r); });
            table.template Handle<Op::MicList>([this](Ctx& c) { return OpMicList(c); });
            table.template Handle<Op::MicStart>([this](Ctx& c, const MicStartRequest& r) { return OpMicStart(c, r); });
            table.template Handle<Op::MicStop>([this](Ctx& c) { return OpMicStop(c); });
            table.template Handle<Op::MicState>([this](Ctx& c) { return OpMicState(c); });
            table.template Handle<Op::PostEffect>([this](Ctx& c, const PostEffectData& r) { return OpPostEffect(c, r); });
            table.template Handle<Op::GpuInfo>([this](Ctx& c) { return OpGpuInfo(c); });
            table.template Handle<Op::GpuPackLoad>([this](Ctx& c, const GpuPackLoadRequest& r) { return OpGpuPackLoad(c, r); });
            table.template Handle<Op::GpuBufferCreate>([this](Ctx& c, const GpuBufferRequest& r) { return OpGpuBufferCreate(c, r); });
            table.template Handle<Op::GpuBufferWrite>([this](Ctx& c, const GpuBufferWriteRequest& r) { return OpGpuBufferWrite(c, r); });
            table.template Handle<Op::GpuBufferRead>([this](Ctx& c, const GpuBufferReadRequest& r) { return OpGpuBufferRead(c, r); });
            table.template Handle<Op::GpuTextureCreate>([this](Ctx& c, const GpuTextureRequest& r) { return OpGpuTextureCreate(c, r); });
            table.template Handle<Op::GpuTextureWrite>([this](Ctx& c, const GpuTextureWriteRequest& r) { return OpGpuTextureWrite(c, r); });
            table.template Handle<Op::GpuSamplerCreate>([this](Ctx& c, const GpuSamplerRequest& r) { return OpGpuSamplerCreate(c, r); });
            table.template Handle<Op::GpuPipelineCreate>([this](Ctx& c, const GpuPipelineRequest& r) { return OpGpuPipelineCreate(c, r); });
            table.template Handle<Op::GpuComputePipelineCreate>([this](Ctx& c, const GpuComputePipelineRequest& r) { return OpGpuComputePipelineCreate(c, r); });
            table.template Handle<Op::GpuDestroy>([this](Ctx& c, const GpuDestroyRequest& r) { return OpGpuDestroy(c, r); });
            table.template Handle<Op::GpuSubmit>([this](Ctx& c, const GpuSubmitRequest& r) { return OpGpuSubmit(c, r); });
            table.template Handle<Op::GpuLayerClear>([this](Ctx& c, const GpuLayerClearRequest& r) { return OpGpuLayerClear(c, r); });
            table.template Handle<Op::GpuErrors>([this](Ctx& c) { return OpGpuErrors(c); });
            table.template Handle<Op::CameraDetach>([this](Ctx& c, const CameraDetachState& r) { return OpCameraDetach(c, r); });
            table.template Handle<Op::CameraDetachGet>([this](Ctx& c) { return OpCameraDetachGet(c); });
            table.template Handle<Op::BlockRemapSet>([this](Ctx& c, const BlockRemapData& r) { return OpBlockRemapSet(c, r); });
            table.template Handle<Op::BlockRemapClear>([this](Ctx& c, const BlockRemapClearRequest& r) { return OpBlockRemapClear(c, r); });
            table.template Handle<Op::BlockRemapState>([this](Ctx& c) { return OpBlockRemapState(c); });
            table.template Handle<Op::EntityBonePose>([this](Ctx& c, const BonePoseData& r) { return OpEntityBonePose(c, r); });
            table.template Handle<Op::EntityBonePoseClear>([this](Ctx& c, const EntityBonePoseClearRequest& r) { return OpEntityBonePoseClear(c, r); });
            table.template Handle<Op::AnimationStyleSet>([this](Ctx& c, const AnimationStyleData& r) { return OpAnimationStyleSet(c, r); });
            table.template Handle<Op::HandState>([this](Ctx& c) { return OpHandState(c); });
            table.template Handle<Op::ContentList>([this](Ctx& c) { return OpContentList(c); });
            table.template Handle<Op::ModChannelSend>([this](Ctx& c, const ModChannelMessage& r) { return OpModChannelSend(c, r); });
            table.template Handle<Op::ReplaySubmit>([this](Ctx& c, const ReplayActionData& r) { return OpReplaySubmit(c, r); });
            table.template Handle<Op::ReplayResult>([this](Ctx& c, const ReplayResultRequest& r) { return OpReplayResult(c, r); });
            table.template Handle<Op::ReplayStatus>([this](Ctx& c) { return OpReplayStatus(c); });
            table.template Handle<Op::ReplayTimelineGet>([this](Ctx& c) { return OpReplayTimelineGet(c); });
            table.template Handle<Op::LocalActorSpawn>([this](Ctx& c, const LocalActorState& r) { return OpLocalActorSpawn(c, r); });
            table.template Handle<Op::LocalActorUpdate>([this](Ctx& c, const LocalActorEntry& r) { return OpLocalActorUpdate(c, r); });
            table.template Handle<Op::LocalActorGet>([this](Ctx& c, const LocalActorGetRequest& r) { return OpLocalActorGet(c, r); });
            table.template Handle<Op::LocalActorRemove>([this](Ctx& c, const LocalActorRemoveRequest& r) { return OpLocalActorRemove(c, r); });
            table.template Handle<Op::LocalActorList>([this](Ctx& c) { return OpLocalActorList(c); });
            table.template Handle<Op::ClientHeadless>([this](Ctx& c) { return OpClientHeadless(c); });
            table.template Handle<Op::GfxLayerConfigure>([this](Ctx& c, const GfxLayerConfig& r) { return OpGfxLayerConfigure(c, r); });
            table.template Handle<Op::GfxLayerGet>([this](Ctx& c, const GfxLayerGetRequest& r) { return OpGfxLayerGet(c, r); });
            table.template Handle<Op::GfxLayerList>([this](Ctx& c) { return OpGfxLayerList(c); });
            table.template Handle<Op::GfxUsageGet>([this](Ctx& c) { return OpGfxUsageGet(c); });
            table.template Handle<Op::GfxLayerPatchVertices>([this](Ctx& c, const GfxLayerPatchVerticesRequest& r) { return OpGfxLayerPatchVertices(c, r); });
            table.template Handle<Op::GfxLayerPatchCommands>([this](Ctx& c, const GfxLayerPatchCommandsRequest& r) { return OpGfxLayerPatchCommands(c, r); });
            table.template Handle<Op::BatchRead>([this](Ctx& c, const BatchReadRequest& r) { return OpBatchRead(c, r); });
            table.template Handle<Op::BatchApply>([this](Ctx& c, const BatchApplyRequest& r) { return OpBatchApply(c, r); });
            table.template Handle<Op::BatchSupported>([this](Ctx& c) { return OpBatchSupported(c); });
            table.template Handle<Op::ResourceLayerList>([this](Ctx& c) { return OpResourceLayerList(c); });
            table.template Handle<Op::ResourceLayerRead>([this](Ctx& c, const ResourceLayerReadRequest& r) { return OpResourceLayerRead(c, r); });
            table.template Handle<Op::ResourceLayerFiles>([this](Ctx& c, const ResourceLayerFilesRequest& r) { return OpResourceLayerFiles(c, r); });
            table.template Handle<Op::ClientExit>([this](Ctx& c) { return OpClientExit(c); });
            table.template Handle<Op::ServicePublish>([this](Ctx& c, const PluginService& r) { return OpServicePublish(c, r); });
            table.template Handle<Op::ServiceRemove>([this](Ctx& c, const ServiceRemoveRequest& r) { return OpServiceRemove(c, r); });
            table.template Handle<Op::ServiceList>([this](Ctx& c, const ServiceListRequest& r) { return OpServiceList(c, r); });
            table.template Handle<Op::PluginProfileGet>([this](Ctx& c) { return OpPluginProfileGet(c); });
            table.template Handle<Op::PluginProfileReset>([this](Ctx& c) { return OpPluginProfileReset(c); });
            table.template Handle<Op::PluginReloadSelf>([this](Ctx& c) { return OpPluginReloadSelf(c); });
            table.template Handle<Op::PluginProfileEnable>([this](Ctx& c, const PluginProfileEnableRequest& r) { return OpPluginProfileEnable(c, r); });
            table.template Handle<Op::RuntimeAssetsReplace>([this](Ctx& c, const RuntimeAssetsReplaceRequest& r) { return OpRuntimeAssetsReplace(c, r); });
            table.template Handle<Op::RuntimeAssetsList>([this](Ctx& c) { return OpRuntimeAssetsList(c); });
            table.template Handle<Op::AudioVoiceStart>([this](Ctx& c, const AudioVoiceData& r) { return OpAudioVoiceStart(c, r); });
            table.template Handle<Op::AudioVoiceUpdate>([this](Ctx& c, const AudioVoiceControl& r) { return OpAudioVoiceUpdate(c, r); });
            table.template Handle<Op::AudioVoiceSeek>([this](Ctx& c, const AudioVoiceSeekRequest& r) { return OpAudioVoiceSeek(c, r); });
            table.template Handle<Op::AudioVoiceStop>([this](Ctx& c, const AudioVoiceStopRequest& r) { return OpAudioVoiceStop(c, r); });
            table.template Handle<Op::AudioVoiceList>([this](Ctx& c) { return OpAudioVoiceList(c); });
            table.template Handle<Op::AudioMixerGet>([this](Ctx& c) { return OpAudioMixerGet(c); });
            table.template Handle<Op::AudioMixerSet>([this](Ctx& c, const AudioMixerSetRequest& r) { return OpAudioMixerSet(c, r); });
            table.template Handle<Op::ScreenReplace>([this](Ctx& c, const ScreenReplacement& r) { return OpScreenReplace(c, r); });
            table.template Handle<Op::ScreenReplaceList>([this](Ctx& c) { return OpScreenReplaceList(c); });
            table.template Handle<Op::ScreenCloseCustom>([this](Ctx& c) { return OpScreenCloseCustom(c); });
            table.template Handle<Op::VirtualSectionSet>([this](Ctx& c, const VirtualSection& r) { return OpVirtualSectionSet(c, r); });
            table.template Handle<Op::VirtualChunkRemove>([this](Ctx& c, const VirtualChunkRemoveRequest& r) { return OpVirtualChunkRemove(c, r); });
            table.template Handle<Op::LocalActorMove>([this](Ctx& c, const LocalActorTransform& r) { return OpLocalActorMove(c, r); });
            table.template Handle<Op::LocalActorVariableSet>([this](Ctx& c, const LocalActorVariableSetRequest& r) { return OpLocalActorVariableSet(c, r); });
            table.template Handle<Op::LocalActorVariableRemove>([this](Ctx& c, const LocalActorVariableRemoveRequest& r) { return OpLocalActorVariableRemove(c, r); });
            table.template Handle<Op::PostEffectGet>([this](Ctx& c) { return OpPostEffectGet(c); });
            table.template Handle<Op::PostEffectAvailable>([this](Ctx& c) { return OpPostEffectAvailable(c); });
            table.template Handle<Op::ClientPerformanceGet>([this](Ctx& c) { return OpClientPerformanceGet(c); });
            table.template Handle<Op::MomentsStatus>([this](Ctx& c) { return OpMomentsStatus(c); });
            table.template Handle<Op::MomentsSave>([this](Ctx& c) { return OpMomentsSave(c); });
            table.template Handle<Op::ClientFullbrightSet>([this](Ctx& c, const ClientFullbrightSetRequest& r) { return OpClientFullbrightSet(c, r); });
            table.template Handle<Op::ClientLightingGet>([this](Ctx& c) { return OpClientLightingGet(c); });
            table.template Handle<Op::ClientBlockLightingReplace>([this](Ctx& c, const ClientBlockLightingReplaceRequest& r) { return OpClientBlockLightingReplace(c, r); });
            table.template Handle<Op::ClientLightSampleAt>([this](Ctx& c, const ClientLightSampleAtRequest& r) { return OpClientLightSampleAt(c, r); });
            table.template Handle<Op::ClientPointLightsReplace>([this](Ctx& c, const ClientPointLightsReplaceRequest& r) { return OpClientPointLightsReplace(c, r); });
            table.template Handle<Op::ClientPointLightsGet>([this](Ctx& c) { return OpClientPointLightsGet(c); });
            table.template Handle<Op::GpuBufferWriteBatch>([this](Ctx& c, const GpuBufferWriteBatchRequest& r) { return OpGpuBufferWriteBatch(c, r); });
            table.template Handle<Op::GpuResourcesGet>([this](Ctx& c) { return OpGpuResourcesGet(c); });
            table.template Handle<Op::GpuLayersGet>([this](Ctx& c) { return OpGpuLayersGet(c); });
            table.template Handle<Op::GpuProfileEnable>([this](Ctx& c, const GpuProfileEnableRequest& r) { return OpGpuProfileEnable(c, r); });
            table.template Handle<Op::GpuProfileGet>([this](Ctx& c) { return OpGpuProfileGet(c); });
            table.template Handle<Op::ReplayJobCancel>([this](Ctx& c, const ReplayJobCancelRequest& r) { return OpReplayJobCancel(c, r); });
            table.template Handle<Op::ReplayJobsGet>([this](Ctx& c) { return OpReplayJobsGet(c); });
            table.template Handle<Op::CustomScreenGet>([this](Ctx& c) { return OpCustomScreenGet(c); });
            table.template Handle<Op::CustomScreenButtonsReplace>([this](Ctx& c, const CustomScreenButtonsReplaceRequest& r) { return OpCustomScreenButtonsReplace(c, r); });
            table.template Handle<Op::RemoteApiGet>([this](Ctx& c) { return OpRemoteApiGet(c); });
            table.template Handle<Op::TimerSet>([this](Ctx& c, const TimerSpec& r) { return OpTimerSet(c, r); });
            table.template Handle<Op::TimerList>([this](Ctx& c) { return OpTimerList(c); });
            table.template Handle<Op::TimerAcknowledge>([this](Ctx& c, const TimerAcknowledgeRequest& r) { return OpTimerAcknowledge(c, r); });
            table.template Handle<Op::TimerCancel>([this](Ctx& c, const TimerCancelRequest& r) { return OpTimerCancel(c, r); });
            table.template Handle<Op::DataJobSubmit>([this](Ctx& c, const DataJobSpec& r) { return OpDataJobSubmit(c, r); });
            table.template Handle<Op::DataJobList>([this](Ctx& c) { return OpDataJobList(c); });
            table.template Handle<Op::DataJobGet>([this](Ctx& c, const DataJobGetRequest& r) { return OpDataJobGet(c, r); });
            table.template Handle<Op::DataJobCancel>([this](Ctx& c, const DataJobCancelRequest& r) { return OpDataJobCancel(c, r); });
            table.template Handle<Op::DataJobRelease>([this](Ctx& c, const DataJobReleaseRequest& r) { return OpDataJobRelease(c, r); });
            table.template Handle<Op::ClientRegionSnapshot>([this](Ctx& c, const ServerRegionSpec& r) { return OpClientRegionSnapshot(c, r); });
            table.template Handle<Op::AsyncFramesSet>([this](Ctx& c, const AsyncFramesSetRequest& r) { return OpAsyncFramesSet(c, r); });
            table.template Handle<Op::AsyncTaskSubmit>([this](Ctx& c, const AsyncWork& r) { return OpAsyncTaskSubmit(c, r); });
            table.template Handle<Op::AsyncTaskCancel>([this](Ctx& c, const AsyncTaskCancelRequest& r) { return OpAsyncTaskCancel(c, r); });
            table.template Handle<Op::TerrainMaterialsSet>([this](Ctx& c, const TerrainMaterialsSetRequest& r) { return OpTerrainMaterialsSet(c, r); });
            table.template Handle<Op::ClientMovementTune>([this](Ctx& c, const MovementTuning& r) { return OpClientMovementTune(c, r); });
            table.template Handle<Op::WidgetPatchesSet>([this](Ctx& c, const WidgetPatchesSetRequest& r) { return OpWidgetPatchesSet(c, r); });
            table.template Handle<Op::HudLayoutGet>([this](Ctx& c) { return OpHudLayoutGet(c); });
            table.template Handle<Op::ClientSessionGet>([this](Ctx& c) { return OpClientSessionGet(c); });
            table.template Handle<Op::ClientWaypoints>([this](Ctx& c) { return OpClientWaypoints(c); });
            table.template Handle<Op::ClientCommandResult>([this](Ctx& c) { return OpClientCommandResult(c); });
            table.template Handle<Op::ClientMapRead>([this](Ctx& c, const ClientMapReadRequest& r) { return OpClientMapRead(c, r); });
            table.template Handle<Op::ClientMapRequest>([this](Ctx& c, const ClientMapRequestRequest& r) { return OpClientMapRequest(c, r); });
            table.template Handle<Op::ClientChunkStatus>([this](Ctx& c, const ClientChunkStatusRequest& r) { return OpClientChunkStatus(c, r); });
            table.template Handle<Op::ClientHeldState>([this](Ctx& c, const ClientHeldStateRequest& r) { return OpClientHeldState(c, r); });
            table.template Handle<Op::ClientContainerGet>([this](Ctx& c) { return OpClientContainerGet(c); });
            table.template Handle<Op::ClientRecipes>([this](Ctx& c, const ClientRecipesRequest& r) { return OpClientRecipes(c, r); });
            table.template Handle<Op::ClientCreativeList>([this](Ctx& c, const ClientCreativeListRequest& r) { return OpClientCreativeList(c, r); });
            table.template Handle<Op::ClientFillRecipe>([this](Ctx& c, const ClientFillRecipeRequest& r) { return OpClientFillRecipe(c, r); });
            table.template Handle<Op::ClientHotbarKey>([this](Ctx& c, const ClientHotbarKeyRequest& r) { return OpClientHotbarKey(c, r); });
            table.template Handle<Op::ClientSwapOffhand>([this](Ctx& c, const ClientSwapOffhandRequest& r) { return OpClientSwapOffhand(c, r); });
            table.template Handle<Op::ClientSpread>([this](Ctx& c, const ClientSpreadRequest& r) { return OpClientSpread(c, r); });
            table.template Handle<Op::ClientDropSlot>([this](Ctx& c, const ClientDropSlotRequest& r) { return OpClientDropSlot(c, r); });
            table.template Handle<Op::ClientDropCursor>([this](Ctx& c, const ClientDropCursorRequest& r) { return OpClientDropCursor(c, r); });
            table.template Handle<Op::ClientOpenMount>([this](Ctx& c) { return OpClientOpenMount(c); });
            table.template Handle<Op::ClientCreativeClone>([this](Ctx& c, const ClientCreativeCloneRequest& r) { return OpClientCreativeClone(c, r); });
            table.template Handle<Op::ClientCreativeTake>([this](Ctx& c, const ClientCreativeTakeRequest& r) { return OpClientCreativeTake(c, r); });
            table.template Handle<Op::ClientReleaseItem>([this](Ctx& c) { return OpClientReleaseItem(c); });
            table.template Handle<Op::ClientLeaveVehicle>([this](Ctx& c) { return OpClientLeaveVehicle(c); });
            table.template Handle<Op::ClientStopSleeping>([this](Ctx& c) { return OpClientStopSleeping(c); });
            table.template Handle<Op::ClientPickBlock>([this](Ctx& c, const ClientPickBlockRequest& r) { return OpClientPickBlock(c, r); });
            table.template Handle<Op::ClientPickEntity>([this](Ctx& c, const ClientPickEntityRequest& r) { return OpClientPickEntity(c, r); });
            table.template Handle<Op::ClientOpenHeldBook>([this](Ctx& c) { return OpClientOpenHeldBook(c); });
            table.template Handle<Op::ClientSignWrite>([this](Ctx& c, const ClientSignWriteRequest& r) { return OpClientSignWrite(c, r); });
            table.template Handle<Op::ClientBindings>([this](Ctx& c) { return OpClientBindings(c); });
            table.template Handle<Op::ClientBind>([this](Ctx& c, const ClientBindRequest& r) { return OpClientBind(c, r); });
            table.template Handle<Op::ClientEmotes>([this](Ctx& c) { return OpClientEmotes(c); });
            table.template Handle<Op::ClientEmotePlay>([this](Ctx& c, const ClientEmotePlayRequest& r) { return OpClientEmotePlay(c, r); });
            table.template Handle<Op::ClientEmoteAssign>([this](Ctx& c, const ClientEmoteAssignRequest& r) { return OpClientEmoteAssign(c, r); });
            table.template Handle<Op::ClientAnimationGet>([this](Ctx& c) { return OpClientAnimationGet(c); });
            table.template Handle<Op::ClientPackOptionsGet>([this](Ctx& c) { return OpClientPackOptionsGet(c); });
            table.template Handle<Op::ClientSubpackSet>([this](Ctx& c, const ClientSubpackSetRequest& r) { return OpClientSubpackSet(c, r); });
            table.template Handle<Op::ClientPackFieldSet>([this](Ctx& c, const ClientPackFieldSetRequest& r) { return OpClientPackFieldSet(c, r); });
            table.template Handle<Op::ClientPackReset>([this](Ctx& c, const ClientPackResetRequest& r) { return OpClientPackReset(c, r); });
            table.template Handle<Op::ClientFormGet>([this](Ctx& c) { return OpClientFormGet(c); });
            table.template Handle<Op::ClientFormChoose>([this](Ctx& c, const ClientFormChooseRequest& r) { return OpClientFormChoose(c, r); });
            table.template Handle<Op::ClientBookGet>([this](Ctx& c) { return OpClientBookGet(c); });
            table.template Handle<Op::TouchLayoutGet>([this](Ctx& c) { return OpTouchLayoutGet(c); });
            table.template Handle<Op::TouchLayoutSet>([this](Ctx& c, const TouchLayoutSetRequest& r) { return OpTouchLayoutSet(c, r); });
            table.template Handle<Op::InventoryReceipts>([this](Ctx& c, const InventoryReceiptsRequest& r) { return OpInventoryReceipts(c, r); });
            table.template Handle<Op::RecipeInspect>([this](Ctx& c, const RecipeInspectRequest& r) { return OpRecipeInspect(c, r); });
            table.template Handle<Op::FormValues>([this](Ctx& c, const FormValuesRequest& r) { return OpFormValues(c, r); });
            table.template Handle<Op::FormEditField>([this](Ctx& c, const FormEditFieldRequest& r) { return OpFormEditField(c, r); });
            table.template Handle<Op::FormSubmit>([this](Ctx& c, const FormSubmitRequest& r) { return OpFormSubmit(c, r); });
            table.template Handle<Op::FormPress>([this](Ctx& c, const FormPressRequest& r) { return OpFormPress(c, r); });
            table.template Handle<Op::BookEditState>([this](Ctx& c) { return OpBookEditState(c); });
            table.template Handle<Op::BookPageSet>([this](Ctx& c, const BookPageSetRequest& r) { return OpBookPageSet(c, r); });
            table.template Handle<Op::BookSave>([this](Ctx& c, const BookSaveRequest& r) { return OpBookSave(c, r); });
            table.template Handle<Op::BookStep>([this](Ctx& c, const BookStepRequest& r) { return OpBookStep(c, r); });
            table.template Handle<Op::FrameTraceRead>([this](Ctx& c, const FrameTraceReadRequest& r) { return OpFrameTraceRead(c, r); });
            table.template Handle<Op::BenchmarkStart>([this](Ctx& c, const BenchmarkStartRequest& r) { return OpBenchmarkStart(c, r); });
            table.template Handle<Op::BenchmarkGet>([this](Ctx& c) { return OpBenchmarkGet(c); });
            table.template Handle<Op::LocalWorldStatus>([this](Ctx& c) { return OpLocalWorldStatus(c); });
            table.template Handle<Op::LocalWorldPause>([this](Ctx& c, const LocalWorldPauseRequest& r) { return OpLocalWorldPause(c, r); });
            table.template Handle<Op::LocalWorldCommand>([this](Ctx& c, const LocalWorldCommandRequest& r) { return OpLocalWorldCommand(c, r); });
            table.template Handle<Op::InstalledPacks>([this](Ctx& c) { return OpInstalledPacks(c); });
            table.template Handle<Op::PackStackSet>([this](Ctx& c, const PackStackSetRequest& r) { return OpPackStackSet(c, r); });
            table.template Handle<Op::ActorClips>([this](Ctx& c, const ActorClipsRequest& r) { return OpActorClips(c, r); });
            table.template Handle<Op::ActorClipPlay>([this](Ctx& c, const ActorClipPlayRequest& r) { return OpActorClipPlay(c, r); });
            table.template Handle<Op::AudioDeviceGet>([this](Ctx& c) { return OpAudioDeviceGet(c); });
            table.template Handle<Op::AudioPlaying>([this](Ctx& c, const AudioPlayingRequest& r) { return OpAudioPlaying(c, r); });
            table.template Handle<Op::AudioVoiceFade>([this](Ctx& c, const AudioVoiceFadeRequest& r) { return OpAudioVoiceFade(c, r); });
            table.template Handle<Op::AudioVoicePause>([this](Ctx& c, const AudioVoicePauseRequest& r) { return OpAudioVoicePause(c, r); });
            table.template Handle<Op::WidgetTreeGet>([this](Ctx& c, const WidgetTreeGetRequest& r) { return OpWidgetTreeGet(c, r); });
            table.template Handle<Op::MolangEvaluate>([this](Ctx& c, const MolangEvaluateRequest& r) { return OpMolangEvaluate(c, r); });
            table.template Handle<Op::GpuLayerOrder>([this](Ctx& c, const GpuLayerOrderRequest& r) { return OpGpuLayerOrder(c, r); });
            table.template Handle<Op::GameRuntimeGet>([this](Ctx& c) { return OpGameRuntimeGet(c); });
            table.template Handle<Op::FramePolicyGet>([this](Ctx& c) { return OpFramePolicyGet(c); });
            table.template Handle<Op::BenchmarkPresets>([this](Ctx& c) { return OpBenchmarkPresets(c); });
            table.template Handle<Op::GpuLayerVisibility>([this](Ctx& c, const GpuLayerVisibilityRequest& r) { return OpGpuLayerVisibility(c, r); });
            table.template Handle<Op::GpuHiddenLayers>([this](Ctx& c) { return OpGpuHiddenLayers(c); });
            table.template Handle<Op::GpuLayerMove>([this](Ctx& c, const GpuLayerMoveRequest& r) { return OpGpuLayerMove(c, r); });
            table.template Handle<Op::PackStackGet>([this](Ctx& c) { return OpPackStackGet(c); });
            table.template Handle<Op::ClientBindMany>([this](Ctx& c, const ClientBindManyRequest& r) { return OpClientBindMany(c, r); });
            table.template Handle<Op::ClientBoundActions>([this](Ctx& c, const ClientBoundActionsRequest& r) { return OpClientBoundActions(c, r); });
            table.template Handle<Op::WidgetStylesSet>([this](Ctx& c, const WidgetStylesSetRequest& r) { return OpWidgetStylesSet(c, r); });
            table.template Handle<Op::WidgetThemeGet>([this](Ctx& c, const WidgetThemeGetRequest& r) { return OpWidgetThemeGet(c, r); });
            table.template Handle<Op::BookDraftRead>([this](Ctx& c, const BookDraftReadRequest& r) { return OpBookDraftRead(c, r); });
            table.template Handle<Op::BookSign>([this](Ctx& c, const BookSignRequest& r) { return OpBookSign(c, r); });
            table.template Handle<Op::FormFieldOptions>([this](Ctx& c, const FormFieldOptionsRequest& r) { return OpFormFieldOptions(c, r); });
            table.template Handle<Op::ActorVariablesSet>([this](Ctx& c, const ActorVariablesSetRequest& r) { return OpActorVariablesSet(c, r); });
            table.template Handle<Op::ActorVariablesGet>([this](Ctx& c, const ActorVariablesGetRequest& r) { return OpActorVariablesGet(c, r); });
            table.template Handle<Op::ActorClipStop>([this](Ctx& c, const ActorClipStopRequest& r) { return OpActorClipStop(c, r); });
            table.template Handle<Op::AudioVoiceInspect>([this](Ctx& c, const AudioVoiceInspectRequest& r) { return OpAudioVoiceInspect(c, r); });
            table.template Handle<Op::AudioListenerGet>([this](Ctx& c) { return OpAudioListenerGet(c); });
            table.template Handle<Op::RecipeInventoryMatch>([this](Ctx& c, const RecipeInventoryMatchRequest& r) { return OpRecipeInventoryMatch(c, r); });
            table.template Handle<Op::UpdateStatusGet>([this](Ctx& c) { return OpUpdateStatusGet(c); });
            table.template Handle<Op::UpdateChoicesGet>([this](Ctx& c) { return OpUpdateChoicesGet(c); });
            table.template Handle<Op::GpuFrameTrace>([this](Ctx& c, const GpuFrameTraceRequest& r) { return OpGpuFrameTrace(c, r); });
            table.template Handle<Op::SceneStateGet>([this](Ctx& c) { return OpSceneStateGet(c); });
            table.template Handle<Op::RuntimeAssetsPatch>([this](Ctx& c, const RuntimeAssetsPatchRequest& r) { return OpRuntimeAssetsPatch(c, r); });
            table.template Handle<Op::RuntimeAssetRead>([this](Ctx& c, const RuntimeAssetReadRequest& r) { return OpRuntimeAssetRead(c, r); });
            table.template Handle<Op::WorldClockGet>([this](Ctx& c) { return OpWorldClockGet(c); });
            table.template Handle<Op::ClientAlternatesGet>([this](Ctx& c, const ClientAlternatesGetRequest& r) { return OpClientAlternatesGet(c, r); });
            table.template Handle<Op::ClientAlternatesSet>([this](Ctx& c, const ClientAlternatesSetRequest& r) { return OpClientAlternatesSet(c, r); });
            table.template Handle<Op::ClientMapList>([this](Ctx& c) { return OpClientMapList(c); });
            table.template Handle<Op::ClientMapRegion>([this](Ctx& c, const ClientMapRegionRequest& r) { return OpClientMapRegion(c, r); });
            table.template Handle<Op::ActorWatchSet>([this](Ctx& c, const ActorWatchSetRequest& r) { return OpActorWatchSet(c, r); });
            table.template Handle<Op::ActorWatchGet>([this](Ctx& c) { return OpActorWatchGet(c); });
            table.template Handle<Op::MixerMonitorRead>([this](Ctx& c, const MixerMonitorReadRequest& r) { return OpMixerMonitorRead(c, r); });
            table.template Handle<Op::ClientEventTrace>([this](Ctx& c, const ClientEventTraceRequest& r) { return OpClientEventTrace(c, r); });
            table.template Handle<Op::FormFocus>([this](Ctx& c, const FormFocusRequest& r) { return OpFormFocus(c, r); });
            table.template Handle<Op::FormFieldText>([this](Ctx& c, const FormFieldTextRequest& r) { return OpFormFieldText(c, r); });
            table.template Handle<Op::BookDraftReplace>([this](Ctx& c, const BookDraftReplaceRequest& r) { return OpBookDraftReplace(c, r); });
            table.template Handle<Op::ClientPackExport>([this](Ctx& c, const ClientPackExportRequest& r) { return OpClientPackExport(c, r); });
            table.template Handle<Op::PostEffectSet>([this](Ctx& c, const PostEffectSetRequest& r) { return OpPostEffectSet(c, r); });
            table.template Handle<Op::PostEffectRemove>([this](Ctx& c, const PostEffectRemoveRequest& r) { return OpPostEffectRemove(c, r); });
            table.template Handle<Op::PostEffectList>([this](Ctx& c) { return OpPostEffectList(c); });
            table.template Handle<Op::DynamicLightSet>([this](Ctx& c, const DynamicLightSetRequest& r) { return OpDynamicLightSet(c, r); });
            table.template Handle<Op::DynamicLightRemove>([this](Ctx& c, const DynamicLightRemoveRequest& r) { return OpDynamicLightRemove(c, r); });
            table.template Handle<Op::DynamicLightClear>([this](Ctx& c) { return OpDynamicLightClear(c); });
            table.template Handle<Op::ClientRaycast>([this](Ctx& c, const ClientRaycastRequest& r) { return OpClientRaycast(c, r); });
            table.template Handle<Op::ClientBiomeGet>([this](Ctx& c, const ClientBiomeGetRequest& r) { return OpClientBiomeGet(c, r); });
            table.template Handle<Op::ClientLightSample>([this](Ctx& c, const ClientLightSampleRequest& r) { return OpClientLightSample(c, r); });
            table.template Handle<Op::CameraPathPlay>([this](Ctx& c, const CameraPathPlayRequest& r) { return OpCameraPathPlay(c, r); });
            table.template Handle<Op::CameraPathStop>([this](Ctx& c, const CameraPathStopRequest& r) { return OpCameraPathStop(c, r); });
            table.template Handle<Op::CameraShake>([this](Ctx& c, const CameraShakeRequest& r) { return OpCameraShake(c, r); });
            table.template Handle<Op::AudioDspSet>([this](Ctx& c, const AudioDspSetRequest& r) { return OpAudioDspSet(c, r); });
            table.template Handle<Op::AudioDspClear>([this](Ctx& c, const AudioDspClearRequest& r) { return OpAudioDspClear(c, r); });
            table.template Handle<Op::ParticleBurstSpawn>([this](Ctx& c, const ParticleBurstSpawnRequest& r) { return OpParticleBurstSpawn(c, r); });
            table.template Handle<Op::WorldDecalSet>([this](Ctx& c, const WorldDecalSetRequest& r) { return OpWorldDecalSet(c, r); });
            table.template Handle<Op::WorldDecalRemove>([this](Ctx& c, const WorldDecalRemoveRequest& r) { return OpWorldDecalRemove(c, r); });
            table.template Handle<Op::PluginBusPublish>([this](Ctx& c, const PluginBusPublishRequest& r) { return OpPluginBusPublish(c, r); });
            table.template Handle<Op::PluginBusSubscribe>([this](Ctx& c, const PluginBusSubscribeRequest& r) { return OpPluginBusSubscribe(c, r); });
            table.template Handle<Op::ActorBoneOverrideSet>([this](Ctx& c, const ActorBoneOverrideSetRequest& r) { return OpActorBoneOverrideSet(c, r); });
            table.template Handle<Op::ActorBoneOverrideClear>([this](Ctx& c, const ActorBoneOverrideClearRequest& r) { return OpActorBoneOverrideClear(c, r); });
            table.template Handle<Op::ActorTintSet>([this](Ctx& c, const ActorTintSetRequest& r) { return OpActorTintSet(c, r); });
            table.template Handle<Op::ActorScaleSet>([this](Ctx& c, const ActorScaleSetRequest& r) { return OpActorScaleSet(c, r); });
            table.template Handle<Op::ClientAtmosphereSet>([this](Ctx& c, const ClientAtmosphereSetRequest& r) { return OpClientAtmosphereSet(c, r); });
            table.template Handle<Op::ClientAtmosphereClear>([this](Ctx& c) { return OpClientAtmosphereClear(c); });
            table.template Handle<Op::AudioEmitterSet>([this](Ctx& c, const AudioEmitterSetRequest& r) { return OpAudioEmitterSet(c, r); });
            table.template Handle<Op::AudioEmitterRemove>([this](Ctx& c, const AudioEmitterRemoveRequest& r) { return OpAudioEmitterRemove(c, r); });
            table.template Handle<Op::ClientWaypointSet>([this](Ctx& c, const ClientWaypointSetRequest& r) { return OpClientWaypointSet(c, r); });
            table.template Handle<Op::ClientWaypointRemove>([this](Ctx& c, const ClientWaypointRemoveRequest& r) { return OpClientWaypointRemove(c, r); });
            table.template Handle<Op::ClientWaypointClear>([this](Ctx& c) { return OpClientWaypointClear(c); });
            table.template Handle<Op::PacketInterceptSet>([this](Ctx& c, const PacketInterceptSetRequest& r) { return OpPacketInterceptSet(c, r); });
            table.template Handle<Op::PacketInterceptReplace>([this](Ctx& c, const PacketInterceptReplaceRequest& r) { return OpPacketInterceptReplace(c, r); });
            table.template Handle<Op::PacketInterceptAppend>([this](Ctx& c, const PacketInterceptAppendRequest& r) { return OpPacketInterceptAppend(c, r); });
            table.template Handle<Op::PacketRuleSet>([this](Ctx& c, const PacketRuleSetRequest& r) { return OpPacketRuleSet(c, r); });
            table.template Handle<Op::PacketRuleRemove>([this](Ctx& c, const PacketRuleRemoveRequest& r) { return OpPacketRuleRemove(c, r); });
            table.template Handle<Op::PacketRuleList>([this](Ctx& c) { return OpPacketRuleList(c); });
            table.template Handle<Op::PacketHeldList>([this](Ctx& c, const PacketHeldListRequest& r) { return OpPacketHeldList(c, r); });
            table.template Handle<Op::PacketHeldRead>([this](Ctx& c, const PacketHeldReadRequest& r) { return OpPacketHeldRead(c, r); });
            table.template Handle<Op::PacketHeldReplace>([this](Ctx& c, const PacketHeldReplaceRequest& r) { return OpPacketHeldReplace(c, r); });
            table.template Handle<Op::PacketHeldRelease>([this](Ctx& c, const PacketHeldReleaseRequest& r) { return OpPacketHeldRelease(c, r); });
            table.template Handle<Op::PacketHeldFlush>([this](Ctx& c, const PacketHeldFlushRequest& r) { return OpPacketHeldFlush(c, r); });
            table.template Handle<Op::PacketDecode>([this](Ctx& c, const PacketDecodeRequest& r) { return OpPacketDecode(c, r); });
            table.template Handle<Op::PacketEncode>([this](Ctx& c, const PacketEncodeRequest& r) { return OpPacketEncode(c, r); });
            table.template Handle<Op::PacketFieldsSet>([this](Ctx& c, const PacketFieldsSetRequest& r) { return OpPacketFieldsSet(c, r); });
            table.template Handle<Op::PacketTypes>([this](Ctx& c) { return OpPacketTypes(c); });
            table.template Handle<Op::PacketSendMany>([this](Ctx& c, const PacketSendManyRequest& r) { return OpPacketSendMany(c, r); });
            table.template Handle<Op::LocalFormShow>([this](Ctx& c, const LocalFormShowRequest& r) { return OpLocalFormShow(c, r); });
            table.template Handle<Op::LocalFormClose>([this](Ctx& c, const LocalFormCloseRequest& r) { return OpLocalFormClose(c, r); });
            table.template Handle<Op::FormButtonsGet>([this](Ctx& c, const FormButtonsGetRequest& r) { return OpFormButtonsGet(c, r); });
            table.template Handle<Op::FormTextSet>([this](Ctx& c, const FormTextSetRequest& r) { return OpFormTextSet(c, r); });
            table.template Handle<Op::GamepadList>([this](Ctx& c) { return OpGamepadList(c); });
            table.template Handle<Op::GamepadRumble>([this](Ctx& c, const GamepadRumbleRequest& r) { return OpGamepadRumble(c, r); });
            table.template Handle<Op::GamepadLight>([this](Ctx& c, const GamepadLightRequest& r) { return OpGamepadLight(c, r); });
            table.template Handle<Op::MotionSensorGet>([this](Ctx& c) { return OpMotionSensorGet(c); });
            table.template Handle<Op::TouchPointsGet>([this](Ctx& c) { return OpTouchPointsGet(c); });
            table.template Handle<Op::KeyboardShow>([this](Ctx& c, const KeyboardShowRequest& r) { return OpKeyboardShow(c, r); });
            table.template Handle<Op::KeyboardStateGet>([this](Ctx& c) { return OpKeyboardStateGet(c); });
            table.template Handle<Op::ActionConsume>([this](Ctx& c, const ActionConsumeRequest& r) { return OpActionConsume(c, r); });
            table.template Handle<Op::ActionPress>([this](Ctx& c, const ActionPressRequest& r) { return OpActionPress(c, r); });
            table.template Handle<Op::MoveInputSet>([this](Ctx& c, const MoveInputSetRequest& r) { return OpMoveInputSet(c, r); });
            table.template Handle<Op::MoveInputGet>([this](Ctx& c) { return OpMoveInputGet(c); });
            table.template Handle<Op::ScreenMovementSet>([this](Ctx& c, const ScreenMovementSetRequest& r) { return OpScreenMovementSet(c, r); });
            table.template Handle<Op::CursorSet>([this](Ctx& c, const CursorSetRequest& r) { return OpCursorSet(c, r); });
            table.template Handle<Op::PointerMove>([this](Ctx& c, const PointerMoveRequest& r) { return OpPointerMove(c, r); });
            table.template Handle<Op::PointerSlotGet>([this](Ctx& c) { return OpPointerSlotGet(c); });
            table.template Handle<Op::SlotRectsGet>([this](Ctx& c) { return OpSlotRectsGet(c); });
            table.template Handle<Op::ItemDetailsGet>([this](Ctx& c, const ItemDetailsGetRequest& r) { return OpItemDetailsGet(c, r); });
            table.template Handle<Op::ItemNbtGet>([this](Ctx& c, const ItemNbtGetRequest& r) { return OpItemNbtGet(c, r); });
            table.template Handle<Op::ActorItemDetails>([this](Ctx& c, const ActorItemDetailsRequest& r) { return OpActorItemDetails(c, r); });
            table.template Handle<Op::ItemTraitsGet>([this](Ctx& c, const ItemTraitsGetRequest& r) { return OpItemTraitsGet(c, r); });
            table.template Handle<Op::BlockEntityDetailsGet>([this](Ctx& c, const BlockEntityDetailsGetRequest& r) { return OpBlockEntityDetailsGet(c, r); });
            table.template Handle<Op::LastContainerGet>([this](Ctx& c, const LastContainerGetRequest& r) { return OpLastContainerGet(c, r); });
            table.template Handle<Op::SlotMoveMany>([this](Ctx& c, const SlotMoveManyRequest& r) { return OpSlotMoveMany(c, r); });
            table.template Handle<Op::SlotLockSet>([this](Ctx& c, const SlotLockSetRequest& r) { return OpSlotLockSet(c, r); });
            table.template Handle<Op::RecipeBookSet>([this](Ctx& c, const RecipeBookSetRequest& r) { return OpRecipeBookSet(c, r); });
            table.template Handle<Op::RecipeBookGet>([this](Ctx& c) { return OpRecipeBookGet(c); });
            table.template Handle<Op::TooltipStyleSet>([this](Ctx& c, const TooltipStyleSetRequest& r) { return OpTooltipStyleSet(c, r); });
            table.template Handle<Op::TooltipReplace>([this](Ctx& c, const TooltipReplaceRequest& r) { return OpTooltipReplace(c, r); });
            table.template Handle<Op::TooltipItems>([this](Ctx& c, const TooltipItemsRequest& r) { return OpTooltipItems(c, r); });
            table.template Handle<Op::TooltipImageAdd>([this](Ctx& c, const TooltipImageAddRequest& r) { return OpTooltipImageAdd(c, r); });
            table.template Handle<Op::TooltipRectGet>([this](Ctx& c) { return OpTooltipRectGet(c); });
            table.template Handle<Op::ChatShow>([this](Ctx& c, const ChatShowRequest& r) { return OpChatShow(c, r); });
            table.template Handle<Op::ChatLinesGet>([this](Ctx& c, const ChatLinesGetRequest& r) { return OpChatLinesGet(c, r); });
            table.template Handle<Op::ChatLineEdit>([this](Ctx& c, const ChatLineEditRequest& r) { return OpChatLineEdit(c, r); });
            table.template Handle<Op::ChatLineRemove>([this](Ctx& c, const ChatLineRemoveRequest& r) { return OpChatLineRemove(c, r); });
            table.template Handle<Op::ChatLineStylesSet>([this](Ctx& c, const ChatLineStylesSetRequest& r) { return OpChatLineStylesSet(c, r); });
            table.template Handle<Op::ChatInputGet>([this](Ctx& c) { return OpChatInputGet(c); });
            table.template Handle<Op::ChatInputSet>([this](Ctx& c, const ChatInputSetRequest& r) { return OpChatInputSet(c, r); });
            table.template Handle<Op::ChatViewGet>([this](Ctx& c) { return OpChatViewGet(c); });
            table.template Handle<Op::ChatScrollSet>([this](Ctx& c, const ChatScrollSetRequest& r) { return OpChatScrollSet(c, r); });
            table.template Handle<Op::ChatSuggestionsSet>([this](Ctx& c, const ChatSuggestionsSetRequest& r) { return OpChatSuggestionsSet(c, r); });
            table.template Handle<Op::CommandArguments>([this](Ctx& c, const CommandArgumentsRequest& r) { return OpCommandArguments(c, r); });
            table.template Handle<Op::CommandSuggestReply>([this](Ctx& c, const CommandSuggestReplyRequest& r) { return OpCommandSuggestReply(c, r); });
            table.template Handle<Op::HudControlsSet>([this](Ctx& c, const HudControlsSetRequest& r) { return OpHudControlsSet(c, r); });
            table.template Handle<Op::HudControlsGet>([this](Ctx& c) { return OpHudControlsGet(c); });
            table.template Handle<Op::HotbarViewSet>([this](Ctx& c, const HotbarViewSetRequest& r) { return OpHotbarViewSet(c, r); });
            table.template Handle<Op::HudBarSet>([this](Ctx& c, const HudBarSetRequest& r) { return OpHudBarSet(c, r); });
            table.template Handle<Op::HudTextSet>([this](Ctx& c, const HudTextSetRequest& r) { return OpHudTextSet(c, r); });
            table.template Handle<Op::ScoreboardStyleSet>([this](Ctx& c, const ScoreboardStyleSetRequest& r) { return OpScoreboardStyleSet(c, r); });
            table.template Handle<Op::ActionBarSet>([this](Ctx& c, const ActionBarSetRequest& r) { return OpActionBarSet(c, r); });
            table.template Handle<Op::BossbarAdd>([this](Ctx& c, const BossbarAddRequest& r) { return OpBossbarAdd(c, r); });
            table.template Handle<Op::BossbarDrop>([this](Ctx& c, const BossbarDropRequest& r) { return OpBossbarDrop(c, r); });
            table.template Handle<Op::LayerBlendSet>([this](Ctx& c, const LayerBlendSetRequest& r) { return OpLayerBlendSet(c, r); });
            table.template Handle<Op::LayerClipSet>([this](Ctx& c, const LayerClipSetRequest& r) { return OpLayerClipSet(c, r); });
            table.template Handle<Op::LayerTransformSet>([this](Ctx& c, const LayerTransformSetRequest& r) { return OpLayerTransformSet(c, r); });
            table.template Handle<Op::LayerBlurSet>([this](Ctx& c, const LayerBlurSetRequest& r) { return OpLayerBlurSet(c, r); });
            table.template Handle<Op::GameTextDraw>([this](Ctx& c, const GameTextDrawRequest& r) { return OpGameTextDraw(c, r); });
            table.template Handle<Op::GameTextMeasure>([this](Ctx& c, const GameTextMeasureRequest& r) { return OpGameTextMeasure(c, r); });
            table.template Handle<Op::FontLoad>([this](Ctx& c, const FontLoadRequest& r) { return OpFontLoad(c, r); });
            table.template Handle<Op::FontGlyphsGet>([this](Ctx& c, const FontGlyphsGetRequest& r) { return OpFontGlyphsGet(c, r); });
            table.template Handle<Op::PackTextureUse>([this](Ctx& c, const PackTextureUseRequest& r) { return OpPackTextureUse(c, r); });
            table.template Handle<Op::ItemIconsDraw>([this](Ctx& c, const ItemIconsDrawRequest& r) { return OpItemIconsDraw(c, r); });
            table.template Handle<Op::DollSet>([this](Ctx& c, const DollSetRequest& r) { return OpDollSet(c, r); });
            table.template Handle<Op::DollClear>([this](Ctx& c, const DollClearRequest& r) { return OpDollClear(c, r); });
            table.template Handle<Op::NativeDollSet>([this](Ctx& c, const NativeDollSetRequest& r) { return OpNativeDollSet(c, r); });
            table.template Handle<Op::FrameCapture>([this](Ctx& c, const FrameCaptureRequest& r) { return OpFrameCapture(c, r); });
            table.template Handle<Op::ScreenTransitionSet>([this](Ctx& c, const ScreenTransitionSetRequest& r) { return OpScreenTransitionSet(c, r); });
            table.template Handle<Op::ScreenViewSet>([this](Ctx& c, const ScreenViewSetRequest& r) { return OpScreenViewSet(c, r); });
            table.template Handle<Op::ScreenWidgetsGet>([this](Ctx& c) { return OpScreenWidgetsGet(c); });
            table.template Handle<Op::ScreenWidgetPress>([this](Ctx& c, const ScreenWidgetPressRequest& r) { return OpScreenWidgetPress(c, r); });
            table.template Handle<Op::ScreenClose>([this](Ctx& c) { return OpScreenClose(c); });
            table.template Handle<Op::ScreenRouteOpen>([this](Ctx& c, const ScreenRouteOpenRequest& r) { return OpScreenRouteOpen(c, r); });
            table.template Handle<Op::ScreenRoutes>([this](Ctx& c) { return OpScreenRoutes(c); });
            table.template Handle<Op::WindowDrag>([this](Ctx& c, const WindowDragRequest& r) { return OpWindowDrag(c, r); });
            table.template Handle<Op::WindowDragGet>([this](Ctx& c, const WindowDragGetRequest& r) { return OpWindowDragGet(c, r); });
            table.template Handle<Op::JsonUiPatch>([this](Ctx& c, const JsonUiPatchRequest& r) { return OpJsonUiPatch(c, r); });
            table.template Handle<Op::JsonUiBindingSet>([this](Ctx& c, const JsonUiBindingSetRequest& r) { return OpJsonUiBindingSet(c, r); });
            table.template Handle<Op::SkyStyleSet>([this](Ctx& c, const SkyStyleSetRequest& r) { return OpSkyStyleSet(c, r); });
            table.template Handle<Op::LiquidStyleSet>([this](Ctx& c, const LiquidStyleSetRequest& r) { return OpLiquidStyleSet(c, r); });
            table.template Handle<Op::FoliageStyleSet>([this](Ctx& c, const FoliageStyleSetRequest& r) { return OpFoliageStyleSet(c, r); });
            table.template Handle<Op::AmbientDustSet>([this](Ctx& c, const AmbientDustSetRequest& r) { return OpAmbientDustSet(c, r); });
            table.template Handle<Op::FogStateGet>([this](Ctx& c) { return OpFogStateGet(c); });
            table.template Handle<Op::FogDensitySet>([this](Ctx& c, const FogDensitySetRequest& r) { return OpFogDensitySet(c, r); });
            table.template Handle<Op::ColorGradeSet>([this](Ctx& c, const ColorGradeSetRequest& r) { return OpColorGradeSet(c, r); });
            table.template Handle<Op::BlockTintSet>([this](Ctx& c, const BlockTintSetRequest& r) { return OpBlockTintSet(c, r); });
            table.template Handle<Op::LightmapSet>([this](Ctx& c, const LightmapSetRequest& r) { return OpLightmapSet(c, r); });
            table.template Handle<Op::RenderSwitchesSet>([this](Ctx& c, const RenderSwitchesSetRequest& r) { return OpRenderSwitchesSet(c, r); });
            table.template Handle<Op::RenderLimitsSet>([this](Ctx& c, const RenderLimitsSetRequest& r) { return OpRenderLimitsSet(c, r); });
            table.template Handle<Op::ParticleFilterSet>([this](Ctx& c, const ParticleFilterSetRequest& r) { return OpParticleFilterSet(c, r); });
            table.template Handle<Op::ActorFilterSet>([this](Ctx& c, const ActorFilterSetRequest& r) { return OpActorFilterSet(c, r); });
            table.template Handle<Op::HandAxesSet>([this](Ctx& c, const HandAxesSetRequest& r) { return OpHandAxesSet(c, r); });
            table.template Handle<Op::HandUsePoseSet>([this](Ctx& c, const HandUsePoseSetRequest& r) { return OpHandUsePoseSet(c, r); });
            table.template Handle<Op::GlintStyleSet>([this](Ctx& c, const GlintStyleSetRequest& r) { return OpGlintStyleSet(c, r); });
            table.template Handle<Op::ActorMaterialSet>([this](Ctx& c, const ActorMaterialSetRequest& r) { return OpActorMaterialSet(c, r); });
            table.template Handle<Op::ActorMaterialClear>([this](Ctx& c, const ActorMaterialClearRequest& r) { return OpActorMaterialClear(c, r); });
            table.template Handle<Op::NameTagSet>([this](Ctx& c, const NameTagSetRequest& r) { return OpNameTagSet(c, r); });
            table.template Handle<Op::WorldTextSet>([this](Ctx& c, const WorldTextSetRequest& r) { return OpWorldTextSet(c, r); });
            table.template Handle<Op::WorldItemSet>([this](Ctx& c, const WorldItemSetRequest& r) { return OpWorldItemSet(c, r); });
            table.template Handle<Op::WorldPieceClear>([this](Ctx& c, const WorldPieceClearRequest& r) { return OpWorldPieceClear(c, r); });
            table.template Handle<Op::GhostBlocksSet>([this](Ctx& c, const GhostBlocksSetRequest& r) { return OpGhostBlocksSet(c, r); });
            table.template Handle<Op::BlockHighlightSet>([this](Ctx& c, const BlockHighlightSetRequest& r) { return OpBlockHighlightSet(c, r); });
            table.template Handle<Op::ItemPhysicsTune>([this](Ctx& c, const ItemPhysicsTuneRequest& r) { return OpItemPhysicsTune(c, r); });
            table.template Handle<Op::ActorCapeSet>([this](Ctx& c, const ActorCapeSetRequest& r) { return OpActorCapeSet(c, r); });
            table.template Handle<Op::ActorArmorSet>([this](Ctx& c, const ActorArmorSetRequest& r) { return OpActorArmorSet(c, r); });
            table.template Handle<Op::CullViewGet>([this](Ctx& c) { return OpCullViewGet(c); });
            table.template Handle<Op::CullActorsGet>([this](Ctx& c, const CullActorsGetRequest& r) { return OpCullActorsGet(c, r); });
            table.template Handle<Op::CullBoxesTest>([this](Ctx& c, const CullBoxesTestRequest& r) { return OpCullBoxesTest(c, r); });
            table.template Handle<Op::CullActorsSet>([this](Ctx& c, const CullActorsSetRequest& r) { return OpCullActorsSet(c, r); });
            table.template Handle<Op::CullBlockEntitiesGet>([this](Ctx& c, const CullBlockEntitiesGetRequest& r) { return OpCullBlockEntitiesGet(c, r); });
            table.template Handle<Op::CullBlockEntitiesSet>([this](Ctx& c, const CullBlockEntitiesSetRequest& r) { return OpCullBlockEntitiesSet(c, r); });
            table.template Handle<Op::CullSectionsGet>([this](Ctx& c, const CullSectionsGetRequest& r) { return OpCullSectionsGet(c, r); });
            table.template Handle<Op::CullSectionsSet>([this](Ctx& c, const CullSectionsSetRequest& r) { return OpCullSectionsSet(c, r); });
            table.template Handle<Op::CullStatsGet>([this](Ctx& c) { return OpCullStatsGet(c); });
            table.template Handle<Op::ActorDetailsGet>([this](Ctx& c, const ActorDetailsGetRequest& r) { return OpActorDetailsGet(c, r); });
            table.template Handle<Op::ActorHistoryGet>([this](Ctx& c, const ActorHistoryGetRequest& r) { return OpActorHistoryGet(c, r); });
            table.template Handle<Op::ActorHurtShow>([this](Ctx& c, const ActorHurtShowRequest& r) { return OpActorHurtShow(c, r); });
            table.template Handle<Op::ActorCritShow>([this](Ctx& c, const ActorCritShowRequest& r) { return OpActorCritShow(c, r); });
            table.template Handle<Op::HurtFlashTune>([this](Ctx& c, const HurtFlashTuneRequest& r) { return OpHurtFlashTune(c, r); });
            table.template Handle<Op::SoundStartingEdit>([this](Ctx& c, const SoundStartingEditRequest& r) { return OpSoundStartingEdit(c, r); });
            table.template Handle<Op::MovementRulesGet>([this](Ctx& c) { return OpMovementRulesGet(c); });
            table.template Handle<Op::MovementRulesSet>([this](Ctx& c, const MovementRulesSetRequest& r) { return OpMovementRulesSet(c, r); });
            table.template Handle<Op::MovementPredict>([this](Ctx& c, const MovementPredictRequest& r) { return OpMovementPredict(c, r); });
            table.template Handle<Op::TrajectoryPredict>([this](Ctx& c, const TrajectoryPredictRequest& r) { return OpTrajectoryPredict(c, r); });
            table.template Handle<Op::InteractionStateGet>([this](Ctx& c) { return OpInteractionStateGet(c); });
            table.template Handle<Op::ItemCooldownGet>([this](Ctx& c, const ItemCooldownGetRequest& r) { return OpItemCooldownGet(c, r); });
            table.template Handle<Op::PackDetailsGet>([this](Ctx& c, const PackDetailsGetRequest& r) { return OpPackDetailsGet(c, r); });
            table.template Handle<Op::PackIconGet>([this](Ctx& c, const PackIconGetRequest& r) { return OpPackIconGet(c, r); });
            table.template Handle<Op::PackFileRead>([this](Ctx& c, const PackFileReadRequest& r) { return OpPackFileRead(c, r); });
            table.template Handle<Op::PackScreenOpen>([this](Ctx& c, const PackScreenOpenRequest& r) { return OpPackScreenOpen(c, r); });
            table.template Handle<Op::OptionInfoGet>([this](Ctx& c) { return OpOptionInfoGet(c); });
            table.template Handle<Op::OptionOverride>([this](Ctx& c, const OptionOverrideRequest& r) { return OpOptionOverride(c, r); });
            table.template Handle<Op::ServerListGet>([this](Ctx& c) { return OpServerListGet(c); });
            table.template Handle<Op::ServerListSet>([this](Ctx& c, const ServerListSetRequest& r) { return OpServerListSet(c, r); });
            table.template Handle<Op::SkinDetailsGet>([this](Ctx& c, const SkinDetailsGetRequest& r) { return OpSkinDetailsGet(c, r); });
            table.template Handle<Op::SkinImageGet>([this](Ctx& c, const SkinImageGetRequest& r) { return OpSkinImageGet(c, r); });
            table.template Handle<Op::TabListStyleSet>([this](Ctx& c, const TabListStyleSetRequest& r) { return OpTabListStyleSet(c, r); });
            table.template Handle<Op::SystemInfoGet>([this](Ctx& c) { return OpSystemInfoGet(c); });
            table.template Handle<Op::MediaStateGet>([this](Ctx& c) { return OpMediaStateGet(c); });
            table.template Handle<Op::MediaCoverGet>([this](Ctx& c, const MediaCoverGetRequest& r) { return OpMediaCoverGet(c, r); });
            table.template Handle<Op::MediaControl>([this](Ctx& c, const MediaControlRequest& r) { return OpMediaControl(c, r); });
            table.template Handle<Op::NarratorSay>([this](Ctx& c, const NarratorSayRequest& r) { return OpNarratorSay(c, r); });
            table.template Handle<Op::NotificationShow>([this](Ctx& c, const NotificationShowRequest& r) { return OpNotificationShow(c, r); });
            table.template Handle<Op::MusicControl>([this](Ctx& c, const MusicControlRequest& r) { return OpMusicControl(c, r); });
            table.template Handle<Op::MusicStateGet>([this](Ctx& c) { return OpMusicStateGet(c); });
            table.template Handle<Op::ChunkWorkGet>([this](Ctx& c) { return OpChunkWorkGet(c); });
            table.template Handle<Op::ChunkTuneSet>([this](Ctx& c, const ChunkTuneSetRequest& r) { return OpChunkTuneSet(c, r); });
            table.template Handle<Op::ChunkRebuild>([this](Ctx& c, const ChunkRebuildRequest& r) { return OpChunkRebuild(c, r); });
            table.template Handle<Op::ActorRatesSet>([this](Ctx& c, const ActorRatesSetRequest& r) { return OpActorRatesSet(c, r); });
            table.template Handle<Op::ActorWorkGet>([this](Ctx& c) { return OpActorWorkGet(c); });
            table.template Handle<Op::MemoryTrim>([this](Ctx& c, const MemoryTrimRequest& r) { return OpMemoryTrim(c, r); });
            table.template Handle<Op::ActorSpringSet>([this](Ctx& c, const ActorSpringSetRequest& r) { return OpActorSpringSet(c, r); });
            table.template Handle<Op::ActorSpringRemove>([this](Ctx& c, const ActorSpringRemoveRequest& r) { return OpActorSpringRemove(c, r); });
            table.template Handle<Op::ActorSpringClear>([this](Ctx& c, const ActorSpringClearRequest& r) { return OpActorSpringClear(c, r); });
            table.template Handle<Op::GpuTargetCreate>([this](Ctx& c, const GpuTargetCreateRequest& r) { return OpGpuTargetCreate(c, r); });
            table.template Handle<Op::GpuTargetDestroy>([this](Ctx& c, const GpuTargetDestroyRequest& r) { return OpGpuTargetDestroy(c, r); });
            table.template Handle<Op::GpuTargetCapture>([this](Ctx& c, const GpuTargetCaptureRequest& r) { return OpGpuTargetCapture(c, r); });
            table.template Handle<Op::ClientHologramSet>([this](Ctx& c, const ClientHologramSetRequest& r) { return OpClientHologramSet(c, r); });
            table.template Handle<Op::ClientHologramRemove>([this](Ctx& c, const ClientHologramRemoveRequest& r) { return OpClientHologramRemove(c, r); });
            table.template Handle<Op::ClientHologramClear>([this](Ctx& c) { return OpClientHologramClear(c); });
            table.template Handle<Op::ClientBeamSet>([this](Ctx& c, const ClientBeamSetRequest& r) { return OpClientBeamSet(c, r); });
            table.template Handle<Op::ClientBeamRemove>([this](Ctx& c, const ClientBeamRemoveRequest& r) { return OpClientBeamRemove(c, r); });
            table.template Handle<Op::ClientBeamClear>([this](Ctx& c) { return OpClientBeamClear(c); });
        }
    };
}
