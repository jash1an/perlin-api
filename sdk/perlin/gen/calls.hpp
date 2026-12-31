#pragma once
#include "perlin/rpc.hpp"

namespace perlin::api {
    inline ::perlin::Result<void> log(::perlin::abi::LogLevel level, std::string text) {
        return ::perlin::call<::perlin::abi::Op::Log>(::perlin::abi::LogRequest{level, std::move(text)});
    }
    inline ::perlin::Result<::perlin::abi::Meta> meta() {
        return ::perlin::call<::perlin::abi::Op::Meta>();
    }
    inline ::perlin::Result<int64_t> clock() {
        return ::perlin::call<::perlin::abi::Op::Clock>();
    }
    inline ::perlin::Result<::perlin::abi::ApiInfoResponse> api_info() {
        return ::perlin::call<::perlin::abi::Op::ApiInfo>();
    }
    inline ::perlin::Result<::perlin::abi::CapabilityList> capabilities() {
        return ::perlin::call<::perlin::abi::Op::Capabilities>();
    }
    inline ::perlin::Result<::perlin::abi::PlayerState> player_state() {
        return ::perlin::call<::perlin::abi::Op::PlayerState>();
    }
    inline ::perlin::Result<::perlin::abi::PlayerEffectsResponse> player_effects() {
        return ::perlin::call<::perlin::abi::Op::PlayerEffects>();
    }
    inline ::perlin::Result<::perlin::abi::PlayerLookResponse> player_look() {
        return ::perlin::call<::perlin::abi::Op::PlayerLook>();
    }
    inline ::perlin::Result<::perlin::abi::ScoreboardInfo> scoreboard_get() {
        return ::perlin::call<::perlin::abi::Op::ScoreboardGet>();
    }
    inline ::perlin::Result<::perlin::abi::BossbarListResponse> bossbar_list() {
        return ::perlin::call<::perlin::abi::Op::BossbarList>();
    }
    inline ::perlin::Result<::perlin::abi::Inventory> inventory() {
        return ::perlin::call<::perlin::abi::Op::Inventory>();
    }
    inline ::perlin::Result<void> inventory_select(int32_t slot) {
        return ::perlin::call<::perlin::abi::Op::InventorySelect>(::perlin::abi::InventorySelectRequest{slot});
    }
    inline ::perlin::Result<void> inventory_drop(int32_t count) {
        return ::perlin::call<::perlin::abi::Op::InventoryDrop>(::perlin::abi::InventoryDropRequest{count});
    }
    inline ::perlin::Result<void> inventory_swap(int32_t a, int32_t b) {
        return ::perlin::call<::perlin::abi::Op::InventorySwap>(::perlin::abi::InventorySwapRequest{a, b});
    }
    inline ::perlin::Result<void> inventory_click(int32_t slot, bool right, bool shift) {
        return ::perlin::call<::perlin::abi::Op::InventoryClick>(::perlin::abi::InventoryClickRequest{slot, right, shift});
    }
    inline ::perlin::Result<void> inventory_open() {
        return ::perlin::call<::perlin::abi::Op::InventoryOpen>();
    }
    inline ::perlin::Result<void> inventory_close() {
        return ::perlin::call<::perlin::abi::Op::InventoryClose>();
    }
    inline ::perlin::Result<::perlin::abi::ItemInfoData> item_info(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ItemInfo>(::perlin::abi::ItemInfoRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::ItemNamesResponse> item_names() {
        return ::perlin::call<::perlin::abi::Op::ItemNames>();
    }
    inline ::perlin::Result<void> slot_overlay(const ::perlin::abi::SlotOverlayData& request) {
        return ::perlin::call<::perlin::abi::Op::SlotOverlay>(request);
    }
    inline ::perlin::Result<void> slot_overlay_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::SlotOverlayClear>(::perlin::abi::SlotOverlayClearRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::WorldState> world_state() {
        return ::perlin::call<::perlin::abi::Op::WorldState>();
    }
    inline ::perlin::Result<::perlin::abi::BlockInfo> block(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::Block>(::perlin::abi::BlockRequest{x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::Region> region(int32_t x0, int32_t y0, int32_t z0, int32_t x1, int32_t y1, int32_t z1) {
        return ::perlin::call<::perlin::abi::Op::Region>(::perlin::abi::RegionRequest{x0, y0, z0, x1, y1, z1});
    }
    inline ::perlin::Result<::perlin::abi::RayHit> raycast(double ox, double oy, double oz, double dx, double dy, double dz, double maxDistance, bool liquids) {
        return ::perlin::call<::perlin::abi::Op::Raycast>(::perlin::abi::RaycastRequest{ox, oy, oz, dx, dy, dz, maxDistance, liquids});
    }
    inline ::perlin::Result<::perlin::abi::AimState> aim() {
        return ::perlin::call<::perlin::abi::Op::Aim>();
    }
    inline ::perlin::Result<::perlin::abi::FindBlocksResponse> find_blocks(int32_t x, int32_t y, int32_t z, int32_t radius, int32_t limit, bool exact, std::string name) {
        return ::perlin::call<::perlin::abi::Op::FindBlocks>(::perlin::abi::FindBlocksRequest{x, y, z, radius, limit, exact, std::move(name)});
    }
    inline ::perlin::Result<bool> chunk_loaded(int32_t x, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::ChunkLoaded>(::perlin::abi::ChunkLoadedRequest{x, z});
    }
    inline ::perlin::Result<::perlin::abi::BlockNamesResponse> block_names() {
        return ::perlin::call<::perlin::abi::Op::BlockNames>();
    }
    inline ::perlin::Result<::perlin::abi::BlockProps> block_props(std::string name) {
        return ::perlin::call<::perlin::abi::Op::BlockProps>(::perlin::abi::BlockPropsRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::BlockEntityInfo> block_entity_data(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::BlockEntityData>(::perlin::abi::BlockEntityDataRequest{x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::RestText> display_name(::perlin::abi::NameKind kind, std::string id, int32_t aux) {
        return ::perlin::call<::perlin::abi::Op::DisplayName>(::perlin::abi::DisplayNameRequest{kind, std::move(id), aux});
    }
    inline ::perlin::Result<::perlin::abi::BreakState> break_progress() {
        return ::perlin::call<::perlin::abi::Op::BreakProgress>();
    }
    inline ::perlin::Result<::perlin::abi::RestBytes> map_chunk(int32_t x, int32_t z, int32_t caveY) {
        return ::perlin::call<::perlin::abi::Op::MapChunk>(::perlin::abi::MapChunkRequest{x, z, caveY});
    }
    inline ::perlin::Result<::perlin::abi::EntitiesResponse> entities(double radius, std::string type, bool playersOnly, bool includeItems) {
        return ::perlin::call<::perlin::abi::Op::Entities>(::perlin::abi::EntitiesRequest{radius, std::move(type), playersOnly, includeItems});
    }
    inline ::perlin::Result<::perlin::abi::Entity> entity_by_id(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::EntityById>(::perlin::abi::EntityByIdRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::PlayerListResponse> player_list() {
        return ::perlin::call<::perlin::abi::Op::PlayerList>();
    }
    inline ::perlin::Result<::perlin::abi::RestText> options() {
        return ::perlin::call<::perlin::abi::Op::Options>();
    }
    inline ::perlin::Result<::perlin::abi::RestText> option_get(std::string key) {
        return ::perlin::call<::perlin::abi::Op::OptionGet>(::perlin::abi::OptionGetRequest{std::move(key)});
    }
    inline ::perlin::Result<void> option_set(std::string key, std::string value) {
        return ::perlin::call<::perlin::abi::Op::OptionSet>(::perlin::abi::OptionSetRequest{std::move(key), std::move(value)});
    }
    inline ::perlin::Result<::perlin::abi::ScreenState> screen() {
        return ::perlin::call<::perlin::abi::Op::Screen>();
    }
    inline ::perlin::Result<::perlin::abi::RestText> translate(std::string key) {
        return ::perlin::call<::perlin::abi::Op::Translate>(::perlin::abi::TranslateRequest{std::move(key)});
    }
    inline ::perlin::Result<void> reload_resources() {
        return ::perlin::call<::perlin::abi::Op::ReloadResources>();
    }
    inline ::perlin::Result<::perlin::abi::Perspective> perspective_get() {
        return ::perlin::call<::perlin::abi::Op::PerspectiveGet>();
    }
    inline ::perlin::Result<void> perspective_set(::perlin::abi::Perspective perspective) {
        return ::perlin::call<::perlin::abi::Op::PerspectiveSet>(::perlin::abi::PerspectiveSetRequest{perspective});
    }
    inline ::perlin::Result<::perlin::abi::ResourcePacksResponse> resource_packs() {
        return ::perlin::call<::perlin::abi::Op::ResourcePacks>();
    }
    inline ::perlin::Result<bool> input_down(std::string name) {
        return ::perlin::call<::perlin::abi::Op::InputDown>(::perlin::abi::InputDownRequest{std::move(name)});
    }
    inline ::perlin::Result<void> input_override(const ::perlin::abi::InputOverrideState& request) {
        return ::perlin::call<::perlin::abi::Op::InputOverride>(request);
    }
    inline ::perlin::Result<void> key_register(std::string id, std::string label, std::string fallback) {
        return ::perlin::call<::perlin::abi::Op::KeyRegister>(::perlin::abi::KeyRegisterRequest{std::move(id), std::move(label), std::move(fallback)});
    }
    inline ::perlin::Result<::perlin::abi::InputActionsResponse> input_actions() {
        return ::perlin::call<::perlin::abi::Op::InputActions>();
    }
    inline ::perlin::Result<::perlin::abi::MousePositionResponse> mouse_position() {
        return ::perlin::call<::perlin::abi::Op::MousePosition>();
    }
    inline ::perlin::Result<void> chat(std::string text) {
        return ::perlin::call<::perlin::abi::Op::Chat>(::perlin::abi::ChatRequest{std::move(text)});
    }
    inline ::perlin::Result<void> command(std::string line) {
        return ::perlin::call<::perlin::abi::Op::Command>(::perlin::abi::CommandRequest{std::move(line)});
    }
    inline ::perlin::Result<void> local_message(std::string text) {
        return ::perlin::call<::perlin::abi::Op::LocalMessage>(::perlin::abi::LocalMessageRequest{std::move(text)});
    }
    inline ::perlin::Result<void> command_register(std::string name, std::string usage, std::string description) {
        return ::perlin::call<::perlin::abi::Op::CommandRegister>(::perlin::abi::CommandRegisterRequest{std::move(name), std::move(usage), std::move(description)});
    }
    inline ::perlin::Result<void> command_unregister(std::string name) {
        return ::perlin::call<::perlin::abi::Op::CommandUnregister>(::perlin::abi::CommandUnregisterRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::ServerCommandsResponse> server_commands() {
        return ::perlin::call<::perlin::abi::Op::ServerCommands>();
    }
    inline ::perlin::Result<void> toast(std::string text, int32_t ms) {
        return ::perlin::call<::perlin::abi::Op::Toast>(::perlin::abi::ToastRequest{std::move(text), ms});
    }
    inline ::perlin::Result<void> title(std::string title, std::string subtitle, int32_t fadeIn, int32_t stay, int32_t fadeOut) {
        return ::perlin::call<::perlin::abi::Op::Title>(::perlin::abi::TitleRequest{std::move(title), std::move(subtitle), fadeIn, stay, fadeOut});
    }
    inline ::perlin::Result<::perlin::abi::ChatHistoryResponse> chat_history(uint32_t count) {
        return ::perlin::call<::perlin::abi::Op::ChatHistory>(::perlin::abi::ChatHistoryRequest{count});
    }
    inline ::perlin::Result<::perlin::abi::TitleStateData> title_state() {
        return ::perlin::call<::perlin::abi::Op::TitleState>();
    }
    inline ::perlin::Result<void> swing_arm() {
        return ::perlin::call<::perlin::abi::Op::SwingArm>();
    }
    inline ::perlin::Result<void> use_item() {
        return ::perlin::call<::perlin::abi::Op::UseItem>();
    }
    inline ::perlin::Result<void> use_on_block(int32_t x, int32_t y, int32_t z, ::perlin::abi::Face face) {
        return ::perlin::call<::perlin::abi::Op::UseOnBlock>(::perlin::abi::UseOnBlockRequest{x, y, z, face});
    }
    inline ::perlin::Result<void> attack_entity(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::AttackEntity>(::perlin::abi::AttackEntityRequest{entity});
    }
    inline ::perlin::Result<void> interact_entity(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::InteractEntity>(::perlin::abi::InteractEntityRequest{entity});
    }
    inline ::perlin::Result<void> break_block(int32_t x, int32_t y, int32_t z, ::perlin::abi::Face face) {
        return ::perlin::call<::perlin::abi::Op::BreakBlock>(::perlin::abi::BreakBlockRequest{x, y, z, face});
    }
    inline ::perlin::Result<void> look(float yaw, float pitch) {
        return ::perlin::call<::perlin::abi::Op::Look>(::perlin::abi::LookRequest{yaw, pitch});
    }
    inline ::perlin::Result<void> respawn() {
        return ::perlin::call<::perlin::abi::Op::Respawn>();
    }
    inline ::perlin::Result<void> disconnect() {
        return ::perlin::call<::perlin::abi::Op::Disconnect>();
    }
    inline ::perlin::Result<void> play_sound(std::string name, bool positional, float x, float y, float z, float volume, float pitch) {
        return ::perlin::call<::perlin::abi::Op::PlaySound>(::perlin::abi::PlaySoundRequest{std::move(name), positional, x, y, z, volume, pitch});
    }
    inline ::perlin::Result<void> jump() {
        return ::perlin::call<::perlin::abi::Op::Jump>();
    }
    inline ::perlin::Result<void> ui_submit(std::string layer, int32_t z, std::vector<uint8_t> commands) {
        return ::perlin::call<::perlin::abi::Op::UiSubmit>(::perlin::abi::UiSubmitRequest{std::move(layer), z, std::move(commands)});
    }
    inline ::perlin::Result<void> ui_clear(std::string layer) {
        return ::perlin::call<::perlin::abi::Op::UiClear>(::perlin::abi::UiClearRequest{std::move(layer)});
    }
    inline ::perlin::Result<float> ui_measure(std::string text, float scale) {
        return ::perlin::call<::perlin::abi::Op::UiMeasure>(::perlin::abi::UiMeasureRequest{std::move(text), scale});
    }
    inline ::perlin::Result<uint32_t> gfx_texture_create(int32_t width, int32_t height, bool linear, std::vector<uint8_t> rgba) {
        return ::perlin::call<::perlin::abi::Op::GfxTextureCreate>(::perlin::abi::GfxTextureCreateRequest{width, height, linear, std::move(rgba)});
    }
    inline ::perlin::Result<void> gfx_texture_update(uint32_t id, int32_t x, int32_t y, int32_t width, int32_t height, std::vector<uint8_t> rgba) {
        return ::perlin::call<::perlin::abi::Op::GfxTextureUpdate>(::perlin::abi::GfxTextureUpdateRequest{id, x, y, width, height, std::move(rgba)});
    }
    inline ::perlin::Result<void> gfx_texture_destroy(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::GfxTextureDestroy>(::perlin::abi::GfxTextureDestroyRequest{id});
    }
    inline ::perlin::Result<void> gfx_submit(std::string layer, int32_t z, std::vector<uint8_t> blob) {
        return ::perlin::call<::perlin::abi::Op::GfxSubmit>(::perlin::abi::GfxSubmitRequest{std::move(layer), z, std::move(blob)});
    }
    inline ::perlin::Result<void> gfx_clear(std::string layer) {
        return ::perlin::call<::perlin::abi::Op::GfxClear>(::perlin::abi::GfxClearRequest{std::move(layer)});
    }
    inline ::perlin::Result<::perlin::abi::GfxDisplayInfo> gfx_display() {
        return ::perlin::call<::perlin::abi::Op::GfxDisplay>();
    }
    inline ::perlin::Result<::perlin::abi::GfxImageLoadResponse> gfx_image_load(std::string path) {
        return ::perlin::call<::perlin::abi::Op::GfxImageLoad>(::perlin::abi::GfxImageLoadRequest{std::move(path)});
    }
    inline ::perlin::Result<void> input_grab(bool mouse, bool keyboard) {
        return ::perlin::call<::perlin::abi::Op::InputGrab>(::perlin::abi::InputGrabRequest{mouse, keyboard});
    }
    inline ::perlin::Result<::perlin::abi::NativeHandles> native_info() {
        return ::perlin::call<::perlin::abi::Op::NativeInfo>();
    }
    inline ::perlin::Result<::perlin::abi::RestBytes> storage_read(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageRead>(::perlin::abi::StorageReadRequest{std::move(path)});
    }
    inline ::perlin::Result<void> storage_write(std::string path, std::vector<uint8_t> data) {
        return ::perlin::call<::perlin::abi::Op::StorageWrite>(::perlin::abi::StorageWriteRequest{std::move(path), std::move(data)});
    }
    inline ::perlin::Result<::perlin::abi::StorageListResponse> storage_list(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageList>(::perlin::abi::StorageListRequest{std::move(path)});
    }
    inline ::perlin::Result<void> storage_remove(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageRemove>(::perlin::abi::StorageRemoveRequest{std::move(path)});
    }
    inline ::perlin::Result<bool> storage_exists(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageExists>(::perlin::abi::StorageExistsRequest{std::move(path)});
    }
    inline ::perlin::Result<void> storage_make_dir(std::string path) {
        return ::perlin::call<::perlin::abi::Op::StorageMakeDir>(::perlin::abi::StorageMakeDirRequest{std::move(path)});
    }
    inline ::perlin::Result<void> http_request(uint32_t id, std::string method, std::string url, int32_t timeoutMs, std::vector<std::pair<std::string, std::string>> headers, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::HttpRequest>(::perlin::abi::HttpRequestRequest{id, std::move(method), std::move(url), timeoutMs, std::move(headers), std::move(body)});
    }
    inline ::perlin::Result<void> packet_send(uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketSend>(::perlin::abi::PacketSendRequest{id, std::move(body)});
    }
    inline ::perlin::Result<::perlin::abi::RestText> packet_name(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::PacketName>(::perlin::abi::PacketNameRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::RestText> setting_get(std::string id) {
        return ::perlin::call<::perlin::abi::Op::SettingGet>(::perlin::abi::SettingGetRequest{std::move(id)});
    }
    inline ::perlin::Result<void> setting_set(std::string id, std::string value) {
        return ::perlin::call<::perlin::abi::Op::SettingSet>(::perlin::abi::SettingSetRequest{std::move(id), std::move(value)});
    }
    inline ::perlin::Result<::perlin::abi::SettingListResponse> setting_list() {
        return ::perlin::call<::perlin::abi::Op::SettingList>();
    }
    inline ::perlin::Result<::perlin::abi::ModListResponse> mod_list() {
        return ::perlin::call<::perlin::abi::Op::ModList>();
    }
    inline ::perlin::Result<void> icon_set(std::string path) {
        return ::perlin::call<::perlin::abi::Op::IconSet>(::perlin::abi::IconSetRequest{std::move(path)});
    }
    inline ::perlin::Result<void> open_screen(::perlin::abi::Screen screen) {
        return ::perlin::call<::perlin::abi::Op::OpenScreen>(::perlin::abi::OpenScreenRequest{screen});
    }
    inline ::perlin::Result<void> open_mod_settings(std::string mod) {
        return ::perlin::call<::perlin::abi::Op::OpenModSettings>(::perlin::abi::OpenModSettingsRequest{std::move(mod)});
    }
    inline ::perlin::Result<void> take_screenshot() {
        return ::perlin::call<::perlin::abi::Op::TakeScreenshot>();
    }
    inline ::perlin::Result<void> cycle_perspective() {
        return ::perlin::call<::perlin::abi::Op::CyclePerspective>();
    }
    inline ::perlin::Result<void> copy_to_clipboard(std::string text) {
        return ::perlin::call<::perlin::abi::Op::CopyToClipboard>(::perlin::abi::CopyToClipboardRequest{std::move(text)});
    }
    inline ::perlin::Result<void> open_url(std::string url) {
        return ::perlin::call<::perlin::abi::Op::OpenUrl>(::perlin::abi::OpenUrlRequest{std::move(url)});
    }
    inline ::perlin::Result<void> toggle_hud() {
        return ::perlin::call<::perlin::abi::Op::ToggleHud>();
    }
    inline ::perlin::Result<::perlin::abi::RestText> clipboard_read() {
        return ::perlin::call<::perlin::abi::Op::ClipboardRead>();
    }
    inline ::perlin::Result<void> window_control(const ::perlin::abi::WindowControlData& request) {
        return ::perlin::call<::perlin::abi::Op::WindowControl>(request);
    }
    inline ::perlin::Result<void> server_connect(std::string address) {
        return ::perlin::call<::perlin::abi::Op::ServerConnect>(::perlin::abi::ServerConnectRequest{std::move(address)});
    }
    inline ::perlin::Result<void> copy_file(::perlin::abi::FileLocation from, ::perlin::abi::FileLocation to) {
        return ::perlin::call<::perlin::abi::Op::CopyFile>(::perlin::abi::CopyFileRequest{std::move(from), std::move(to)});
    }
    inline ::perlin::Result<void> move_file(::perlin::abi::FileLocation from, ::perlin::abi::FileLocation to) {
        return ::perlin::call<::perlin::abi::Op::MoveFile>(::perlin::abi::MoveFileRequest{std::move(from), std::move(to)});
    }
    inline ::perlin::Result<void> download_file(uint32_t id, std::string url, ::perlin::abi::FileLocation to) {
        return ::perlin::call<::perlin::abi::Op::DownloadFile>(::perlin::abi::DownloadFileRequest{id, std::move(url), std::move(to)});
    }
    inline ::perlin::Result<void> camera_control(const ::perlin::abi::CameraControlState& request) {
        return ::perlin::call<::perlin::abi::Op::CameraControl>(request);
    }
    inline ::perlin::Result<::perlin::abi::CameraInfo> camera_state() {
        return ::perlin::call<::perlin::abi::Op::CameraState>();
    }
    inline ::perlin::Result<::perlin::abi::ScreenPoint> world_to_screen(const ::perlin::abi::WorldPoint& request) {
        return ::perlin::call<::perlin::abi::Op::WorldToScreen>(request);
    }
    inline ::perlin::Result<void> player_motion(const ::perlin::abi::MotionRequest& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerMotion>(request);
    }
    inline ::perlin::Result<void> player_teleport(const ::perlin::abi::TeleportRequest& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerTeleport>(request);
    }
    inline ::perlin::Result<void> player_model_pose(const ::perlin::abi::ModelPose& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerModelPose>(request);
    }
    inline ::perlin::Result<void> player_set_look(const ::perlin::abi::LookSet& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetLook>(request);
    }
    inline ::perlin::Result<void> world_lines(const ::perlin::abi::WorldLines& request) {
        return ::perlin::call<::perlin::abi::Op::WorldLines>(request);
    }
    inline ::perlin::Result<void> world_boxes(const ::perlin::abi::WorldBoxes& request) {
        return ::perlin::call<::perlin::abi::Op::WorldBoxes>(request);
    }
    inline ::perlin::Result<void> client_block_set(const ::perlin::abi::ClientBlockEdits& request) {
        return ::perlin::call<::perlin::abi::Op::ClientBlockSet>(request);
    }
    inline ::perlin::Result<::perlin::abi::BlockQueryResult> client_block_get(const ::perlin::abi::BlockQuery& request) {
        return ::perlin::call<::perlin::abi::Op::ClientBlockGet>(request);
    }
    inline ::perlin::Result<void> packet_drop(const ::perlin::abi::PacketDropRequest& request) {
        return ::perlin::call<::perlin::abi::Op::PacketDrop>(request);
    }
    inline ::perlin::Result<::perlin::abi::PacketCountersResponse> packet_counters() {
        return ::perlin::call<::perlin::abi::Op::PacketCounters>();
    }
    inline ::perlin::Result<void> packet_inject(uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketInject>(::perlin::abi::PacketInjectRequest{id, std::move(body)});
    }
    inline ::perlin::Result<void> packet_capture(std::vector<uint32_t> incoming, std::vector<uint32_t> outgoing, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::PacketCapture>(::perlin::abi::PacketCaptureRequest{std::move(incoming), std::move(outgoing), ticks});
    }
    inline ::perlin::Result<::perlin::abi::HeldPacket> packet_peek() {
        return ::perlin::call<::perlin::abi::Op::PacketPeek>();
    }
    inline ::perlin::Result<void> packet_resolve(uint64_t token, uint32_t action, uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketResolve>(::perlin::abi::PacketResolveRequest{token, action, id, std::move(body)});
    }
    inline ::perlin::Result<void> hud_element_set(const ::perlin::abi::HudElementState& request) {
        return ::perlin::call<::perlin::abi::Op::HudElementSet>(request);
    }
    inline ::perlin::Result<void> debug_lines(const ::perlin::abi::DebugLinesData& request) {
        return ::perlin::call<::perlin::abi::Op::DebugLines>(request);
    }
    inline ::perlin::Result<void> fog_set(const ::perlin::abi::FogOverride& request) {
        return ::perlin::call<::perlin::abi::Op::FogSet>(request);
    }
    inline ::perlin::Result<void> screen_tint(const ::perlin::abi::ScreenTintData& request) {
        return ::perlin::call<::perlin::abi::Op::ScreenTint>(request);
    }
    inline ::perlin::Result<void> entity_render_override(const ::perlin::abi::EntityOverride& request) {
        return ::perlin::call<::perlin::abi::Op::EntityRenderOverride>(request);
    }
    inline ::perlin::Result<void> world_mesh(const ::perlin::abi::WorldMeshData& request) {
        return ::perlin::call<::perlin::abi::Op::WorldMesh>(request);
    }
    inline ::perlin::Result<void> world_mesh_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::WorldMeshClear>(::perlin::abi::WorldMeshClearRequest{std::move(id)});
    }
    inline ::perlin::Result<void> frame_limit(const ::perlin::abi::FrameLimitData& request) {
        return ::perlin::call<::perlin::abi::Op::FrameLimit>(request);
    }
    inline ::perlin::Result<::perlin::abi::WindowInfo> window_state() {
        return ::perlin::call<::perlin::abi::Op::WindowState>();
    }
    inline ::perlin::Result<void> screen_button_add(const ::perlin::abi::ScreenButtonDef& request) {
        return ::perlin::call<::perlin::abi::Op::ScreenButtonAdd>(request);
    }
    inline ::perlin::Result<void> screen_button_remove(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ScreenButtonRemove>(::perlin::abi::ScreenButtonRemoveRequest{std::move(id)});
    }
    inline ::perlin::Result<void> screen_open_custom(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ScreenOpenCustom>(::perlin::abi::ScreenOpenCustomRequest{std::move(id)});
    }
    inline ::perlin::Result<void> tooltip_append(std::vector<std::string> lines) {
        return ::perlin::call<::perlin::abi::Op::TooltipAppend>(::perlin::abi::TooltipAppendRequest{std::move(lines)});
    }
    inline ::perlin::Result<void> loading_overlay(const ::perlin::abi::LoadingOverlayData& request) {
        return ::perlin::call<::perlin::abi::Op::LoadingOverlay>(request);
    }
    inline ::perlin::Result<void> skin_override(const ::perlin::abi::SkinOverrideData& request) {
        return ::perlin::call<::perlin::abi::Op::SkinOverride>(request);
    }
    inline ::perlin::Result<void> ambient_sound(const ::perlin::abi::AmbientSoundData& request) {
        return ::perlin::call<::perlin::abi::Op::AmbientSound>(request);
    }
    inline ::perlin::Result<uint32_t> server_ping(const ::perlin::abi::ServerPingRequest& request) {
        return ::perlin::call<::perlin::abi::Op::ServerPing>(request);
    }
    inline ::perlin::Result<void> mod_send(const ::perlin::abi::ModMessageData& request) {
        return ::perlin::call<::perlin::abi::Op::ModSend>(request);
    }
    inline ::perlin::Result<void> pack_register(const ::perlin::abi::PackRegistration& request) {
        return ::perlin::call<::perlin::abi::Op::PackRegister>(request);
    }
    inline ::perlin::Result<void> shader_pack_set(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ShaderPackSet>(::perlin::abi::ShaderPackSetRequest{std::move(name)});
    }
    inline ::perlin::Result<void> particle_spawn(const ::perlin::abi::ParticleRequest& request) {
        return ::perlin::call<::perlin::abi::Op::ParticleSpawn>(request);
    }
    inline ::perlin::Result<void> key_register_ex(const ::perlin::abi::KeyBindEx& request) {
        return ::perlin::call<::perlin::abi::Op::KeyRegisterEx>(request);
    }
    inline ::perlin::Result<void> client_time(const ::perlin::abi::ClientTimeData& request) {
        return ::perlin::call<::perlin::abi::Op::ClientTime>(request);
    }
    inline ::perlin::Result<void> client_weather(const ::perlin::abi::ClientWeatherData& request) {
        return ::perlin::call<::perlin::abi::Op::ClientWeather>(request);
    }
    inline ::perlin::Result<void> view_model(const ::perlin::abi::ViewModelData& request) {
        return ::perlin::call<::perlin::abi::Op::ViewModel>(request);
    }
    inline ::perlin::Result<void> block_outline(const ::perlin::abi::BlockOutlineData& request) {
        return ::perlin::call<::perlin::abi::Op::BlockOutline>(request);
    }
    inline ::perlin::Result<void> entity_mesh(const ::perlin::abi::EntityMeshData& request) {
        return ::perlin::call<::perlin::abi::Op::EntityMesh>(request);
    }
    inline ::perlin::Result<void> entity_mesh_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::EntityMeshClear>(::perlin::abi::EntityMeshClearRequest{std::move(id)});
    }
    inline ::perlin::Result<void> item_physics_override(const ::perlin::abi::ItemPhysicsData& request) {
        return ::perlin::call<::perlin::abi::Op::ItemPhysicsOverride>(request);
    }
    inline ::perlin::Result<void> hurt_color_override(const ::perlin::abi::HurtColorData& request) {
        return ::perlin::call<::perlin::abi::Op::HurtColorOverride>(request);
    }
    inline ::perlin::Result<void> hud_element_transform(const ::perlin::abi::HudTransform& request) {
        return ::perlin::call<::perlin::abi::Op::HudElementTransform>(request);
    }
    inline ::perlin::Result<void> hotbar_selection_override(const ::perlin::abi::HotbarSelectionData& request) {
        return ::perlin::call<::perlin::abi::Op::HotbarSelectionOverride>(request);
    }
    inline ::perlin::Result<void> discord_presence_set(const ::perlin::abi::DiscordPresenceData& request) {
        return ::perlin::call<::perlin::abi::Op::DiscordPresenceSet>(request);
    }
    inline ::perlin::Result<void> glint_override(const ::perlin::abi::GlintOverrideData& request) {
        return ::perlin::call<::perlin::abi::Op::GlintOverride>(request);
    }
    inline ::perlin::Result<void> client_precipitation(const ::perlin::abi::ClientPrecipitationData& request) {
        return ::perlin::call<::perlin::abi::Op::ClientPrecipitation>(request);
    }
    inline ::perlin::Result<void> socket_open(const ::perlin::abi::SocketOpenRequest& request) {
        return ::perlin::call<::perlin::abi::Op::SocketOpen>(request);
    }
    inline ::perlin::Result<void> socket_send(const ::perlin::abi::SocketSendRequest& request) {
        return ::perlin::call<::perlin::abi::Op::SocketSend>(request);
    }
    inline ::perlin::Result<void> socket_close(const ::perlin::abi::SocketCloseRequest& request) {
        return ::perlin::call<::perlin::abi::Op::SocketClose>(request);
    }
    inline ::perlin::Result<::perlin::abi::ConnectionStatsData> connection_stats() {
        return ::perlin::call<::perlin::abi::Op::ConnectionStats>();
    }
    inline ::perlin::Result<uint32_t> audio_stream_open(const ::perlin::abi::AudioStreamRequest& request) {
        return ::perlin::call<::perlin::abi::Op::AudioStreamOpen>(request);
    }
    inline ::perlin::Result<::perlin::abi::AudioStreamStatus> audio_stream_write(const ::perlin::abi::AudioStreamWriteRequest& request) {
        return ::perlin::call<::perlin::abi::Op::AudioStreamWrite>(request);
    }
    inline ::perlin::Result<void> audio_stream_update(const ::perlin::abi::AudioStreamUpdateRequest& request) {
        return ::perlin::call<::perlin::abi::Op::AudioStreamUpdate>(request);
    }
    inline ::perlin::Result<void> audio_stream_close(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::AudioStreamClose>(::perlin::abi::AudioStreamCloseRequest{id});
    }
    inline ::perlin::Result<void> sound_stop(std::string name) {
        return ::perlin::call<::perlin::abi::Op::SoundStop>(::perlin::abi::SoundStopRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::MicListResponse> mic_list() {
        return ::perlin::call<::perlin::abi::Op::MicList>();
    }
    inline ::perlin::Result<void> mic_start(const ::perlin::abi::MicStartRequest& request) {
        return ::perlin::call<::perlin::abi::Op::MicStart>(request);
    }
    inline ::perlin::Result<void> mic_stop() {
        return ::perlin::call<::perlin::abi::Op::MicStop>();
    }
    inline ::perlin::Result<::perlin::abi::MicStateData> mic_state() {
        return ::perlin::call<::perlin::abi::Op::MicState>();
    }
    inline ::perlin::Result<void> post_effect(const ::perlin::abi::PostEffectData& request) {
        return ::perlin::call<::perlin::abi::Op::PostEffect>(request);
    }
    inline ::perlin::Result<::perlin::abi::GpuInfoData> gpu_info() {
        return ::perlin::call<::perlin::abi::Op::GpuInfo>();
    }
    inline ::perlin::Result<::perlin::abi::GpuPackInfo> gpu_pack_load(std::vector<uint8_t> data) {
        return ::perlin::call<::perlin::abi::Op::GpuPackLoad>(::perlin::abi::GpuPackLoadRequest{std::move(data)});
    }
    inline ::perlin::Result<uint32_t> gpu_buffer_create(const ::perlin::abi::GpuBufferRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuBufferCreate>(request);
    }
    inline ::perlin::Result<void> gpu_buffer_write(const ::perlin::abi::GpuBufferWriteRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuBufferWrite>(request);
    }
    inline ::perlin::Result<void> gpu_buffer_read(const ::perlin::abi::GpuBufferReadRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuBufferRead>(request);
    }
    inline ::perlin::Result<uint32_t> gpu_texture_create(const ::perlin::abi::GpuTextureRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuTextureCreate>(request);
    }
    inline ::perlin::Result<void> gpu_texture_write(const ::perlin::abi::GpuTextureWriteRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuTextureWrite>(request);
    }
    inline ::perlin::Result<uint32_t> gpu_sampler_create(const ::perlin::abi::GpuSamplerRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuSamplerCreate>(request);
    }
    inline ::perlin::Result<uint32_t> gpu_pipeline_create(const ::perlin::abi::GpuPipelineRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuPipelineCreate>(request);
    }
    inline ::perlin::Result<uint32_t> gpu_compute_pipeline_create(const ::perlin::abi::GpuComputePipelineRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuComputePipelineCreate>(request);
    }
    inline ::perlin::Result<void> gpu_destroy(::perlin::abi::GpuResource kind, uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::GpuDestroy>(::perlin::abi::GpuDestroyRequest{kind, id});
    }
    inline ::perlin::Result<void> gpu_submit(const ::perlin::abi::GpuSubmitRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GpuSubmit>(request);
    }
    inline ::perlin::Result<void> gpu_layer_clear(std::string layer) {
        return ::perlin::call<::perlin::abi::Op::GpuLayerClear>(::perlin::abi::GpuLayerClearRequest{std::move(layer)});
    }
    inline ::perlin::Result<::perlin::abi::GpuErrorsResponse> gpu_errors() {
        return ::perlin::call<::perlin::abi::Op::GpuErrors>();
    }
    inline ::perlin::Result<void> camera_detach(const ::perlin::abi::CameraDetachState& request) {
        return ::perlin::call<::perlin::abi::Op::CameraDetach>(request);
    }
    inline ::perlin::Result<::perlin::abi::CameraDetachState> camera_detach_get() {
        return ::perlin::call<::perlin::abi::Op::CameraDetachGet>();
    }
    inline ::perlin::Result<void> block_remap_set(const ::perlin::abi::BlockRemapData& request) {
        return ::perlin::call<::perlin::abi::Op::BlockRemapSet>(request);
    }
    inline ::perlin::Result<void> block_remap_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::BlockRemapClear>(::perlin::abi::BlockRemapClearRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::BlockRemapStateData> block_remap_state() {
        return ::perlin::call<::perlin::abi::Op::BlockRemapState>();
    }
    inline ::perlin::Result<void> entity_bone_pose(const ::perlin::abi::BonePoseData& request) {
        return ::perlin::call<::perlin::abi::Op::EntityBonePose>(request);
    }
    inline ::perlin::Result<void> entity_bone_pose_clear(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::EntityBonePoseClear>(::perlin::abi::EntityBonePoseClearRequest{entity});
    }
    inline ::perlin::Result<void> animation_style_set(const ::perlin::abi::AnimationStyleData& request) {
        return ::perlin::call<::perlin::abi::Op::AnimationStyleSet>(request);
    }
    inline ::perlin::Result<::perlin::abi::HandStateData> hand_state() {
        return ::perlin::call<::perlin::abi::Op::HandState>();
    }
    inline ::perlin::Result<void> broadcast(const ::perlin::abi::TextMessage& request) {
        return ::perlin::call<::perlin::abi::Op::Broadcast>(request);
    }
    inline ::perlin::Result<void> player_message(const ::perlin::abi::PlayerText& request) {
        return ::perlin::call<::perlin::abi::Op::PlayerMessage>(request);
    }
    inline ::perlin::Result<void> kick(const ::perlin::abi::PlayerText& request) {
        return ::perlin::call<::perlin::abi::Op::Kick>(request);
    }
    inline ::perlin::Result<::perlin::abi::OnlinePlayerList> online_players() {
        return ::perlin::call<::perlin::abi::Op::OnlinePlayers>();
    }
    inline ::perlin::Result<void> teleport(const ::perlin::abi::ServerTeleport& request) {
        return ::perlin::call<::perlin::abi::Op::Teleport>(request);
    }
    inline ::perlin::Result<void> set_block(const ::perlin::abi::BlockWrite& request) {
        return ::perlin::call<::perlin::abi::Op::SetBlock>(request);
    }
    inline ::perlin::Result<::perlin::abi::TextMessage> block_name(const ::perlin::abi::BlockCoord& request) {
        return ::perlin::call<::perlin::abi::Op::BlockName>(request);
    }
    inline ::perlin::Result<::perlin::abi::ServerStatus> server_info() {
        return ::perlin::call<::perlin::abi::Op::ServerInfo>();
    }
    inline ::perlin::Result<::perlin::abi::GiveItemResult> give_item(const ::perlin::abi::GiveItemRequest& request) {
        return ::perlin::call<::perlin::abi::Op::GiveItem>(request);
    }
    inline ::perlin::Result<::perlin::abi::PlayerDetails> player_info(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::PlayerInfo>(::perlin::abi::PlayerInfoRequest{player});
    }
    inline ::perlin::Result<void> player_set_game_mode(uint64_t player, ::perlin::abi::GameMode mode) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetGameMode>(::perlin::abi::PlayerSetGameModeRequest{player, mode});
    }
    inline ::perlin::Result<void> player_set_health(uint64_t player, float health) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetHealth>(::perlin::abi::PlayerSetHealthRequest{player, health});
    }
    inline ::perlin::Result<bool> player_damage(uint64_t player, float amount, ::perlin::abi::DamageCause cause, bool knockback) {
        return ::perlin::call<::perlin::abi::Op::PlayerDamage>(::perlin::abi::PlayerDamageRequest{player, amount, cause, knockback});
    }
    inline ::perlin::Result<void> player_kill(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::PlayerKill>(::perlin::abi::PlayerKillRequest{player});
    }
    inline ::perlin::Result<void> player_set_food(uint64_t player, int32_t food, float saturation) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetFood>(::perlin::abi::PlayerSetFoodRequest{player, food, saturation});
    }
    inline ::perlin::Result<void> player_add_experience(uint64_t player, int32_t points, int32_t levels) {
        return ::perlin::call<::perlin::abi::Op::PlayerAddExperience>(::perlin::abi::PlayerAddExperienceRequest{player, points, levels});
    }
    inline ::perlin::Result<void> player_effect_add(uint64_t player, ::perlin::abi::EffectId effect, int32_t amplifier, int32_t ticks, bool particles) {
        return ::perlin::call<::perlin::abi::Op::PlayerEffectAdd>(::perlin::abi::PlayerEffectAddRequest{player, effect, amplifier, ticks, particles});
    }
    inline ::perlin::Result<void> player_effect_remove(uint64_t player, int32_t effect) {
        return ::perlin::call<::perlin::abi::Op::PlayerEffectRemove>(::perlin::abi::PlayerEffectRemoveRequest{player, effect});
    }
    inline ::perlin::Result<::perlin::abi::ServerInventory> player_inventory(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::PlayerInventory>(::perlin::abi::PlayerInventoryRequest{player});
    }
    inline ::perlin::Result<void> player_set_slot(uint64_t player, int32_t container, int32_t slot, ::perlin::abi::ServerItem item) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetSlot>(::perlin::abi::PlayerSetSlotRequest{player, container, slot, std::move(item)});
    }
    inline ::perlin::Result<void> player_clear_inventory(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::PlayerClearInventory>(::perlin::abi::PlayerClearInventoryRequest{player});
    }
    inline ::perlin::Result<void> player_set_velocity(uint64_t player, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetVelocity>(::perlin::abi::PlayerSetVelocityRequest{player, x, y, z});
    }
    inline ::perlin::Result<void> player_transfer_dimension(uint64_t player, ::perlin::abi::Dimension dimension, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::PlayerTransferDimension>(::perlin::abi::PlayerTransferDimensionRequest{player, dimension, x, y, z});
    }
    inline ::perlin::Result<void> player_title(uint64_t player, std::string title, std::string subtitle, int32_t fadeIn, int32_t stay, int32_t fadeOut) {
        return ::perlin::call<::perlin::abi::Op::PlayerTitle>(::perlin::abi::PlayerTitleRequest{player, std::move(title), std::move(subtitle), fadeIn, stay, fadeOut});
    }
    inline ::perlin::Result<void> player_action_bar(uint64_t player, std::string text) {
        return ::perlin::call<::perlin::abi::Op::PlayerActionBar>(::perlin::abi::PlayerActionBarRequest{player, std::move(text)});
    }
    inline ::perlin::Result<void> player_sound(uint64_t player, std::string sound, double x, double y, double z, float volume, float pitch) {
        return ::perlin::call<::perlin::abi::Op::PlayerSound>(::perlin::abi::PlayerSoundRequest{player, std::move(sound), x, y, z, volume, pitch});
    }
    inline ::perlin::Result<void> player_transfer(uint64_t player, std::string host, uint16_t port) {
        return ::perlin::call<::perlin::abi::Op::PlayerTransfer>(::perlin::abi::PlayerTransferRequest{player, std::move(host), port});
    }
    inline ::perlin::Result<void> player_set_operator(uint64_t player, bool isOperator) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetOperator>(::perlin::abi::PlayerSetOperatorRequest{player, isOperator});
    }
    inline ::perlin::Result<uint32_t> player_form(uint64_t player, ::perlin::abi::Form form) {
        return ::perlin::call<::perlin::abi::Op::PlayerForm>(::perlin::abi::PlayerFormRequest{player, std::move(form)});
    }
    inline ::perlin::Result<void> player_run_command(uint64_t player, std::string line) {
        return ::perlin::call<::perlin::abi::Op::PlayerRunCommand>(::perlin::abi::PlayerRunCommandRequest{player, std::move(line)});
    }
    inline ::perlin::Result<void> player_set_spawn(uint64_t player, int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::PlayerSetSpawn>(::perlin::abi::PlayerSetSpawnRequest{player, x, y, z});
    }
    inline ::perlin::Result<uint64_t> player_by_name(std::string name) {
        return ::perlin::call<::perlin::abi::Op::PlayerByName>(::perlin::abi::PlayerByNameRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::BlockInfo> block_state(::perlin::abi::Dimension dimension, int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::BlockState>(::perlin::abi::BlockStateRequest{dimension, x, y, z});
    }
    inline ::perlin::Result<void> block_state_set(::perlin::abi::Dimension dimension, int32_t x, int32_t y, int32_t z, std::string name, std::vector<std::pair<std::string, std::string>> states) {
        return ::perlin::call<::perlin::abi::Op::BlockStateSet>(::perlin::abi::BlockStateSetRequest{dimension, x, y, z, std::move(name), std::move(states)});
    }
    inline ::perlin::Result<uint32_t> fill(::perlin::abi::Dimension dimension, int32_t x0, int32_t y0, int32_t z0, int32_t x1, int32_t y1, int32_t z1, std::string block) {
        return ::perlin::call<::perlin::abi::Op::Fill>(::perlin::abi::FillRequest{dimension, x0, y0, z0, x1, y1, z1, std::move(block)});
    }
    inline ::perlin::Result<::perlin::abi::TimeGetResponse> time_get() {
        return ::perlin::call<::perlin::abi::Op::TimeGet>();
    }
    inline ::perlin::Result<void> time_set(int64_t time) {
        return ::perlin::call<::perlin::abi::Op::TimeSet>(::perlin::abi::TimeSetRequest{time});
    }
    inline ::perlin::Result<void> weather_set(::perlin::abi::Weather weather, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::WeatherSet>(::perlin::abi::WeatherSetRequest{weather, ticks});
    }
    inline ::perlin::Result<int32_t> game_rule_get(std::string name) {
        return ::perlin::call<::perlin::abi::Op::GameRuleGet>(::perlin::abi::GameRuleGetRequest{std::move(name)});
    }
    inline ::perlin::Result<void> game_rule_set(std::string name, int32_t value) {
        return ::perlin::call<::perlin::abi::Op::GameRuleSet>(::perlin::abi::GameRuleSetRequest{std::move(name), value});
    }
    inline ::perlin::Result<void> difficulty_set(::perlin::abi::Difficulty difficulty) {
        return ::perlin::call<::perlin::abi::Op::DifficultySet>(::perlin::abi::DifficultySetRequest{difficulty});
    }
    inline ::perlin::Result<void> explode(::perlin::abi::Dimension dimension, double x, double y, double z, float power, bool breakBlocks) {
        return ::perlin::call<::perlin::abi::Op::Explode>(::perlin::abi::ExplodeRequest{dimension, x, y, z, power, breakBlocks});
    }
    inline ::perlin::Result<int32_t> highest_block(::perlin::abi::Dimension dimension, int32_t x, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::HighestBlock>(::perlin::abi::HighestBlockRequest{dimension, x, z});
    }
    inline ::perlin::Result<void> particle_at(::perlin::abi::Dimension dimension, std::string name, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::ParticleAt>(::perlin::abi::ParticleAtRequest{dimension, std::move(name), x, y, z});
    }
    inline ::perlin::Result<void> drop_item(::perlin::abi::Dimension dimension, ::perlin::abi::ServerItem item, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::DropItem>(::perlin::abi::DropItemRequest{dimension, std::move(item), x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::BlockCoord> world_spawn_get() {
        return ::perlin::call<::perlin::abi::Op::WorldSpawnGet>();
    }
    inline ::perlin::Result<void> world_spawn_set(const ::perlin::abi::BlockCoord& request) {
        return ::perlin::call<::perlin::abi::Op::WorldSpawnSet>(request);
    }
    inline ::perlin::Result<uint64_t> entity_spawn(std::string type, double x, double y, double z, bool baby) {
        return ::perlin::call<::perlin::abi::Op::EntitySpawn>(::perlin::abi::EntitySpawnRequest{std::move(type), x, y, z, baby});
    }
    inline ::perlin::Result<::perlin::abi::EntityListResponse> entity_list(double x, double y, double z, double radius, std::string type) {
        return ::perlin::call<::perlin::abi::Op::EntityList>(::perlin::abi::EntityListRequest{x, y, z, radius, std::move(type)});
    }
    inline ::perlin::Result<void> entity_remove(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::EntityRemove>(::perlin::abi::EntityRemoveRequest{entity});
    }
    inline ::perlin::Result<bool> entity_damage(uint64_t entity, float amount) {
        return ::perlin::call<::perlin::abi::Op::EntityDamage>(::perlin::abi::EntityDamageRequest{entity, amount});
    }
    inline ::perlin::Result<void> entity_teleport(uint64_t entity, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::EntityTeleport>(::perlin::abi::EntityTeleportRequest{entity, x, y, z});
    }
    inline ::perlin::Result<void> entity_set_velocity(uint64_t entity, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::EntitySetVelocity>(::perlin::abi::EntitySetVelocityRequest{entity, x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::ServerEntity> entity_info(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::EntityInfo>(::perlin::abi::EntityInfoRequest{entity});
    }
    inline ::perlin::Result<void> entity_set_health(uint64_t entity, float health) {
        return ::perlin::call<::perlin::abi::Op::EntitySetHealth>(::perlin::abi::EntitySetHealthRequest{entity, health});
    }
    inline ::perlin::Result<::perlin::abi::RestText> run_command(std::string line) {
        return ::perlin::call<::perlin::abi::Op::RunCommand>(::perlin::abi::RunCommandRequest{std::move(line)});
    }
    inline ::perlin::Result<void> motd_set(std::string motd) {
        return ::perlin::call<::perlin::abi::Op::MotdSet>(::perlin::abi::MotdSetRequest{std::move(motd)});
    }
    inline ::perlin::Result<void> loot_table_override(std::string key, std::string json) {
        return ::perlin::call<::perlin::abi::Op::LootTableOverride>(::perlin::abi::LootTableOverrideRequest{std::move(key), std::move(json)});
    }
    inline ::perlin::Result<::perlin::abi::RestText> loot_table_get(std::string key) {
        return ::perlin::call<::perlin::abi::Op::LootTableGet>(::perlin::abi::LootTableGetRequest{std::move(key)});
    }
    inline ::perlin::Result<void> event_amend(std::string field, double number, std::string text) {
        return ::perlin::call<::perlin::abi::Op::EventAmend>(::perlin::abi::EventAmendRequest{std::move(field), number, std::move(text)});
    }
    inline ::perlin::Result<void> content_entity_register(const ::perlin::abi::ContentEntity& request) {
        return ::perlin::call<::perlin::abi::Op::ContentEntityRegister>(request);
    }
    inline ::perlin::Result<void> content_item_register(const ::perlin::abi::ContentItem& request) {
        return ::perlin::call<::perlin::abi::Op::ContentItemRegister>(request);
    }
    inline ::perlin::Result<void> content_block_register(const ::perlin::abi::ContentBlock& request) {
        return ::perlin::call<::perlin::abi::Op::ContentBlockRegister>(request);
    }
    inline ::perlin::Result<void> content_biome_register(const ::perlin::abi::ContentBiome& request) {
        return ::perlin::call<::perlin::abi::Op::ContentBiomeRegister>(request);
    }
    inline ::perlin::Result<void> content_unregister(std::string kind, std::string id) {
        return ::perlin::call<::perlin::abi::Op::ContentUnregister>(::perlin::abi::ContentUnregisterRequest{std::move(kind), std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::ContentListResponse> content_list() {
        return ::perlin::call<::perlin::abi::Op::ContentList>();
    }
    inline ::perlin::Result<void> mod_channel_send(const ::perlin::abi::ModChannelMessage& request) {
        return ::perlin::call<::perlin::abi::Op::ModChannelSend>(request);
    }
    inline ::perlin::Result<uint64_t> replay_submit(const ::perlin::abi::ReplayActionData& request) {
        return ::perlin::call<::perlin::abi::Op::ReplaySubmit>(request);
    }
    inline ::perlin::Result<::perlin::abi::ReplayCommandInfo> replay_result(uint64_t ticket) {
        return ::perlin::call<::perlin::abi::Op::ReplayResult>(::perlin::abi::ReplayResultRequest{ticket});
    }
    inline ::perlin::Result<::perlin::abi::ReplayStateInfo> replay_status() {
        return ::perlin::call<::perlin::abi::Op::ReplayStatus>();
    }
    inline ::perlin::Result<::perlin::abi::ReplayTimelineData> replay_timeline_get() {
        return ::perlin::call<::perlin::abi::Op::ReplayTimelineGet>();
    }
    inline ::perlin::Result<uint64_t> local_actor_spawn(const ::perlin::abi::LocalActorState& request) {
        return ::perlin::call<::perlin::abi::Op::LocalActorSpawn>(request);
    }
    inline ::perlin::Result<void> local_actor_update(const ::perlin::abi::LocalActorEntry& request) {
        return ::perlin::call<::perlin::abi::Op::LocalActorUpdate>(request);
    }
    inline ::perlin::Result<::perlin::abi::LocalActorState> local_actor_get(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::LocalActorGet>(::perlin::abi::LocalActorGetRequest{id});
    }
    inline ::perlin::Result<void> local_actor_remove(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::LocalActorRemove>(::perlin::abi::LocalActorRemoveRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::LocalActorListResponse> local_actor_list() {
        return ::perlin::call<::perlin::abi::Op::LocalActorList>();
    }
    inline ::perlin::Result<bool> client_headless() {
        return ::perlin::call<::perlin::abi::Op::ClientHeadless>();
    }
    inline ::perlin::Result<void> gfx_layer_configure(const ::perlin::abi::GfxLayerConfig& request) {
        return ::perlin::call<::perlin::abi::Op::GfxLayerConfigure>(request);
    }
    inline ::perlin::Result<::perlin::abi::GfxLayerInfo> gfx_layer_get(std::string name) {
        return ::perlin::call<::perlin::abi::Op::GfxLayerGet>(::perlin::abi::GfxLayerGetRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::GfxLayerListResponse> gfx_layer_list() {
        return ::perlin::call<::perlin::abi::Op::GfxLayerList>();
    }
    inline ::perlin::Result<::perlin::abi::GfxUsage> gfx_usage_get() {
        return ::perlin::call<::perlin::abi::Op::GfxUsageGet>();
    }
    inline ::perlin::Result<void> gfx_layer_patch_vertices(std::string name, uint32_t first, std::vector<::perlin::abi::GfxVertex> vertices) {
        return ::perlin::call<::perlin::abi::Op::GfxLayerPatchVertices>(::perlin::abi::GfxLayerPatchVerticesRequest{std::move(name), first, std::move(vertices)});
    }
    inline ::perlin::Result<void> gfx_layer_patch_commands(std::string name, uint32_t first, std::vector<::perlin::abi::GfxCmd> commands) {
        return ::perlin::call<::perlin::abi::Op::GfxLayerPatchCommands>(::perlin::abi::GfxLayerPatchCommandsRequest{std::move(name), first, std::move(commands)});
    }
    inline ::perlin::Result<::perlin::abi::BatchReadResponse> batch_read(std::vector<::perlin::abi::HostBatchCall> calls) {
        return ::perlin::call<::perlin::abi::Op::BatchRead>(::perlin::abi::BatchReadRequest{std::move(calls)});
    }
    inline ::perlin::Result<::perlin::abi::BatchApplyResponse> batch_apply(std::vector<::perlin::abi::HostBatchCall> calls) {
        return ::perlin::call<::perlin::abi::Op::BatchApply>(::perlin::abi::BatchApplyRequest{std::move(calls)});
    }
    inline ::perlin::Result<::perlin::abi::BatchSupportedResponse> batch_supported() {
        return ::perlin::call<::perlin::abi::Op::BatchSupported>();
    }
    inline ::perlin::Result<::perlin::abi::ResourceLayerSnapshot> resource_layer_list() {
        return ::perlin::call<::perlin::abi::Op::ResourceLayerList>();
    }
    inline ::perlin::Result<::perlin::abi::ResourceLayerReadResponse> resource_layer_read(uint64_t generation, uint32_t index, std::string path) {
        return ::perlin::call<::perlin::abi::Op::ResourceLayerRead>(::perlin::abi::ResourceLayerReadRequest{generation, index, std::move(path)});
    }
    inline ::perlin::Result<::perlin::abi::ResourceLayerFilesResponse> resource_layer_files(uint64_t generation, uint32_t index, std::string directory, std::string suffix) {
        return ::perlin::call<::perlin::abi::Op::ResourceLayerFiles>(::perlin::abi::ResourceLayerFilesRequest{generation, index, std::move(directory), std::move(suffix)});
    }
    inline ::perlin::Result<void> client_exit() {
        return ::perlin::call<::perlin::abi::Op::ClientExit>();
    }
    inline ::perlin::Result<void> service_publish(const ::perlin::abi::PluginService& request) {
        return ::perlin::call<::perlin::abi::Op::ServicePublish>(request);
    }
    inline ::perlin::Result<void> service_remove(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ServiceRemove>(::perlin::abi::ServiceRemoveRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::ServiceListResponse> service_list(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ServiceList>(::perlin::abi::ServiceListRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::PluginProfile> plugin_profile_get() {
        return ::perlin::call<::perlin::abi::Op::PluginProfileGet>();
    }
    inline ::perlin::Result<void> plugin_profile_reset() {
        return ::perlin::call<::perlin::abi::Op::PluginProfileReset>();
    }
    inline ::perlin::Result<void> plugin_reload_self() {
        return ::perlin::call<::perlin::abi::Op::PluginReloadSelf>();
    }
    inline ::perlin::Result<void> plugin_profile_enable(bool enabled) {
        return ::perlin::call<::perlin::abi::Op::PluginProfileEnable>(::perlin::abi::PluginProfileEnableRequest{enabled});
    }
    inline ::perlin::Result<void> runtime_assets_replace(std::vector<::perlin::abi::RuntimeAsset> assets) {
        return ::perlin::call<::perlin::abi::Op::RuntimeAssetsReplace>(::perlin::abi::RuntimeAssetsReplaceRequest{std::move(assets)});
    }
    inline ::perlin::Result<::perlin::abi::RuntimeAssetsListResponse> runtime_assets_list() {
        return ::perlin::call<::perlin::abi::Op::RuntimeAssetsList>();
    }
    inline ::perlin::Result<uint64_t> audio_voice_start(const ::perlin::abi::AudioVoiceData& request) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceStart>(request);
    }
    inline ::perlin::Result<void> audio_voice_update(const ::perlin::abi::AudioVoiceControl& request) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceUpdate>(request);
    }
    inline ::perlin::Result<void> audio_voice_seek(uint64_t id, float seconds) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceSeek>(::perlin::abi::AudioVoiceSeekRequest{id, seconds});
    }
    inline ::perlin::Result<void> audio_voice_stop(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceStop>(::perlin::abi::AudioVoiceStopRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::AudioVoiceListResponse> audio_voice_list() {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceList>();
    }
    inline ::perlin::Result<::perlin::abi::AudioMixerGetResponse> audio_mixer_get() {
        return ::perlin::call<::perlin::abi::Op::AudioMixerGet>();
    }
    inline ::perlin::Result<void> audio_mixer_set(std::vector<float> gains) {
        return ::perlin::call<::perlin::abi::Op::AudioMixerSet>(::perlin::abi::AudioMixerSetRequest{std::move(gains)});
    }
    inline ::perlin::Result<void> screen_replace(const ::perlin::abi::ScreenReplacement& request) {
        return ::perlin::call<::perlin::abi::Op::ScreenReplace>(request);
    }
    inline ::perlin::Result<::perlin::abi::ScreenReplaceListResponse> screen_replace_list() {
        return ::perlin::call<::perlin::abi::Op::ScreenReplaceList>();
    }
    inline ::perlin::Result<void> screen_close_custom() {
        return ::perlin::call<::perlin::abi::Op::ScreenCloseCustom>();
    }
    inline ::perlin::Result<void> virtual_section_set(const ::perlin::abi::VirtualSection& request) {
        return ::perlin::call<::perlin::abi::Op::VirtualSectionSet>(request);
    }
    inline ::perlin::Result<void> virtual_chunk_remove(int32_t x, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::VirtualChunkRemove>(::perlin::abi::VirtualChunkRemoveRequest{x, z});
    }
    inline ::perlin::Result<void> local_actor_move(const ::perlin::abi::LocalActorTransform& request) {
        return ::perlin::call<::perlin::abi::Op::LocalActorMove>(request);
    }
    inline ::perlin::Result<void> local_actor_variable_set(uint64_t id, std::string name, float value) {
        return ::perlin::call<::perlin::abi::Op::LocalActorVariableSet>(::perlin::abi::LocalActorVariableSetRequest{id, std::move(name), value});
    }
    inline ::perlin::Result<void> local_actor_variable_remove(uint64_t id, std::string name) {
        return ::perlin::call<::perlin::abi::Op::LocalActorVariableRemove>(::perlin::abi::LocalActorVariableRemoveRequest{id, std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::PostEffectData> post_effect_get() {
        return ::perlin::call<::perlin::abi::Op::PostEffectGet>();
    }
    inline ::perlin::Result<bool> post_effect_available() {
        return ::perlin::call<::perlin::abi::Op::PostEffectAvailable>();
    }
    inline ::perlin::Result<::perlin::abi::ClientPerformanceInfo> client_performance_get() {
        return ::perlin::call<::perlin::abi::Op::ClientPerformanceGet>();
    }
    inline ::perlin::Result<::perlin::abi::MomentsInfo> moments_status() {
        return ::perlin::call<::perlin::abi::Op::MomentsStatus>();
    }
    inline ::perlin::Result<void> moments_save() {
        return ::perlin::call<::perlin::abi::Op::MomentsSave>();
    }
    inline ::perlin::Result<::perlin::abi::ServerTickMetrics> server_tick_metrics_get() {
        return ::perlin::call<::perlin::abi::Op::ServerTickMetricsGet>();
    }
    inline ::perlin::Result<void> client_fullbright_set(bool enabled) {
        return ::perlin::call<::perlin::abi::Op::ClientFullbrightSet>(::perlin::abi::ClientFullbrightSetRequest{enabled});
    }
    inline ::perlin::Result<::perlin::abi::ClientLightingStatus> client_lighting_get() {
        return ::perlin::call<::perlin::abi::Op::ClientLightingGet>();
    }
    inline ::perlin::Result<void> client_block_lighting_replace(std::vector<::perlin::abi::BlockEmissionRule> rules) {
        return ::perlin::call<::perlin::abi::Op::ClientBlockLightingReplace>(::perlin::abi::ClientBlockLightingReplaceRequest{std::move(rules)});
    }
    inline ::perlin::Result<::perlin::abi::ClientLightSample> client_light_sample_at(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::ClientLightSampleAt>(::perlin::abi::ClientLightSampleAtRequest{x, y, z});
    }
    inline ::perlin::Result<void> client_point_lights_replace(std::vector<::perlin::abi::ClientPointLight> lights) {
        return ::perlin::call<::perlin::abi::Op::ClientPointLightsReplace>(::perlin::abi::ClientPointLightsReplaceRequest{std::move(lights)});
    }
    inline ::perlin::Result<::perlin::abi::ClientPointLightsGetResponse> client_point_lights_get() {
        return ::perlin::call<::perlin::abi::Op::ClientPointLightsGet>();
    }
    inline ::perlin::Result<uint64_t> server_actor_spawn(const ::perlin::abi::ServerSpawnSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorSpawn>(request);
    }
    inline ::perlin::Result<::perlin::abi::ServerActorQueryResponse> server_actor_query(::perlin::abi::Dimension dimension, double x, double y, double z, double radius, std::string type, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::ServerActorQuery>(::perlin::abi::ServerActorQueryRequest{dimension, x, y, z, radius, std::move(type), limit});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorState> server_actor_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorGet>(::perlin::abi::ServerActorGetRequest{entity});
    }
    inline ::perlin::Result<void> server_actor_pose_set(const ::perlin::abi::ServerActorPose& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorPoseSet>(request);
    }
    inline ::perlin::Result<void> server_actor_appearance_set(const ::perlin::abi::ServerActorAppearance& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorAppearanceSet>(request);
    }
    inline ::perlin::Result<void> server_actor_vitals_set(uint64_t entity, float health, float maxHealth) {
        return ::perlin::call<::perlin::abi::Op::ServerActorVitalsSet>(::perlin::abi::ServerActorVitalsSetRequest{entity, health, maxHealth});
    }
    inline ::perlin::Result<uint64_t> server_projectile_spawn(const ::perlin::abi::ServerProjectileSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerProjectileSpawn>(request);
    }
    inline ::perlin::Result<uint64_t> server_falling_block_spawn(::perlin::abi::Dimension dimension, double x, double y, double z, std::string block) {
        return ::perlin::call<::perlin::abi::Op::ServerFallingBlockSpawn>(::perlin::abi::ServerFallingBlockSpawnRequest{dimension, x, y, z, std::move(block)});
    }
    inline ::perlin::Result<uint64_t> server_crystal_spawn(::perlin::abi::Dimension dimension, double x, double y, double z, bool showBase) {
        return ::perlin::call<::perlin::abi::Op::ServerCrystalSpawn>(::perlin::abi::ServerCrystalSpawnRequest{dimension, x, y, z, showBase});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorTypesResponse> server_actor_types() {
        return ::perlin::call<::perlin::abi::Op::ServerActorTypes>();
    }
    inline ::perlin::Result<void> gpu_buffer_write_batch(std::vector<::perlin::abi::GpuBufferWriteRequest> writes) {
        return ::perlin::call<::perlin::abi::Op::GpuBufferWriteBatch>(::perlin::abi::GpuBufferWriteBatchRequest{std::move(writes)});
    }
    inline ::perlin::Result<::perlin::abi::GpuResourceUsage> gpu_resources_get() {
        return ::perlin::call<::perlin::abi::Op::GpuResourcesGet>();
    }
    inline ::perlin::Result<::perlin::abi::GpuLayersGetResponse> gpu_layers_get() {
        return ::perlin::call<::perlin::abi::Op::GpuLayersGet>();
    }
    inline ::perlin::Result<void> gpu_profile_enable(bool enabled) {
        return ::perlin::call<::perlin::abi::Op::GpuProfileEnable>(::perlin::abi::GpuProfileEnableRequest{enabled});
    }
    inline ::perlin::Result<::perlin::abi::GpuProfileData> gpu_profile_get() {
        return ::perlin::call<::perlin::abi::Op::GpuProfileGet>();
    }
    inline ::perlin::Result<void> replay_job_cancel(uint64_t ticket) {
        return ::perlin::call<::perlin::abi::Op::ReplayJobCancel>(::perlin::abi::ReplayJobCancelRequest{ticket});
    }
    inline ::perlin::Result<::perlin::abi::ReplayJobsGetResponse> replay_jobs_get() {
        return ::perlin::call<::perlin::abi::Op::ReplayJobsGet>();
    }
    inline ::perlin::Result<::perlin::abi::CustomScreenState> custom_screen_get() {
        return ::perlin::call<::perlin::abi::Op::CustomScreenGet>();
    }
    inline ::perlin::Result<void> custom_screen_buttons_replace(std::vector<::perlin::abi::ScreenButtonDef> buttons) {
        return ::perlin::call<::perlin::abi::Op::CustomScreenButtonsReplace>(::perlin::abi::CustomScreenButtonsReplaceRequest{std::move(buttons)});
    }
    inline ::perlin::Result<::perlin::abi::ServerRegionSnapshot> server_region_read(const ::perlin::abi::ServerRegionSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerRegionRead>(request);
    }
    inline ::perlin::Result<uint32_t> server_blocks_apply(::perlin::abi::Dimension dimension, std::vector<::perlin::abi::ServerCellEdit> edits) {
        return ::perlin::call<::perlin::abi::Op::ServerBlocksApply>(::perlin::abi::ServerBlocksApplyRequest{dimension, std::move(edits)});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorTraits> server_actor_traits_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorTraitsGet>(::perlin::abi::ServerActorTraitsGetRequest{entity});
    }
    inline ::perlin::Result<void> server_actor_traits_set(const ::perlin::abi::ServerActorTraits& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorTraitsSet>(request);
    }
    inline ::perlin::Result<uint32_t> server_recipe_register(const ::perlin::abi::ServerRecipeSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerRecipeRegister>(request);
    }
    inline ::perlin::Result<::perlin::abi::ServerRecipeListResponse> server_recipe_list() {
        return ::perlin::call<::perlin::abi::Op::ServerRecipeList>();
    }
    inline ::perlin::Result<void> server_recipe_remove(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ServerRecipeRemove>(::perlin::abi::ServerRecipeRemoveRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::ServerContentOwnedResponse> server_content_owned() {
        return ::perlin::call<::perlin::abi::Op::ServerContentOwned>();
    }
    inline ::perlin::Result<::perlin::abi::RemoteApiInfo> remote_api_get() {
        return ::perlin::call<::perlin::abi::Op::RemoteApiGet>();
    }
    inline ::perlin::Result<::perlin::abi::RemoteApiInfo> server_client_api_get(uint64_t player) {
        return ::perlin::call<::perlin::abi::Op::ServerClientApiGet>(::perlin::abi::ServerClientApiGetRequest{player});
    }
    inline ::perlin::Result<void> timer_set(const ::perlin::abi::TimerSpec& request) {
        return ::perlin::call<::perlin::abi::Op::TimerSet>(request);
    }
    inline ::perlin::Result<::perlin::abi::TimerListResponse> timer_list() {
        return ::perlin::call<::perlin::abi::Op::TimerList>();
    }
    inline ::perlin::Result<void> timer_acknowledge(uint32_t id, uint32_t count) {
        return ::perlin::call<::perlin::abi::Op::TimerAcknowledge>(::perlin::abi::TimerAcknowledgeRequest{id, count});
    }
    inline ::perlin::Result<void> timer_cancel(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::TimerCancel>(::perlin::abi::TimerCancelRequest{id});
    }
    inline ::perlin::Result<void> data_job_submit(const ::perlin::abi::DataJobSpec& request) {
        return ::perlin::call<::perlin::abi::Op::DataJobSubmit>(request);
    }
    inline ::perlin::Result<::perlin::abi::DataJobListResponse> data_job_list() {
        return ::perlin::call<::perlin::abi::Op::DataJobList>();
    }
    inline ::perlin::Result<::perlin::abi::DataJobResult> data_job_get(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::DataJobGet>(::perlin::abi::DataJobGetRequest{id});
    }
    inline ::perlin::Result<void> data_job_cancel(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::DataJobCancel>(::perlin::abi::DataJobCancelRequest{id});
    }
    inline ::perlin::Result<void> data_job_release(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::DataJobRelease>(::perlin::abi::DataJobReleaseRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::WorldVolumeSnapshot> client_region_snapshot(const ::perlin::abi::ServerRegionSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ClientRegionSnapshot>(request);
    }
    inline ::perlin::Result<::perlin::abi::WorldVolumeSnapshot> server_region_snapshot_full(const ::perlin::abi::ServerRegionSpec& request) {
        return ::perlin::call<::perlin::abi::Op::ServerRegionSnapshotFull>(request);
    }
    inline ::perlin::Result<void> server_actor_navigate(const ::perlin::abi::ServerNavigationGoal& request) {
        return ::perlin::call<::perlin::abi::Op::ServerActorNavigate>(request);
    }
    inline ::perlin::Result<::perlin::abi::ServerNavigationGoal> server_actor_navigation_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorNavigationGet>(::perlin::abi::ServerActorNavigationGetRequest{entity});
    }
    inline ::perlin::Result<void> server_actor_held_item_set(uint64_t entity, std::string item) {
        return ::perlin::call<::perlin::abi::Op::ServerActorHeldItemSet>(::perlin::abi::ServerActorHeldItemSetRequest{entity, std::move(item)});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorHeldItemGetResponse> server_actor_held_item_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorHeldItemGet>(::perlin::abi::ServerActorHeldItemGetRequest{entity});
    }
    inline ::perlin::Result<::perlin::abi::ServerActorEffectsGetResponse> server_actor_effects_get(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorEffectsGet>(::perlin::abi::ServerActorEffectsGetRequest{entity});
    }
    inline ::perlin::Result<void> server_actor_effect_set(uint64_t entity, ::perlin::abi::EffectId effect, int32_t amplifier, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ServerActorEffectSet>(::perlin::abi::ServerActorEffectSetRequest{entity, effect, amplifier, ticks});
    }
    inline ::perlin::Result<void> server_actor_effects_clear(uint64_t entity) {
        return ::perlin::call<::perlin::abi::Op::ServerActorEffectsClear>(::perlin::abi::ServerActorEffectsClearRequest{entity});
    }
    inline ::perlin::Result<void> async_frames_set(bool enabled) {
        return ::perlin::call<::perlin::abi::Op::AsyncFramesSet>(::perlin::abi::AsyncFramesSetRequest{enabled});
    }
    inline ::perlin::Result<void> async_task_submit(const ::perlin::abi::AsyncWork& request) {
        return ::perlin::call<::perlin::abi::Op::AsyncTaskSubmit>(request);
    }
    inline ::perlin::Result<void> async_task_cancel(uint32_t id) {
        return ::perlin::call<::perlin::abi::Op::AsyncTaskCancel>(::perlin::abi::AsyncTaskCancelRequest{id});
    }
    inline ::perlin::Result<void> terrain_materials_set(std::vector<::perlin::abi::TerrainMaterial> rules) {
        return ::perlin::call<::perlin::abi::Op::TerrainMaterialsSet>(::perlin::abi::TerrainMaterialsSetRequest{std::move(rules)});
    }
    inline ::perlin::Result<void> client_movement_tune(const ::perlin::abi::MovementTuning& request) {
        return ::perlin::call<::perlin::abi::Op::ClientMovementTune>(request);
    }
    inline ::perlin::Result<void> widget_patches_set(std::vector<::perlin::abi::WidgetPatch> patches) {
        return ::perlin::call<::perlin::abi::Op::WidgetPatchesSet>(::perlin::abi::WidgetPatchesSetRequest{std::move(patches)});
    }
    inline ::perlin::Result<::perlin::abi::HudLayout> hud_layout_get() {
        return ::perlin::call<::perlin::abi::Op::HudLayoutGet>();
    }
    inline ::perlin::Result<::perlin::abi::MachineState> machine_read(const ::perlin::abi::MachinePosition& request) {
        return ::perlin::call<::perlin::abi::Op::MachineRead>(request);
    }
    inline ::perlin::Result<void> machine_write(::perlin::abi::MachinePosition position, std::string data, int32_t slot, ::perlin::abi::ServerItem item) {
        return ::perlin::call<::perlin::abi::Op::MachineWrite>(::perlin::abi::MachineWriteRequest{std::move(position), std::move(data), slot, std::move(item)});
    }
    inline ::perlin::Result<void> chunk_feature_register(const ::perlin::abi::ChunkFeature& request) {
        return ::perlin::call<::perlin::abi::Op::ChunkFeatureRegister>(request);
    }
    inline ::perlin::Result<::perlin::abi::Dimension> content_dimension_register(const ::perlin::abi::ContentDimension& request) {
        return ::perlin::call<::perlin::abi::Op::ContentDimensionRegister>(request);
    }
    inline ::perlin::Result<::perlin::abi::ClientSessionInfo> client_session_get() {
        return ::perlin::call<::perlin::abi::Op::ClientSessionGet>();
    }
    inline ::perlin::Result<::perlin::abi::ClientWaypointsResponse> client_waypoints() {
        return ::perlin::call<::perlin::abi::Op::ClientWaypoints>();
    }
    inline ::perlin::Result<::perlin::abi::ClientCommandResultResponse> client_command_result() {
        return ::perlin::call<::perlin::abi::Op::ClientCommandResult>();
    }
    inline ::perlin::Result<::perlin::abi::ClientMapReadResponse> client_map_read(int64_t id) {
        return ::perlin::call<::perlin::abi::Op::ClientMapRead>(::perlin::abi::ClientMapReadRequest{id});
    }
    inline ::perlin::Result<void> client_map_request(int64_t id) {
        return ::perlin::call<::perlin::abi::Op::ClientMapRequest>(::perlin::abi::ClientMapRequestRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::ClientChunkStatusResponse> client_chunk_status(int32_t x, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::ClientChunkStatus>(::perlin::abi::ClientChunkStatusRequest{x, z});
    }
    inline ::perlin::Result<::perlin::abi::ClientHeldStateResponse> client_held_state(int32_t enchantment) {
        return ::perlin::call<::perlin::abi::Op::ClientHeldState>(::perlin::abi::ClientHeldStateRequest{enchantment});
    }
    inline ::perlin::Result<::perlin::abi::ClientContainer> client_container_get() {
        return ::perlin::call<::perlin::abi::Op::ClientContainerGet>();
    }
    inline ::perlin::Result<::perlin::abi::ClientRecipesResponse> client_recipes(int32_t side) {
        return ::perlin::call<::perlin::abi::Op::ClientRecipes>(::perlin::abi::ClientRecipesRequest{side});
    }
    inline ::perlin::Result<::perlin::abi::ClientCreativeListResponse> client_creative_list(uint32_t offset, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::ClientCreativeList>(::perlin::abi::ClientCreativeListRequest{offset, limit});
    }
    inline ::perlin::Result<void> client_fill_recipe(int32_t index) {
        return ::perlin::call<::perlin::abi::Op::ClientFillRecipe>(::perlin::abi::ClientFillRecipeRequest{index});
    }
    inline ::perlin::Result<void> client_hotbar_key(int32_t slot, int32_t hotbar) {
        return ::perlin::call<::perlin::abi::Op::ClientHotbarKey>(::perlin::abi::ClientHotbarKeyRequest{slot, hotbar});
    }
    inline ::perlin::Result<void> client_swap_offhand(int32_t slot) {
        return ::perlin::call<::perlin::abi::Op::ClientSwapOffhand>(::perlin::abi::ClientSwapOffhandRequest{slot});
    }
    inline ::perlin::Result<void> client_spread(std::vector<int32_t> slots, bool right) {
        return ::perlin::call<::perlin::abi::Op::ClientSpread>(::perlin::abi::ClientSpreadRequest{std::move(slots), right});
    }
    inline ::perlin::Result<void> client_drop_slot(int32_t slot, bool whole) {
        return ::perlin::call<::perlin::abi::Op::ClientDropSlot>(::perlin::abi::ClientDropSlotRequest{slot, whole});
    }
    inline ::perlin::Result<void> client_drop_cursor(bool whole) {
        return ::perlin::call<::perlin::abi::Op::ClientDropCursor>(::perlin::abi::ClientDropCursorRequest{whole});
    }
    inline ::perlin::Result<void> client_open_mount() {
        return ::perlin::call<::perlin::abi::Op::ClientOpenMount>();
    }
    inline ::perlin::Result<void> client_creative_clone(int32_t slot) {
        return ::perlin::call<::perlin::abi::Op::ClientCreativeClone>(::perlin::abi::ClientCreativeCloneRequest{slot});
    }
    inline ::perlin::Result<void> client_creative_take(uint32_t entryId, int32_t mode) {
        return ::perlin::call<::perlin::abi::Op::ClientCreativeTake>(::perlin::abi::ClientCreativeTakeRequest{entryId, mode});
    }
    inline ::perlin::Result<void> client_release_item() {
        return ::perlin::call<::perlin::abi::Op::ClientReleaseItem>();
    }
    inline ::perlin::Result<void> client_leave_vehicle() {
        return ::perlin::call<::perlin::abi::Op::ClientLeaveVehicle>();
    }
    inline ::perlin::Result<void> client_stop_sleeping() {
        return ::perlin::call<::perlin::abi::Op::ClientStopSleeping>();
    }
    inline ::perlin::Result<void> client_pick_block(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::ClientPickBlock>(::perlin::abi::ClientPickBlockRequest{x, y, z});
    }
    inline ::perlin::Result<void> client_pick_entity(uint64_t actor) {
        return ::perlin::call<::perlin::abi::Op::ClientPickEntity>(::perlin::abi::ClientPickEntityRequest{actor});
    }
    inline ::perlin::Result<void> client_open_held_book() {
        return ::perlin::call<::perlin::abi::Op::ClientOpenHeldBook>();
    }
    inline ::perlin::Result<void> client_sign_write(int32_t x, int32_t y, int32_t z, bool front, std::string text) {
        return ::perlin::call<::perlin::abi::Op::ClientSignWrite>(::perlin::abi::ClientSignWriteRequest{x, y, z, front, std::move(text)});
    }
    inline ::perlin::Result<::perlin::abi::ClientBindingsResponse> client_bindings() {
        return ::perlin::call<::perlin::abi::Op::ClientBindings>();
    }
    inline ::perlin::Result<void> client_bind(std::string action, bool gamepad, std::string binding) {
        return ::perlin::call<::perlin::abi::Op::ClientBind>(::perlin::abi::ClientBindRequest{std::move(action), gamepad, std::move(binding)});
    }
    inline ::perlin::Result<::perlin::abi::ClientEmotesResponse> client_emotes() {
        return ::perlin::call<::perlin::abi::Op::ClientEmotes>();
    }
    inline ::perlin::Result<void> client_emote_play(std::string key) {
        return ::perlin::call<::perlin::abi::Op::ClientEmotePlay>(::perlin::abi::ClientEmotePlayRequest{std::move(key)});
    }
    inline ::perlin::Result<void> client_emote_assign(uint32_t page, uint32_t slot, std::string key) {
        return ::perlin::call<::perlin::abi::Op::ClientEmoteAssign>(::perlin::abi::ClientEmoteAssignRequest{page, slot, std::move(key)});
    }
    inline ::perlin::Result<::perlin::abi::ClientAnimationGetResponse> client_animation_get() {
        return ::perlin::call<::perlin::abi::Op::ClientAnimationGet>();
    }
    inline ::perlin::Result<::perlin::abi::ClientPackOptionsGetResponse> client_pack_options_get() {
        return ::perlin::call<::perlin::abi::Op::ClientPackOptionsGet>();
    }
    inline ::perlin::Result<void> client_subpack_set(std::string pack, std::string folder) {
        return ::perlin::call<::perlin::abi::Op::ClientSubpackSet>(::perlin::abi::ClientSubpackSetRequest{std::move(pack), std::move(folder)});
    }
    inline ::perlin::Result<void> client_pack_field_set(std::string pack, std::string key, float number, bool enabled, std::vector<std::string> selected) {
        return ::perlin::call<::perlin::abi::Op::ClientPackFieldSet>(::perlin::abi::ClientPackFieldSetRequest{std::move(pack), std::move(key), number, enabled, std::move(selected)});
    }
    inline ::perlin::Result<void> client_pack_reset(std::string pack) {
        return ::perlin::call<::perlin::abi::Op::ClientPackReset>(::perlin::abi::ClientPackResetRequest{std::move(pack)});
    }
    inline ::perlin::Result<::perlin::abi::ClientFormState> client_form_get() {
        return ::perlin::call<::perlin::abi::Op::ClientFormGet>();
    }
    inline ::perlin::Result<void> client_form_choose(uint64_t token, int32_t row) {
        return ::perlin::call<::perlin::abi::Op::ClientFormChoose>(::perlin::abi::ClientFormChooseRequest{token, row});
    }
    inline ::perlin::Result<::perlin::abi::ClientBookState> client_book_get() {
        return ::perlin::call<::perlin::abi::Op::ClientBookGet>();
    }
    inline ::perlin::Result<::perlin::abi::TouchLayoutGetResponse> touch_layout_get() {
        return ::perlin::call<::perlin::abi::Op::TouchLayoutGet>();
    }
    inline ::perlin::Result<void> touch_layout_set(std::vector<::perlin::abi::TouchPlacement> entries) {
        return ::perlin::call<::perlin::abi::Op::TouchLayoutSet>(::perlin::abi::TouchLayoutSetRequest{std::move(entries)});
    }
    inline ::perlin::Result<::perlin::abi::InventoryReceiptsResponse> inventory_receipts(uint64_t after) {
        return ::perlin::call<::perlin::abi::Op::InventoryReceipts>(::perlin::abi::InventoryReceiptsRequest{after});
    }
    inline ::perlin::Result<::perlin::abi::RecipeDetail> recipe_inspect(int32_t index) {
        return ::perlin::call<::perlin::abi::Op::RecipeInspect>(::perlin::abi::RecipeInspectRequest{index});
    }
    inline ::perlin::Result<::perlin::abi::FormValuesResponse> form_values(uint64_t token) {
        return ::perlin::call<::perlin::abi::Op::FormValues>(::perlin::abi::FormValuesRequest{token});
    }
    inline ::perlin::Result<void> form_edit_field(uint64_t token, uint32_t field, std::string text, double number, int32_t index, bool enabled) {
        return ::perlin::call<::perlin::abi::Op::FormEditField>(::perlin::abi::FormEditFieldRequest{token, field, std::move(text), number, index, enabled});
    }
    inline ::perlin::Result<void> form_submit(uint64_t token) {
        return ::perlin::call<::perlin::abi::Op::FormSubmit>(::perlin::abi::FormSubmitRequest{token});
    }
    inline ::perlin::Result<void> form_press(uint64_t token, uint32_t field) {
        return ::perlin::call<::perlin::abi::Op::FormPress>(::perlin::abi::FormPressRequest{token, field});
    }
    inline ::perlin::Result<::perlin::abi::BookEditStateResponse> book_edit_state() {
        return ::perlin::call<::perlin::abi::Op::BookEditState>();
    }
    inline ::perlin::Result<void> book_page_set(uint64_t token, uint32_t page, std::string text) {
        return ::perlin::call<::perlin::abi::Op::BookPageSet>(::perlin::abi::BookPageSetRequest{token, page, std::move(text)});
    }
    inline ::perlin::Result<void> book_save(uint64_t token) {
        return ::perlin::call<::perlin::abi::Op::BookSave>(::perlin::abi::BookSaveRequest{token});
    }
    inline ::perlin::Result<void> book_step(uint64_t token, int32_t direction) {
        return ::perlin::call<::perlin::abi::Op::BookStep>(::perlin::abi::BookStepRequest{token, direction});
    }
    inline ::perlin::Result<::perlin::abi::ClientTrace> frame_trace_read(uint64_t after, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::FrameTraceRead>(::perlin::abi::FrameTraceReadRequest{after, limit});
    }
    inline ::perlin::Result<void> benchmark_start(std::string scene, uint32_t seconds, uint32_t warmup, uint64_t seed, uint32_t distance, uint32_t actors) {
        return ::perlin::call<::perlin::abi::Op::BenchmarkStart>(::perlin::abi::BenchmarkStartRequest{std::move(scene), seconds, warmup, seed, distance, actors});
    }
    inline ::perlin::Result<::perlin::abi::BenchmarkState> benchmark_get() {
        return ::perlin::call<::perlin::abi::Op::BenchmarkGet>();
    }
    inline ::perlin::Result<::perlin::abi::LocalWorldInfo> local_world_status() {
        return ::perlin::call<::perlin::abi::Op::LocalWorldStatus>();
    }
    inline ::perlin::Result<void> local_world_pause(uint32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::LocalWorldPause>(::perlin::abi::LocalWorldPauseRequest{ticks});
    }
    inline ::perlin::Result<void> local_world_command(std::string command) {
        return ::perlin::call<::perlin::abi::Op::LocalWorldCommand>(::perlin::abi::LocalWorldCommandRequest{std::move(command)});
    }
    inline ::perlin::Result<::perlin::abi::InstalledPacksResponse> installed_packs() {
        return ::perlin::call<::perlin::abi::Op::InstalledPacks>();
    }
    inline ::perlin::Result<void> pack_stack_set(std::vector<std::string> names) {
        return ::perlin::call<::perlin::abi::Op::PackStackSet>(::perlin::abi::PackStackSetRequest{std::move(names)});
    }
    inline ::perlin::Result<::perlin::abi::ActorClipsResponse> actor_clips(uint64_t actor) {
        return ::perlin::call<::perlin::abi::Op::ActorClips>(::perlin::abi::ActorClipsRequest{actor});
    }
    inline ::perlin::Result<void> actor_clip_play(uint64_t actor, ::perlin::abi::ActorClip clip, std::string stopExpression) {
        return ::perlin::call<::perlin::abi::Op::ActorClipPlay>(::perlin::abi::ActorClipPlayRequest{actor, std::move(clip), std::move(stopExpression)});
    }
    inline ::perlin::Result<::perlin::abi::AudioDeviceGetResponse> audio_device_get() {
        return ::perlin::call<::perlin::abi::Op::AudioDeviceGet>();
    }
    inline ::perlin::Result<::perlin::abi::AudioPlayingResponse> audio_playing(std::string name) {
        return ::perlin::call<::perlin::abi::Op::AudioPlaying>(::perlin::abi::AudioPlayingRequest{std::move(name)});
    }
    inline ::perlin::Result<void> audio_voice_fade(uint64_t id, float seconds, float target) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceFade>(::perlin::abi::AudioVoiceFadeRequest{id, seconds, target});
    }
    inline ::perlin::Result<void> audio_voice_pause(uint64_t id, bool paused) {
        return ::perlin::call<::perlin::abi::Op::AudioVoicePause>(::perlin::abi::AudioVoicePauseRequest{id, paused});
    }
    inline ::perlin::Result<::perlin::abi::WidgetTreeGetResponse> widget_tree_get(bool overlay, uint32_t offset, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::WidgetTreeGet>(::perlin::abi::WidgetTreeGetRequest{overlay, offset, limit});
    }
    inline ::perlin::Result<::perlin::abi::MolangEvaluateResponse> molang_evaluate(std::string source, uint64_t seed, std::vector<::perlin::abi::MolangNumeric> inputs, std::vector<std::string> outputs) {
        return ::perlin::call<::perlin::abi::Op::MolangEvaluate>(::perlin::abi::MolangEvaluateRequest{std::move(source), seed, std::move(inputs), std::move(outputs)});
    }
    inline ::perlin::Result<void> gpu_layer_order(std::vector<std::string> layers, int32_t firstZ) {
        return ::perlin::call<::perlin::abi::Op::GpuLayerOrder>(::perlin::abi::GpuLayerOrderRequest{std::move(layers), firstZ});
    }
    inline ::perlin::Result<::perlin::abi::GameRuntimeGetResponse> game_runtime_get() {
        return ::perlin::call<::perlin::abi::Op::GameRuntimeGet>();
    }
    inline ::perlin::Result<::perlin::abi::FramePolicyGetResponse> frame_policy_get() {
        return ::perlin::call<::perlin::abi::Op::FramePolicyGet>();
    }
    inline ::perlin::Result<::perlin::abi::BenchmarkPresetsResponse> benchmark_presets() {
        return ::perlin::call<::perlin::abi::Op::BenchmarkPresets>();
    }
    inline ::perlin::Result<void> gpu_layer_visibility(std::vector<std::string> layers, bool visible) {
        return ::perlin::call<::perlin::abi::Op::GpuLayerVisibility>(::perlin::abi::GpuLayerVisibilityRequest{std::move(layers), visible});
    }
    inline ::perlin::Result<::perlin::abi::GpuHiddenLayersResponse> gpu_hidden_layers() {
        return ::perlin::call<::perlin::abi::Op::GpuHiddenLayers>();
    }
    inline ::perlin::Result<void> gpu_layer_move(std::string layer, ::perlin::abi::GpuStage stage, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::GpuLayerMove>(::perlin::abi::GpuLayerMoveRequest{std::move(layer), stage, z});
    }
    inline ::perlin::Result<::perlin::abi::PackStackGetResponse> pack_stack_get() {
        return ::perlin::call<::perlin::abi::Op::PackStackGet>();
    }
    inline ::perlin::Result<void> client_bind_many(std::string binding, std::vector<std::string> actions) {
        return ::perlin::call<::perlin::abi::Op::ClientBindMany>(::perlin::abi::ClientBindManyRequest{std::move(binding), std::move(actions)});
    }
    inline ::perlin::Result<::perlin::abi::ClientBoundActionsResponse> client_bound_actions(std::string binding) {
        return ::perlin::call<::perlin::abi::Op::ClientBoundActions>(::perlin::abi::ClientBoundActionsRequest{std::move(binding)});
    }
    inline ::perlin::Result<void> widget_styles_set(std::vector<::perlin::abi::WidgetStyle> styles) {
        return ::perlin::call<::perlin::abi::Op::WidgetStylesSet>(::perlin::abi::WidgetStylesSetRequest{std::move(styles)});
    }
    inline ::perlin::Result<::perlin::abi::WidgetThemeGetResponse> widget_theme_get(bool overlay) {
        return ::perlin::call<::perlin::abi::Op::WidgetThemeGet>(::perlin::abi::WidgetThemeGetRequest{overlay});
    }
    inline ::perlin::Result<::perlin::abi::BookDraftReadResponse> book_draft_read(uint64_t token) {
        return ::perlin::call<::perlin::abi::Op::BookDraftRead>(::perlin::abi::BookDraftReadRequest{token});
    }
    inline ::perlin::Result<void> book_sign(uint64_t token, std::string title) {
        return ::perlin::call<::perlin::abi::Op::BookSign>(::perlin::abi::BookSignRequest{token, std::move(title)});
    }
    inline ::perlin::Result<::perlin::abi::FormFieldOptionsResponse> form_field_options(uint64_t token, uint32_t field) {
        return ::perlin::call<::perlin::abi::Op::FormFieldOptions>(::perlin::abi::FormFieldOptionsRequest{token, field});
    }
    inline ::perlin::Result<void> actor_variables_set(uint64_t actor, uint32_t ticks, std::vector<::perlin::abi::MolangNumeric> variables) {
        return ::perlin::call<::perlin::abi::Op::ActorVariablesSet>(::perlin::abi::ActorVariablesSetRequest{actor, ticks, std::move(variables)});
    }
    inline ::perlin::Result<::perlin::abi::ActorVariablesGetResponse> actor_variables_get(uint64_t actor) {
        return ::perlin::call<::perlin::abi::Op::ActorVariablesGet>(::perlin::abi::ActorVariablesGetRequest{actor});
    }
    inline ::perlin::Result<::perlin::abi::ActorClipStopResponse> actor_clip_stop(uint64_t actor, std::string animation, std::string controller) {
        return ::perlin::call<::perlin::abi::Op::ActorClipStop>(::perlin::abi::ActorClipStopRequest{actor, std::move(animation), std::move(controller)});
    }
    inline ::perlin::Result<::perlin::abi::AudioVoiceInspectResponse> audio_voice_inspect(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::AudioVoiceInspect>(::perlin::abi::AudioVoiceInspectRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::AudioListenerGetResponse> audio_listener_get() {
        return ::perlin::call<::perlin::abi::Op::AudioListenerGet>();
    }
    inline ::perlin::Result<::perlin::abi::RecipeInventoryMatchResponse> recipe_inventory_match(int32_t index, uint32_t cell) {
        return ::perlin::call<::perlin::abi::Op::RecipeInventoryMatch>(::perlin::abi::RecipeInventoryMatchRequest{index, cell});
    }
    inline ::perlin::Result<::perlin::abi::UpdateStatusGetResponse> update_status_get() {
        return ::perlin::call<::perlin::abi::Op::UpdateStatusGet>();
    }
    inline ::perlin::Result<::perlin::abi::UpdateChoicesGetResponse> update_choices_get() {
        return ::perlin::call<::perlin::abi::Op::UpdateChoicesGet>();
    }
    inline ::perlin::Result<::perlin::abi::GpuFrameTraceResponse> gpu_frame_trace(uint64_t after, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::GpuFrameTrace>(::perlin::abi::GpuFrameTraceRequest{after, limit});
    }
    inline ::perlin::Result<::perlin::abi::SceneStateGetResponse> scene_state_get() {
        return ::perlin::call<::perlin::abi::Op::SceneStateGet>();
    }
    inline ::perlin::Result<void> runtime_assets_patch(std::vector<::perlin::abi::RuntimeAsset> writes, std::vector<std::string> removes) {
        return ::perlin::call<::perlin::abi::Op::RuntimeAssetsPatch>(::perlin::abi::RuntimeAssetsPatchRequest{std::move(writes), std::move(removes)});
    }
    inline ::perlin::Result<::perlin::abi::RuntimeAssetReadResponse> runtime_asset_read(std::string path, uint32_t offset, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::RuntimeAssetRead>(::perlin::abi::RuntimeAssetReadRequest{std::move(path), offset, limit});
    }
    inline ::perlin::Result<::perlin::abi::WorldClockGetResponse> world_clock_get() {
        return ::perlin::call<::perlin::abi::Op::WorldClockGet>();
    }
    inline ::perlin::Result<::perlin::abi::ClientAlternatesGetResponse> client_alternates_get(std::string action) {
        return ::perlin::call<::perlin::abi::Op::ClientAlternatesGet>(::perlin::abi::ClientAlternatesGetRequest{std::move(action)});
    }
    inline ::perlin::Result<void> client_alternates_set(std::string action, std::vector<std::string> bindings) {
        return ::perlin::call<::perlin::abi::Op::ClientAlternatesSet>(::perlin::abi::ClientAlternatesSetRequest{std::move(action), std::move(bindings)});
    }
    inline ::perlin::Result<::perlin::abi::ClientMapListResponse> client_map_list() {
        return ::perlin::call<::perlin::abi::Op::ClientMapList>();
    }
    inline ::perlin::Result<::perlin::abi::ClientMapRegionResponse> client_map_region(int64_t id, int32_t x, int32_t y, int32_t width, int32_t height) {
        return ::perlin::call<::perlin::abi::Op::ClientMapRegion>(::perlin::abi::ClientMapRegionRequest{id, x, y, width, height});
    }
    inline ::perlin::Result<void> actor_watch_set(uint64_t actor, std::vector<std::string> names) {
        return ::perlin::call<::perlin::abi::Op::ActorWatchSet>(::perlin::abi::ActorWatchSetRequest{actor, std::move(names)});
    }
    inline ::perlin::Result<::perlin::abi::ActorWatchGetResponse> actor_watch_get() {
        return ::perlin::call<::perlin::abi::Op::ActorWatchGet>();
    }
    inline ::perlin::Result<::perlin::abi::MixerMonitorReadResponse> mixer_monitor_read(uint32_t frames) {
        return ::perlin::call<::perlin::abi::Op::MixerMonitorRead>(::perlin::abi::MixerMonitorReadRequest{frames});
    }
    inline ::perlin::Result<::perlin::abi::ClientEventTraceResponse> client_event_trace(uint64_t after, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::ClientEventTrace>(::perlin::abi::ClientEventTraceRequest{after, limit});
    }
    inline ::perlin::Result<void> form_focus(uint64_t token, int32_t field) {
        return ::perlin::call<::perlin::abi::Op::FormFocus>(::perlin::abi::FormFocusRequest{token, field});
    }
    inline ::perlin::Result<::perlin::abi::FormFieldTextResponse> form_field_text(uint64_t token, uint32_t field) {
        return ::perlin::call<::perlin::abi::Op::FormFieldText>(::perlin::abi::FormFieldTextRequest{token, field});
    }
    inline ::perlin::Result<void> book_draft_replace(uint64_t token, std::vector<std::string> pages) {
        return ::perlin::call<::perlin::abi::Op::BookDraftReplace>(::perlin::abi::BookDraftReplaceRequest{token, std::move(pages)});
    }
    inline ::perlin::Result<::perlin::abi::ClientPackExportResponse> client_pack_export(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ClientPackExport>(::perlin::abi::ClientPackExportRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::PostEffectSetResponse> post_effect_set(::perlin::abi::PostEffectPass pass) {
        return ::perlin::call<::perlin::abi::Op::PostEffectSet>(::perlin::abi::PostEffectSetRequest{std::move(pass)});
    }
    inline ::perlin::Result<void> post_effect_remove(std::string id) {
        return ::perlin::call<::perlin::abi::Op::PostEffectRemove>(::perlin::abi::PostEffectRemoveRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::PostEffectListResponse> post_effect_list() {
        return ::perlin::call<::perlin::abi::Op::PostEffectList>();
    }
    inline ::perlin::Result<void> dynamic_light_set(::perlin::abi::DynamicLight light) {
        return ::perlin::call<::perlin::abi::Op::DynamicLightSet>(::perlin::abi::DynamicLightSetRequest{std::move(light)});
    }
    inline ::perlin::Result<void> dynamic_light_remove(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::DynamicLightRemove>(::perlin::abi::DynamicLightRemoveRequest{id});
    }
    inline ::perlin::Result<void> dynamic_light_clear() {
        return ::perlin::call<::perlin::abi::Op::DynamicLightClear>();
    }
    inline ::perlin::Result<::perlin::abi::ClientRaycastResponse> client_raycast(double x, double y, double z, double dx, double dy, double dz, float maxDistance, bool includeEntities, bool includeFluids) {
        return ::perlin::call<::perlin::abi::Op::ClientRaycast>(::perlin::abi::ClientRaycastRequest{x, y, z, dx, dy, dz, maxDistance, includeEntities, includeFluids});
    }
    inline ::perlin::Result<::perlin::abi::ClientBiomeGetResponse> client_biome_get(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::ClientBiomeGet>(::perlin::abi::ClientBiomeGetRequest{x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::ClientLightSampleResponse> client_light_sample(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::ClientLightSample>(::perlin::abi::ClientLightSampleRequest{x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::CameraPathPlayResponse> camera_path_play(std::vector<::perlin::abi::CameraKeyframe> keyframes, bool loop, bool relative) {
        return ::perlin::call<::perlin::abi::Op::CameraPathPlay>(::perlin::abi::CameraPathPlayRequest{std::move(keyframes), loop, relative});
    }
    inline ::perlin::Result<void> camera_path_stop(uint64_t handle) {
        return ::perlin::call<::perlin::abi::Op::CameraPathStop>(::perlin::abi::CameraPathStopRequest{handle});
    }
    inline ::perlin::Result<void> camera_shake(float intensity, uint32_t durationMs, float frequency) {
        return ::perlin::call<::perlin::abi::Op::CameraShake>(::perlin::abi::CameraShakeRequest{intensity, durationMs, frequency});
    }
    inline ::perlin::Result<void> audio_dsp_set(::perlin::abi::AudioCategory category, ::perlin::abi::AudioDspPreset preset) {
        return ::perlin::call<::perlin::abi::Op::AudioDspSet>(::perlin::abi::AudioDspSetRequest{category, std::move(preset)});
    }
    inline ::perlin::Result<void> audio_dsp_clear(::perlin::abi::AudioCategory category) {
        return ::perlin::call<::perlin::abi::Op::AudioDspClear>(::perlin::abi::AudioDspClearRequest{category});
    }
    inline ::perlin::Result<void> particle_burst_spawn(::perlin::abi::ParticleBurst burst) {
        return ::perlin::call<::perlin::abi::Op::ParticleBurstSpawn>(::perlin::abi::ParticleBurstSpawnRequest{std::move(burst)});
    }
    inline ::perlin::Result<void> world_decal_set(::perlin::abi::WorldDecal decal) {
        return ::perlin::call<::perlin::abi::Op::WorldDecalSet>(::perlin::abi::WorldDecalSetRequest{std::move(decal)});
    }
    inline ::perlin::Result<void> world_decal_remove(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::WorldDecalRemove>(::perlin::abi::WorldDecalRemoveRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::PluginBusPublishResponse> plugin_bus_publish(std::string topic, std::vector<uint8_t> payload) {
        return ::perlin::call<::perlin::abi::Op::PluginBusPublish>(::perlin::abi::PluginBusPublishRequest{std::move(topic), std::move(payload)});
    }
    inline ::perlin::Result<void> plugin_bus_subscribe(std::string topic, bool enabled) {
        return ::perlin::call<::perlin::abi::Op::PluginBusSubscribe>(::perlin::abi::PluginBusSubscribeRequest{std::move(topic), enabled});
    }
    inline ::perlin::Result<void> actor_bone_override_set(uint64_t actor, std::vector<::perlin::abi::BoneTransform> bones) {
        return ::perlin::call<::perlin::abi::Op::ActorBoneOverrideSet>(::perlin::abi::ActorBoneOverrideSetRequest{actor, std::move(bones)});
    }
    inline ::perlin::Result<void> actor_bone_override_clear(uint64_t actor) {
        return ::perlin::call<::perlin::abi::Op::ActorBoneOverrideClear>(::perlin::abi::ActorBoneOverrideClearRequest{actor});
    }
    inline ::perlin::Result<void> actor_tint_set(uint64_t actor, float r, float g, float b, float a, float emissive) {
        return ::perlin::call<::perlin::abi::Op::ActorTintSet>(::perlin::abi::ActorTintSetRequest{actor, r, g, b, a, emissive});
    }
    inline ::perlin::Result<void> actor_scale_set(uint64_t actor, float sx, float sy, float sz) {
        return ::perlin::call<::perlin::abi::Op::ActorScaleSet>(::perlin::abi::ActorScaleSetRequest{actor, sx, sy, sz});
    }
    inline ::perlin::Result<::perlin::abi::ServerCustomProjectileSpawnResponse> server_custom_projectile_spawn(::perlin::abi::CustomProjectile projectile) {
        return ::perlin::call<::perlin::abi::Op::ServerCustomProjectileSpawn>(::perlin::abi::ServerCustomProjectileSpawnRequest{std::move(projectile)});
    }
    inline ::perlin::Result<void> server_custom_projectile_remove(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::ServerCustomProjectileRemove>(::perlin::abi::ServerCustomProjectileRemoveRequest{id});
    }
    inline ::perlin::Result<::perlin::abi::ServerVolumeFillResponse> server_volume_fill(::perlin::abi::BlockVolume volume, std::string blockName, std::string replaceOnly) {
        return ::perlin::call<::perlin::abi::Op::ServerVolumeFill>(::perlin::abi::ServerVolumeFillRequest{std::move(volume), std::move(blockName), std::move(replaceOnly)});
    }
    inline ::perlin::Result<::perlin::abi::ServerVolumeCopyResponse> server_volume_copy(::perlin::abi::BlockVolume volume) {
        return ::perlin::call<::perlin::abi::Op::ServerVolumeCopy>(::perlin::abi::ServerVolumeCopyRequest{std::move(volume)});
    }
    inline ::perlin::Result<::perlin::abi::ServerVolumePasteResponse> server_volume_paste(uint64_t blueprint, ::perlin::abi::Dimension dimension, int32_t x, int32_t y, int32_t z, int32_t rotation, bool skipAir) {
        return ::perlin::call<::perlin::abi::Op::ServerVolumePaste>(::perlin::abi::ServerVolumePasteRequest{blueprint, dimension, x, y, z, rotation, skipAir});
    }
    inline ::perlin::Result<::perlin::abi::ServerVolumeUndoResponse> server_volume_undo(uint64_t undoHandle) {
        return ::perlin::call<::perlin::abi::Op::ServerVolumeUndo>(::perlin::abi::ServerVolumeUndoRequest{undoHandle});
    }
    inline ::perlin::Result<void> client_atmosphere_set(::perlin::abi::AtmosphereOverride atmosphere) {
        return ::perlin::call<::perlin::abi::Op::ClientAtmosphereSet>(::perlin::abi::ClientAtmosphereSetRequest{std::move(atmosphere)});
    }
    inline ::perlin::Result<void> client_atmosphere_clear() {
        return ::perlin::call<::perlin::abi::Op::ClientAtmosphereClear>();
    }
    inline ::perlin::Result<void> audio_emitter_set(::perlin::abi::SpatialEmitter emitter) {
        return ::perlin::call<::perlin::abi::Op::AudioEmitterSet>(::perlin::abi::AudioEmitterSetRequest{std::move(emitter)});
    }
    inline ::perlin::Result<void> audio_emitter_remove(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::AudioEmitterRemove>(::perlin::abi::AudioEmitterRemoveRequest{id});
    }
    inline ::perlin::Result<void> client_waypoint_set(::perlin::abi::WorldWaypoint waypoint) {
        return ::perlin::call<::perlin::abi::Op::ClientWaypointSet>(::perlin::abi::ClientWaypointSetRequest{std::move(waypoint)});
    }
    inline ::perlin::Result<void> client_waypoint_remove(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ClientWaypointRemove>(::perlin::abi::ClientWaypointRemoveRequest{std::move(id)});
    }
    inline ::perlin::Result<void> client_waypoint_clear() {
        return ::perlin::call<::perlin::abi::Op::ClientWaypointClear>();
    }
    inline ::perlin::Result<void> packet_intercept_set(std::vector<uint32_t> incoming, std::vector<uint32_t> outgoing) {
        return ::perlin::call<::perlin::abi::Op::PacketInterceptSet>(::perlin::abi::PacketInterceptSetRequest{std::move(incoming), std::move(outgoing)});
    }
    inline ::perlin::Result<void> packet_intercept_replace(uint64_t token, uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketInterceptReplace>(::perlin::abi::PacketInterceptReplaceRequest{token, id, std::move(body)});
    }
    inline ::perlin::Result<void> packet_intercept_append(uint64_t token, bool before, uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketInterceptAppend>(::perlin::abi::PacketInterceptAppendRequest{token, before, id, std::move(body)});
    }
    inline ::perlin::Result<void> packet_rule_set(::perlin::abi::PacketRule rule) {
        return ::perlin::call<::perlin::abi::Op::PacketRuleSet>(::perlin::abi::PacketRuleSetRequest{std::move(rule)});
    }
    inline ::perlin::Result<void> packet_rule_remove(std::string id, bool flush) {
        return ::perlin::call<::perlin::abi::Op::PacketRuleRemove>(::perlin::abi::PacketRuleRemoveRequest{std::move(id), flush});
    }
    inline ::perlin::Result<::perlin::abi::PacketRuleListResponse> packet_rule_list() {
        return ::perlin::call<::perlin::abi::Op::PacketRuleList>();
    }
    inline ::perlin::Result<::perlin::abi::PacketHeldListResponse> packet_held_list(std::string rule, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::PacketHeldList>(::perlin::abi::PacketHeldListRequest{std::move(rule), limit});
    }
    inline ::perlin::Result<::perlin::abi::PacketHeldReadResponse> packet_held_read(uint64_t token) {
        return ::perlin::call<::perlin::abi::Op::PacketHeldRead>(::perlin::abi::PacketHeldReadRequest{token});
    }
    inline ::perlin::Result<void> packet_held_replace(uint64_t token, uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketHeldReplace>(::perlin::abi::PacketHeldReplaceRequest{token, id, std::move(body)});
    }
    inline ::perlin::Result<void> packet_held_release(std::vector<uint64_t> tokens, bool deliver) {
        return ::perlin::call<::perlin::abi::Op::PacketHeldRelease>(::perlin::abi::PacketHeldReleaseRequest{std::move(tokens), deliver});
    }
    inline ::perlin::Result<::perlin::abi::PacketHeldFlushResponse> packet_held_flush(std::string rule, uint32_t count, bool deliver) {
        return ::perlin::call<::perlin::abi::Op::PacketHeldFlush>(::perlin::abi::PacketHeldFlushRequest{std::move(rule), count, deliver});
    }
    inline ::perlin::Result<::perlin::abi::PacketDecodeResponse> packet_decode(::perlin::abi::PacketDirection direction, uint32_t id, std::vector<uint8_t> body) {
        return ::perlin::call<::perlin::abi::Op::PacketDecode>(::perlin::abi::PacketDecodeRequest{direction, id, std::move(body)});
    }
    inline ::perlin::Result<::perlin::abi::PacketEncodeResponse> packet_encode(::perlin::abi::PacketDirection direction, std::string name, std::vector<::perlin::abi::PacketField> fields) {
        return ::perlin::call<::perlin::abi::Op::PacketEncode>(::perlin::abi::PacketEncodeRequest{direction, std::move(name), std::move(fields)});
    }
    inline ::perlin::Result<::perlin::abi::PacketFieldsSetResponse> packet_fields_set(::perlin::abi::PacketDirection direction, uint32_t id, std::vector<uint8_t> body, std::vector<::perlin::abi::PacketField> fields) {
        return ::perlin::call<::perlin::abi::Op::PacketFieldsSet>(::perlin::abi::PacketFieldsSetRequest{direction, id, std::move(body), std::move(fields)});
    }
    inline ::perlin::Result<::perlin::abi::PacketTypesResponse> packet_types() {
        return ::perlin::call<::perlin::abi::Op::PacketTypes>();
    }
    inline ::perlin::Result<void> packet_send_many(std::vector<::perlin::abi::EventPacket> packets) {
        return ::perlin::call<::perlin::abi::Op::PacketSendMany>(::perlin::abi::PacketSendManyRequest{std::move(packets)});
    }
    inline ::perlin::Result<void> local_form_show(::perlin::abi::LocalForm form) {
        return ::perlin::call<::perlin::abi::Op::LocalFormShow>(::perlin::abi::LocalFormShowRequest{std::move(form)});
    }
    inline ::perlin::Result<void> local_form_close(std::string id) {
        return ::perlin::call<::perlin::abi::Op::LocalFormClose>(::perlin::abi::LocalFormCloseRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::FormButtonsGetResponse> form_buttons_get(uint64_t token) {
        return ::perlin::call<::perlin::abi::Op::FormButtonsGet>(::perlin::abi::FormButtonsGetRequest{token});
    }
    inline ::perlin::Result<void> form_text_set(uint64_t token, std::string title, std::string body, std::vector<std::string> buttons) {
        return ::perlin::call<::perlin::abi::Op::FormTextSet>(::perlin::abi::FormTextSetRequest{token, std::move(title), std::move(body), std::move(buttons)});
    }
    inline ::perlin::Result<::perlin::abi::GamepadListResponse> gamepad_list() {
        return ::perlin::call<::perlin::abi::Op::GamepadList>();
    }
    inline ::perlin::Result<void> gamepad_rumble(int32_t index, float low, float high, uint32_t durationMs) {
        return ::perlin::call<::perlin::abi::Op::GamepadRumble>(::perlin::abi::GamepadRumbleRequest{index, low, high, durationMs});
    }
    inline ::perlin::Result<void> gamepad_light(int32_t index, uint32_t color) {
        return ::perlin::call<::perlin::abi::Op::GamepadLight>(::perlin::abi::GamepadLightRequest{index, color});
    }
    inline ::perlin::Result<::perlin::abi::MotionSensorGetResponse> motion_sensor_get() {
        return ::perlin::call<::perlin::abi::Op::MotionSensorGet>();
    }
    inline ::perlin::Result<::perlin::abi::TouchPointsGetResponse> touch_points_get() {
        return ::perlin::call<::perlin::abi::Op::TouchPointsGet>();
    }
    inline ::perlin::Result<void> keyboard_show(bool show, float x, float y, float width, float height) {
        return ::perlin::call<::perlin::abi::Op::KeyboardShow>(::perlin::abi::KeyboardShowRequest{show, x, y, width, height});
    }
    inline ::perlin::Result<::perlin::abi::KeyboardStateGetResponse> keyboard_state_get() {
        return ::perlin::call<::perlin::abi::Op::KeyboardStateGet>();
    }
    inline ::perlin::Result<void> action_consume(std::string action, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ActionConsume>(::perlin::abi::ActionConsumeRequest{std::move(action), ticks});
    }
    inline ::perlin::Result<void> action_press(std::string action, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ActionPress>(::perlin::abi::ActionPressRequest{std::move(action), ticks});
    }
    inline ::perlin::Result<void> move_input_set(::perlin::abi::MoveInput input, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::MoveInputSet>(::perlin::abi::MoveInputSetRequest{std::move(input), ticks});
    }
    inline ::perlin::Result<::perlin::abi::MoveInputGetResponse> move_input_get() {
        return ::perlin::call<::perlin::abi::Op::MoveInputGet>();
    }
    inline ::perlin::Result<void> screen_movement_set(std::vector<::perlin::abi::Screen> screens, bool enabled) {
        return ::perlin::call<::perlin::abi::Op::ScreenMovementSet>(::perlin::abi::ScreenMovementSetRequest{std::move(screens), enabled});
    }
    inline ::perlin::Result<void> cursor_set(std::string shape, bool visible) {
        return ::perlin::call<::perlin::abi::Op::CursorSet>(::perlin::abi::CursorSetRequest{std::move(shape), visible});
    }
    inline ::perlin::Result<void> pointer_move(float x, float y) {
        return ::perlin::call<::perlin::abi::Op::PointerMove>(::perlin::abi::PointerMoveRequest{x, y});
    }
    inline ::perlin::Result<::perlin::abi::PointerSlot> pointer_slot_get() {
        return ::perlin::call<::perlin::abi::Op::PointerSlotGet>();
    }
    inline ::perlin::Result<::perlin::abi::SlotRectsGetResponse> slot_rects_get() {
        return ::perlin::call<::perlin::abi::Op::SlotRectsGet>();
    }
    inline ::perlin::Result<::perlin::abi::ItemDetails> item_details_get(int32_t slot) {
        return ::perlin::call<::perlin::abi::Op::ItemDetailsGet>(::perlin::abi::ItemDetailsGetRequest{slot});
    }
    inline ::perlin::Result<::perlin::abi::ItemNbtGetResponse> item_nbt_get(int32_t slot, bool json) {
        return ::perlin::call<::perlin::abi::Op::ItemNbtGet>(::perlin::abi::ItemNbtGetRequest{slot, json});
    }
    inline ::perlin::Result<::perlin::abi::ItemDetails> actor_item_details(uint64_t actor, int32_t slot) {
        return ::perlin::call<::perlin::abi::Op::ActorItemDetails>(::perlin::abi::ActorItemDetailsRequest{actor, slot});
    }
    inline ::perlin::Result<::perlin::abi::ItemTraits> item_traits_get(std::string name) {
        return ::perlin::call<::perlin::abi::Op::ItemTraitsGet>(::perlin::abi::ItemTraitsGetRequest{std::move(name)});
    }
    inline ::perlin::Result<::perlin::abi::BlockEntityDetails> block_entity_details_get(int32_t x, int32_t y, int32_t z) {
        return ::perlin::call<::perlin::abi::Op::BlockEntityDetailsGet>(::perlin::abi::BlockEntityDetailsGetRequest{x, y, z});
    }
    inline ::perlin::Result<::perlin::abi::EventContainerContent> last_container_get(bool ender) {
        return ::perlin::call<::perlin::abi::Op::LastContainerGet>(::perlin::abi::LastContainerGetRequest{ender});
    }
    inline ::perlin::Result<::perlin::abi::SlotMoveManyResponse> slot_move_many(std::vector<std::pair<int32_t, int32_t>> moves, uint32_t perTick) {
        return ::perlin::call<::perlin::abi::Op::SlotMoveMany>(::perlin::abi::SlotMoveManyRequest{std::move(moves), perTick});
    }
    inline ::perlin::Result<void> slot_lock_set(std::vector<int32_t> slots) {
        return ::perlin::call<::perlin::abi::Op::SlotLockSet>(::perlin::abi::SlotLockSetRequest{std::move(slots)});
    }
    inline ::perlin::Result<void> recipe_book_set(bool open, std::string tab, std::string search, bool craftableOnly) {
        return ::perlin::call<::perlin::abi::Op::RecipeBookSet>(::perlin::abi::RecipeBookSetRequest{open, std::move(tab), std::move(search), craftableOnly});
    }
    inline ::perlin::Result<::perlin::abi::RecipeBookGetResponse> recipe_book_get() {
        return ::perlin::call<::perlin::abi::Op::RecipeBookGet>();
    }
    inline ::perlin::Result<void> tooltip_style_set(::perlin::abi::TooltipStyle style) {
        return ::perlin::call<::perlin::abi::Op::TooltipStyleSet>(::perlin::abi::TooltipStyleSetRequest{std::move(style)});
    }
    inline ::perlin::Result<void> tooltip_replace(std::vector<std::string> lines) {
        return ::perlin::call<::perlin::abi::Op::TooltipReplace>(::perlin::abi::TooltipReplaceRequest{std::move(lines)});
    }
    inline ::perlin::Result<void> tooltip_items(std::vector<::perlin::abi::ContainerStack> items, int32_t columns, int32_t rows) {
        return ::perlin::call<::perlin::abi::Op::TooltipItems>(::perlin::abi::TooltipItemsRequest{std::move(items), columns, rows});
    }
    inline ::perlin::Result<void> tooltip_image_add(::perlin::abi::TooltipImage image) {
        return ::perlin::call<::perlin::abi::Op::TooltipImageAdd>(::perlin::abi::TooltipImageAddRequest{std::move(image)});
    }
    inline ::perlin::Result<::perlin::abi::TooltipRectGetResponse> tooltip_rect_get() {
        return ::perlin::call<::perlin::abi::Op::TooltipRectGet>();
    }
    inline ::perlin::Result<::perlin::abi::ChatShowResponse> chat_show(std::vector<::perlin::abi::ChatPart> parts) {
        return ::perlin::call<::perlin::abi::Op::ChatShow>(::perlin::abi::ChatShowRequest{std::move(parts)});
    }
    inline ::perlin::Result<::perlin::abi::ChatLinesGetResponse> chat_lines_get(uint32_t count) {
        return ::perlin::call<::perlin::abi::Op::ChatLinesGet>(::perlin::abi::ChatLinesGetRequest{count});
    }
    inline ::perlin::Result<void> chat_line_edit(uint64_t id, std::vector<::perlin::abi::ChatPart> parts) {
        return ::perlin::call<::perlin::abi::Op::ChatLineEdit>(::perlin::abi::ChatLineEditRequest{id, std::move(parts)});
    }
    inline ::perlin::Result<void> chat_line_remove(std::vector<uint64_t> ids) {
        return ::perlin::call<::perlin::abi::Op::ChatLineRemove>(::perlin::abi::ChatLineRemoveRequest{std::move(ids)});
    }
    inline ::perlin::Result<void> chat_line_styles_set(std::vector<::perlin::abi::ChatLineStyle> styles) {
        return ::perlin::call<::perlin::abi::Op::ChatLineStylesSet>(::perlin::abi::ChatLineStylesSetRequest{std::move(styles)});
    }
    inline ::perlin::Result<::perlin::abi::ChatInputGetResponse> chat_input_get() {
        return ::perlin::call<::perlin::abi::Op::ChatInputGet>();
    }
    inline ::perlin::Result<void> chat_input_set(std::string text, int32_t caret, bool open) {
        return ::perlin::call<::perlin::abi::Op::ChatInputSet>(::perlin::abi::ChatInputSetRequest{std::move(text), caret, open});
    }
    inline ::perlin::Result<::perlin::abi::ChatView> chat_view_get() {
        return ::perlin::call<::perlin::abi::Op::ChatViewGet>();
    }
    inline ::perlin::Result<void> chat_scroll_set(float lines, uint32_t smoothMs) {
        return ::perlin::call<::perlin::abi::Op::ChatScrollSet>(::perlin::abi::ChatScrollSetRequest{lines, smoothMs});
    }
    inline ::perlin::Result<void> chat_suggestions_set(std::vector<std::string> entries, int32_t replaceFrom) {
        return ::perlin::call<::perlin::abi::Op::ChatSuggestionsSet>(::perlin::abi::ChatSuggestionsSetRequest{std::move(entries), replaceFrom});
    }
    inline ::perlin::Result<void> command_arguments(std::string name, std::vector<::perlin::abi::CommandForm> forms) {
        return ::perlin::call<::perlin::abi::Op::CommandArguments>(::perlin::abi::CommandArgumentsRequest{std::move(name), std::move(forms)});
    }
    inline ::perlin::Result<void> command_suggest_reply(uint64_t token, std::vector<std::string> entries) {
        return ::perlin::call<::perlin::abi::Op::CommandSuggestReply>(::perlin::abi::CommandSuggestReplyRequest{token, std::move(entries)});
    }
    inline ::perlin::Result<void> hud_controls_set(std::vector<::perlin::abi::HudControl> controls) {
        return ::perlin::call<::perlin::abi::Op::HudControlsSet>(::perlin::abi::HudControlsSetRequest{std::move(controls)});
    }
    inline ::perlin::Result<::perlin::abi::HudControlsGetResponse> hud_controls_get() {
        return ::perlin::call<::perlin::abi::Op::HudControlsGet>();
    }
    inline ::perlin::Result<void> hotbar_view_set(::perlin::abi::HotbarView view, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::HotbarViewSet>(::perlin::abi::HotbarViewSetRequest{std::move(view), ticks});
    }
    inline ::perlin::Result<void> hud_bar_set(std::string bar, ::perlin::abi::BarStyle style, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::HudBarSet>(::perlin::abi::HudBarSetRequest{std::move(bar), std::move(style), ticks});
    }
    inline ::perlin::Result<void> hud_text_set(std::string control, std::string text, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::HudTextSet>(::perlin::abi::HudTextSetRequest{std::move(control), std::move(text), ticks});
    }
    inline ::perlin::Result<void> scoreboard_style_set(bool hideNumbers, uint32_t background, uint32_t header, bool custom, int32_t maxLines) {
        return ::perlin::call<::perlin::abi::Op::ScoreboardStyleSet>(::perlin::abi::ScoreboardStyleSetRequest{hideNumbers, background, header, custom, maxLines});
    }
    inline ::perlin::Result<void> action_bar_set(std::string text, uint32_t stayMs, bool background) {
        return ::perlin::call<::perlin::abi::Op::ActionBarSet>(::perlin::abi::ActionBarSetRequest{std::move(text), stayMs, background});
    }
    inline ::perlin::Result<void> bossbar_add(std::string id, std::string title, float progress, int32_t color, int32_t notches) {
        return ::perlin::call<::perlin::abi::Op::BossbarAdd>(::perlin::abi::BossbarAddRequest{std::move(id), std::move(title), progress, color, notches});
    }
    inline ::perlin::Result<void> bossbar_drop(std::string id) {
        return ::perlin::call<::perlin::abi::Op::BossbarDrop>(::perlin::abi::BossbarDropRequest{std::move(id)});
    }
    inline ::perlin::Result<void> layer_blend_set(std::string layer, ::perlin::abi::LayerBlend blend) {
        return ::perlin::call<::perlin::abi::Op::LayerBlendSet>(::perlin::abi::LayerBlendSetRequest{std::move(layer), blend});
    }
    inline ::perlin::Result<void> layer_clip_set(std::string layer, float x, float y, float width, float height, float radius) {
        return ::perlin::call<::perlin::abi::Op::LayerClipSet>(::perlin::abi::LayerClipSetRequest{std::move(layer), x, y, width, height, radius});
    }
    inline ::perlin::Result<void> layer_transform_set(std::string layer, std::vector<float> matrix, float alpha) {
        return ::perlin::call<::perlin::abi::Op::LayerTransformSet>(::perlin::abi::LayerTransformSetRequest{std::move(layer), std::move(matrix), alpha});
    }
    inline ::perlin::Result<void> layer_blur_set(std::string layer, std::vector<::perlin::abi::BlurRegion> regions) {
        return ::perlin::call<::perlin::abi::Op::LayerBlurSet>(::perlin::abi::LayerBlurSetRequest{std::move(layer), std::move(regions)});
    }
    inline ::perlin::Result<void> game_text_draw(std::string layer, int32_t z, std::vector<::perlin::abi::GameTextRun> runs) {
        return ::perlin::call<::perlin::abi::Op::GameTextDraw>(::perlin::abi::GameTextDrawRequest{std::move(layer), z, std::move(runs)});
    }
    inline ::perlin::Result<::perlin::abi::GameTextMeasureResponse> game_text_measure(std::vector<::perlin::abi::GameTextRun> runs, float wrapWidth) {
        return ::perlin::call<::perlin::abi::Op::GameTextMeasure>(::perlin::abi::GameTextMeasureRequest{std::move(runs), wrapWidth});
    }
    inline ::perlin::Result<void> font_load(std::string name, std::string path, float size) {
        return ::perlin::call<::perlin::abi::Op::FontLoad>(::perlin::abi::FontLoadRequest{std::move(name), std::move(path), size});
    }
    inline ::perlin::Result<::perlin::abi::FontGlyphsGetResponse> font_glyphs_get(std::string font, std::string text) {
        return ::perlin::call<::perlin::abi::Op::FontGlyphsGet>(::perlin::abi::FontGlyphsGetRequest{std::move(font), std::move(text)});
    }
    inline ::perlin::Result<::perlin::abi::PackTextureUseResponse> pack_texture_use(std::string path) {
        return ::perlin::call<::perlin::abi::Op::PackTextureUse>(::perlin::abi::PackTextureUseRequest{std::move(path)});
    }
    inline ::perlin::Result<void> item_icons_draw(std::string layer, int32_t z, std::vector<::perlin::abi::ItemIconRequest> icons) {
        return ::perlin::call<::perlin::abi::Op::ItemIconsDraw>(::perlin::abi::ItemIconsDrawRequest{std::move(layer), z, std::move(icons)});
    }
    inline ::perlin::Result<void> doll_set(::perlin::abi::DollView doll) {
        return ::perlin::call<::perlin::abi::Op::DollSet>(::perlin::abi::DollSetRequest{std::move(doll)});
    }
    inline ::perlin::Result<void> doll_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::DollClear>(::perlin::abi::DollClearRequest{std::move(id)});
    }
    inline ::perlin::Result<void> native_doll_set(bool hidden, float dx, float dy, float scale, float yaw, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::NativeDollSet>(::perlin::abi::NativeDollSetRequest{hidden, dx, dy, scale, yaw, ticks});
    }
    inline ::perlin::Result<void> frame_capture(uint32_t id, int32_t stage, int32_t width, int32_t height) {
        return ::perlin::call<::perlin::abi::Op::FrameCapture>(::perlin::abi::FrameCaptureRequest{id, stage, width, height});
    }
    inline ::perlin::Result<void> screen_transition_set(std::vector<::perlin::abi::Screen> screens, ::perlin::abi::ScreenTransition transition) {
        return ::perlin::call<::perlin::abi::Op::ScreenTransitionSet>(::perlin::abi::ScreenTransitionSetRequest{std::move(screens), std::move(transition)});
    }
    inline ::perlin::Result<void> screen_view_set(::perlin::abi::ScreenView view, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ScreenViewSet>(::perlin::abi::ScreenViewSetRequest{std::move(view), ticks});
    }
    inline ::perlin::Result<::perlin::abi::ScreenWidgetsGetResponse> screen_widgets_get() {
        return ::perlin::call<::perlin::abi::Op::ScreenWidgetsGet>();
    }
    inline ::perlin::Result<void> screen_widget_press(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ScreenWidgetPress>(::perlin::abi::ScreenWidgetPressRequest{std::move(id)});
    }
    inline ::perlin::Result<void> screen_close() {
        return ::perlin::call<::perlin::abi::Op::ScreenClose>();
    }
    inline ::perlin::Result<::perlin::abi::ScreenRouteOpenResponse> screen_route_open(std::string route) {
        return ::perlin::call<::perlin::abi::Op::ScreenRouteOpen>(::perlin::abi::ScreenRouteOpenRequest{std::move(route)});
    }
    inline ::perlin::Result<::perlin::abi::ScreenRoutesResponse> screen_routes() {
        return ::perlin::call<::perlin::abi::Op::ScreenRoutes>();
    }
    inline ::perlin::Result<void> window_drag(float x, float y, float width, float height, std::string id) {
        return ::perlin::call<::perlin::abi::Op::WindowDrag>(::perlin::abi::WindowDragRequest{x, y, width, height, std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::WindowDragGetResponse> window_drag_get(std::string id) {
        return ::perlin::call<::perlin::abi::Op::WindowDragGet>(::perlin::abi::WindowDragGetRequest{std::move(id)});
    }
    inline ::perlin::Result<void> json_ui_patch(std::string id, std::string file, std::string json, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::JsonUiPatch>(::perlin::abi::JsonUiPatchRequest{std::move(id), std::move(file), std::move(json), ticks});
    }
    inline ::perlin::Result<void> json_ui_binding_set(std::string name, std::string value) {
        return ::perlin::call<::perlin::abi::Op::JsonUiBindingSet>(::perlin::abi::JsonUiBindingSetRequest{std::move(name), std::move(value)});
    }
    inline ::perlin::Result<void> sky_style_set(::perlin::abi::SkyStyle style, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::SkyStyleSet>(::perlin::abi::SkyStyleSetRequest{std::move(style), ticks});
    }
    inline ::perlin::Result<void> liquid_style_set(bool lava, ::perlin::abi::LiquidStyle style, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::LiquidStyleSet>(::perlin::abi::LiquidStyleSetRequest{lava, std::move(style), ticks});
    }
    inline ::perlin::Result<void> foliage_style_set(::perlin::abi::FoliageStyle style, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::FoliageStyleSet>(::perlin::abi::FoliageStyleSetRequest{std::move(style), ticks});
    }
    inline ::perlin::Result<void> ambient_dust_set(::perlin::abi::AmbientDust dust, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::AmbientDustSet>(::perlin::abi::AmbientDustSetRequest{std::move(dust), ticks});
    }
    inline ::perlin::Result<::perlin::abi::FogState> fog_state_get() {
        return ::perlin::call<::perlin::abi::Op::FogStateGet>();
    }
    inline ::perlin::Result<void> fog_density_set(float factor, float height, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::FogDensitySet>(::perlin::abi::FogDensitySetRequest{factor, height, ticks});
    }
    inline ::perlin::Result<void> color_grade_set(::perlin::abi::ColorGrade grade, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ColorGradeSet>(::perlin::abi::ColorGradeSetRequest{std::move(grade), ticks});
    }
    inline ::perlin::Result<void> block_tint_set(std::vector<std::pair<std::string, uint32_t>> tints) {
        return ::perlin::call<::perlin::abi::Op::BlockTintSet>(::perlin::abi::BlockTintSetRequest{std::move(tints)});
    }
    inline ::perlin::Result<void> lightmap_set(std::vector<uint8_t> rgba, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::LightmapSet>(::perlin::abi::LightmapSetRequest{std::move(rgba), ticks});
    }
    inline ::perlin::Result<void> render_switches_set(::perlin::abi::RenderSwitches switches) {
        return ::perlin::call<::perlin::abi::Op::RenderSwitchesSet>(::perlin::abi::RenderSwitchesSetRequest{std::move(switches)});
    }
    inline ::perlin::Result<void> render_limits_set(::perlin::abi::RenderLimits limits) {
        return ::perlin::call<::perlin::abi::Op::RenderLimitsSet>(::perlin::abi::RenderLimitsSetRequest{std::move(limits)});
    }
    inline ::perlin::Result<void> particle_filter_set(std::vector<std::string> hidden, std::vector<std::pair<std::string, float>> multipliers) {
        return ::perlin::call<::perlin::abi::Op::ParticleFilterSet>(::perlin::abi::ParticleFilterSetRequest{std::move(hidden), std::move(multipliers)});
    }
    inline ::perlin::Result<void> actor_filter_set(std::vector<std::string> hiddenTypes, std::vector<uint64_t> hiddenActors) {
        return ::perlin::call<::perlin::abi::Op::ActorFilterSet>(::perlin::abi::ActorFilterSetRequest{std::move(hiddenTypes), std::move(hiddenActors)});
    }
    inline ::perlin::Result<void> hand_axes_set(::perlin::abi::HandAxes axes, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::HandAxesSet>(::perlin::abi::HandAxesSetRequest{std::move(axes), ticks});
    }
    inline ::perlin::Result<void> hand_use_pose_set(std::string item, ::perlin::abi::HandUsePose pose, bool active) {
        return ::perlin::call<::perlin::abi::Op::HandUsePoseSet>(::perlin::abi::HandUsePoseSetRequest{std::move(item), pose, active});
    }
    inline ::perlin::Result<void> glint_style_set(::perlin::abi::GlintStyle style, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::GlintStyleSet>(::perlin::abi::GlintStyleSetRequest{std::move(style), ticks});
    }
    inline ::perlin::Result<void> actor_material_set(::perlin::abi::ActorMaterial material) {
        return ::perlin::call<::perlin::abi::Op::ActorMaterialSet>(::perlin::abi::ActorMaterialSetRequest{std::move(material)});
    }
    inline ::perlin::Result<void> actor_material_clear(uint64_t actor, std::string type) {
        return ::perlin::call<::perlin::abi::Op::ActorMaterialClear>(::perlin::abi::ActorMaterialClearRequest{actor, std::move(type)});
    }
    inline ::perlin::Result<void> name_tag_set(::perlin::abi::NameTagStyle style) {
        return ::perlin::call<::perlin::abi::Op::NameTagSet>(::perlin::abi::NameTagSetRequest{std::move(style)});
    }
    inline ::perlin::Result<void> world_text_set(::perlin::abi::WorldText text) {
        return ::perlin::call<::perlin::abi::Op::WorldTextSet>(::perlin::abi::WorldTextSetRequest{std::move(text)});
    }
    inline ::perlin::Result<void> world_item_set(::perlin::abi::WorldItem item) {
        return ::perlin::call<::perlin::abi::Op::WorldItemSet>(::perlin::abi::WorldItemSetRequest{std::move(item)});
    }
    inline ::perlin::Result<void> world_piece_clear(std::string id) {
        return ::perlin::call<::perlin::abi::Op::WorldPieceClear>(::perlin::abi::WorldPieceClearRequest{std::move(id)});
    }
    inline ::perlin::Result<void> ghost_blocks_set(std::string id, std::vector<::perlin::abi::GhostBlock> blocks) {
        return ::perlin::call<::perlin::abi::Op::GhostBlocksSet>(::perlin::abi::GhostBlocksSetRequest{std::move(id), std::move(blocks)});
    }
    inline ::perlin::Result<void> block_highlight_set(std::string id, std::vector<std::string> names, int32_t radius, uint32_t color, bool fill, bool throughWalls) {
        return ::perlin::call<::perlin::abi::Op::BlockHighlightSet>(::perlin::abi::BlockHighlightSetRequest{std::move(id), std::move(names), radius, color, fill, throughWalls});
    }
    inline ::perlin::Result<void> item_physics_tune(float speed, float scale, float bounce, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ItemPhysicsTune>(::perlin::abi::ItemPhysicsTuneRequest{speed, scale, bounce, ticks});
    }
    inline ::perlin::Result<void> actor_cape_set(uint64_t actor, uint32_t texture, bool elytra) {
        return ::perlin::call<::perlin::abi::Op::ActorCapeSet>(::perlin::abi::ActorCapeSetRequest{actor, texture, elytra});
    }
    inline ::perlin::Result<void> actor_armor_set(uint64_t actor, uint32_t hidden, float alpha, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ActorArmorSet>(::perlin::abi::ActorArmorSetRequest{actor, hidden, alpha, ticks});
    }
    inline ::perlin::Result<::perlin::abi::CullView> cull_view_get() {
        return ::perlin::call<::perlin::abi::Op::CullViewGet>();
    }
    inline ::perlin::Result<::perlin::abi::CullActorsGetResponse> cull_actors_get(float radius, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::CullActorsGet>(::perlin::abi::CullActorsGetRequest{radius, limit});
    }
    inline ::perlin::Result<::perlin::abi::CullBoxesTestResponse> cull_boxes_test(std::vector<::perlin::abi::CullBox> boxes, bool frustum, bool occlusion, float maxDistance) {
        return ::perlin::call<::perlin::abi::Op::CullBoxesTest>(::perlin::abi::CullBoxesTestRequest{std::move(boxes), frustum, occlusion, maxDistance});
    }
    inline ::perlin::Result<void> cull_actors_set(std::vector<uint64_t> hidden, bool nameTags, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::CullActorsSet>(::perlin::abi::CullActorsSetRequest{std::move(hidden), nameTags, ticks});
    }
    inline ::perlin::Result<::perlin::abi::CullBlockEntitiesGetResponse> cull_block_entities_get(float radius, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::CullBlockEntitiesGet>(::perlin::abi::CullBlockEntitiesGetRequest{radius, limit});
    }
    inline ::perlin::Result<void> cull_block_entities_set(std::vector<::perlin::abi::CullCell> hidden, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::CullBlockEntitiesSet>(::perlin::abi::CullBlockEntitiesSetRequest{std::move(hidden), ticks});
    }
    inline ::perlin::Result<::perlin::abi::CullSectionsGetResponse> cull_sections_get(int32_t radius, uint32_t limit) {
        return ::perlin::call<::perlin::abi::Op::CullSectionsGet>(::perlin::abi::CullSectionsGetRequest{radius, limit});
    }
    inline ::perlin::Result<void> cull_sections_set(std::vector<::perlin::abi::CullCell> hidden, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::CullSectionsSet>(::perlin::abi::CullSectionsSetRequest{std::move(hidden), ticks});
    }
    inline ::perlin::Result<::perlin::abi::CullStats> cull_stats_get() {
        return ::perlin::call<::perlin::abi::Op::CullStatsGet>();
    }
    inline ::perlin::Result<::perlin::abi::ActorDetails> actor_details_get(uint64_t actor) {
        return ::perlin::call<::perlin::abi::Op::ActorDetailsGet>(::perlin::abi::ActorDetailsGetRequest{actor});
    }
    inline ::perlin::Result<::perlin::abi::ActorHistoryGetResponse> actor_history_get(uint64_t actor, uint32_t count) {
        return ::perlin::call<::perlin::abi::Op::ActorHistoryGet>(::perlin::abi::ActorHistoryGetRequest{actor, count});
    }
    inline ::perlin::Result<void> actor_hurt_show(uint64_t actor, bool sound) {
        return ::perlin::call<::perlin::abi::Op::ActorHurtShow>(::perlin::abi::ActorHurtShowRequest{actor, sound});
    }
    inline ::perlin::Result<void> actor_crit_show(uint64_t actor, bool enchanted) {
        return ::perlin::call<::perlin::abi::Op::ActorCritShow>(::perlin::abi::ActorCritShowRequest{actor, enchanted});
    }
    inline ::perlin::Result<void> hurt_flash_tune(uint32_t durationMs, float shake, bool armor) {
        return ::perlin::call<::perlin::abi::Op::HurtFlashTune>(::perlin::abi::HurtFlashTuneRequest{durationMs, shake, armor});
    }
    inline ::perlin::Result<void> sound_starting_edit(uint64_t id, std::string name, float volume, float pitch) {
        return ::perlin::call<::perlin::abi::Op::SoundStartingEdit>(::perlin::abi::SoundStartingEditRequest{id, std::move(name), volume, pitch});
    }
    inline ::perlin::Result<::perlin::abi::MovementRules> movement_rules_get() {
        return ::perlin::call<::perlin::abi::Op::MovementRulesGet>();
    }
    inline ::perlin::Result<void> movement_rules_set(::perlin::abi::MovementRules rules, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::MovementRulesSet>(::perlin::abi::MovementRulesSetRequest{std::move(rules), ticks});
    }
    inline ::perlin::Result<::perlin::abi::MovementPredictResponse> movement_predict(::perlin::abi::MoveInput input, float yaw, uint32_t steps) {
        return ::perlin::call<::perlin::abi::Op::MovementPredict>(::perlin::abi::MovementPredictRequest{std::move(input), yaw, steps});
    }
    inline ::perlin::Result<::perlin::abi::TrajectoryPredictResponse> trajectory_predict(std::string item, float charge) {
        return ::perlin::call<::perlin::abi::Op::TrajectoryPredict>(::perlin::abi::TrajectoryPredictRequest{std::move(item), charge});
    }
    inline ::perlin::Result<::perlin::abi::InteractionStateGetResponse> interaction_state_get() {
        return ::perlin::call<::perlin::abi::Op::InteractionStateGet>();
    }
    inline ::perlin::Result<::perlin::abi::ItemCooldownGetResponse> item_cooldown_get(std::string item) {
        return ::perlin::call<::perlin::abi::Op::ItemCooldownGet>(::perlin::abi::ItemCooldownGetRequest{std::move(item)});
    }
    inline ::perlin::Result<::perlin::abi::PackDetailsGetResponse> pack_details_get(bool installed) {
        return ::perlin::call<::perlin::abi::Op::PackDetailsGet>(::perlin::abi::PackDetailsGetRequest{installed});
    }
    inline ::perlin::Result<::perlin::abi::PixelImage> pack_icon_get(std::string id) {
        return ::perlin::call<::perlin::abi::Op::PackIconGet>(::perlin::abi::PackIconGetRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::PackFileReadResponse> pack_file_read(std::string path) {
        return ::perlin::call<::perlin::abi::Op::PackFileRead>(::perlin::abi::PackFileReadRequest{std::move(path)});
    }
    inline ::perlin::Result<void> pack_screen_open(std::string pack) {
        return ::perlin::call<::perlin::abi::Op::PackScreenOpen>(::perlin::abi::PackScreenOpenRequest{std::move(pack)});
    }
    inline ::perlin::Result<::perlin::abi::OptionInfoGetResponse> option_info_get() {
        return ::perlin::call<::perlin::abi::Op::OptionInfoGet>();
    }
    inline ::perlin::Result<void> option_override(std::string key, std::string value, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::OptionOverride>(::perlin::abi::OptionOverrideRequest{std::move(key), std::move(value), ticks});
    }
    inline ::perlin::Result<::perlin::abi::ServerListGetResponse> server_list_get() {
        return ::perlin::call<::perlin::abi::Op::ServerListGet>();
    }
    inline ::perlin::Result<::perlin::abi::ServerListSetResponse> server_list_set(::perlin::abi::ServerListEntry entry, bool remove) {
        return ::perlin::call<::perlin::abi::Op::ServerListSet>(::perlin::abi::ServerListSetRequest{std::move(entry), remove});
    }
    inline ::perlin::Result<::perlin::abi::SkinDetails> skin_details_get(uint64_t actor) {
        return ::perlin::call<::perlin::abi::Op::SkinDetailsGet>(::perlin::abi::SkinDetailsGetRequest{actor});
    }
    inline ::perlin::Result<::perlin::abi::PixelImage> skin_image_get(std::string uuid, std::string part) {
        return ::perlin::call<::perlin::abi::Op::SkinImageGet>(::perlin::abi::SkinImageGetRequest{std::move(uuid), std::move(part)});
    }
    inline ::perlin::Result<void> tab_list_style_set(std::string header, std::string footer, int32_t columns, bool faces, bool latencyNumbers) {
        return ::perlin::call<::perlin::abi::Op::TabListStyleSet>(::perlin::abi::TabListStyleSetRequest{std::move(header), std::move(footer), columns, faces, latencyNumbers});
    }
    inline ::perlin::Result<::perlin::abi::SystemInfo> system_info_get() {
        return ::perlin::call<::perlin::abi::Op::SystemInfoGet>();
    }
    inline ::perlin::Result<::perlin::abi::MediaState> media_state_get() {
        return ::perlin::call<::perlin::abi::Op::MediaStateGet>();
    }
    inline ::perlin::Result<::perlin::abi::PixelImage> media_cover_get(int32_t size) {
        return ::perlin::call<::perlin::abi::Op::MediaCoverGet>(::perlin::abi::MediaCoverGetRequest{size});
    }
    inline ::perlin::Result<void> media_control(::perlin::abi::MediaAction action, uint64_t positionMs) {
        return ::perlin::call<::perlin::abi::Op::MediaControl>(::perlin::abi::MediaControlRequest{action, positionMs});
    }
    inline ::perlin::Result<void> narrator_say(std::string text, bool interrupt) {
        return ::perlin::call<::perlin::abi::Op::NarratorSay>(::perlin::abi::NarratorSayRequest{std::move(text), interrupt});
    }
    inline ::perlin::Result<void> notification_show(std::string title, std::string body) {
        return ::perlin::call<::perlin::abi::Op::NotificationShow>(::perlin::abi::NotificationShowRequest{std::move(title), std::move(body)});
    }
    inline ::perlin::Result<void> music_control(std::string track, uint32_t fadeMs, bool hold) {
        return ::perlin::call<::perlin::abi::Op::MusicControl>(::perlin::abi::MusicControlRequest{std::move(track), fadeMs, hold});
    }
    inline ::perlin::Result<::perlin::abi::MusicStateGetResponse> music_state_get() {
        return ::perlin::call<::perlin::abi::Op::MusicStateGet>();
    }
    inline ::perlin::Result<::perlin::abi::ChunkWork> chunk_work_get() {
        return ::perlin::call<::perlin::abi::Op::ChunkWorkGet>();
    }
    inline ::perlin::Result<void> chunk_tune_set(::perlin::abi::ChunkTune tune, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ChunkTuneSet>(::perlin::abi::ChunkTuneSetRequest{std::move(tune), ticks});
    }
    inline ::perlin::Result<void> chunk_rebuild(std::vector<std::pair<int32_t, int32_t>> chunks) {
        return ::perlin::call<::perlin::abi::Op::ChunkRebuild>(::perlin::abi::ChunkRebuildRequest{std::move(chunks)});
    }
    inline ::perlin::Result<void> actor_rates_set(std::vector<::perlin::abi::ActorRate> rates, int32_t ticks) {
        return ::perlin::call<::perlin::abi::Op::ActorRatesSet>(::perlin::abi::ActorRatesSetRequest{std::move(rates), ticks});
    }
    inline ::perlin::Result<::perlin::abi::ActorWork> actor_work_get() {
        return ::perlin::call<::perlin::abi::Op::ActorWorkGet>();
    }
    inline ::perlin::Result<void> memory_trim(bool chunkCaches) {
        return ::perlin::call<::perlin::abi::Op::MemoryTrim>(::perlin::abi::MemoryTrimRequest{chunkCaches});
    }
    inline ::perlin::Result<void> actor_spring_set(::perlin::abi::SpringAttachment spring) {
        return ::perlin::call<::perlin::abi::Op::ActorSpringSet>(::perlin::abi::ActorSpringSetRequest{std::move(spring)});
    }
    inline ::perlin::Result<void> actor_spring_remove(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::ActorSpringRemove>(::perlin::abi::ActorSpringRemoveRequest{id});
    }
    inline ::perlin::Result<void> actor_spring_clear(uint64_t actor) {
        return ::perlin::call<::perlin::abi::Op::ActorSpringClear>(::perlin::abi::ActorSpringClearRequest{actor});
    }
    inline ::perlin::Result<void> server_npc_behavior_set(::perlin::abi::NpcBehavior behavior) {
        return ::perlin::call<::perlin::abi::Op::ServerNpcBehaviorSet>(::perlin::abi::ServerNpcBehaviorSetRequest{std::move(behavior)});
    }
    inline ::perlin::Result<::perlin::abi::ServerNpcMoveToResponse> server_npc_move_to(uint64_t entity, double x, double y, double z, float speed) {
        return ::perlin::call<::perlin::abi::Op::ServerNpcMoveTo>(::perlin::abi::ServerNpcMoveToRequest{entity, x, y, z, speed});
    }
    inline ::perlin::Result<void> server_npc_look_at(uint64_t entity, double x, double y, double z) {
        return ::perlin::call<::perlin::abi::Op::ServerNpcLookAt>(::perlin::abi::ServerNpcLookAtRequest{entity, x, y, z});
    }
    inline ::perlin::Result<void> server_trigger_set(::perlin::abi::TriggerVolume volume) {
        return ::perlin::call<::perlin::abi::Op::ServerTriggerSet>(::perlin::abi::ServerTriggerSetRequest{std::move(volume)});
    }
    inline ::perlin::Result<void> server_trigger_remove(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ServerTriggerRemove>(::perlin::abi::ServerTriggerRemoveRequest{std::move(id)});
    }
    inline ::perlin::Result<::perlin::abi::GpuTargetCreateResponse> gpu_target_create(::perlin::abi::OffscreenTarget target) {
        return ::perlin::call<::perlin::abi::Op::GpuTargetCreate>(::perlin::abi::GpuTargetCreateRequest{std::move(target)});
    }
    inline ::perlin::Result<void> gpu_target_destroy(uint64_t handle) {
        return ::perlin::call<::perlin::abi::Op::GpuTargetDestroy>(::perlin::abi::GpuTargetDestroyRequest{handle});
    }
    inline ::perlin::Result<::perlin::abi::GpuTargetCaptureResponse> gpu_target_capture(uint64_t handle) {
        return ::perlin::call<::perlin::abi::Op::GpuTargetCapture>(::perlin::abi::GpuTargetCaptureRequest{handle});
    }
    inline ::perlin::Result<void> client_hologram_set(::perlin::abi::WorldHologram hologram) {
        return ::perlin::call<::perlin::abi::Op::ClientHologramSet>(::perlin::abi::ClientHologramSetRequest{std::move(hologram)});
    }
    inline ::perlin::Result<void> client_hologram_remove(std::string id) {
        return ::perlin::call<::perlin::abi::Op::ClientHologramRemove>(::perlin::abi::ClientHologramRemoveRequest{std::move(id)});
    }
    inline ::perlin::Result<void> client_hologram_clear() {
        return ::perlin::call<::perlin::abi::Op::ClientHologramClear>();
    }
    inline ::perlin::Result<void> client_beam_set(::perlin::abi::WorldBeam beam) {
        return ::perlin::call<::perlin::abi::Op::ClientBeamSet>(::perlin::abi::ClientBeamSetRequest{std::move(beam)});
    }
    inline ::perlin::Result<void> client_beam_remove(uint64_t id) {
        return ::perlin::call<::perlin::abi::Op::ClientBeamRemove>(::perlin::abi::ClientBeamRemoveRequest{id});
    }
    inline ::perlin::Result<void> client_beam_clear() {
        return ::perlin::call<::perlin::abi::Op::ClientBeamClear>();
    }
    inline ::perlin::Result<void> server_cooldown_set(uint64_t player, std::string key, uint32_t durationMs) {
        return ::perlin::call<::perlin::abi::Op::ServerCooldownSet>(::perlin::abi::ServerCooldownSetRequest{player, std::move(key), durationMs});
    }
    inline ::perlin::Result<::perlin::abi::ServerCooldownGetResponse> server_cooldown_get(uint64_t player, std::string key) {
        return ::perlin::call<::perlin::abi::Op::ServerCooldownGet>(::perlin::abi::ServerCooldownGetRequest{player, std::move(key)});
    }
    inline ::perlin::Result<void> server_status_text_set(uint64_t player, std::string slot, std::string text, uint32_t durationMs) {
        return ::perlin::call<::perlin::abi::Op::ServerStatusTextSet>(::perlin::abi::ServerStatusTextSetRequest{player, std::move(slot), std::move(text), durationMs});
    }
}
