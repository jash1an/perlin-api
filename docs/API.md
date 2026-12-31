# Perlin mod API reference (schema v29)

Generated from `api/*.papi` by `codegen/generate.py`. Edit the schema, not this file.

## Tags

| Tag | Parameters | Applies to | Meaning |
|---|---|---|---|
| `@doc` | text | any | Human-readable description; every backend copies it into its docs |
| `@hosts` | name... | op, event | Which programs answer the call or raise the event: client, server |
| `@permission` | name... | op | Permission bits the plugin manifest must grant before the host runs the call |
| `@since` | int | any | API version that introduced the declaration |
| `@deprecated` | text? | any | Still served, scheduled for removal; the text names the replacement |
| `@internal` | - | event | Consumed by the SDK runtime instead of becoming an onName method |
| `@cancellable` | - | event | A handler may return cancel; the host then skips the default behaviour |
| `@hot` | - | event, op | Raised or called many times per second; bindings should avoid allocations |
| `@cpp` | text | struct | Extra C++ members appended to the generated struct |
| `@range` | int, int | enum | Valid enumerator range for reflection-based helpers |
| `@unit` | text | field | Physical unit of the value: blocks, ticks, ms, degrees, pixels |
| `@max` | int | field | Largest accepted length or value; hosts reject anything above it |
| `@layout` | name | struct | packed: a binary blob layout with a fixed size, also usable inside bytes fields |
| `@size` | int | struct | Expected sizeof for a packed layout |
| `@category` | name | op, event | Groups declarations in generated documentation and language modules |

## Ops

| Id | Op | C | Request | Response | Hosts | Permission | Notes |
|---|---|---|---|---|---|---|---|
| 0x0001 | Log | `perlin_log` | [LogRequest](#logrequest) | - | client, server | - | `@category(core)` |
| 0x0002 | Meta | `perlin_meta` | - | [Meta](#meta) | client | - | `@category(core)` |
| 0x0003 | Clock | `perlin_clock` | - | `i64` | client, server | - | `@category(core)` |
| 0x0004 | ApiInfo | `perlin_api_info` | - | [ApiInfoResponse](#apiinforesponse) | client, server | - | `@category(core)` |
| 0x0005 | Capabilities | `perlin_capabilities` | - | [CapabilityList](#capabilitylist) | client, server | - | `@category(core)` |
| 0x0100 | PlayerState | `perlin_player_state` | - | [PlayerState](#playerstate) | client | - | `@category(player)` `@hot` |
| 0x0101 | PlayerEffects | `perlin_player_effects` | - | [PlayerEffectsResponse](#playereffectsresponse) | client | - | `@category(player)` |
| 0x0102 | PlayerLook | `perlin_player_look` | - | [PlayerLookResponse](#playerlookresponse) | client | - | `@category(player)` |
| 0x0110 | ScoreboardGet | `perlin_scoreboard_get` | - | [ScoreboardInfo](#scoreboardinfo) | client | - | `@category(hud)` |
| 0x0111 | BossbarList | `perlin_bossbar_list` | - | [BossbarListResponse](#bossbarlistresponse) | client | - | `@category(hud)` |
| 0x0200 | Inventory | `perlin_inventory` | - | [Inventory](#inventory) | client | - | `@category(inventory)` |
| 0x0201 | InventorySelect | `perlin_inventory_select` | [InventorySelectRequest](#inventoryselectrequest) | - | client | Control | `@category(inventory)` |
| 0x0202 | InventoryDrop | `perlin_inventory_drop` | [InventoryDropRequest](#inventorydroprequest) | - | client | Control | `@category(inventory)` |
| 0x0203 | InventorySwap | `perlin_inventory_swap` | [InventorySwapRequest](#inventoryswaprequest) | - | client | Control | `@category(inventory)` |
| 0x0204 | InventoryClick | `perlin_inventory_click` | [InventoryClickRequest](#inventoryclickrequest) | - | client | Control | `@category(inventory)` |
| 0x0205 | InventoryOpen | `perlin_inventory_open` | - | - | client | Control | `@category(inventory)` |
| 0x0206 | InventoryClose | `perlin_inventory_close` | - | - | client | Control | `@category(inventory)` |
| 0x0210 | ItemInfo | `perlin_item_info` | [ItemInfoRequest](#iteminforequest) | [ItemInfoData](#iteminfodata) | client | - | `@category(inventory)` |
| 0x0211 | ItemNames | `perlin_item_names` | - | [ItemNamesResponse](#itemnamesresponse) | client | - | `@category(inventory)` |
| 0x0220 | SlotOverlay | `perlin_slot_overlay` | [SlotOverlayData](#slotoverlaydata) | - | client | - | `@category(hud)` |
| 0x0221 | SlotOverlayClear | `perlin_slot_overlay_clear` | [SlotOverlayClearRequest](#slotoverlayclearrequest) | - | client | - | `@category(hud)` |
| 0x0300 | WorldState | `perlin_world_state` | - | [WorldState](#worldstate) | client | - | `@category(world)` |
| 0x0301 | Block | `perlin_block` | [BlockRequest](#blockrequest) | [BlockInfo](#blockinfo) | client | - | `@category(world)` `@hot` |
| 0x0302 | Region | `perlin_region` | [RegionRequest](#regionrequest) | [Region](#region) | client | - | `@category(world)` |
| 0x0303 | Raycast | `perlin_raycast` | [RaycastRequest](#raycastrequest) | [RayHit](#rayhit) | client | - | `@category(world)` |
| 0x0304 | Aim | `perlin_aim` | - | [AimState](#aimstate) | client | - | `@category(world)` |
| 0x0305 | FindBlocks | `perlin_find_blocks` | [FindBlocksRequest](#findblocksrequest) | [FindBlocksResponse](#findblocksresponse) | client | - | `@category(world)` |
| 0x0306 | ChunkLoaded | `perlin_chunk_loaded` | [ChunkLoadedRequest](#chunkloadedrequest) | `bool` | client | - | `@category(world)` |
| 0x0307 | BlockNames | `perlin_block_names` | - | [BlockNamesResponse](#blocknamesresponse) | client | - | `@category(world)` |
| 0x0308 | BlockProps | `perlin_block_props` | [BlockPropsRequest](#blockpropsrequest) | [BlockProps](#blockprops) | client | - | `@category(world)` |
| 0x0309 | BlockEntityData | `perlin_block_entity_data` | [BlockEntityDataRequest](#blockentitydatarequest) | [BlockEntityInfo](#blockentityinfo) | client | - | `@category(world)` |
| 0x030A | DisplayName | `perlin_display_name` | [DisplayNameRequest](#displaynamerequest) | `rest_text` | client | - | `@category(world)` |
| 0x030B | BreakProgress | `perlin_break_progress` | - | [BreakState](#breakstate) | client | - | `@category(world)` |
| 0x030C | MapChunk | `perlin_map_chunk` | [MapChunkRequest](#mapchunkrequest) | `rest_bytes` | client | - | bool fresh, u64 version, then the column grid: see game::map_chunk in sdk/perlin/game.hpp `@category(world)` |
| 0x0400 | Entities | `perlin_entities` | [EntitiesRequest](#entitiesrequest) | [EntitiesResponse](#entitiesresponse) | client | - | `@category(entity)` |
| 0x0401 | EntityById | `perlin_entity_by_id` | [EntityByIdRequest](#entitybyidrequest) | [Entity](#entity) | client | - | `@category(entity)` |
| 0x0402 | PlayerList | `perlin_player_list` | - | [PlayerListResponse](#playerlistresponse) | client | - | `@category(entity)` |
| 0x0500 | Options | `perlin_options` | - | `rest_text` | client | - | every option as one JSON object `@category(options)` |
| 0x0501 | OptionGet | `perlin_option_get` | [OptionGetRequest](#optiongetrequest) | `rest_text` | client | - | `@category(options)` |
| 0x0502 | OptionSet | `perlin_option_set` | [OptionSetRequest](#optionsetrequest) | - | client | Control | `@category(options)` |
| 0x0503 | Screen | `perlin_screen` | - | [ScreenState](#screenstate) | client | - | `@category(ui)` |
| 0x0504 | Translate | `perlin_translate` | [TranslateRequest](#translaterequest) | `rest_text` | client | - | `@category(ui)` |
| 0x0505 | ReloadResources | `perlin_reload_resources` | - | - | client | Control | `@category(resources)` |
| 0x0506 | PerspectiveGet | `perlin_perspective_get` | - | [Perspective](#perspective) | client | - | `@category(camera)` |
| 0x0507 | PerspectiveSet | `perlin_perspective_set` | [PerspectiveSetRequest](#perspectivesetrequest) | - | client | - | `@category(camera)` |
| 0x0508 | ResourcePacks | `perlin_resource_packs` | - | [ResourcePacksResponse](#resourcepacksresponse) | client | - | `@category(resources)` |
| 0x0600 | InputDown | `perlin_input_down` | [InputDownRequest](#inputdownrequest) | `bool` | client | - | `@category(input)` |
| 0x0601 | InputOverride | `perlin_input_override` | [InputOverrideState](#inputoverridestate) | - | client | Control | `@category(input)` |
| 0x0602 | KeyRegister | `perlin_key_register` | [KeyRegisterRequest](#keyregisterrequest) | - | client | - | `@category(input)` |
| 0x0603 | InputActions | `perlin_input_actions` | - | [InputActionsResponse](#inputactionsresponse) | client | - | `@category(input)` |
| 0x0604 | MousePosition | `perlin_mouse_position` | - | [MousePositionResponse](#mousepositionresponse) | client | - | `@category(input)` |
| 0x0700 | Chat | `perlin_chat` | [ChatRequest](#chatrequest) | - | client | Control | `@category(chat)` |
| 0x0701 | Command | `perlin_command` | [CommandRequest](#commandrequest) | - | client | Control | `@category(chat)` |
| 0x0702 | LocalMessage | `perlin_local_message` | [LocalMessageRequest](#localmessagerequest) | - | client | - | `@category(chat)` |
| 0x0703 | CommandRegister | `perlin_command_register` | [CommandRegisterRequest](#commandregisterrequest) | - | client, server | - | `@category(chat)` |
| 0x0704 | CommandUnregister | `perlin_command_unregister` | [CommandUnregisterRequest](#commandunregisterrequest) | - | client, server | - | `@category(chat)` |
| 0x0705 | ServerCommands | `perlin_server_commands` | - | [ServerCommandsResponse](#servercommandsresponse) | client | - | `@category(chat)` |
| 0x0706 | Toast | `perlin_toast` | [ToastRequest](#toastrequest) | - | client | - | `@category(ui)` |
| 0x0707 | Title | `perlin_title` | [TitleRequest](#titlerequest) | - | client | - | `@category(ui)` |
| 0x0708 | ChatHistory | `perlin_chat_history` | [ChatHistoryRequest](#chathistoryrequest) | [ChatHistoryResponse](#chathistoryresponse) | client | - | `@category(chat)` |
| 0x0709 | TitleState | `perlin_title_state` | - | [TitleStateData](#titlestatedata) | client | - | `@category(ui)` |
| 0x0800 | SwingArm | `perlin_swing_arm` | - | - | client | Control | `@category(action)` |
| 0x0801 | UseItem | `perlin_use_item` | - | - | client | Control | `@category(action)` |
| 0x0802 | UseOnBlock | `perlin_use_on_block` | [UseOnBlockRequest](#useonblockrequest) | - | client | Control | `@category(action)` |
| 0x0803 | AttackEntity | `perlin_attack_entity` | [AttackEntityRequest](#attackentityrequest) | - | client | Control | `@category(action)` |
| 0x0804 | InteractEntity | `perlin_interact_entity` | [InteractEntityRequest](#interactentityrequest) | - | client | Control | `@category(action)` |
| 0x0805 | BreakBlock | `perlin_break_block` | [BreakBlockRequest](#breakblockrequest) | - | client | Control | `@category(action)` |
| 0x0806 | Look | `perlin_look` | [LookRequest](#lookrequest) | - | client | Control | `@category(action)` |
| 0x0807 | Respawn | `perlin_respawn` | - | - | client | Control | `@category(action)` |
| 0x0808 | Disconnect | `perlin_disconnect` | - | - | client | Control | `@category(action)` |
| 0x0809 | PlaySound | `perlin_play_sound` | [PlaySoundRequest](#playsoundrequest) | - | client | - | `@category(audio)` |
| 0x080B | Jump | `perlin_jump` | - | - | client | Control | `@category(action)` |
| 0x0900 | UiSubmit | `perlin_ui_submit` | [UiSubmitRequest](#uisubmitrequest) | - | client | - | `@category(ui)` `@hot` |
| 0x0901 | UiClear | `perlin_ui_clear` | [UiClearRequest](#uiclearrequest) | - | client | - | `@category(ui)` |
| 0x0902 | UiMeasure | `perlin_ui_measure` | [UiMeasureRequest](#uimeasurerequest) | `f32` | client | - | `@category(ui)` |
| 0x0910 | GfxTextureCreate | `perlin_gfx_texture_create` | [GfxTextureCreateRequest](#gfxtexturecreaterequest) | `u32` | client | - | `@category(gfx)` |
| 0x0911 | GfxTextureUpdate | `perlin_gfx_texture_update` | [GfxTextureUpdateRequest](#gfxtextureupdaterequest) | - | client | - | `@category(gfx)` `@hot` |
| 0x0912 | GfxTextureDestroy | `perlin_gfx_texture_destroy` | [GfxTextureDestroyRequest](#gfxtexturedestroyrequest) | - | client | - | `@category(gfx)` |
| 0x0913 | GfxSubmit | `perlin_gfx_submit` | [GfxSubmitRequest](#gfxsubmitrequest) | - | client | - | `@category(gfx)` `@hot` |
| 0x0914 | GfxClear | `perlin_gfx_clear` | [GfxClearRequest](#gfxclearrequest) | - | client | - | `@category(gfx)` |
| 0x0915 | GfxDisplay | `perlin_gfx_display` | - | [GfxDisplayInfo](#gfxdisplayinfo) | client | - | `@category(gfx)` |
| 0x0916 | GfxImageLoad | `perlin_gfx_image_load` | [GfxImageLoadRequest](#gfximageloadrequest) | [GfxImageLoadResponse](#gfximageloadresponse) | client | - | `@category(gfx)` |
| 0x0920 | InputGrab | `perlin_input_grab` | [InputGrabRequest](#inputgrabrequest) | - | client | Control | `@category(input)` |
| 0x0930 | NativeInfo | `perlin_native_info` | - | [NativeHandles](#nativehandles) | client | Native | `@category(gfx)` |
| 0x0A00 | StorageRead | `perlin_storage_read` | [StorageReadRequest](#storagereadrequest) | `rest_bytes` | client, server | Storage | `@category(storage)` |
| 0x0A01 | StorageWrite | `perlin_storage_write` | [StorageWriteRequest](#storagewriterequest) | - | client, server | Storage | `@category(storage)` |
| 0x0A02 | StorageList | `perlin_storage_list` | [StorageListRequest](#storagelistrequest) | [StorageListResponse](#storagelistresponse) | client, server | Storage | `@category(storage)` |
| 0x0A03 | StorageRemove | `perlin_storage_remove` | [StorageRemoveRequest](#storageremoverequest) | - | client, server | Storage | `@category(storage)` |
| 0x0A04 | StorageExists | `perlin_storage_exists` | [StorageExistsRequest](#storageexistsrequest) | `bool` | client, server | Storage | `@category(storage)` |
| 0x0A05 | StorageMakeDir | `perlin_storage_make_dir` | [StorageMakeDirRequest](#storagemakedirrequest) | - | client, server | Storage | `@category(storage)` |
| 0x0B00 | HttpRequest | `perlin_http_request` | [HttpRequestRequest](#httprequestrequest) | - | client, server | Network | the answer arrives as the HttpResponse event with the same id `@category(network)` |
| 0x0B01 | PacketSend | `perlin_packet_send` | [PacketSendRequest](#packetsendrequest) | - | client | Packets | `@category(network)` |
| 0x0B02 | PacketName | `perlin_packet_name` | [PacketNameRequest](#packetnamerequest) | `rest_text` | client | - | `@category(network)` |
| 0x0C01 | SettingGet | `perlin_setting_get` | [SettingGetRequest](#settinggetrequest) | `rest_text` | client, server | - | `@category(settings)` |
| 0x0C02 | SettingSet | `perlin_setting_set` | [SettingSetRequest](#settingsetrequest) | - | client, server | - | `@category(settings)` |
| 0x0C03 | SettingList | `perlin_setting_list` | - | [SettingListResponse](#settinglistresponse) | client, server | - | `@category(settings)` |
| 0x0C10 | ModList | `perlin_mod_list` | - | [ModListResponse](#modlistresponse) | client, server | - | `@category(mods)` |
| 0x0C11 | IconSet | `perlin_icon_set` | [IconSetRequest](#iconsetrequest) | - | client | - | `@category(mods)` |
| 0x0D00 | OpenScreen | `perlin_open_screen` | [OpenScreenRequest](#openscreenrequest) | - | client | - | `@category(ui)` |
| 0x0D01 | OpenModSettings | `perlin_open_mod_settings` | [OpenModSettingsRequest](#openmodsettingsrequest) | - | client | - | `@category(ui)` |
| 0x0D02 | TakeScreenshot | `perlin_take_screenshot` | - | - | client | - | `@category(ui)` |
| 0x0D03 | CyclePerspective | `perlin_cycle_perspective` | - | - | client | - | `@category(camera)` |
| 0x0D04 | CopyToClipboard | `perlin_copy_to_clipboard` | [CopyToClipboardRequest](#copytoclipboardrequest) | - | client | - | `@category(ui)` |
| 0x0D05 | OpenUrl | `perlin_open_url` | [OpenUrlRequest](#openurlrequest) | - | client | Network | `@category(ui)` |
| 0x0D06 | ToggleHud | `perlin_toggle_hud` | - | - | client | - | `@category(ui)` |
| 0x0D10 | ClipboardRead | `perlin_clipboard_read` | - | `rest_text` | client | Clipboard | `@category(ui)` |
| 0x0D20 | WindowControl | `perlin_window_control` | [WindowControlData](#windowcontroldata) | - | client | Window | `@category(ui)` |
| 0x0D30 | ServerConnect | `perlin_server_connect` | [ServerConnectRequest](#serverconnectrequest) | - | client | Control | `@category(network)` |
| 0x0E00 | CopyFile | `perlin_copy_file` | [CopyFileRequest](#copyfilerequest) | - | client | Files | `@category(storage)` |
| 0x0E01 | MoveFile | `perlin_move_file` | [MoveFileRequest](#movefilerequest) | - | client | Files | `@category(storage)` |
| 0x0E02 | DownloadFile | `perlin_download_file` | [DownloadFileRequest](#downloadfilerequest) | - | client | Network, Files | `@category(storage)` |
| 0x0F00 | CameraControl | `perlin_camera_control` | [CameraControlState](#cameracontrolstate) | - | client | Control | `@category(camera)` |
| 0x0F01 | CameraState | `perlin_camera_state` | - | [CameraInfo](#camerainfo) | client | - | `@category(camera)` |
| 0x0F02 | WorldToScreen | `perlin_world_to_screen` | [WorldPoint](#worldpoint) | [ScreenPoint](#screenpoint) | client | - | `@category(camera)` |
| 0x0F10 | PlayerMotion | `perlin_player_motion` | [MotionRequest](#motionrequest) | - | client | Control | `@category(player)` |
| 0x0F11 | PlayerTeleport | `perlin_player_teleport` | [TeleportRequest](#teleportrequest) | - | client | Control | `@category(player)` |
| 0x0F20 | PlayerModelPose | `perlin_player_model_pose` | [ModelPose](#modelpose) | - | client | Control | `@category(player)` |
| 0x0F21 | PlayerSetLook | `perlin_player_set_look` | [LookSet](#lookset) | - | client | Control | `@category(player)` |
| 0x0F30 | WorldLines | `perlin_world_lines` | [WorldLines](#worldlines) | - | client | - | `@category(render)` |
| 0x0F31 | WorldBoxes | `perlin_world_boxes` | [WorldBoxes](#worldboxes) | - | client | - | `@category(render)` |
| 0x0F40 | ClientBlockSet | `perlin_client_block_set` | [ClientBlockEdits](#clientblockedits) | - | client | Control | `@category(world)` |
| 0x0F41 | ClientBlockGet | `perlin_client_block_get` | [BlockQuery](#blockquery) | [BlockQueryResult](#blockqueryresult) | client | - | `@category(world)` |
| 0x0F50 | PacketDrop | `perlin_packet_drop` | [PacketDropRequest](#packetdroprequest) | - | client | Packets, Control | `@category(network)` |
| 0x0F51 | PacketCounters | `perlin_packet_counters` | - | [PacketCountersResponse](#packetcountersresponse) | client | - | `@category(network)` |
| 0x0F52 | PacketInject | `perlin_packet_inject` | [PacketInjectRequest](#packetinjectrequest) | - | client | Packets, Control | `@category(network)` |
| 0x0F53 | PacketCapture | `perlin_packet_capture` | [PacketCaptureRequest](#packetcapturerequest) | - | client | Packets, Control | Lease exclusive capture of listed play packets for 1 to 200 ticks. Zero clears this plugin's queue and rules. `@since(16)` `@category(network)` |
| 0x0F54 | PacketPeek | `perlin_packet_peek` | - | [HeldPacket](#heldpacket) | client | Packets, Control | Inspect the oldest captured packet without removing it. Token zero means empty. `@since(16)` `@category(network)` |
| 0x0F55 | PacketResolve | `perlin_packet_resolve` | [PacketResolveRequest](#packetresolverequest) | - | client | Packets, Control | Consume the head token once. Action 0 discards, 1 releases unchanged, 2 replaces ID and body. Direction is preserved. `@since(16)` `@category(network)` |
| 0x1000 | HudElementSet | `perlin_hud_element_set` | [HudElementState](#hudelementstate) | - | client | - | `@category(ui)` |
| 0x1001 | DebugLines | `perlin_debug_lines` | [DebugLinesData](#debuglinesdata) | - | client | - | `@category(ui)` |
| 0x1002 | FogSet | `perlin_fog_set` | [FogOverride](#fogoverride) | - | client | - | `@category(render)` |
| 0x1003 | ScreenTint | `perlin_screen_tint` | [ScreenTintData](#screentintdata) | - | client | - | `@category(render)` |
| 0x1010 | EntityRenderOverride | `perlin_entity_render_override` | [EntityOverride](#entityoverride) | - | client | - | `@category(render)` |
| 0x1011 | WorldMesh | `perlin_world_mesh` | [WorldMeshData](#worldmeshdata) | - | client | - | `@category(render)` |
| 0x1012 | WorldMeshClear | `perlin_world_mesh_clear` | [WorldMeshClearRequest](#worldmeshclearrequest) | - | client | - | `@category(render)` |
| 0x1020 | FrameLimit | `perlin_frame_limit` | [FrameLimitData](#framelimitdata) | - | client | - | `@category(render)` |
| 0x1021 | WindowState | `perlin_window_state` | - | [WindowInfo](#windowinfo) | client | - | `@category(ui)` |
| 0x1030 | ScreenButtonAdd | `perlin_screen_button_add` | [ScreenButtonDef](#screenbuttondef) | - | client | - | `@category(ui)` |
| 0x1031 | ScreenButtonRemove | `perlin_screen_button_remove` | [ScreenButtonRemoveRequest](#screenbuttonremoverequest) | - | client | - | `@category(ui)` |
| 0x1032 | ScreenOpenCustom | `perlin_screen_open_custom` | [ScreenOpenCustomRequest](#screenopencustomrequest) | - | client | - | `@category(ui)` |
| 0x1033 | TooltipAppend | `perlin_tooltip_append` | [TooltipAppendRequest](#tooltipappendrequest) | - | client | - | `@category(ui)` |
| 0x1040 | LoadingOverlay | `perlin_loading_overlay` | [LoadingOverlayData](#loadingoverlaydata) | - | client | - | `@category(ui)` |
| 0x1041 | SkinOverride | `perlin_skin_override` | [SkinOverrideData](#skinoverridedata) | - | client | - | `@category(render)` |
| 0x1050 | AmbientSound | `perlin_ambient_sound` | [AmbientSoundData](#ambientsounddata) | - | client | - | `@category(audio)` |
| 0x1060 | ServerPing | `perlin_server_ping` | [ServerPingRequest](#serverpingrequest) | `u32` | client | Network | request id; the answer arrives as the ServerPing event `@category(network)` |
| 0x1070 | ModSend | `perlin_mod_send` | [ModMessageData](#modmessagedata) | - | client, server | - | `@category(mods)` |
| 0x1080 | PackRegister | `perlin_pack_register` | [PackRegistration](#packregistration) | - | client | Files | `@category(resources)` |
| 0x1081 | ShaderPackSet | `perlin_shader_pack_set` | [ShaderPackSetRequest](#shaderpacksetrequest) | - | client | Control | `@category(resources)` |
| 0x1090 | ParticleSpawn | `perlin_particle_spawn` | [ParticleRequest](#particlerequest) | - | client | - | `@category(render)` |
| 0x10A0 | KeyRegisterEx | `perlin_key_register_ex` | [KeyBindEx](#keybindex) | - | client | - | `@category(input)` |
| 0x10B0 | ClientTime | `perlin_client_time` | [ClientTimeData](#clienttimedata) | - | client | - | `@category(render)` |
| 0x10B1 | ClientWeather | `perlin_client_weather` | [ClientWeatherData](#clientweatherdata) | - | client | - | `@category(render)` |
| 0x10B2 | ViewModel | `perlin_view_model` | [ViewModelData](#viewmodeldata) | - | client | - | `@category(render)` |
| 0x10B3 | BlockOutline | `perlin_block_outline` | [BlockOutlineData](#blockoutlinedata) | - | client | - | `@category(render)` |
| 0x10B4 | EntityMesh | `perlin_entity_mesh` | [EntityMeshData](#entitymeshdata) | - | client | - | `@category(render)` |
| 0x10B5 | EntityMeshClear | `perlin_entity_mesh_clear` | [EntityMeshClearRequest](#entitymeshclearrequest) | - | client | - | `@category(render)` |
| 0x10B6 | ItemPhysicsOverride | `perlin_item_physics_override` | [ItemPhysicsData](#itemphysicsdata) | - | client | - | Render-only dropped-item physics: lie flat on the ground, spin and wobble with motion, settle when still. Replaces the vanilla bob/spin for the lifetime of the override. `@since(12)` `@category(render)` |
| 0x10B7 | HurtColorOverride | `perlin_hurt_color_override` | [HurtColorData](#hurtcolordata) | - | client | - | Global hurt/damage flash colour override for entities, with separate body/skin and armor layer selection and optional armor tint. When disabled, the vanilla hurt colour is used. `@since(13)` `@category(render)` |
| 0x10B8 | HudElementTransform | `perlin_hud_element_transform` | [HudTransform](#hudtransform) | - | client | - | Per-element HUD transform: visibility, offset, scale and alpha for vanilla HUD elements and HotbarSelection. Cleared when the plugin unloads. `@since(14)` `@category(ui)` |
| 0x10B9 | HotbarSelectionOverride | `perlin_hotbar_selection_override` | [HotbarSelectionData](#hotbarselectiondata) | - | client | - | Smooth hotbar selection frame override: continuous slot position, offset, scale and alpha. Replaces the vanilla selection highlight while active. `@since(14)` `@category(render)` |
| 0x10BA | DiscordPresenceSet | `perlin_discord_presence_set` | [DiscordPresenceData](#discordpresencedata) | - | client | - | Custom Discord Rich Presence override via the host IPC client. Clears when disabled or expired. `@since(15)` `@category(ui)` |
| 0x10BB | GlintOverride | `perlin_glint_override` | [GlintOverrideData](#glintoverridedata) | - | client | Control | Override item and armor enchantment glint tint, opacity, scroll speed, UV scale, and optional custom texture. Released when ticks is 0, expired, or on plugin unload. `@since(24)` `@category(render)` |
| 0x10BC | ClientPrecipitation | `perlin_client_precipitation` | [ClientPrecipitationData](#clientprecipitationdata) | - | client | - | Override client-side precipitation type and intensity regardless of biome. Existing ClientWeather remains unchanged. `@since(25)` `@category(render)` |
| 0x1100 | SocketOpen | `perlin_socket_open` | [SocketOpenRequest](#socketopenrequest) | - | client, server | Sockets | the result arrives as the SocketOpen or SocketClose event with the same id `@category(network)` |
| 0x1101 | SocketSend | `perlin_socket_send` | [SocketSendRequest](#socketsendrequest) | - | client, server | Sockets | `@category(network)` `@hot` |
| 0x1102 | SocketClose | `perlin_socket_close` | [SocketCloseRequest](#socketcloserequest) | - | client, server | Sockets | `@category(network)` |
| 0x1110 | ConnectionStats | `perlin_connection_stats` | - | [ConnectionStatsData](#connectionstatsdata) | client | - | `@category(network)` |
| 0x1200 | AudioStreamOpen | `perlin_audio_stream_open` | [AudioStreamRequest](#audiostreamrequest) | `u32` | client | - | `@category(audio)` |
| 0x1201 | AudioStreamWrite | `perlin_audio_stream_write` | [AudioStreamWriteRequest](#audiostreamwriterequest) | [AudioStreamStatus](#audiostreamstatus) | client | - | `@category(audio)` `@hot` |
| 0x1202 | AudioStreamUpdate | `perlin_audio_stream_update` | [AudioStreamUpdateRequest](#audiostreamupdaterequest) | - | client | - | `@category(audio)` |
| 0x1203 | AudioStreamClose | `perlin_audio_stream_close` | [AudioStreamCloseRequest](#audiostreamcloserequest) | - | client | - | `@category(audio)` |
| 0x1204 | SoundStop | `perlin_sound_stop` | [SoundStopRequest](#soundstoprequest) | - | client | - | `@category(audio)` |
| 0x1210 | MicList | `perlin_mic_list` | - | [MicListResponse](#miclistresponse) | client | Microphone | `@category(audio)` |
| 0x1211 | MicStart | `perlin_mic_start` | [MicStartRequest](#micstartrequest) | - | client | Microphone | `@category(audio)` |
| 0x1212 | MicStop | `perlin_mic_stop` | - | - | client | Microphone | `@category(audio)` |
| 0x1213 | MicState | `perlin_mic_state` | - | [MicStateData](#micstatedata) | client | Microphone | `@category(audio)` |
| 0x1400 | PostEffect | `perlin_post_effect` | [PostEffectData](#posteffectdata) | - | client | - | `@category(render)` |
| 0x1500 | GpuInfo | `perlin_gpu_info` | - | [GpuInfoData](#gpuinfodata) | client | - | `@category(gpu)` |
| 0x1501 | GpuPackLoad | `perlin_gpu_pack_load` | [GpuPackLoadRequest](#gpupackloadrequest) | [GpuPackInfo](#gpupackinfo) | client | Gpu | `@category(gpu)` |
| 0x1510 | GpuBufferCreate | `perlin_gpu_buffer_create` | [GpuBufferRequest](#gpubufferrequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1511 | GpuBufferWrite | `perlin_gpu_buffer_write` | [GpuBufferWriteRequest](#gpubufferwriterequest) | - | client | Gpu | `@category(gpu)` `@hot` |
| 0x1512 | GpuBufferRead | `perlin_gpu_buffer_read` | [GpuBufferReadRequest](#gpubufferreadrequest) | - | client | Gpu | the contents arrive as a GpuReadback event `@category(gpu)` |
| 0x1520 | GpuTextureCreate | `perlin_gpu_texture_create` | [GpuTextureRequest](#gputexturerequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1521 | GpuTextureWrite | `perlin_gpu_texture_write` | [GpuTextureWriteRequest](#gputexturewriterequest) | - | client | Gpu | `@category(gpu)` `@hot` |
| 0x1530 | GpuSamplerCreate | `perlin_gpu_sampler_create` | [GpuSamplerRequest](#gpusamplerrequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1540 | GpuPipelineCreate | `perlin_gpu_pipeline_create` | [GpuPipelineRequest](#gpupipelinerequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1541 | GpuComputePipelineCreate | `perlin_gpu_compute_pipeline_create` | [GpuComputePipelineRequest](#gpucomputepipelinerequest) | `u32` | client | Gpu | `@category(gpu)` |
| 0x1550 | GpuDestroy | `perlin_gpu_destroy` | [GpuDestroyRequest](#gpudestroyrequest) | - | client | Gpu | `@category(gpu)` |
| 0x1560 | GpuSubmit | `perlin_gpu_submit` | [GpuSubmitRequest](#gpusubmitrequest) | - | client | Gpu | `@category(gpu)` `@hot` |
| 0x1561 | GpuLayerClear | `perlin_gpu_layer_clear` | [GpuLayerClearRequest](#gpulayerclearrequest) | - | client | Gpu | `@category(gpu)` |
| 0x1570 | GpuErrors | `perlin_gpu_errors` | - | [GpuErrorsResponse](#gpuerrorsresponse) | client | Gpu | problems the renderer found in this plugin's resources and streams, oldest first; reading clears them `@category(gpu)` |
| 0x1600 | CameraDetach | `perlin_camera_detach` | [CameraDetachState](#cameradetachstate) | - | client | Control | freelook and freecam `@since(2)` `@category(camera)` |
| 0x1601 | CameraDetachGet | `perlin_camera_detach_get` | - | [CameraDetachState](#cameradetachstate) | client | - | the detach in effect, mode Attached when none `@since(2)` `@category(camera)` |
| 0x1610 | BlockRemapSet | `perlin_block_remap_set` | [BlockRemapData](#blockremapdata) | - | client | - | `@since(2)` `@category(render)` |
| 0x1611 | BlockRemapClear | `perlin_block_remap_clear` | [BlockRemapClearRequest](#blockremapclearrequest) | - | client | - | `@since(2)` `@category(render)` |
| 0x1612 | BlockRemapState | `perlin_block_remap_state` | - | [BlockRemapStateData](#blockremapstatedata) | client | - | `@since(2)` `@category(render)` |
| 0x1620 | EntityBonePose | `perlin_entity_bone_pose` | [BonePoseData](#boneposedata) | - | client | - | `@since(2)` `@category(render)` `@hot` |
| 0x1621 | EntityBonePoseClear | `perlin_entity_bone_pose_clear` | [EntityBonePoseClearRequest](#entityboneposeclearrequest) | - | client | - | `@since(2)` `@category(render)` |
| 0x1622 | AnimationStyleSet | `perlin_animation_style_set` | [AnimationStyleData](#animationstyledata) | - | client | - | `@since(2)` `@category(render)` |
| 0x1623 | HandState | `perlin_hand_state` | - | [HandStateData](#handstatedata) | client | - | `@since(2)` `@category(render)` `@hot` |
| 0x7000 | Broadcast | `perlin_broadcast` | [TextMessage](#textmessage) | - | server | - | `@category(server)` |
| 0x7001 | PlayerMessage | `perlin_player_message` | [PlayerText](#playertext) | - | server | - | `@category(server)` |
| 0x7002 | Kick | `perlin_kick` | [PlayerText](#playertext) | - | server | Admin | `@category(server)` |
| 0x7003 | OnlinePlayers | `perlin_online_players` | - | [OnlinePlayerList](#onlineplayerlist) | server | - | `@category(server)` |
| 0x7004 | Teleport | `perlin_teleport` | [ServerTeleport](#serverteleport) | - | server | Players | `@category(players)` |
| 0x7005 | SetBlock | `perlin_set_block` | [BlockWrite](#blockwrite) | - | server | World | `@category(world)` |
| 0x7006 | BlockName | `perlin_block_name` | [BlockCoord](#blockcoord) | [TextMessage](#textmessage) | server | - | `@category(world)` |
| 0x7007 | ServerInfo | `perlin_server_info` | - | [ServerStatus](#serverstatus) | server | - | `@category(server)` |
| 0x7008 | GiveItem | `perlin_give_item` | [GiveItemRequest](#giveitemrequest) | [GiveItemResult](#giveitemresult) | server | Players | `@category(inventory)` |
| 0x7010 | PlayerInfo | `perlin_player_info` | [PlayerInfoRequest](#playerinforequest) | [PlayerDetails](#playerdetails) | server | - | `@category(players)` |
| 0x7011 | PlayerSetGameMode | `perlin_player_set_game_mode` | [PlayerSetGameModeRequest](#playersetgamemoderequest) | - | server | Players | `@category(players)` |
| 0x7012 | PlayerSetHealth | `perlin_player_set_health` | [PlayerSetHealthRequest](#playersethealthrequest) | - | server | Players | `@category(players)` |
| 0x7013 | PlayerDamage | `perlin_player_damage` | [PlayerDamageRequest](#playerdamagerequest) | `bool` | server | Players | `@category(players)` |
| 0x7014 | PlayerKill | `perlin_player_kill` | [PlayerKillRequest](#playerkillrequest) | - | server | Players | `@category(players)` |
| 0x7015 | PlayerSetFood | `perlin_player_set_food` | [PlayerSetFoodRequest](#playersetfoodrequest) | - | server | Players | `@category(players)` |
| 0x7016 | PlayerAddExperience | `perlin_player_add_experience` | [PlayerAddExperienceRequest](#playeraddexperiencerequest) | - | server | Players | `@category(players)` |
| 0x7017 | PlayerEffectAdd | `perlin_player_effect_add` | [PlayerEffectAddRequest](#playereffectaddrequest) | - | server | Players | `@category(players)` |
| 0x7018 | PlayerEffectRemove | `perlin_player_effect_remove` | [PlayerEffectRemoveRequest](#playereffectremoverequest) | - | server | Players | `@category(players)` |
| 0x7019 | PlayerInventory | `perlin_player_inventory` | [PlayerInventoryRequest](#playerinventoryrequest) | [ServerInventory](#serverinventory) | server | - | `@category(inventory)` |
| 0x701A | PlayerSetSlot | `perlin_player_set_slot` | [PlayerSetSlotRequest](#playersetslotrequest) | - | server | Players | `@category(inventory)` |
| 0x701B | PlayerClearInventory | `perlin_player_clear_inventory` | [PlayerClearInventoryRequest](#playerclearinventoryrequest) | - | server | Players | `@category(inventory)` |
| 0x701C | PlayerSetVelocity | `perlin_player_set_velocity` | [PlayerSetVelocityRequest](#playersetvelocityrequest) | - | server | Players | `@category(players)` |
| 0x701D | PlayerTransferDimension | `perlin_player_transfer_dimension` | [PlayerTransferDimensionRequest](#playertransferdimensionrequest) | - | server | Players | `@category(players)` |
| 0x701E | PlayerTitle | `perlin_player_title` | [PlayerTitleRequest](#playertitlerequest) | - | server | - | `@category(players)` |
| 0x701F | PlayerActionBar | `perlin_player_action_bar` | [PlayerActionBarRequest](#playeractionbarrequest) | - | server | - | `@category(players)` |
| 0x7020 | PlayerSound | `perlin_player_sound` | [PlayerSoundRequest](#playersoundrequest) | - | server | - | `@category(players)` |
| 0x7021 | PlayerTransfer | `perlin_player_transfer` | [PlayerTransferRequest](#playertransferrequest) | - | server | Admin | `@category(players)` |
| 0x7022 | PlayerSetOperator | `perlin_player_set_operator` | [PlayerSetOperatorRequest](#playersetoperatorrequest) | - | server | Admin | `@category(players)` |
| 0x7023 | PlayerForm | `perlin_player_form` | [PlayerFormRequest](#playerformrequest) | `u32` | server | - | form id; the answer arrives as FormResponse `@category(ui)` |
| 0x7024 | PlayerRunCommand | `perlin_player_run_command` | [PlayerRunCommandRequest](#playerruncommandrequest) | - | server | Admin | `@category(players)` |
| 0x7025 | PlayerSetSpawn | `perlin_player_set_spawn` | [PlayerSetSpawnRequest](#playersetspawnrequest) | - | server | Players | `@category(players)` |
| 0x7026 | PlayerByName | `perlin_player_by_name` | [PlayerByNameRequest](#playerbynamerequest) | `u64` | server | - | `@category(players)` |
| 0x7040 | BlockState | `perlin_block_state` | [BlockStateRequest](#blockstaterequest) | [BlockInfo](#blockinfo) | server | - | `@category(world)` |
| 0x7041 | BlockStateSet | `perlin_block_state_set` | [BlockStateSetRequest](#blockstatesetrequest) | - | server | World | `@category(world)` |
| 0x7042 | Fill | `perlin_fill` | [FillRequest](#fillrequest) | `u32` | server | World | `@category(world)` |
| 0x7043 | TimeGet | `perlin_time_get` | - | [TimeGetResponse](#timegetresponse) | server | - | `@category(world)` |
| 0x7044 | TimeSet | `perlin_time_set` | [TimeSetRequest](#timesetrequest) | - | server | World | `@category(world)` |
| 0x7045 | WeatherSet | `perlin_weather_set` | [WeatherSetRequest](#weathersetrequest) | - | server | World | `@category(world)` |
| 0x7046 | GameRuleGet | `perlin_game_rule_get` | [GameRuleGetRequest](#gamerulegetrequest) | `i32` | server | - | `@category(world)` |
| 0x7047 | GameRuleSet | `perlin_game_rule_set` | [GameRuleSetRequest](#gamerulesetrequest) | - | server | Admin | `@category(world)` |
| 0x7048 | DifficultySet | `perlin_difficulty_set` | [DifficultySetRequest](#difficultysetrequest) | - | server | Admin | `@category(world)` |
| 0x7049 | Explode | `perlin_explode` | [ExplodeRequest](#exploderequest) | - | server | World | `@category(world)` |
| 0x704A | HighestBlock | `perlin_highest_block` | [HighestBlockRequest](#highestblockrequest) | `i32` | server | - | `@category(world)` |
| 0x704B | ParticleAt | `perlin_particle_at` | [ParticleAtRequest](#particleatrequest) | - | server | - | `@category(world)` |
| 0x704C | DropItem | `perlin_drop_item` | [DropItemRequest](#dropitemrequest) | - | server | World | `@category(world)` |
| 0x704D | WorldSpawnGet | `perlin_world_spawn_get` | - | [BlockCoord](#blockcoord) | server | - | `@category(world)` |
| 0x704E | WorldSpawnSet | `perlin_world_spawn_set` | [BlockCoord](#blockcoord) | - | server | Admin | `@category(world)` |
| 0x7060 | EntitySpawn | `perlin_entity_spawn` | [EntitySpawnRequest](#entityspawnrequest) | `u64` | server | World | `@category(entity)` |
| 0x7061 | EntityList | `perlin_entity_list` | [EntityListRequest](#entitylistrequest) | [EntityListResponse](#entitylistresponse) | server | - | `@category(entity)` |
| 0x7062 | EntityRemove | `perlin_entity_remove` | [EntityRemoveRequest](#entityremoverequest) | - | server | World | `@category(entity)` |
| 0x7063 | EntityDamage | `perlin_entity_damage` | [EntityDamageRequest](#entitydamagerequest) | `bool` | server | World | `@category(entity)` |
| 0x7064 | EntityTeleport | `perlin_entity_teleport` | [EntityTeleportRequest](#entityteleportrequest) | - | server | World | `@category(entity)` |
| 0x7065 | EntitySetVelocity | `perlin_entity_set_velocity` | [EntitySetVelocityRequest](#entitysetvelocityrequest) | - | server | World | `@category(entity)` |
| 0x7066 | EntityInfo | `perlin_entity_info` | [EntityInfoRequest](#entityinforequest) | [ServerEntity](#serverentity) | server | - | `@category(entity)` |
| 0x7067 | EntitySetHealth | `perlin_entity_set_health` | [EntitySetHealthRequest](#entitysethealthrequest) | - | server | World | `@category(entity)` |
| 0x7080 | RunCommand | `perlin_run_command` | [RunCommandRequest](#runcommandrequest) | `rest_text` | server | Admin | `@category(server)` |
| 0x7081 | MotdSet | `perlin_motd_set` | [MotdSetRequest](#motdsetrequest) | - | server | Admin | `@category(server)` |
| 0x7082 | LootTableOverride | `perlin_loot_table_override` | [LootTableOverrideRequest](#loottableoverriderequest) | - | server | World | `@category(loot)` |
| 0x7083 | LootTableGet | `perlin_loot_table_get` | [LootTableGetRequest](#loottablegetrequest) | `rest_text` | server | - | `@category(loot)` |
| 0x7084 | EventAmend | `perlin_event_amend` | [EventAmendRequest](#eventamendrequest) | - | server | - | changes the event being handled: PlayerDamage amount, EntityDamage amount, PlayerChat message, Explosion power, ServerCommand line, PreLogin reason `@category(events)` |
| 0x7100 | ContentEntityRegister | `perlin_content_entity_register` | [ContentEntity](#contententity) | - | server | World | `@since(3)` `@category(content)` |
| 0x7101 | ContentItemRegister | `perlin_content_item_register` | [ContentItem](#contentitem) | - | server | World | `@since(3)` `@category(content)` |
| 0x7102 | ContentBlockRegister | `perlin_content_block_register` | [ContentBlock](#contentblock) | - | server | World | `@since(3)` `@category(content)` |
| 0x7103 | ContentBiomeRegister | `perlin_content_biome_register` | [ContentBiome](#contentbiome) | - | server | World | `@since(3)` `@category(content)` |
| 0x7104 | ContentUnregister | `perlin_content_unregister` | [ContentUnregisterRequest](#contentunregisterrequest) | - | server | World | `@since(3)` `@category(content)` |
| 0x7105 | ContentList | `perlin_content_list` | - | [ContentListResponse](#contentlistresponse) | client, server | - | server: everything registered; client: what the server announced `@since(3)` `@category(content)` |
| 0x7106 | ModChannelSend | `perlin_mod_channel_send` | [ModChannelMessage](#modchannelmessage) | - | client, server | - | to the client mods of a player (server) or to the server mods (client), over the game connection `@since(3)` `@category(mods)` |
| 0x8000 | ReplaySubmit | `perlin_replay_submit` | [ReplayActionData](#replayactiondata) | `u64` | client | Control, Files | `@since(4)` `@category(replay)` |
| 0x8001 | ReplayResult | `perlin_replay_result` | [ReplayResultRequest](#replayresultrequest) | [ReplayCommandInfo](#replaycommandinfo) | client | Control, Files | `@since(4)` `@category(replay)` |
| 0x8002 | ReplayStatus | `perlin_replay_status` | - | [ReplayStateInfo](#replaystateinfo) | client | Control, Files | `@since(4)` `@category(replay)` |
| 0x8003 | ReplayTimelineGet | `perlin_replay_timeline_get` | - | [ReplayTimelineData](#replaytimelinedata) | client | Control, Files | `@since(4)` `@category(replay)` |
| 0x8010 | LocalActorSpawn | `perlin_local_actor_spawn` | [LocalActorState](#localactorstate) | `u64` | client | Control | `@since(4)` `@category(actors)` |
| 0x8011 | LocalActorUpdate | `perlin_local_actor_update` | [LocalActorEntry](#localactorentry) | - | client | Control | `@since(4)` `@category(actors)` |
| 0x8012 | LocalActorGet | `perlin_local_actor_get` | [LocalActorGetRequest](#localactorgetrequest) | [LocalActorState](#localactorstate) | client | Control | `@since(4)` `@category(actors)` |
| 0x8013 | LocalActorRemove | `perlin_local_actor_remove` | [LocalActorRemoveRequest](#localactorremoverequest) | - | client | Control | `@since(4)` `@category(actors)` |
| 0x8014 | LocalActorList | `perlin_local_actor_list` | - | [LocalActorListResponse](#localactorlistresponse) | client | Control | `@since(4)` `@category(actors)` |
| 0x8020 | ClientHeadless | `perlin_client_headless` | - | `bool` | client | - | `@since(4)` `@category(core)` |
| 0x8100 | GfxLayerConfigure | `perlin_gfx_layer_configure` | [GfxLayerConfig](#gfxlayerconfig) | - | client | - | Change existing layer visibility, order, positive scale and translation without resending geometry; streaming opts into frame-ring meshes `@since(5)` `@category(gfx)` |
| 0x8101 | GfxLayerGet | `perlin_gfx_layer_get` | [GfxLayerGetRequest](#gfxlayergetrequest) | [GfxLayerInfo](#gfxlayerinfo) | client | - | `@since(5)` `@category(gfx)` |
| 0x8102 | GfxLayerList | `perlin_gfx_layer_list` | - | [GfxLayerListResponse](#gfxlayerlistresponse) | client | - | `@since(5)` `@category(gfx)` |
| 0x8103 | GfxUsageGet | `perlin_gfx_usage_get` | - | [GfxUsage](#gfxusage) | client | - | `@since(5)` `@category(gfx)` |
| 0x8104 | GfxLayerPatchVertices | `perlin_gfx_layer_patch_vertices` | [GfxLayerPatchVerticesRequest](#gfxlayerpatchverticesrequest) | - | client | - | `@since(5)` `@category(gfx)` `@hot` |
| 0x8105 | GfxLayerPatchCommands | `perlin_gfx_layer_patch_commands` | [GfxLayerPatchCommandsRequest](#gfxlayerpatchcommandsrequest) | - | client | - | `@since(5)` `@category(gfx)` `@hot` |
| 0x8110 | BatchRead | `perlin_batch_read` | [BatchReadRequest](#batchreadrequest) | [BatchReadResponse](#batchreadresponse) | client | - | At most 64 allowlisted read-only calls, 1 MiB request, 4 MiB response; each retains its own permission and status `@since(5)` `@category(core)` |
| 0x8111 | BatchApply | `perlin_batch_apply` | [BatchApplyRequest](#batchapplyrequest) | [BatchApplyResponse](#batchapplyresponse) | client | - | At most 64 allowlisted void operations, 8 MiB request. Ordered, non-transactional, each retains its permission and status. No side effects if output buffer is too small `@since(5)` `@category(core)` |
| 0x8112 | BatchSupported | `perlin_batch_supported` | - | [BatchSupportedResponse](#batchsupportedresponse) | client | - | `@since(5)` `@category(core)` |
| 0x8120 | ResourceLayerList | `perlin_resource_layer_list` | - | [ResourceLayerSnapshot](#resourcelayersnapshot) | client | Files | Mounted local texture pack stack, in mount order; generation guards against stale layer indexes `@since(5)` `@category(resources)` |
| 0x8121 | ResourceLayerRead | `perlin_resource_layer_read` | [ResourceLayerReadRequest](#resourcelayerreadrequest) | [ResourceLayerReadResponse](#resourcelayerreadresponse) | client | Files | Read up to 1 MiB from a mounted local texture pack, not arbitrary disk paths `@since(5)` `@category(resources)` |
| 0x8122 | ResourceLayerFiles | `perlin_resource_layer_files` | [ResourceLayerFilesRequest](#resourcelayerfilesrequest) | [ResourceLayerFilesResponse](#resourcelayerfilesresponse) | client | Files | List direct children of a directory in a mounted local texture pack, up to 4096 results `@since(5)` `@category(resources)` |
| 0x8130 | ClientExit | `perlin_client_exit` | - | - | client | Control | Request orderly process shutdown on the main thread, including headless sessions `@since(5)` `@category(core)` |
| 0x8200 | ServicePublish | `perlin_service_publish` | [PluginService](#pluginservice) | - | client | - | Advertise a versioned local service; use directed ModSend on its channel. Registration is scoped to this loaded plugin instance `@since(4)` `@category(mods)` |
| 0x8201 | ServiceRemove | `perlin_service_remove` | [ServiceRemoveRequest](#serviceremoverequest) | - | client | - | `@since(4)` `@category(mods)` |
| 0x8202 | ServiceList | `perlin_service_list` | [ServiceListRequest](#servicelistrequest) | [ServiceListResponse](#servicelistresponse) | client | - | `@since(4)` `@category(mods)` |
| 0x8203 | PluginProfileGet | `perlin_plugin_profile_get` | - | [PluginProfile](#pluginprofile) | client | - | This instance's completed event wall time and guest-to-host call counters, in nanoseconds `@since(4)` `@category(mods)` |
| 0x8204 | PluginProfileReset | `perlin_plugin_profile_reset` | - | - | client | - | `@since(4)` `@category(mods)` |
| 0x8205 | PluginReloadSelf | `perlin_plugin_reload_self` | - | - | client | Control | Queue own reload for the next manager scan; never unload inside a guest callback `@since(4)` `@category(mods)` |
| 0x8206 | PluginProfileEnable | `perlin_plugin_profile_enable` | [PluginProfileEnableRequest](#pluginprofileenablerequest) | - | client | - | Enable opt-in profiling; disabled by default to minimize hot-path overhead `@since(4)` `@category(mods)` |
| 0x8210 | RuntimeAssetsReplace | `perlin_runtime_assets_replace` | [RuntimeAssetsReplaceRequest](#runtimeassetsreplacerequest) | - | client | Files | Atomically replace the caller's highest-priority in-memory Bedrock asset layer; up to 8 MiB and 256 files. Empty removes the layer. Resource caches refresh on the main thread `@since(4)` `@category(resources)` |
| 0x8211 | RuntimeAssetsList | `perlin_runtime_assets_list` | - | [RuntimeAssetsListResponse](#runtimeassetslistresponse) | client | Files | `@since(4)` `@category(resources)` |
| 0x8220 | AudioVoiceStart | `perlin_audio_voice_start` | [AudioVoiceData](#audiovoicedata) | `u64` | client | - | Start owned, finite PCM16LE sample, up to 2 MiB. Supports looping, spatialization and category mixer routing `@since(4)` `@category(audio)` |
| 0x8221 | AudioVoiceUpdate | `perlin_audio_voice_update` | [AudioVoiceControl](#audiovoicecontrol) | - | client | - | `@since(4)` `@category(audio)` |
| 0x8222 | AudioVoiceSeek | `perlin_audio_voice_seek` | [AudioVoiceSeekRequest](#audiovoiceseekrequest) | - | client | - | `@since(4)` `@category(audio)` |
| 0x8223 | AudioVoiceStop | `perlin_audio_voice_stop` | [AudioVoiceStopRequest](#audiovoicestoprequest) | - | client | - | `@since(4)` `@category(audio)` |
| 0x8224 | AudioVoiceList | `perlin_audio_voice_list` | - | [AudioVoiceListResponse](#audiovoicelistresponse) | client | - | `@since(4)` `@category(audio)` |
| 0x8225 | AudioMixerGet | `perlin_audio_mixer_get` | - | [AudioMixerGetResponse](#audiomixergetresponse) | client | - | Effective gains in AudioCategory order; includes plugin mixer multipliers `@since(4)` `@category(audio)` |
| 0x8226 | AudioMixerSet | `perlin_audio_mixer_set` | [AudioMixerSetRequest](#audiomixersetrequest) | - | client | Control | Ten per-category gain multipliers from 0 to 1, multiplied with user settings and other plugins; empty clears own contribution `@since(4)` `@category(audio)` |
| 0x8230 | ScreenReplace | `perlin_screen_replace` | [ScreenReplacement](#screenreplacement) | - | client | Control | Register replacement for an open native screen. Owner must cancel ScreenReplaceFrame each frame to suppress native update/render; Escape always falls back to native UI `@since(4)` `@category(ui)` |
| 0x8231 | ScreenReplaceList | `perlin_screen_replace_list` | - | [ScreenReplaceListResponse](#screenreplacelistresponse) | client | - | `@since(4)` `@category(ui)` |
| 0x8232 | ScreenCloseCustom | `perlin_screen_close_custom` | - | - | client | - | Close only your own custom screen `@since(4)` `@category(ui)` |
| 0x8240 | VirtualSectionSet | `perlin_virtual_section_set` | [VirtualSection](#virtualsection) | - | client | Control | Populate a client-only offline chunk section. 4096 indices in YZX order, optional 4096 liquid indices and biome bytes; runtime IDs use the active local palette. Never modifies a remote server `@since(4)` `@category(world)` |
| 0x8241 | VirtualChunkRemove | `perlin_virtual_chunk_remove` | [VirtualChunkRemoveRequest](#virtualchunkremoverequest) | - | client | Control | Remove a plugin-owned offline chunk only `@since(4)` `@category(world)` |
| 0x8250 | LocalActorMove | `perlin_local_actor_move` | [LocalActorTransform](#localactortransform) | - | client | Control | `@since(4)` `@category(actors)` `@hot` |
| 0x8251 | LocalActorVariableSet | `perlin_local_actor_variable_set` | [LocalActorVariableSetRequest](#localactorvariablesetrequest) | - | client | Control | `@since(4)` `@category(actors)` |
| 0x8252 | LocalActorVariableRemove | `perlin_local_actor_variable_remove` | [LocalActorVariableRemoveRequest](#localactorvariableremoverequest) | - | client | Control | `@since(4)` `@category(actors)` |
| 0x8260 | PostEffectGet | `perlin_post_effect_get` | - | [PostEffectData](#posteffectdata) | client | - | Read the calling plugin's active world post effect or disabled defaults `@since(4)` `@category(render)` |
| 0x8261 | PostEffectAvailable | `perlin_post_effect_available` | - | `bool` | client | - | True if the active renderer and shader chain support the built-in effect `@since(4)` `@category(render)` |
| 0x8300 | ClientPerformanceGet | `perlin_client_performance_get` | - | [ClientPerformanceInfo](#clientperformanceinfo) | client | - | Read effective FPS cap and renderer plus configured graphics and pacing policy. Frame time is estimated from sampled FPS, not an individual GPU timestamp `@since(6)` `@category(core)` |
| 0x8301 | MomentsStatus | `perlin_moments_status` | - | [MomentsInfo](#momentsinfo) | client | - | Inspect opt-in status and bounded replay history without exposing raw packets `@since(6)` `@category(replay)` |
| 0x8302 | MomentsSave | `perlin_moments_save` | - | - | client | Control, Files | Queue a moment save on the main thread. Requires user opt-in and a live buffer; does not enable capture or change settings. Success means queued, not written `@since(6)` `@category(replay)` |
| 0x8303 | ServerTickMetricsGet | `perlin_server_tick_metrics_get` | - | [ServerTickMetrics](#servertickmetrics) | server | - | Read recent server tick processing durations and target rate. Zero samples means no timing data yet `@since(6)` `@category(server)` |
| 0x8400 | ClientFullbrightSet | `perlin_client_fullbright_set` | [ClientFullbrightSetRequest](#clientfullbrightsetrequest) | - | client | Control | Force both light channels to 15 in terrain and actors and use a white lightmap; client visual only, not server lighting. Shadows and arbitrary shader-authored lighting remain independent. Released on plugin unload `@since(7)` `@category(render)` |
| 0x8401 | ClientLightingGet | `perlin_client_lighting_get` | - | [ClientLightingStatus](#clientlightingstatus) | client | - | `@since(7)` `@category(render)` |
| 0x8402 | ClientBlockLightingReplace | `perlin_client_block_lighting_replace` | [ClientBlockLightingReplaceRequest](#clientblocklightingreplacerequest) | - | client | Control | Replace your exact-name block light rules atomically, including real client light propagation. Empty restores defaults. At most 256 per plugin; conflicts resolved by lexically first plugin name per field `@since(7)` `@category(render)` |
| 0x8403 | ClientLightSampleAt | `perlin_client_light_sample_at` | [ClientLightSampleAtRequest](#clientlightsampleatrequest) | [ClientLightSample](#clientlightsample) | client | - | Read propagated static light in a loaded cell; excludes moving point lights; may return Unavailable during contention `@since(7)` `@category(world)` |
| 0x8404 | ClientPointLightsReplace | `perlin_client_point_lights_replace` | [ClientPointLightsReplaceRequest](#clientpointlightsreplacerequest) | - | client | Control | Replace own position-specific moving lights in the current world and dimension. Up to 32 per plugin, nearest lights share the renderer budget. Local visual only; cleared on unload or world change `@since(7)` `@category(render)` |
| 0x8405 | ClientPointLightsGet | `perlin_client_point_lights_get` | - | [ClientPointLightsGetResponse](#clientpointlightsgetresponse) | client | - | `@since(7)` `@category(render)` |
| 0x8410 | ServerActorSpawn | `perlin_server_actor_spawn` | [ServerSpawnSpec](#serverspawnspec) | `u64` | server | World | Spawn a registered mob in a loaded chunk with initial pose and metadata before broadcasting; returns authoritative runtime ID. Spawn hooks can cancel `@since(7)` `@category(entity)` |
| 0x8411 | ServerActorQuery | `perlin_server_actor_query` | [ServerActorQueryRequest](#serveractorqueryrequest) | [ServerActorQueryResponse](#serveractorqueryresponse) | server | - | Dimension-filtered living actors, including special actor kinds. Radius 0 means unbounded; limit 1..1024 `@since(7)` `@category(entity)` |
| 0x8412 | ServerActorGet | `perlin_server_actor_get` | [ServerActorGetRequest](#serveractorgetrequest) | [ServerActorState](#serveractorstate) | server | - | `@since(7)` `@category(entity)` |
| 0x8413 | ServerActorPoseSet | `perlin_server_actor_pose_set` | [ServerActorPose](#serveractorpose) | - | server | World | Teleport and rotate an actor in its current dimension, clear old navigation, and synchronize motion. Target chunk must be loaded `@since(7)` `@category(entity)` |
| 0x8414 | ServerActorAppearanceSet | `perlin_server_actor_appearance_set` | [ServerActorAppearance](#serveractorappearance) | - | server | World | Set a living mob's custom name, age and persistence, with metadata broadcast; empty name clears it `@since(7)` `@category(entity)` |
| 0x8415 | ServerActorVitalsSet | `perlin_server_actor_vitals_set` | [ServerActorVitalsSetRequest](#serveractorvitalssetrequest) | - | server | World | Set authoritative health and maximum health for a living mob; health 0 kills normally. Max health in 1..2048 `@since(7)` `@category(entity)` |
| 0x8416 | ServerProjectileSpawn | `perlin_server_projectile_spawn` | [ServerProjectileSpec](#serverprojectilespec) | `u64` | server | World | Spawn a native simulated projectile, optionally owned by an actor or player in the same dimension `@since(7)` `@category(entity)` |
| 0x8417 | ServerFallingBlockSpawn | `perlin_server_falling_block_spawn` | [ServerFallingBlockSpawnRequest](#serverfallingblockspawnrequest) | `u64` | server | World | Spawn a falling block using the named default block state; can place the block on landing `@since(7)` `@category(entity)` |
| 0x8418 | ServerCrystalSpawn | `perlin_server_crystal_spawn` | [ServerCrystalSpawnRequest](#servercrystalspawnrequest) | `u64` | server | World | `@since(7)` `@category(entity)` |
| 0x8419 | ServerActorTypes | `perlin_server_actor_types` | - | [ServerActorTypesResponse](#serveractortypesresponse) | server | - | Enumerate registered spawnable mob identifiers including server content mods `@since(7)` `@category(entity)` |
| 0x8500 | GpuBufferWriteBatch | `perlin_gpu_buffer_write_batch` | [GpuBufferWriteBatchRequest](#gpubufferwritebatchrequest) | - | client | Gpu | Validate every range and handle before queuing any writes in order. At most 256 writes and 8 MiB per call `@since(8)` `@category(gpu)` |
| 0x8501 | GpuResourcesGet | `perlin_gpu_resources_get` | - | [GpuResourceUsage](#gpuresourceusage) | client | Gpu | `@since(8)` `@category(gpu)` |
| 0x8502 | GpuLayersGet | `perlin_gpu_layers_get` | - | [GpuLayersGetResponse](#gpulayersgetresponse) | client | Gpu | `@since(8)` `@category(gpu)` |
| 0x8503 | GpuProfileEnable | `perlin_gpu_profile_enable` | [GpuProfileEnableRequest](#gpuprofileenablerequest) | - | client | Gpu | Enable or disable own layer CPU recording and supported GPU timestamp profiling. Resets counters; opt-in `@since(8)` `@category(gpu)` |
| 0x8504 | GpuProfileGet | `perlin_gpu_profile_get` | - | [GpuProfileData](#gpuprofiledata) | client | Gpu | `@since(8)` `@category(gpu)` |
| 0x8510 | ReplayJobCancel | `perlin_replay_job_cancel` | [ReplayJobCancelRequest](#replayjobcancelrequest) | - | client | Control, Files | Cancel an owned queued replay action before execution. Use ExportCancel for running exports `@since(8)` `@category(replay)` |
| 0x8511 | ReplayJobsGet | `perlin_replay_jobs_get` | - | [ReplayJobsGetResponse](#replayjobsgetresponse) | client | Control, Files | Recent owned queued and completed replay commands `@since(8)` `@category(replay)` |
| 0x8520 | CustomScreenGet | `perlin_custom_screen_get` | - | [CustomScreenState](#customscreenstate) | client | - | `@since(8)` `@category(ui)` |
| 0x8521 | CustomScreenButtonsReplace | `perlin_custom_screen_buttons_replace` | [CustomScreenButtonsReplaceRequest](#customscreenbuttonsreplacerequest) | - | client | Control | Atomically replace own Custom-screen native buttons; existing ScreenButton events. Empty clears; other screens unaffected `@since(8)` `@category(ui)` |
| 0x8530 | ServerRegionRead | `perlin_server_region_read` | [ServerRegionSpec](#serverregionspec) | [ServerRegionSnapshot](#serverregionsnapshot) | server | - | Read a bounded palette-compressed region of loaded cells in YZX order; no chunk generation. At most 4096 cells `@since(8)` `@category(world)` |
| 0x8531 | ServerBlocksApply | `perlin_server_blocks_apply` | [ServerBlocksApplyRequest](#serverblocksapplyrequest) | `u32` | server | World | Prevalidate all edits, exact states, loaded chunks, unique coordinates and optional expected hashes before applying normal block updates. Up to 1024 edits; not a rollback transaction for neighbor side effects `@since(8)` `@category(world)` |
| 0x8540 | ServerActorTraitsGet | `perlin_server_actor_traits_get` | [ServerActorTraitsGetRequest](#serveractortraitsgetrequest) | [ServerActorTraits](#serveractortraits) | server | - | `@since(8)` `@category(entity)` |
| 0x8541 | ServerActorTraitsSet | `perlin_server_actor_traits_set` | [ServerActorTraits](#serveractortraits) | - | server | World | Control native non-boss mob AI, attack damage and growth pause. Physics and environmental damage remain active; changes are live actor state `@since(8)` `@category(entity)` |
| 0x8550 | ServerRecipeRegister | `perlin_server_recipe_register` | [ServerRecipeSpec](#serverrecipespec) | `u32` | server | World | Register a namespaced shaped (1..3 by 1..3) or shapeless (width and height zero) crafting recipe of existing items. Only before players join `@since(8)` `@category(content)` |
| 0x8551 | ServerRecipeList | `perlin_server_recipe_list` | - | [ServerRecipeListResponse](#serverrecipelistresponse) | server | - | List the caller's plugin recipes `@since(8)` `@category(content)` |
| 0x8552 | ServerRecipeRemove | `perlin_server_recipe_remove` | [ServerRecipeRemoveRequest](#serverreciperemoverequest) | - | server | World | Remove an owned recipe when no players are online; remaining network IDs stay stable `@since(8)` `@category(content)` |
| 0x8553 | ServerContentOwned | `perlin_server_content_owned` | - | [ServerContentOwnedResponse](#servercontentownedresponse) | server | - | `@since(8)` `@category(content)` |
| 0x8560 | RemoteApiGet | `perlin_remote_api_get` | - | [RemoteApiInfo](#remoteapiinfo) | client | - | Advertised Perlite server capabilities for this connection. Not an authorization grant `@since(8)` `@category(mods)` |
| 0x8561 | ServerClientApiGet | `perlin_server_client_api_get` | [ServerClientApiGetRequest](#serverclientapigetrequest) | [RemoteApiInfo](#remoteapiinfo) | server | - | Client-advertised capabilities; do not trust for authorization `@since(8)` `@category(mods)` |
| 0x8600 | TimerSet | `perlin_timer_set` | [TimerSpec](#timerspec) | - | client, server | - | Create or replace own monotonic timer. Delay at most 7 days, repeating period 10 ms to 7 days or 0 for one shot. No guest callback from a worker `@since(9)` `@category(mods)` |
| 0x8601 | TimerList | `perlin_timer_list` | - | [TimerListResponse](#timerlistresponse) | client, server | - | Read timer state and due occurrences without consuming them. Poll on Tick or Frame `@since(9)` `@category(mods)` |
| 0x8602 | TimerAcknowledge | `perlin_timer_acknowledge` | [TimerAcknowledgeRequest](#timeracknowledgerequest) | - | client, server | - | Consume due occurrences; one-shot is removed. Repeat timers keep their original phase `@since(9)` `@category(mods)` |
| 0x8603 | TimerCancel | `perlin_timer_cancel` | [TimerCancelRequest](#timercancelrequest) | - | client, server | - | `@since(9)` `@category(mods)` |
| 0x8610 | DataJobSubmit | `perlin_data_job_submit` | [DataJobSpec](#datajobspec) | - | client, server | - | Run bounded zlib compression/decompression or CRC32 on a host worker. 4 MiB input, 8 MiB output, four retained jobs per plugin. Caller supplies a nonzero ID `@since(9)` `@category(mods)` |
| 0x8611 | DataJobList | `perlin_data_job_list` | - | [DataJobListResponse](#datajoblistresponse) | client, server | - | `@since(9)` `@category(mods)` |
| 0x8612 | DataJobGet | `perlin_data_job_get` | [DataJobGetRequest](#datajobgetrequest) | [DataJobResult](#datajobresult) | client, server | - | Read own status or completed result without consuming it `@since(9)` `@category(mods)` |
| 0x8613 | DataJobCancel | `perlin_data_job_cancel` | [DataJobCancelRequest](#datajobcancelrequest) | - | client, server | - | Cancel queued work immediately or discard the result of an executing bounded codec operation `@since(9)` `@category(mods)` |
| 0x8614 | DataJobRelease | `perlin_data_job_release` | [DataJobReleaseRequest](#datajobreleaserequest) | - | client, server | - | Discard own job and result; running work cannot publish into a reused ID `@since(9)` `@category(mods)` |
| 0x8620 | ClientRegionSnapshot | `perlin_client_region_snapshot` | [ServerRegionSpec](#serverregionspec) | [WorldVolumeSnapshot](#worldvolumesnapshot) | client | - | Consistent snapshot of loaded local cells in current dimension, exact primary and secondary states and biome IDs, YZX order. Unknown cells use 65535 indices. At most 4096 cells `@since(9)` `@category(world)` |
| 0x8621 | ServerRegionSnapshotFull | `perlin_server_region_snapshot_full` | [ServerRegionSpec](#serverregionspec) | [WorldVolumeSnapshot](#worldvolumesnapshot) | server | - | Exact primary and secondary states plus per-cell biome IDs in loaded server region. At most 4096 cells, no generation `@since(9)` `@category(world)` |
| 0x8630 | ServerActorNavigate | `perlin_server_actor_navigate` | [ServerNavigationGoal](#servernavigationgoal) | - | server | World | Temporarily override native mob AI destination using normal pathfinding, collision and environmental physics. 1..1200 ticks, speed multiplier 0.1..3; zero ticks cancels `@since(9)` `@category(entity)` |
| 0x8631 | ServerActorNavigationGet | `perlin_server_actor_navigation_get` | [ServerActorNavigationGetRequest](#serveractornavigationgetrequest) | [ServerNavigationGoal](#servernavigationgoal) | server | - | `@since(9)` `@category(entity)` |
| 0x8632 | ServerActorHeldItemSet | `perlin_server_actor_held_item_set` | [ServerActorHeldItemSetRequest](#serveractorhelditemsetrequest) | - | server | World | Set native mob main-hand item and synchronize viewers. Empty clears. Does not change its built-in attack behavior `@since(9)` `@category(entity)` |
| 0x8633 | ServerActorHeldItemGet | `perlin_server_actor_held_item_get` | [ServerActorHeldItemGetRequest](#serveractorhelditemgetrequest) | [ServerActorHeldItemGetResponse](#serveractorhelditemgetresponse) | server | - | `@since(9)` `@category(entity)` |
| 0x8634 | ServerActorEffectsGet | `perlin_server_actor_effects_get` | [ServerActorEffectsGetRequest](#serveractoreffectsgetrequest) | [ServerActorEffectsGetResponse](#serveractoreffectsgetresponse) | server | - | `@since(9)` `@category(entity)` |
| 0x8635 | ServerActorEffectSet | `perlin_server_actor_effect_set` | [ServerActorEffectSetRequest](#serveractoreffectsetrequest) | - | server | World | Set native simulated regeneration, poison or wither on a living mob; zero ticks removes. Does not introduce unsupported effect mechanics `@since(9)` `@category(entity)` |
| 0x8636 | ServerActorEffectsClear | `perlin_server_actor_effects_clear` | [ServerActorEffectsClearRequest](#serveractoreffectsclearrequest) | - | server | World | `@since(9)` `@category(entity)` |
| 0x9100 | AsyncFramesSet | `perlin_async_frames_set` | [AsyncFramesSetRequest](#asyncframessetrequest) | - | client | - | Run Frame without waiting on the rendering thread. Snapshot reads and retained UI/gfx submissions only. Missed frames accumulate dt. `@since(10)` `@category(mods)` |
| 0x9101 | AsyncTaskSubmit | `perlin_async_task_submit` | [AsyncWork](#asyncwork) | - | client | - | Queue an AsyncTask callback for arbitrary guest computation. Up to 16 queued tasks per plugin, nonzero unique queued ID, 64 KiB input each. `@since(10)` `@category(mods)` |
| 0x9102 | AsyncTaskCancel | `perlin_async_task_cancel` | [AsyncTaskCancelRequest](#asynctaskcancelrequest) | - | client | - | Remove a queued AsyncTask before it starts. `@since(10)` `@category(mods)` |
| 0x9200 | TerrainMaterialsSet | `perlin_terrain_materials_set` | [TerrainMaterialsSetRequest](#terrainmaterialssetrequest) | - | client | - | First match wins. Replace own material rules; empty clears. Opacity in [0,1] applies to chunk geometry after remapping. Triggers remeshing. `@since(10)` `@category(render)` |
| 0x9201 | ClientMovementTune | `perlin_client_movement_tune` | [MovementTuning](#movementtuning) | - | client | Control | Bedrock local prediction only. Ground gravity, jump and movement multipliers 0..4; disabled removes override. Servers can correct movement. `@since(10)` `@category(player)` |
| 0x9202 | WidgetPatchesSet | `perlin_widget_patches_set` | [WidgetPatchesSetRequest](#widgetpatchessetrequest) | - | client | Control | Replace own document and overlay widget patches. Target scene IDs. Empty clears. `@since(10)` `@category(ui)` |
| 0x9203 | HudLayoutGet | `perlin_hud_layout_get` | - | [HudLayout](#hudlayout) | client | - | Current frame vanilla HUD element rectangles and safe area in GUI coordinates. `@since(11)` `@category(ui)` |
| 0x9300 | MachineRead | `perlin_machine_read` | [MachinePosition](#machineposition) | [MachineState](#machinestate) | server | World | Read a loaded barrel-based block owned by this plugin. Slots expose name, count and damage only `@since(10)` `@category(content)` |
| 0x9301 | MachineWrite | `perlin_machine_write` | [MachineWriteRequest](#machinewriterequest) | - | server | World | Store up to 4096 bytes of text and optionally replace one slot. Use slot -1 for data only. Empty stack clears the slot `@since(10)` `@category(content)` |
| 0x9302 | ChunkFeatureRegister | `perlin_chunk_feature_register` | [ChunkFeature](#chunkfeature) | - | server | World | Place deterministic structures or veins in newly generated chunks. Up to 64 attempts and 256 blocks per feature. Empty replace matches any block `@since(10)` `@category(world)` |
| 0x9303 | ContentDimensionRegister | `perlin_content_dimension_register` | [ContentDimension](#contentdimension) | [Dimension](#dimension) | server | World | Register the fourth world during startup. Layers stack from Y -64, up to 384 blocks, followed by air. One namespaced dimension per save `@since(10)` `@category(world)` |
| 0x9400 | ClientSessionGet | `perlin_client_session_get` | - | [ClientSessionInfo](#clientsessioninfo) | client | - | Active protocol, server, gameplay, world border and pack download status `@since(17)` `@category(world)` |
| 0x9401 | ClientWaypoints | `perlin_client_waypoints` | - | [ClientWaypointsResponse](#clientwaypointsresponse) | client | - | `@since(17)` `@category(world)` |
| 0x9402 | ClientCommandResult | `perlin_client_command_result` | - | [ClientCommandResultResponse](#clientcommandresultresponse) | client | - | `@since(17)` `@category(world)` |
| 0x9403 | ClientMapRead | `perlin_client_map_read` | [ClientMapReadRequest](#clientmapreadrequest) | [ClientMapReadResponse](#clientmapreadresponse) | client | - | Map item pixels in client storage order `@since(17)` `@category(world)` |
| 0x9404 | ClientMapRequest | `perlin_client_map_request` | [ClientMapRequestRequest](#clientmaprequestrequest) | - | client | Control | Request missing Bedrock map data `@since(17)` `@category(world)` |
| 0x9405 | ClientChunkStatus | `perlin_client_chunk_status` | [ClientChunkStatusRequest](#clientchunkstatusrequest) | [ClientChunkStatusResponse](#clientchunkstatusresponse) | client | - | Chunk coordinates and global chunk work status `@since(17)` `@category(world)` |
| 0x9406 | ClientHeldState | `perlin_client_held_state` | [ClientHeldStateRequest](#clientheldstaterequest) | [ClientHeldStateResponse](#clientheldstateresponse) | client | - | `@since(17)` `@category(player)` |
| 0x9407 | ClientContainerGet | `perlin_client_container_get` | - | [ClientContainer](#clientcontainer) | client | - | Craft slots start at 41, output 45, workbench 47, horse 56, chest 73 `@since(17)` `@category(inventory)` |
| 0x9408 | ClientRecipes | `perlin_client_recipes` | [ClientRecipesRequest](#clientrecipesrequest) | [ClientRecipesResponse](#clientrecipesresponse) | client | - | Crafting side 2 or 3 `@since(17)` `@category(inventory)` |
| 0x9409 | ClientCreativeList | `perlin_client_creative_list` | [ClientCreativeListRequest](#clientcreativelistrequest) | [ClientCreativeListResponse](#clientcreativelistresponse) | client | - | Page size 1 to 256 `@since(17)` `@category(inventory)` |
| 0x940A | ClientFillRecipe | `perlin_client_fill_recipe` | [ClientFillRecipeRequest](#clientfillreciperequest) | - | client | Control | `@since(17)` `@category(inventory)` |
| 0x940B | ClientHotbarKey | `perlin_client_hotbar_key` | [ClientHotbarKeyRequest](#clienthotbarkeyrequest) | - | client | Control | `@since(17)` `@category(inventory)` |
| 0x940C | ClientSwapOffhand | `perlin_client_swap_offhand` | [ClientSwapOffhandRequest](#clientswapoffhandrequest) | - | client | Control | Uses native inventory actions. Slot -1 on SwapOffhand means the selected item `@since(17)` `@category(inventory)` |
| 0x940D | ClientSpread | `perlin_client_spread` | [ClientSpreadRequest](#clientspreadrequest) | - | client | Control | `@since(17)` `@category(inventory)` |
| 0x940E | ClientDropSlot | `perlin_client_drop_slot` | [ClientDropSlotRequest](#clientdropslotrequest) | - | client | Control | `@since(17)` `@category(inventory)` |
| 0x940F | ClientDropCursor | `perlin_client_drop_cursor` | [ClientDropCursorRequest](#clientdropcursorrequest) | - | client | Control | `@since(17)` `@category(inventory)` |
| 0x9410 | ClientOpenMount | `perlin_client_open_mount` | - | - | client | Control | `@since(17)` `@category(inventory)` |
| 0x9411 | ClientCreativeClone | `perlin_client_creative_clone` | [ClientCreativeCloneRequest](#clientcreativeclonerequest) | - | client | Control | `@since(17)` `@category(inventory)` |
| 0x9412 | ClientCreativeTake | `perlin_client_creative_take` | [ClientCreativeTakeRequest](#clientcreativetakerequest) | - | client | Control | `@since(17)` `@category(inventory)` |
| 0x9413 | ClientReleaseItem | `perlin_client_release_item` | - | - | client | Control | `@since(17)` `@category(action)` |
| 0x9414 | ClientLeaveVehicle | `perlin_client_leave_vehicle` | - | - | client | Control | `@since(17)` `@category(action)` |
| 0x9415 | ClientStopSleeping | `perlin_client_stop_sleeping` | - | - | client | Control | `@since(17)` `@category(action)` |
| 0x9416 | ClientPickBlock | `perlin_client_pick_block` | [ClientPickBlockRequest](#clientpickblockrequest) | - | client | Control | `@since(17)` `@category(action)` |
| 0x9417 | ClientPickEntity | `perlin_client_pick_entity` | [ClientPickEntityRequest](#clientpickentityrequest) | - | client | Control | `@since(17)` `@category(action)` |
| 0x9418 | ClientOpenHeldBook | `perlin_client_open_held_book` | - | - | client | Control | `@since(17)` `@category(action)` |
| 0x9419 | ClientSignWrite | `perlin_client_sign_write` | [ClientSignWriteRequest](#clientsignwriterequest) | - | client | Control | `@since(17)` `@category(action)` |
| 0x941A | ClientBindings | `perlin_client_bindings` | - | [ClientBindingsResponse](#clientbindingsresponse) | client | - | `@since(17)` `@category(input)` |
| 0x941B | ClientBind | `perlin_client_bind` | [ClientBindRequest](#clientbindrequest) | - | client | Control | Persist a native binding. Empty clears the selected device slot `@since(17)` `@category(input)` |
| 0x941C | ClientEmotes | `perlin_client_emotes` | - | [ClientEmotesResponse](#clientemotesresponse) | client | - | `@since(17)` `@category(player)` |
| 0x941D | ClientEmotePlay | `perlin_client_emote_play` | [ClientEmotePlayRequest](#clientemoteplayrequest) | - | client | Control | Start a catalog emote when supported `@since(17)` `@category(player)` |
| 0x941E | ClientEmoteAssign | `perlin_client_emote_assign` | [ClientEmoteAssignRequest](#clientemoteassignrequest) | - | client | Control | Zero based wheel and slot. Empty clears the slot `@since(17)` `@category(player)` |
| 0x941F | ClientAnimationGet | `perlin_client_animation_get` | - | [ClientAnimationGetResponse](#clientanimationgetresponse) | client | - | `@since(17)` `@category(render)` |
| 0x9420 | ClientPackOptionsGet | `perlin_client_pack_options_get` | - | [ClientPackOptionsGetResponse](#clientpackoptionsgetresponse) | client | - | Active pack manifest options and selected subpacks `@since(17)` `@category(options)` |
| 0x9421 | ClientSubpackSet | `perlin_client_subpack_set` | [ClientSubpackSetRequest](#clientsubpacksetrequest) | - | client | Control | Select a declared subpack by folder `@since(17)` `@category(options)` |
| 0x9422 | ClientPackFieldSet | `perlin_client_pack_field_set` | [ClientPackFieldSetRequest](#clientpackfieldsetrequest) | - | client | Control | Write the field matching the manifest kind `@since(17)` `@category(options)` |
| 0x9423 | ClientPackReset | `perlin_client_pack_reset` | [ClientPackResetRequest](#clientpackresetrequest) | - | client | Control | Restore the selected pack defaults `@since(17)` `@category(options)` |
| 0x9424 | ClientFormGet | `perlin_client_form_get` | - | [ClientFormState](#clientformstate) | client | Control | Inspect the active server form without reading typed input. Kind 0 simple, 1 modal, 2 custom. `@since(17)` `@category(ui)` |
| 0x9425 | ClientFormChoose | `perlin_client_form_choose` | [ClientFormChooseRequest](#clientformchooserequest) | - | client | Control | Queue a selectable simple or modal row. Minus one closes a dismissible form. DDUI is read only. `@since(17)` `@category(ui)` |
| 0x9426 | ClientBookGet | `perlin_client_book_get` | - | [ClientBookState](#clientbookstate) | client | Control | Read the displayed published book. Editable drafts are unavailable. `@since(17)` `@category(ui)` |
| 0x9500 | TouchLayoutGet | `perlin_touch_layout_get` | - | [TouchLayoutGetResponse](#touchlayoutgetresponse) | client | - | `@since(18)` `@category(input)` |
| 0x9501 | TouchLayoutSet | `perlin_touch_layout_set` | [TouchLayoutSetRequest](#touchlayoutsetrequest) | - | client | Control | Replace layout atomically. Empty restores defaults `@since(18)` `@category(input)` |
| 0x9502 | InventoryReceipts | `perlin_inventory_receipts` | [InventoryReceiptsRequest](#inventoryreceiptsrequest) | [InventoryReceiptsResponse](#inventoryreceiptsresponse) | client | - | Up to 128 recent wire acknowledgements in this session `@since(18)` `@category(inventory)` |
| 0x9503 | RecipeInspect | `perlin_recipe_inspect` | [RecipeInspectRequest](#recipeinspectrequest) | [RecipeDetail](#recipedetail) | client | - | Native recipe index from ClientRecipes `@since(18)` `@category(inventory)` |
| 0x9504 | FormValues | `perlin_form_values` | [FormValuesRequest](#formvaluesrequest) | [FormValuesResponse](#formvaluesresponse) | client | Control | `@since(18)` `@category(ui)` |
| 0x9505 | FormEditField | `perlin_form_edit_field` | [FormEditFieldRequest](#formeditfieldrequest) | - | client | Control | `@since(18)` `@category(ui)` |
| 0x9506 | FormSubmit | `perlin_form_submit` | [FormSubmitRequest](#formsubmitrequest) | - | client | Control | `@since(18)` `@category(ui)` |
| 0x9507 | FormPress | `perlin_form_press` | [FormPressRequest](#formpressrequest) | - | client | Control | `@since(18)` `@category(ui)` |
| 0x9508 | BookEditState | `perlin_book_edit_state` | - | [BookEditStateResponse](#bookeditstateresponse) | client | Control | `@since(18)` `@category(ui)` |
| 0x9509 | BookPageSet | `perlin_book_page_set` | [BookPageSetRequest](#bookpagesetrequest) | - | client | Control | Set or append one page in the visible editor. Saving is separate `@since(18)` `@category(ui)` |
| 0x950A | BookSave | `perlin_book_save` | [BookSaveRequest](#booksaverequest) | - | client | Control | `@since(18)` `@category(ui)` |
| 0x950B | BookStep | `perlin_book_step` | [BookStepRequest](#booksteprequest) | - | client | Control | `@since(18)` `@category(ui)` |
| 0x950C | FrameTraceRead | `perlin_frame_trace_read` | [FrameTraceReadRequest](#frametracereadrequest) | [ClientTrace](#clienttrace) | client | - | Last 256 completed frames with exclusive stage timings when available `@since(18)` `@category(core)` |
| 0x950D | BenchmarkStart | `perlin_benchmark_start` | [BenchmarkStartRequest](#benchmarkstartrequest) | - | client | Control | `@since(18)` `@category(core)` |
| 0x950E | BenchmarkGet | `perlin_benchmark_get` | - | [BenchmarkState](#benchmarkstate) | client | - | `@since(18)` `@category(core)` |
| 0x950F | LocalWorldStatus | `perlin_local_world_status` | - | [LocalWorldInfo](#localworldinfo) | client | - | `@since(18)` `@category(world)` |
| 0x9510 | LocalWorldPause | `perlin_local_world_pause` | [LocalWorldPauseRequest](#localworldpauserequest) | - | client | Control | Lease a pause for up to 200 ticks. Zero releases the lease `@since(18)` `@category(world)` |
| 0x9511 | LocalWorldCommand | `perlin_local_world_command` | [LocalWorldCommandRequest](#localworldcommandrequest) | - | client | Control | Run through the connected local player with normal server permissions `@since(18)` `@category(world)` |
| 0x9512 | InstalledPacks | `perlin_installed_packs` | - | [InstalledPacksResponse](#installedpacksresponse) | client | Files | `@since(18)` `@category(resources)` |
| 0x9513 | PackStackSet | `perlin_pack_stack_set` | [PackStackSetRequest](#packstacksetrequest) | - | client | Files, Control | `@since(18)` `@category(resources)` |
| 0x9514 | ActorClips | `perlin_actor_clips` | [ActorClipsRequest](#actorclipsrequest) | [ActorClipsResponse](#actorclipsresponse) | client | - | `@since(18)` `@category(actors)` |
| 0x9515 | ActorClipPlay | `perlin_actor_clip_play` | [ActorClipPlayRequest](#actorclipplayrequest) | - | client | Control | `@since(18)` `@category(actors)` |
| 0x9516 | AudioDeviceGet | `perlin_audio_device_get` | - | [AudioDeviceGetResponse](#audiodevicegetresponse) | client | - | `@since(18)` `@category(audio)` |
| 0x9517 | AudioPlaying | `perlin_audio_playing` | [AudioPlayingRequest](#audioplayingrequest) | [AudioPlayingResponse](#audioplayingresponse) | client | - | `@since(18)` `@category(audio)` |
| 0x9518 | AudioVoiceFade | `perlin_audio_voice_fade` | [AudioVoiceFadeRequest](#audiovoicefaderequest) | - | client | - | Fade one voice owned by the calling plugin `@since(18)` `@category(audio)` |
| 0x9519 | AudioVoicePause | `perlin_audio_voice_pause` | [AudioVoicePauseRequest](#audiovoicepauserequest) | - | client | - | Pause or resume one voice owned by the calling plugin `@since(18)` `@category(audio)` |
| 0x951A | WidgetTreeGet | `perlin_widget_tree_get` | [WidgetTreeGetRequest](#widgettreegetrequest) | [WidgetTreeGetResponse](#widgettreegetresponse) | client | Control | Page the rendered scene hierarchy without reading text inputs. Parent is an absolute index or -1. `@since(18)` `@category(ui)` |
| 0x951B | MolangEvaluate | `perlin_molang_evaluate` | [MolangEvaluateRequest](#molangevaluaterequest) | [MolangEvaluateResponse](#molangevaluateresponse) | client | Control | Evaluate a numeric expression in a fresh scope and return named variable values. `@since(18)` `@category(actors)` |
| 0x951C | GpuLayerOrder | `perlin_gpu_layer_order` | [GpuLayerOrderRequest](#gpulayerorderrequest) | - | client | Gpu | Atomically reorder up to 16 of the caller's layers in a single render stage. `@since(18)` `@category(gpu)` |
| 0x9600 | GameRuntimeGet | `perlin_game_runtime_get` | - | [GameRuntimeGetResponse](#gameruntimegetresponse) | client | - | `@since(19)` `@category(core)` |
| 0x9601 | FramePolicyGet | `perlin_frame_policy_get` | - | [FramePolicyGetResponse](#framepolicygetresponse) | client | - | `@since(19)` `@category(render)` |
| 0x9602 | BenchmarkPresets | `perlin_benchmark_presets` | - | [BenchmarkPresetsResponse](#benchmarkpresetsresponse) | client | - | `@since(19)` `@category(core)` |
| 0x9603 | GpuLayerVisibility | `perlin_gpu_layer_visibility` | [GpuLayerVisibilityRequest](#gpulayervisibilityrequest) | - | client | Gpu | `@since(19)` `@category(gpu)` |
| 0x9604 | GpuHiddenLayers | `perlin_gpu_hidden_layers` | - | [GpuHiddenLayersResponse](#gpuhiddenlayersresponse) | client | Gpu | `@since(19)` `@category(gpu)` |
| 0x9605 | GpuLayerMove | `perlin_gpu_layer_move` | [GpuLayerMoveRequest](#gpulayermoverequest) | - | client | Gpu | `@since(19)` `@category(gpu)` |
| 0x9606 | PackStackGet | `perlin_pack_stack_get` | - | [PackStackGetResponse](#packstackgetresponse) | client | Files | `@since(19)` `@category(resources)` |
| 0x9700 | ClientBindMany | `perlin_client_bind_many` | [ClientBindManyRequest](#clientbindmanyrequest) | - | client | Control | `@since(20)` `@category(input)` |
| 0x9701 | ClientBoundActions | `perlin_client_bound_actions` | [ClientBoundActionsRequest](#clientboundactionsrequest) | [ClientBoundActionsResponse](#clientboundactionsresponse) | client | Control | `@since(20)` `@category(input)` |
| 0x9702 | WidgetStylesSet | `perlin_widget_styles_set` | [WidgetStylesSetRequest](#widgetstylessetrequest) | - | client | Control | `@since(20)` `@category(ui)` |
| 0x9703 | WidgetThemeGet | `perlin_widget_theme_get` | [WidgetThemeGetRequest](#widgetthemegetrequest) | [WidgetThemeGetResponse](#widgetthemegetresponse) | client | Control | `@since(20)` `@category(ui)` |
| 0x9704 | BookDraftRead | `perlin_book_draft_read` | [BookDraftReadRequest](#bookdraftreadrequest) | [BookDraftReadResponse](#bookdraftreadresponse) | client | Control | `@since(20)` `@category(ui)` |
| 0x9705 | BookSign | `perlin_book_sign` | [BookSignRequest](#booksignrequest) | - | client | Control | `@since(20)` `@category(ui)` |
| 0x9706 | FormFieldOptions | `perlin_form_field_options` | [FormFieldOptionsRequest](#formfieldoptionsrequest) | [FormFieldOptionsResponse](#formfieldoptionsresponse) | client | Control | `@since(20)` `@category(ui)` |
| 0x9707 | ActorVariablesSet | `perlin_actor_variables_set` | [ActorVariablesSetRequest](#actorvariablessetrequest) | - | client | Control | `@since(20)` `@category(actors)` |
| 0x9708 | ActorVariablesGet | `perlin_actor_variables_get` | [ActorVariablesGetRequest](#actorvariablesgetrequest) | [ActorVariablesGetResponse](#actorvariablesgetresponse) | client | Control | `@since(20)` `@category(actors)` |
| 0x9709 | ActorClipStop | `perlin_actor_clip_stop` | [ActorClipStopRequest](#actorclipstoprequest) | [ActorClipStopResponse](#actorclipstopresponse) | client | Control | `@since(20)` `@category(actors)` |
| 0x970A | AudioVoiceInspect | `perlin_audio_voice_inspect` | [AudioVoiceInspectRequest](#audiovoiceinspectrequest) | [AudioVoiceInspectResponse](#audiovoiceinspectresponse) | client | - | `@since(20)` `@category(audio)` |
| 0x970B | AudioListenerGet | `perlin_audio_listener_get` | - | [AudioListenerGetResponse](#audiolistenergetresponse) | client | - | `@since(20)` `@category(audio)` |
| 0x970C | RecipeInventoryMatch | `perlin_recipe_inventory_match` | [RecipeInventoryMatchRequest](#recipeinventorymatchrequest) | [RecipeInventoryMatchResponse](#recipeinventorymatchresponse) | client | - | `@since(20)` `@category(inventory)` |
| 0x970D | UpdateStatusGet | `perlin_update_status_get` | - | [UpdateStatusGetResponse](#updatestatusgetresponse) | client | - | `@since(20)` `@category(core)` |
| 0x970E | UpdateChoicesGet | `perlin_update_choices_get` | - | [UpdateChoicesGetResponse](#updatechoicesgetresponse) | client | - | `@since(20)` `@category(core)` |
| 0x970F | GpuFrameTrace | `perlin_gpu_frame_trace` | [GpuFrameTraceRequest](#gpuframetracerequest) | [GpuFrameTraceResponse](#gpuframetraceresponse) | client | - | `@since(20)` `@category(render)` |
| 0x9710 | SceneStateGet | `perlin_scene_state_get` | - | [SceneStateGetResponse](#scenestategetresponse) | client | - | `@since(20)` `@category(world)` |
| 0x9711 | RuntimeAssetsPatch | `perlin_runtime_assets_patch` | [RuntimeAssetsPatchRequest](#runtimeassetspatchrequest) | - | client | Files | `@since(20)` `@category(resources)` |
| 0x9712 | RuntimeAssetRead | `perlin_runtime_asset_read` | [RuntimeAssetReadRequest](#runtimeassetreadrequest) | [RuntimeAssetReadResponse](#runtimeassetreadresponse) | client | Files | `@since(20)` `@category(resources)` |
| 0x9713 | WorldClockGet | `perlin_world_clock_get` | - | [WorldClockGetResponse](#worldclockgetresponse) | client | - | `@since(20)` `@category(world)` |
| 0x9800 | ClientAlternatesGet | `perlin_client_alternates_get` | [ClientAlternatesGetRequest](#clientalternatesgetrequest) | [ClientAlternatesGetResponse](#clientalternatesgetresponse) | client | Control | `@since(21)` `@category(input)` |
| 0x9801 | ClientAlternatesSet | `perlin_client_alternates_set` | [ClientAlternatesSetRequest](#clientalternatessetrequest) | - | client | Control | `@since(21)` `@category(input)` |
| 0x9802 | ClientMapList | `perlin_client_map_list` | - | [ClientMapListResponse](#clientmaplistresponse) | client | - | `@since(21)` `@category(world)` |
| 0x9803 | ClientMapRegion | `perlin_client_map_region` | [ClientMapRegionRequest](#clientmapregionrequest) | [ClientMapRegionResponse](#clientmapregionresponse) | client | - | `@since(21)` `@category(world)` |
| 0x9804 | ActorWatchSet | `perlin_actor_watch_set` | [ActorWatchSetRequest](#actorwatchsetrequest) | - | client | Control | `@since(21)` `@category(actors)` |
| 0x9805 | ActorWatchGet | `perlin_actor_watch_get` | - | [ActorWatchGetResponse](#actorwatchgetresponse) | client | Control | `@since(21)` `@category(actors)` |
| 0x9806 | MixerMonitorRead | `perlin_mixer_monitor_read` | [MixerMonitorReadRequest](#mixermonitorreadrequest) | [MixerMonitorReadResponse](#mixermonitorreadresponse) | client | Control | `@since(21)` `@category(audio)` |
| 0x9807 | ClientEventTrace | `perlin_client_event_trace` | [ClientEventTraceRequest](#clienteventtracerequest) | [ClientEventTraceResponse](#clienteventtraceresponse) | client | Control | `@since(21)` `@category(core)` |
| 0x9808 | FormFocus | `perlin_form_focus` | [FormFocusRequest](#formfocusrequest) | - | client | Control | `@since(21)` `@category(ui)` |
| 0x9809 | FormFieldText | `perlin_form_field_text` | [FormFieldTextRequest](#formfieldtextrequest) | [FormFieldTextResponse](#formfieldtextresponse) | client | Control | `@since(21)` `@category(ui)` |
| 0x980A | BookDraftReplace | `perlin_book_draft_replace` | [BookDraftReplaceRequest](#bookdraftreplacerequest) | - | client | Control | `@since(21)` `@category(ui)` |
| 0x980B | ClientPackExport | `perlin_client_pack_export` | [ClientPackExportRequest](#clientpackexportrequest) | [ClientPackExportResponse](#clientpackexportresponse) | client | Files | `@since(21)` `@category(resources)` |
| 0x9900 | PostEffectSet | `perlin_post_effect_set` | [PostEffectSetRequest](#posteffectsetrequest) | [PostEffectSetResponse](#posteffectsetresponse) | client | Gpu | Register or update a custom post-processing shader pass `@since(22)` `@category(render)` |
| 0x9901 | PostEffectRemove | `perlin_post_effect_remove` | [PostEffectRemoveRequest](#posteffectremoverequest) | - | client | Gpu | Remove a custom post-processing shader pass `@since(22)` `@category(render)` |
| 0x9902 | PostEffectList | `perlin_post_effect_list` | - | [PostEffectListResponse](#posteffectlistresponse) | client | - | List active post-processing shader passes `@since(22)` `@category(render)` |
| 0x9903 | DynamicLightSet | `perlin_dynamic_light_set` | [DynamicLightSetRequest](#dynamiclightsetrequest) | - | client | Gpu | Create or update a plugin-owned dynamic colored point light `@since(22)` `@category(render)` |
| 0x9904 | DynamicLightRemove | `perlin_dynamic_light_remove` | [DynamicLightRemoveRequest](#dynamiclightremoverequest) | - | client | Gpu | Remove a dynamic light by id `@since(22)` `@category(render)` |
| 0x9905 | DynamicLightClear | `perlin_dynamic_light_clear` | - | - | client | Gpu | Clear all plugin-owned dynamic lights `@since(22)` `@category(render)` |
| 0x9906 | ClientRaycast | `perlin_client_raycast` | [ClientRaycastRequest](#clientraycastrequest) | [ClientRaycastResponse](#clientraycastresponse) | client | - | Cast an arbitrary ray through the client world `@since(22)` `@category(world)` |
| 0x9907 | ClientBiomeGet | `perlin_client_biome_get` | [ClientBiomeGetRequest](#clientbiomegetrequest) | [ClientBiomeGetResponse](#clientbiomegetresponse) | client | - | Sample biome properties at a world position `@since(22)` `@category(world)` |
| 0x9908 | ClientLightSample | `perlin_client_light_sample` | [ClientLightSampleRequest](#clientlightsamplerequest) | [ClientLightSampleResponse](#clientlightsampleresponse) | client | - | Query block and sky light levels at a world position `@since(22)` `@category(world)` |
| 0x9909 | CameraPathPlay | `perlin_camera_path_play` | [CameraPathPlayRequest](#camerapathplayrequest) | [CameraPathPlayResponse](#camerapathplayresponse) | client | Control | Play a keyframed cinematic camera path `@since(22)` `@category(camera)` |
| 0x990A | CameraPathStop | `perlin_camera_path_stop` | [CameraPathStopRequest](#camerapathstoprequest) | - | client | Control | Stop an active camera path `@since(22)` `@category(camera)` |
| 0x990B | CameraShake | `perlin_camera_shake` | [CameraShakeRequest](#camerashakerequest) | - | client | Control | Trigger a procedural decaying camera shake `@since(22)` `@category(camera)` |
| 0x990C | AudioDspSet | `perlin_audio_dsp_set` | [AudioDspSetRequest](#audiodspsetrequest) | - | client | Control | Apply real-time DSP effects to an audio category bus `@since(22)` `@category(audio)` |
| 0x990D | AudioDspClear | `perlin_audio_dsp_clear` | [AudioDspClearRequest](#audiodspclearrequest) | - | client | Control | Clear real-time DSP effects from an audio category bus `@since(22)` `@category(audio)` |
| 0x990E | ParticleBurstSpawn | `perlin_particle_burst_spawn` | [ParticleBurstSpawnRequest](#particleburstspawnrequest) | - | client | Gpu | Spawn a colored and scaled particle burst `@since(22)` `@category(render)` |
| 0x990F | WorldDecalSet | `perlin_world_decal_set` | [WorldDecalSetRequest](#worlddecalsetrequest) | - | client | Gpu | Place or update a projected decal on a block surface `@since(22)` `@category(render)` |
| 0x9910 | WorldDecalRemove | `perlin_world_decal_remove` | [WorldDecalRemoveRequest](#worlddecalremoverequest) | - | client | Gpu | Remove a projected world decal by id `@since(22)` `@category(render)` |
| 0x9911 | PluginBusPublish | `perlin_plugin_bus_publish` | [PluginBusPublishRequest](#pluginbuspublishrequest) | [PluginBusPublishResponse](#pluginbuspublishresponse) | client, server | - | Broadcast a namespaced message to subscribed plugins `@since(22)` `@category(core)` |
| 0x9912 | PluginBusSubscribe | `perlin_plugin_bus_subscribe` | [PluginBusSubscribeRequest](#pluginbussubscriberequest) | - | client, server | - | Subscribe or unsubscribe from a namespaced mod-to-mod bus topic `@since(22)` `@category(core)` |
| 0x9A00 | ActorBoneOverrideSet | `perlin_actor_bone_override_set` | [ActorBoneOverrideSetRequest](#actorboneoverridesetrequest) | - | client | Control | Override local bone transforms on a rendered actor `@since(23)` `@category(actors)` |
| 0x9A01 | ActorBoneOverrideClear | `perlin_actor_bone_override_clear` | [ActorBoneOverrideClearRequest](#actorboneoverrideclearrequest) | - | client | Control | Clear bone transform overrides on an actor `@since(23)` `@category(actors)` |
| 0x9A02 | ActorTintSet | `perlin_actor_tint_set` | [ActorTintSetRequest](#actortintsetrequest) | - | client | Control | Set RGBA multiply tint and emissive strength on an actor `@since(23)` `@category(actors)` |
| 0x9A03 | ActorScaleSet | `perlin_actor_scale_set` | [ActorScaleSetRequest](#actorscalesetrequest) | - | client | Control | Set non-uniform visual scale on an actor `@since(23)` `@category(actors)` |
| 0x9A04 | ServerCustomProjectileSpawn | `perlin_server_custom_projectile_spawn` | [ServerCustomProjectileSpawnRequest](#servercustomprojectilespawnrequest) | [ServerCustomProjectileSpawnResponse](#servercustomprojectilespawnresponse) | server | World | Spawn a server-authoritative custom physics projectile `@since(23)` `@category(world)` |
| 0x9A05 | ServerCustomProjectileRemove | `perlin_server_custom_projectile_remove` | [ServerCustomProjectileRemoveRequest](#servercustomprojectileremoverequest) | - | server | World | Remove an active custom projectile by id `@since(23)` `@category(world)` |
| 0x9A06 | ServerVolumeFill | `perlin_server_volume_fill` | [ServerVolumeFillRequest](#servervolumefillrequest) | [ServerVolumeFillResponse](#servervolumefillresponse) | server | World | Fill a block volume with a block id and return an undo handle `@since(23)` `@category(world)` |
| 0x9A07 | ServerVolumeCopy | `perlin_server_volume_copy` | [ServerVolumeCopyRequest](#servervolumecopyrequest) | [ServerVolumeCopyResponse](#servervolumecopyresponse) | server | World | Copy a block volume into a reusable blueprint handle `@since(23)` `@category(world)` |
| 0x9A08 | ServerVolumePaste | `perlin_server_volume_paste` | [ServerVolumePasteRequest](#servervolumepasterequest) | [ServerVolumePasteResponse](#servervolumepasteresponse) | server | World | Paste a blueprint handle at an origin and return an undo handle `@since(23)` `@category(world)` |
| 0x9A09 | ServerVolumeUndo | `perlin_server_volume_undo` | [ServerVolumeUndoRequest](#servervolumeundorequest) | [ServerVolumeUndoResponse](#servervolumeundoresponse) | server | World | Undo a previous volume fill or paste operation `@since(23)` `@category(world)` |
| 0x9A0A | ClientAtmosphereSet | `perlin_client_atmosphere_set` | [ClientAtmosphereSetRequest](#clientatmospheresetrequest) | - | client | Gpu | Override client sky, fog, sun, star, and cloud rendering `@since(23)` `@category(render)` |
| 0x9A0B | ClientAtmosphereClear | `perlin_client_atmosphere_clear` | - | - | client | Gpu | Clear client atmosphere overrides `@since(23)` `@category(render)` |
| 0x9A0C | AudioEmitterSet | `perlin_audio_emitter_set` | [AudioEmitterSetRequest](#audioemittersetrequest) | - | client | Control | Create or update a persistent 3D spatial audio emitter `@since(23)` `@category(audio)` |
| 0x9A0D | AudioEmitterRemove | `perlin_audio_emitter_remove` | [AudioEmitterRemoveRequest](#audioemitterremoverequest) | - | client | Control | Remove a persistent 3D spatial audio emitter `@since(23)` `@category(audio)` |
| 0x9A0E | ClientWaypointSet | `perlin_client_waypoint_set` | [ClientWaypointSetRequest](#clientwaypointsetrequest) | - | client | Control | Create or update an in-world HUD waypoint marker `@since(23)` `@category(ui)` |
| 0x9A0F | ClientWaypointRemove | `perlin_client_waypoint_remove` | [ClientWaypointRemoveRequest](#clientwaypointremoverequest) | - | client | Control | Remove an in-world HUD waypoint marker `@since(23)` `@category(ui)` |
| 0x9A10 | ClientWaypointClear | `perlin_client_waypoint_clear` | - | - | client | Control | Clear all plugin-owned HUD waypoint markers `@since(23)` `@category(ui)` |
| 0x9B00 | PacketInterceptSet | `perlin_packet_intercept_set` | [PacketInterceptSetRequest](#packetinterceptsetrequest) | - | client | Packets, Control | Choose the play packets that raise PacketIntercept. Empty lists stop it `@since(26)` `@category(network)` |
| 0x9B01 | PacketInterceptReplace | `perlin_packet_intercept_replace` | [PacketInterceptReplaceRequest](#packetinterceptreplacerequest) | - | client | Packets, Control | Inside PacketIntercept: deliver this in place of the original `@since(26)` `@category(network)` |
| 0x9B02 | PacketInterceptAppend | `perlin_packet_intercept_append` | [PacketInterceptAppendRequest](#packetinterceptappendrequest) | - | client | Packets, Control | Inside PacketIntercept: deliver another packet of the same direction right before or after it `@since(26)` `@category(network)` |
| 0x9B03 | PacketRuleSet | `perlin_packet_rule_set` | [PacketRuleSetRequest](#packetrulesetrequest) | - | client | Packets, Control | Create or replace a rule that runs in the client without a call per packet. At most 64 per plugin `@since(26)` `@category(network)` |
| 0x9B04 | PacketRuleRemove | `perlin_packet_rule_remove` | [PacketRuleRemoveRequest](#packetruleremoverequest) | - | client | Packets, Control | Empty id removes all of this plugin. flush delivers queued packets, otherwise they are discarded `@since(26)` `@category(network)` |
| 0x9B05 | PacketRuleList | `perlin_packet_rule_list` | - | [PacketRuleListResponse](#packetrulelistresponse) | client | Packets | `@since(26)` `@category(network)` |
| 0x9B06 | PacketHeldList | `perlin_packet_held_list` | [PacketHeldListRequest](#packetheldlistrequest) | [PacketHeldListResponse](#packetheldlistresponse) | client | Packets, Control | `@since(26)` `@category(network)` |
| 0x9B07 | PacketHeldRead | `perlin_packet_held_read` | [PacketHeldReadRequest](#packetheldreadrequest) | [PacketHeldReadResponse](#packetheldreadresponse) | client | Packets, Control | `@since(26)` `@category(network)` |
| 0x9B08 | PacketHeldReplace | `perlin_packet_held_replace` | [PacketHeldReplaceRequest](#packetheldreplacerequest) | - | client | Packets, Control | Change a held packet. It stays in the queue `@since(26)` `@category(network)` |
| 0x9B09 | PacketHeldRelease | `perlin_packet_held_release` | [PacketHeldReleaseRequest](#packetheldreleaserequest) | - | client | Packets, Control | Deliver or discard held packets in the given order; any token of the queue is allowed `@since(26)` `@category(network)` |
| 0x9B0A | PacketHeldFlush | `perlin_packet_held_flush` | [PacketHeldFlushRequest](#packetheldflushrequest) | [PacketHeldFlushResponse](#packetheldflushresponse) | client | Packets, Control | Oldest first. count 0 means all; empty rule means every rule `@since(26)` `@category(network)` |
| 0x9B0B | PacketDecode | `perlin_packet_decode` | [PacketDecodeRequest](#packetdecoderequest) | [PacketDecodeResponse](#packetdecoderesponse) | client | Packets | Read a packet of the connected protocol version by field names `@since(26)` `@category(network)` |
| 0x9B0C | PacketEncode | `perlin_packet_encode` | [PacketEncodeRequest](#packetencoderequest) | [PacketEncodeResponse](#packetencoderesponse) | client | Packets | Build a packet of the connected protocol version. Fields left out keep their wire default `@since(26)` `@category(network)` |
| 0x9B0D | PacketFieldsSet | `perlin_packet_fields_set` | [PacketFieldsSetRequest](#packetfieldssetrequest) | [PacketFieldsSetResponse](#packetfieldssetresponse) | client | Packets | Change only the listed fields of an existing body `@since(26)` `@category(network)` |
| 0x9B0E | PacketTypes | `perlin_packet_types` | - | [PacketTypesResponse](#packettypesresponse) | client | - | Packets of the connected protocol version `@since(26)` `@category(network)` |
| 0x9B0F | PacketSendMany | `perlin_packet_send_many` | [PacketSendManyRequest](#packetsendmanyrequest) | - | client | Packets | Send or, with outgoing false and Control, inject up to 256 packets in one flush. The arguments of all are checked before the first is submitted `@since(26)` `@category(network)` |
| 0x9B20 | LocalFormShow | `perlin_local_form_show` | [LocalFormShowRequest](#localformshowrequest) | - | client | - | Open or replace a form of this plugin in the same screen that shows forms of servers. Nothing is sent `@since(26)` `@category(ui)` |
| 0x9B21 | LocalFormClose | `perlin_local_form_close` | [LocalFormCloseRequest](#localformcloserequest) | - | client | - | Raises no LocalFormAnswer `@since(26)` `@category(ui)` |
| 0x9B22 | FormButtonsGet | `perlin_form_buttons_get` | [FormButtonsGetRequest](#formbuttonsgetrequest) | [FormButtonsGetResponse](#formbuttonsgetresponse) | client | Control | Buttons of the open server form with their pictures; press one with ClientFormChoose `@since(26)` `@category(ui)` |
| 0x9B23 | FormTextSet | `perlin_form_text_set` | [FormTextSetRequest](#formtextsetrequest) | - | client | Control | Change what the open server form shows. An empty title, body or list keeps the current one. The answer keeps the original indices `@since(26)` `@category(ui)` |
| 0x9B30 | GamepadList | `perlin_gamepad_list` | - | [GamepadListResponse](#gamepadlistresponse) | client | - | `@since(26)` `@category(input)` |
| 0x9B31 | GamepadRumble | `perlin_gamepad_rumble` | [GamepadRumbleRequest](#gamepadrumblerequest) | - | client | - | `@since(26)` `@category(input)` |
| 0x9B32 | GamepadLight | `perlin_gamepad_light` | [GamepadLightRequest](#gamepadlightrequest) | - | client | - | The default colour returns when the plugin stops `@since(26)` `@category(input)` |
| 0x9B33 | MotionSensorGet | `perlin_motion_sensor_get` | - | [MotionSensorGetResponse](#motionsensorgetresponse) | client | - | Radians per second and metres per second squared, from the gamepad in use or the device `@since(26)` `@category(input)` |
| 0x9B34 | TouchPointsGet | `perlin_touch_points_get` | - | [TouchPointsGetResponse](#touchpointsgetresponse) | client | - | `@since(26)` `@category(input)` |
| 0x9B35 | KeyboardShow | `perlin_keyboard_show` | [KeyboardShowRequest](#keyboardshowrequest) | - | client | - | On-screen keyboard and text input for a field of the plugin at this framebuffer rectangle. The plugin must hold the keyboard, and text arrives as its text input `@since(26)` `@category(input)` |
| 0x9B36 | KeyboardStateGet | `perlin_keyboard_state_get` | - | [KeyboardStateGetResponse](#keyboardstategetresponse) | client | - | `@since(26)` `@category(input)` |
| 0x9B37 | ActionConsume | `perlin_action_consume` | [ActionConsumeRequest](#actionconsumerequest) | - | client | Control | Keep an action from the game while the lease lasts, in play and in screens; 0 ends it `@since(26)` `@category(input)` |
| 0x9B38 | ActionPress | `perlin_action_press` | [ActionPressRequest](#actionpressrequest) | - | client | Control | Hold a native action by name for a number of ticks `@since(26)` `@category(input)` |
| 0x9B39 | MoveInputSet | `perlin_move_input_set` | [MoveInputSetRequest](#moveinputsetrequest) | - | client | Control | Replace the movement input before the movement step. Collision and speed rules stay those of the server `@since(26)` `@category(input)` |
| 0x9B3A | MoveInputGet | `perlin_move_input_get` | - | [MoveInputGetResponse](#moveinputgetresponse) | client | - | What the devices ask for, before MoveInputSet `@since(26)` `@category(input)` |
| 0x9B3B | ScreenMovementSet | `perlin_screen_movement_set` | [ScreenMovementSetRequest](#screenmovementsetrequest) | - | client | Control | Movement keys keep working while one of these screens is open and no text field has the focus `@since(26)` `@category(input)` |
| 0x9B3C | CursorSet | `perlin_cursor_set` | [CursorSetRequest](#cursorsetrequest) | - | client | Control | arrow, text, hand, move, resize_h, resize_v, wait; empty gives it back to the game `@since(26)` `@category(input)` |
| 0x9B3D | PointerMove | `perlin_pointer_move` | [PointerMoveRequest](#pointermoverequest) | - | client | Control | Framebuffer pixels, while a screen is open `@since(26)` `@category(input)` |
| 0x9B40 | PointerSlotGet | `perlin_pointer_slot_get` | - | [PointerSlot](#pointerslot) | client | - | `@since(26)` `@category(inventory)` |
| 0x9B41 | SlotRectsGet | `perlin_slot_rects_get` | - | [SlotRectsGetResponse](#slotrectsgetresponse) | client | - | Every item slot of the open screen `@since(26)` `@category(inventory)` |
| 0x9B42 | ItemDetailsGet | `perlin_item_details_get` | [ItemDetailsGetRequest](#itemdetailsgetrequest) | [ItemDetails](#itemdetails) | client | - | `@since(26)` `@category(inventory)` |
| 0x9B43 | ItemNbtGet | `perlin_item_nbt_get` | [ItemNbtGetRequest](#itemnbtgetrequest) | [ItemNbtGetResponse](#itemnbtgetresponse) | client | - | Raw tag as network little endian NBT, or as JSON text `@since(26)` `@category(inventory)` |
| 0x9B44 | ActorItemDetails | `perlin_actor_item_details` | [ActorItemDetailsRequest](#actoritemdetailsrequest) | [ItemDetails](#itemdetails) | client | - | `@since(26)` `@category(entity)` |
| 0x9B45 | ItemTraitsGet | `perlin_item_traits_get` | [ItemTraitsGetRequest](#itemtraitsgetrequest) | [ItemTraits](#itemtraits) | client | - | `@since(26)` `@category(inventory)` |
| 0x9B46 | BlockEntityDetailsGet | `perlin_block_entity_details_get` | [BlockEntityDetailsGetRequest](#blockentitydetailsgetrequest) | [BlockEntityDetails](#blockentitydetails) | client | - | `@since(26)` `@category(world)` |
| 0x9B47 | LastContainerGet | `perlin_last_container_get` | [LastContainerGetRequest](#lastcontainergetrequest) | [EventContainerContent](#eventcontainercontent) | client | - | Contents of the container, or of the ender chest, opened last in this session `@since(26)` `@category(inventory)` |
| 0x9B48 | SlotMoveMany | `perlin_slot_move_many` | [SlotMoveManyRequest](#slotmovemanyrequest) | [SlotMoveManyResponse](#slotmovemanyresponse) | client | Control | Queue swaps between slot addresses through native inventory actions `@since(26)` `@category(inventory)` |
| 0x9B49 | SlotLockSet | `perlin_slot_lock_set` | [SlotLockSetRequest](#slotlocksetrequest) | - | client | Control | The player cannot move, drop or swap these slots. Replaces the previous list `@since(26)` `@category(inventory)` |
| 0x9B4A | RecipeBookSet | `perlin_recipe_book_set` | [RecipeBookSetRequest](#recipebooksetrequest) | - | client | Control | `@since(26)` `@category(inventory)` |
| 0x9B4B | RecipeBookGet | `perlin_recipe_book_get` | - | [RecipeBookGetResponse](#recipebookgetresponse) | client | - | `@since(26)` `@category(inventory)` |
| 0x9B50 | TooltipStyleSet | `perlin_tooltip_style_set` | [TooltipStyleSetRequest](#tooltipstylesetrequest) | - | client | - | `@since(26)` `@category(ui)` |
| 0x9B51 | TooltipReplace | `perlin_tooltip_replace` | [TooltipReplaceRequest](#tooltipreplacerequest) | - | client | - | Inside the Tooltip event: replace every line `@since(26)` `@category(ui)` |
| 0x9B52 | TooltipItems | `perlin_tooltip_items` | [TooltipItemsRequest](#tooltipitemsrequest) | - | client | - | Inside the Tooltip event: draw a slot grid under the text, such as a shulker box preview `@since(26)` `@category(ui)` |
| 0x9B53 | TooltipImageAdd | `perlin_tooltip_image_add` | [TooltipImageAddRequest](#tooltipimageaddrequest) | - | client | - | Inside the Tooltip event `@since(26)` `@category(ui)` |
| 0x9B54 | TooltipRectGet | `perlin_tooltip_rect_get` | - | [TooltipRectGetResponse](#tooltiprectgetresponse) | client | - | `@since(26)` `@category(ui)` |
| 0x9B60 | ChatShow | `perlin_chat_show` | [ChatShowRequest](#chatshowrequest) | [ChatShowResponse](#chatshowresponse) | client | - | Local line of up to 64 parts that can be clicked and hovered `@since(26)` `@category(chat)` |
| 0x9B61 | ChatLinesGet | `perlin_chat_lines_get` | [ChatLinesGetRequest](#chatlinesgetrequest) | [ChatLinesGetResponse](#chatlinesgetresponse) | client | - | Newest first, with stable ids `@since(26)` `@category(chat)` |
| 0x9B62 | ChatLineEdit | `perlin_chat_line_edit` | [ChatLineEditRequest](#chatlineeditrequest) | - | client | Control | Change a shown line in place `@since(26)` `@category(chat)` |
| 0x9B63 | ChatLineRemove | `perlin_chat_line_remove` | [ChatLineRemoveRequest](#chatlineremoverequest) | - | client | Control | Empty clears the chat `@since(26)` `@category(chat)` |
| 0x9B64 | ChatLineStylesSet | `perlin_chat_line_styles_set` | [ChatLineStylesSetRequest](#chatlinestylessetrequest) | - | client | - | Move, fade and scale single lines, for entrance animations. Replaces the previous list `@since(26)` `@category(chat)` `@hot` |
| 0x9B65 | ChatInputGet | `perlin_chat_input_get` | - | [ChatInputGetResponse](#chatinputgetresponse) | client | Control | `@since(26)` `@category(chat)` |
| 0x9B66 | ChatInputSet | `perlin_chat_input_set` | [ChatInputSetRequest](#chatinputsetrequest) | - | client | Control | With open the chat screen opens. The text is not sent. caret counts bytes `@since(26)` `@category(chat)` |
| 0x9B67 | ChatViewGet | `perlin_chat_view_get` | - | [ChatView](#chatview) | client | - | `@since(26)` `@category(chat)` |
| 0x9B68 | ChatScrollSet | `perlin_chat_scroll_set` | [ChatScrollSetRequest](#chatscrollsetrequest) | - | client | - | `@since(26)` `@category(chat)` |
| 0x9B69 | ChatSuggestionsSet | `perlin_chat_suggestions_set` | [ChatSuggestionsSetRequest](#chatsuggestionssetrequest) | - | client | - | Offer completions for the text after replaceFrom while the chat is open `@since(26)` `@category(chat)` |
| 0x9B70 | CommandArguments | `perlin_command_arguments` | [CommandArgumentsRequest](#commandargumentsrequest) | - | client | - | Arguments of a command this plugin registered, for highlighting and completion `@since(26)` `@category(chat)` |
| 0x9B71 | CommandSuggestReply | `perlin_command_suggest_reply` | [CommandSuggestReplyRequest](#commandsuggestreplyrequest) | - | client | - | `@since(26)` `@category(chat)` |
| 0x9B80 | HudControlsSet | `perlin_hud_controls_set` | [HudControlsSetRequest](#hudcontrolssetrequest) | - | client | - | Replaces this plugin's list. Covers boss bars, scoreboard, titles, and controls added by packs. Changing both boss_bars and its JSON control covers every boss bar `@since(26)` `@category(ui)` |
| 0x9B81 | HudControlsGet | `perlin_hud_controls_get` | - | [HudControlsGetResponse](#hudcontrolsgetresponse) | client | - | The first call starts the collection and answers Unavailable; ask again some ticks later `@since(26)` `@category(ui)` |
| 0x9B82 | HotbarViewSet | `perlin_hotbar_view_set` | [HotbarViewSetRequest](#hotbarviewsetrequest) | - | client | - | Presentation only; the selected slot of the game stays `@since(26)` `@category(ui)` |
| 0x9B83 | HudBarSet | `perlin_hud_bar_set` | [HudBarSetRequest](#hudbarsetrequest) | - | client | - | `@since(26)` `@category(ui)` |
| 0x9B84 | HudTextSet | `perlin_hud_text_set` | [HudTextSetRequest](#hudtextsetrequest) | - | client | - | Replace the text of a HUD label. Empty restores it `@since(26)` `@category(ui)` |
| 0x9B85 | ScoreboardStyleSet | `perlin_scoreboard_style_set` | [ScoreboardStyleSetRequest](#scoreboardstylesetrequest) | - | client | - | `@since(26)` `@category(ui)` |
| 0x9B86 | ActionBarSet | `perlin_action_bar_set` | [ActionBarSetRequest](#actionbarsetrequest) | - | client | - | `@since(26)` `@category(ui)` |
| 0x9B87 | BossbarAdd | `perlin_bossbar_add` | [BossbarAddRequest](#bossbaraddrequest) | - | client | - | Local boss bar. Create or replace. notches is 0, 6, 10, 12 or 20 `@since(26)` `@category(ui)` |
| 0x9B88 | BossbarDrop | `perlin_bossbar_drop` | [BossbarDropRequest](#bossbardroprequest) | - | client | - | `@since(26)` `@category(ui)` |
| 0x9B90 | LayerBlendSet | `perlin_layer_blend_set` | [LayerBlendSetRequest](#layerblendsetrequest) | - | client | - | `@since(26)` `@category(gfx)` |
| 0x9B91 | LayerClipSet | `perlin_layer_clip_set` | [LayerClipSetRequest](#layerclipsetrequest) | - | client | - | Rounded clip of a gfx or ui layer. Zero width removes it `@since(26)` `@category(gfx)` |
| 0x9B92 | LayerTransformSet | `perlin_layer_transform_set` | [LayerTransformSetRequest](#layertransformsetrequest) | - | client | - | Move, scale, turn or fade a retained layer without sending it again `@since(26)` `@category(gfx)` `@hot` |
| 0x9B93 | LayerBlurSet | `perlin_layer_blur_set` | [LayerBlurSetRequest](#layerblursetrequest) | - | client | - | Blur what lies below the layer inside these rectangles, before the layer is drawn. Regions are framebuffer pixels, also for a ui layer `@since(26)` `@category(gfx)` `@hot` |
| 0x9B94 | GameTextDraw | `perlin_game_text_draw` | [GameTextDrawRequest](#gametextdrawrequest) | - | client | - | Text with formatting codes in the font of the game, in GUI pixels. An empty list clears it `@since(26)` `@category(gfx)` `@hot` |
| 0x9B95 | GameTextMeasure | `perlin_game_text_measure` | [GameTextMeasureRequest](#gametextmeasurerequest) | [GameTextMeasureResponse](#gametextmeasureresponse) | client | - | `@since(26)` `@category(gfx)` |
| 0x9B96 | FontLoad | `perlin_font_load` | [FontLoadRequest](#fontloadrequest) | - | client | - | Font file of the plugin for GameTextRun `@since(26)` `@category(gfx)` |
| 0x9B97 | FontGlyphsGet | `perlin_font_glyphs_get` | [FontGlyphsGetRequest](#fontglyphsgetrequest) | [FontGlyphsGetResponse](#fontglyphsgetresponse) | client | - | `@since(26)` `@category(gfx)` |
| 0x9B98 | PackTextureUse | `perlin_pack_texture_use` | [PackTextureUseRequest](#packtextureuserequest) | [PackTextureUseResponse](#packtextureuseresponse) | client | - | Texture of the active packs as a gfx texture. It follows pack changes `@since(26)` `@category(gfx)` |
| 0x9B99 | ItemIconsDraw | `perlin_item_icons_draw` | [ItemIconsDrawRequest](#itemiconsdrawrequest) | - | client | - | Items as the game draws them, 3D blocks and glint included, in GUI pixels. An empty list clears them `@since(26)` `@category(gfx)` `@hot` |
| 0x9B9A | DollSet | `perlin_doll_set` | [DollSetRequest](#dollsetrequest) | - | client | - | Draw an actor into a rectangle of the screen. At most 16 per plugin `@since(26)` `@category(render)` `@hot` |
| 0x9B9B | DollClear | `perlin_doll_clear` | [DollClearRequest](#dollclearrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9B9C | NativeDollSet | `perlin_native_doll_set` | [NativeDollSetRequest](#nativedollsetrequest) | - | client | - | The paper doll of the HUD `@since(26)` `@category(ui)` |
| 0x9B9D | FrameCapture | `perlin_frame_capture` | [FrameCaptureRequest](#framecapturerequest) | - | client | Gpu | Copy a coming frame; the FrameCaptured event brings it. Zero size keeps the framebuffer size `@since(26)` `@category(gfx)` |
| 0x9BA0 | ScreenTransitionSet | `perlin_screen_transition_set` | [ScreenTransitionSetRequest](#screentransitionsetrequest) | - | client | Control | Entrance and exit animation of native screens. Zero times remove it `@since(26)` `@category(ui)` |
| 0x9BA1 | ScreenViewSet | `perlin_screen_view_set` | [ScreenViewSetRequest](#screenviewsetrequest) | - | client | Control | Opacity and placement of the open screen, player model and items included `@since(26)` `@category(ui)` `@hot` |
| 0x9BA2 | ScreenWidgetsGet | `perlin_screen_widgets_get` | - | [ScreenWidgetsGetResponse](#screenwidgetsgetresponse) | client | Control | Interactive widgets of the open screen; typed text is left out `@since(26)` `@category(ui)` |
| 0x9BA3 | ScreenWidgetPress | `perlin_screen_widget_press` | [ScreenWidgetPressRequest](#screenwidgetpressrequest) | - | client | Control | `@since(26)` `@category(ui)` |
| 0x9BA4 | ScreenClose | `perlin_screen_close` | - | - | client | Control | Close the open native screen the way Escape does `@since(26)` `@category(ui)` |
| 0x9BA5 | ScreenRouteOpen | `perlin_screen_route_open` | [ScreenRouteOpenRequest](#screenrouteopenrequest) | [ScreenRouteOpenResponse](#screenrouteopenresponse) | client | Control | servers, worlds, settings, settings/video, packs, skins, mods and other pages from ScreenRoutes `@since(26)` `@category(ui)` |
| 0x9BA6 | ScreenRoutes | `perlin_screen_routes` | - | [ScreenRoutesResponse](#screenroutesresponse) | client | - | `@since(26)` `@category(ui)` |
| 0x9BA7 | WindowDrag | `perlin_window_drag` | [WindowDragRequest](#windowdragrequest) | - | client | - | Area of a plugin screen that drags the window with this id; releases and touch are followed by the client. Zero width removes it `@since(26)` `@category(ui)` |
| 0x9BA8 | WindowDragGet | `perlin_window_drag_get` | [WindowDragGetRequest](#windowdraggetrequest) | [WindowDragGetResponse](#windowdraggetresponse) | client | - | `@since(26)` `@category(ui)` |
| 0x9BA9 | JsonUiPatch | `perlin_json_ui_patch` | [JsonUiPatchRequest](#jsonuipatchrequest) | - | client | Control | Lay a JSON UI definition over the active packs, with the rules of pack UI files. Empty json removes it `@since(26)` `@category(ui)` |
| 0x9BAA | JsonUiBindingSet | `perlin_json_ui_binding_set` | [JsonUiBindingSetRequest](#jsonuibindingsetrequest) | - | client | Control | Value for a binding name used by JsonUiPatch `@since(26)` `@category(ui)` `@hot` |
| 0x9BB0 | SkyStyleSet | `perlin_sky_style_set` | [SkyStyleSetRequest](#skystylesetrequest) | - | client | - | Only the chosen fields change `@since(26)` `@category(render)` |
| 0x9BB1 | LiquidStyleSet | `perlin_liquid_style_set` | [LiquidStyleSetRequest](#liquidstylesetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BB2 | FoliageStyleSet | `perlin_foliage_style_set` | [FoliageStyleSetRequest](#foliagestylesetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BB3 | AmbientDustSet | `perlin_ambient_dust_set` | [AmbientDustSetRequest](#ambientdustsetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BB4 | FogStateGet | `perlin_fog_state_get` | - | [FogState](#fogstate) | client | - | Fog of the last frame before overrides of plugins `@since(26)` `@category(render)` |
| 0x9BB5 | FogDensitySet | `perlin_fog_density_set` | [FogDensitySetRequest](#fogdensitysetrequest) | - | client | - | Multiply the fog of the game; height adds ground fog up to that level, 0 adds none `@since(26)` `@category(render)` |
| 0x9BB6 | ColorGradeSet | `perlin_color_grade_set` | [ColorGradeSetRequest](#colorgradesetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BB7 | BlockTintSet | `perlin_block_tint_set` | [BlockTintSetRequest](#blocktintsetrequest) | - | client | - | Colour multiplied with blocks by name, custom blocks included. Replaces the previous list `@since(26)` `@category(render)` |
| 0x9BB8 | LightmapSet | `perlin_lightmap_set` | [LightmapSetRequest](#lightmapsetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BC0 | RenderSwitchesSet | `perlin_render_switches_set` | [RenderSwitchesSetRequest](#renderswitchessetrequest) | - | client | - | Something is drawn only when no plugin turned it off. The defaults clear it `@since(26)` `@category(render)` |
| 0x9BC1 | RenderLimitsSet | `perlin_render_limits_set` | [RenderLimitsSetRequest](#renderlimitssetrequest) | - | client | - | The defaults clear it `@since(26)` `@category(render)` |
| 0x9BC2 | ParticleFilterSet | `perlin_particle_filter_set` | [ParticleFilterSetRequest](#particlefiltersetrequest) | - | client | - | Particle effects by name; * is the default for the rest and for bursts without a name `@since(26)` `@category(render)` |
| 0x9BC3 | ActorFilterSet | `perlin_actor_filter_set` | [ActorFilterSetRequest](#actorfiltersetrequest) | - | client | - | Not drawn; they still exist and can be hit `@since(26)` `@category(render)` |
| 0x9BC4 | HandAxesSet | `perlin_hand_axes_set` | [HandAxesSetRequest](#handaxessetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BC5 | HandUsePoseSet | `perlin_hand_use_pose_set` | [HandUsePoseSetRequest](#handuseposesetrequest) | - | client | - | Pose of a used item in first and third person. active holds the pose without using the item `@since(26)` `@category(render)` |
| 0x9BC6 | GlintStyleSet | `perlin_glint_style_set` | [GlintStyleSetRequest](#glintstylesetrequest) | - | client | - | Separate glint colours for the world, the UI and armor `@since(26)` `@category(render)` |
| 0x9BC7 | ActorMaterialSet | `perlin_actor_material_set` | [ActorMaterialSetRequest](#actormaterialsetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BC8 | ActorMaterialClear | `perlin_actor_material_clear` | [ActorMaterialClearRequest](#actormaterialclearrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BC9 | NameTagSet | `perlin_name_tag_set` | [NameTagSetRequest](#nametagsetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BCA | WorldTextSet | `perlin_world_text_set` | [WorldTextSetRequest](#worldtextsetrequest) | - | client | - | `@since(26)` `@category(render)` `@hot` |
| 0x9BCB | WorldItemSet | `perlin_world_item_set` | [WorldItemSetRequest](#worlditemsetrequest) | - | client | - | `@since(26)` `@category(render)` `@hot` |
| 0x9BCC | WorldPieceClear | `perlin_world_piece_clear` | [WorldPieceClearRequest](#worldpiececlearrequest) | - | client | - | Remove a WorldText or WorldItem. Empty removes all of this plugin `@since(26)` `@category(render)` |
| 0x9BCD | GhostBlocksSet | `perlin_ghost_blocks_set` | [GhostBlocksSetRequest](#ghostblockssetrequest) | - | client | - | Translucent block models without collision, for schematics and placement previews. Empty removes them `@since(26)` `@category(render)` |
| 0x9BCE | BlockHighlightSet | `perlin_block_highlight_set` | [BlockHighlightSetRequest](#blockhighlightsetrequest) | - | client | - | Outline loaded blocks by name; the client keeps the list current. Empty names removes it `@since(26)` `@category(render)` |
| 0x9BCF | ItemPhysicsTune | `perlin_item_physics_tune` | [ItemPhysicsTuneRequest](#itemphysicstunerequest) | - | client | - | Added to ItemPhysicsOverride `@since(26)` `@category(render)` |
| 0x9BD0 | ActorCapeSet | `perlin_actor_cape_set` | [ActorCapeSetRequest](#actorcapesetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BD1 | ActorArmorSet | `perlin_actor_armor_set` | [ActorArmorSetRequest](#actorarmorsetrequest) | - | client | - | `@since(26)` `@category(render)` |
| 0x9BD2 | CullViewGet | `perlin_cull_view_get` | - | [CullView](#cullview) | client | - | `@since(27)` `@category(render)` `@hot` |
| 0x9BD3 | CullActorsGet | `perlin_cull_actors_get` | [CullActorsGetRequest](#cullactorsgetrequest) | [CullActorsGetResponse](#cullactorsgetresponse) | client | - | Nearest first, without the local player `@since(27)` `@category(render)` `@hot` |
| 0x9BD4 | CullBoxesTest | `perlin_cull_boxes_test` | [CullBoxesTestRequest](#cullboxestestrequest) | [CullBoxesTestResponse](#cullboxestestresponse) | client | - | Occlusion asks whether full opaque blocks hide every tested point of the box from the camera. A box around the camera is visible `@since(27)` `@category(render)` `@hot` |
| 0x9BD5 | CullActorsSet | `perlin_cull_actors_set` | [CullActorsSetRequest](#cullactorssetrequest) | - | client | - | Leave actors out of the picture, shadows included. They still move, are heard and can be hit. Replaces the previous list `@since(27)` `@category(render)` `@hot` |
| 0x9BD6 | CullBlockEntitiesGet | `perlin_cull_block_entities_get` | [CullBlockEntitiesGetRequest](#cullblockentitiesgetrequest) | [CullBlockEntitiesGetResponse](#cullblockentitiesgetresponse) | client | - | Chests, signs, heads and others with a renderer of their own, nearest first `@since(27)` `@category(render)` |
| 0x9BD7 | CullBlockEntitiesSet | `perlin_cull_block_entities_set` | [CullBlockEntitiesSetRequest](#cullblockentitiessetrequest) | - | client | - | Replaces the previous list `@since(27)` `@category(render)` |
| 0x9BD8 | CullSectionsGet | `perlin_cull_sections_get` | [CullSectionsGetRequest](#cullsectionsgetrequest) | [CullSectionsGetResponse](#cullsectionsgetresponse) | client | - | Meshed terrain sections, nearest first `@since(27)` `@category(render)` |
| 0x9BD9 | CullSectionsSet | `perlin_cull_sections_set` | [CullSectionsSetRequest](#cullsectionssetrequest) | - | client | - | Leave terrain sections out of the picture. Collision and actors stay. Replaces the previous list `@since(27)` `@category(render)` |
| 0x9BDA | CullStatsGet | `perlin_cull_stats_get` | - | [CullStats](#cullstats) | client | - | `@since(27)` `@category(render)` `@hot` |
| 0x9BE0 | ActorDetailsGet | `perlin_actor_details_get` | [ActorDetailsGetRequest](#actordetailsgetrequest) | [ActorDetails](#actordetails) | client | - | `@since(26)` `@category(entity)` |
| 0x9BE1 | ActorHistoryGet | `perlin_actor_history_get` | [ActorHistoryGetRequest](#actorhistorygetrequest) | [ActorHistoryGetResponse](#actorhistorygetresponse) | client | - | Positions the server sent, newest first, before interpolation `@since(26)` `@category(entity)` |
| 0x9BE2 | ActorHurtShow | `perlin_actor_hurt_show` | [ActorHurtShowRequest](#actorhurtshowrequest) | - | client | - | Play the hurt flash. Nothing is sent and health stays `@since(26)` `@category(entity)` |
| 0x9BE3 | ActorCritShow | `perlin_actor_crit_show` | [ActorCritShowRequest](#actorcritshowrequest) | - | client | - | Particles of a critical or enchanted hit `@since(26)` `@category(entity)` |
| 0x9BE4 | HurtFlashTune | `perlin_hurt_flash_tune` | [HurtFlashTuneRequest](#hurtflashtunerequest) | - | client | - | Zero duration restores the default `@since(26)` `@category(render)` |
| 0x9BE5 | SoundStartingEdit | `perlin_sound_starting_edit` | [SoundStartingEditRequest](#soundstartingeditrequest) | - | client | - | Inside SoundStarting: change this one sound. An empty name keeps it `@since(26)` `@category(audio)` |
| 0x9BF0 | MovementRulesGet | `perlin_movement_rules_get` | - | [MovementRules](#movementrules) | client | - | `@since(26)` `@category(player)` |
| 0x9BF1 | MovementRulesSet | `perlin_movement_rules_set` | [MovementRulesSetRequest](#movementrulessetrequest) | - | client | Control | `@since(26)` `@category(player)` |
| 0x9BF2 | MovementPredict | `perlin_movement_predict` | [MovementPredictRequest](#movementpredictrequest) | [MovementPredictResponse](#movementpredictresponse) | client | - | Simulate the coming steps without moving the player `@since(26)` `@category(player)` |
| 0x9BF3 | TrajectoryPredict | `perlin_trajectory_predict` | [TrajectoryPredictRequest](#trajectorypredictrequest) | [TrajectoryPredictResponse](#trajectorypredictresponse) | client | - | Path of a projectile thrown now with this item `@since(26)` `@category(world)` |
| 0x9BF4 | InteractionStateGet | `perlin_interaction_state_get` | - | [InteractionStateGetResponse](#interactionstategetresponse) | client | - | `@since(26)` `@category(player)` |
| 0x9BF5 | ItemCooldownGet | `perlin_item_cooldown_get` | [ItemCooldownGetRequest](#itemcooldowngetrequest) | [ItemCooldownGetResponse](#itemcooldowngetresponse) | client | - | `@since(26)` `@category(player)` |
| 0x9C00 | PackDetailsGet | `perlin_pack_details_get` | [PackDetailsGetRequest](#packdetailsgetrequest) | [PackDetailsGetResponse](#packdetailsgetresponse) | client | - | Active packs, highest first, or everything installed `@since(26)` `@category(resources)` |
| 0x9C01 | PackIconGet | `perlin_pack_icon_get` | [PackIconGetRequest](#packicongetrequest) | [PixelImage](#pixelimage) | client | - | `@since(26)` `@category(resources)` |
| 0x9C02 | PackFileRead | `perlin_pack_file_read` | [PackFileReadRequest](#packfilereadrequest) | [PackFileReadResponse](#packfilereadresponse) | client | Files | File as resolved through the active stack `@since(26)` `@category(resources)` |
| 0x9C03 | PackScreenOpen | `perlin_pack_screen_open` | [PackScreenOpenRequest](#packscreenopenrequest) | - | client | - | Settings of a pack, also inside a world `@since(26)` `@category(resources)` |
| 0x9C04 | OptionInfoGet | `perlin_option_info_get` | - | [OptionInfoGetResponse](#optioninfogetresponse) | client | - | `@since(26)` `@category(options)` |
| 0x9C05 | OptionOverride | `perlin_option_override` | [OptionOverrideRequest](#optionoverriderequest) | - | client | Control | Use another value without saving it. Empty value ends it. Covers volumes, skins3d and FOV `@since(26)` `@category(options)` |
| 0x9C06 | ServerListGet | `perlin_server_list_get` | - | [ServerListGetResponse](#serverlistgetresponse) | client | Control | `@since(26)` `@category(network)` |
| 0x9C07 | ServerListSet | `perlin_server_list_set` | [ServerListSetRequest](#serverlistsetrequest) | [ServerListSetResponse](#serverlistsetresponse) | client | Control | `@since(26)` `@category(network)` |
| 0x9C08 | SkinDetailsGet | `perlin_skin_details_get` | [SkinDetailsGetRequest](#skindetailsgetrequest) | [SkinDetails](#skindetails) | client | - | `@since(26)` `@category(entity)` |
| 0x9C09 | SkinImageGet | `perlin_skin_image_get` | [SkinImageGetRequest](#skinimagegetrequest) | [PixelImage](#pixelimage) | client | - | `@since(26)` `@category(entity)` |
| 0x9C0A | TabListStyleSet | `perlin_tab_list_style_set` | [TabListStyleSetRequest](#tabliststylesetrequest) | - | client | - | Empty text and 0 columns keep what the server sent. faces false hides the faces `@since(26)` `@category(ui)` |
| 0x9C10 | SystemInfoGet | `perlin_system_info_get` | - | [SystemInfo](#systeminfo) | client | - | `@since(26)` `@category(core)` |
| 0x9C11 | MediaStateGet | `perlin_media_state_get` | - | [MediaState](#mediastate) | client | Control | Player of the operating system. Needs Control because it tells what the user listens to `@since(26)` `@category(audio)` |
| 0x9C12 | MediaCoverGet | `perlin_media_cover_get` | [MediaCoverGetRequest](#mediacovergetrequest) | [PixelImage](#pixelimage) | client | Control | `@since(26)` `@category(audio)` |
| 0x9C13 | MediaControl | `perlin_media_control` | [MediaControlRequest](#mediacontrolrequest) | - | client | Control | `@since(26)` `@category(audio)` |
| 0x9C14 | NarratorSay | `perlin_narrator_say` | [NarratorSayRequest](#narratorsayrequest) | - | client | - | `@since(26)` `@category(audio)` |
| 0x9C15 | NotificationShow | `perlin_notification_show` | [NotificationShowRequest](#notificationshowrequest) | - | client | Control | Desktop notification, only while the window is not focused `@since(26)` `@category(ui)` |
| 0x9C16 | MusicControl | `perlin_music_control` | [MusicControlRequest](#musiccontrolrequest) | - | client | Control | Play a music definition of the game. Empty stops the music; hold keeps the game from starting its own `@since(26)` `@category(audio)` |
| 0x9C17 | MusicStateGet | `perlin_music_state_get` | - | [MusicStateGetResponse](#musicstategetresponse) | client | - | `@since(26)` `@category(audio)` |
| 0x9D00 | ChunkWorkGet | `perlin_chunk_work_get` | - | [ChunkWork](#chunkwork) | client | - | `@since(28)` `@category(render)` `@hot` |
| 0x9D01 | ChunkTuneSet | `perlin_chunk_tune_set` | [ChunkTuneSetRequest](#chunktunesetrequest) | - | client | Control | Pace of meshing and uploads. Shown columns around the player are never held back, so block changes there appear at once. The defaults clear it `@since(28)` `@category(render)` |
| 0x9D02 | ChunkRebuild | `perlin_chunk_rebuild` | [ChunkRebuildRequest](#chunkrebuildrequest) | - | client | Control | Queue a new mesh for loaded columns in view distance; others are ignored. The old mesh stays until the new one is ready `@since(28)` `@category(render)` |
| 0x9D03 | ActorRatesSet | `perlin_actor_rates_set` | [ActorRatesSetRequest](#actorratessetrequest) | - | client | - | Build the poses of actors less often. They still move smoothly. The lowest matching rate counts, the local player is left alone. Replaces the previous list `@since(28)` `@category(render)` |
| 0x9D04 | ActorWorkGet | `perlin_actor_work_get` | - | [ActorWork](#actorwork) | client | - | `@since(28)` `@category(render)` `@hot` |
| 0x9D05 | MemoryTrim | `perlin_memory_trim` | [MemoryTrimRequest](#memorytrimrequest) | - | client | Control | Return free memory to the system. Takes some milliseconds, so use it on a loading screen. At most once in 10 seconds, else Unavailable `@since(28)` `@category(core)` |
| 0x9E00 | ActorSpringSet | `perlin_actor_spring_set` | [ActorSpringSetRequest](#actorspringsetrequest) | - | client | Control | Create or update a secondary-motion spring attachment on an actor bone `@since(29)` `@category(actors)` |
| 0x9E01 | ActorSpringRemove | `perlin_actor_spring_remove` | [ActorSpringRemoveRequest](#actorspringremoverequest) | - | client | Control | Remove a spring attachment by id `@since(29)` `@category(actors)` |
| 0x9E02 | ActorSpringClear | `perlin_actor_spring_clear` | [ActorSpringClearRequest](#actorspringclearrequest) | - | client | Control | Clear all spring attachments on an actor `@since(29)` `@category(actors)` |
| 0x9E03 | ServerNpcBehaviorSet | `perlin_server_npc_behavior_set` | [ServerNpcBehaviorSetRequest](#servernpcbehaviorsetrequest) | - | server | World | Configure high-level AI behavior parameters on a server entity `@since(29)` `@category(entity)` |
| 0x9E04 | ServerNpcMoveTo | `perlin_server_npc_move_to` | [ServerNpcMoveToRequest](#servernpcmovetorequest) | [ServerNpcMoveToResponse](#servernpcmovetoresponse) | server | World | Pathfind a server NPC toward a target world position `@since(29)` `@category(entity)` |
| 0x9E05 | ServerNpcLookAt | `perlin_server_npc_look_at` | [ServerNpcLookAtRequest](#servernpclookatrequest) | - | server | World | Rotate a server NPC to look at a world position `@since(29)` `@category(entity)` |
| 0x9E06 | ServerTriggerSet | `perlin_server_trigger_set` | [ServerTriggerSetRequest](#servertriggersetrequest) | - | server | World | Create or update a server-side trigger volume `@since(29)` `@category(world)` |
| 0x9E07 | ServerTriggerRemove | `perlin_server_trigger_remove` | [ServerTriggerRemoveRequest](#servertriggerremoverequest) | - | server | World | Remove a trigger volume by id `@since(29)` `@category(world)` |
| 0x9E08 | GpuTargetCreate | `perlin_gpu_target_create` | [GpuTargetCreateRequest](#gputargetcreaterequest) | [GpuTargetCreateResponse](#gputargetcreateresponse) | client | Gpu | Create an offscreen GPU render target `@since(29)` `@category(gpu)` |
| 0x9E09 | GpuTargetDestroy | `perlin_gpu_target_destroy` | [GpuTargetDestroyRequest](#gputargetdestroyrequest) | - | client | Gpu | Destroy an offscreen GPU render target `@since(29)` `@category(gpu)` |
| 0x9E0A | GpuTargetCapture | `perlin_gpu_target_capture` | [GpuTargetCaptureRequest](#gputargetcapturerequest) | [GpuTargetCaptureResponse](#gputargetcaptureresponse) | client | Gpu | Capture pixels from an offscreen GPU render target `@since(29)` `@category(gpu)` |
| 0x9E0B | ClientHologramSet | `perlin_client_hologram_set` | [ClientHologramSetRequest](#clienthologramsetrequest) | - | client | Control | Create or update a floating world-space hologram `@since(29)` `@category(render)` |
| 0x9E0C | ClientHologramRemove | `perlin_client_hologram_remove` | [ClientHologramRemoveRequest](#clienthologramremoverequest) | - | client | Control | Remove a world-space hologram by id `@since(29)` `@category(render)` |
| 0x9E0D | ClientHologramClear | `perlin_client_hologram_clear` | - | - | client | Control | Clear all plugin-owned world-space holograms `@since(29)` `@category(render)` |
| 0x9E0E | ClientBeamSet | `perlin_client_beam_set` | [ClientBeamSetRequest](#clientbeamsetrequest) | - | client | Gpu | Create or update a procedural 3D beam or sagging rope ribbon `@since(29)` `@category(render)` |
| 0x9E0F | ClientBeamRemove | `perlin_client_beam_remove` | [ClientBeamRemoveRequest](#clientbeamremoverequest) | - | client | Gpu | Remove a 3D beam by id `@since(29)` `@category(render)` |
| 0x9E10 | ClientBeamClear | `perlin_client_beam_clear` | - | - | client | Gpu | Clear all plugin-owned 3D beams `@since(29)` `@category(render)` |
| 0x9E11 | ServerCooldownSet | `perlin_server_cooldown_set` | [ServerCooldownSetRequest](#servercooldownsetrequest) | - | server | Players | Set a named per-player cooldown timer `@since(29)` `@category(players)` |
| 0x9E12 | ServerCooldownGet | `perlin_server_cooldown_get` | [ServerCooldownGetRequest](#servercooldowngetrequest) | [ServerCooldownGetResponse](#servercooldowngetresponse) | server | Players | Query remaining milliseconds on a named per-player cooldown `@since(29)` `@category(players)` |
| 0x9E13 | ServerStatusTextSet | `perlin_server_status_text_set` | [ServerStatusTextSetRequest](#serverstatustextsetrequest) | - | server | Players | Display a named status text slot for a player `@since(29)` `@category(players)` |

## Events

| Id | Event | Payload | Hosts | Notes |
|---|---|---|---|---|
| 1 | Load | - | client, server | `@internal` |
| 2 | Unload | - | client, server | `@internal` |
| 3 | Tick | [EventTick](#eventtick) | client, server | `@hot` |
| 4 | Frame | [EventFrame](#eventframe) | client | `@hot` |
| 5 | ChatReceived | [EventChat](#eventchat) | client | `@cancellable` |
| 6 | ChatSending | [EventText](#eventtext) | client | `@cancellable` |
| 7 | Connected | [EventConnection](#eventconnection) | client |  |
| 8 | Disconnected | [EventConnection](#eventconnection) | client |  |
| 9 | Key | [EventKey](#eventkey) | client |  |
| 10 | Command | [EventCommand](#eventcommand) | client, server | `@internal` |
| 11 | Damage | [EventDamage](#eventdamage) | client |  |
| 12 | Death | [EventText](#eventtext) | client |  |
| 13 | Respawned | - | client |  |
| 14 | DimensionChanged | [EventDimension](#eventdimension) | client |  |
| 15 | ScreenChanged | [EventScreen](#eventscreen) | client |  |
| 16 | SlotChanged | [EventSlot](#eventslot) | client |  |
| 17 | EntityAdded | [EventEntity](#evententity) | client |  |
| 18 | EntityRemoved | [EventEntity](#evententity) | client |  |
| 19 | Sound | [EventSound](#eventsound) | client | `@cancellable` |
| 20 | HttpResponse | [EventHttp](#eventhttp) | client, server | `@internal` |
| 21 | Packet | [EventPacket](#eventpacket) | client | `@cancellable` `@hot` |
| 22 | Title | [EventTitle](#eventtitle) | client | `@cancellable` |
| 23 | SettingChanged | [EventSettingChanged](#eventsettingchanged) | client |  |
| 24 | Look | [EventLook](#eventlook) | client | `@hot` `@cancellable` |
| 25 | MouseMove | [EventMouseMove](#eventmousemove) | client | `@hot` |
| 26 | MouseButton | [EventMouseButton](#eventmousebutton) | client | `@cancellable` |
| 27 | MouseWheel | [EventMouseWheel](#eventmousewheel) | client | `@cancellable` |
| 28 | KeyRaw | [EventKeyRaw](#eventkeyraw) | client | `@cancellable` |
| 29 | TextInput | [EventText](#eventtext) | client | `@cancellable` |
| 30 | ScreenRender | [EventScreenRender](#eventscreenrender) | client | `@hot` |
| 31 | SlotClick | [EventSlotClick](#eventslotclick) | client | `@cancellable` |
| 32 | Interact | [EventInteract](#eventinteract) | client | `@cancellable` |
| 33 | ChunkLoaded | [EventChunk](#eventchunk) | client |  |
| 34 | ChunkUnloaded | [EventChunk](#eventchunk) | client |  |
| 35 | BlockChanged | [EventBlockChanged](#eventblockchanged) | client, server |  |
| 36 | ResourcesReloaded | - | client |  |
| 37 | LevelLoaded | [EventLevel](#eventlevel) | client |  |
| 38 | LevelUnloaded | - | client |  |
| 39 | ModsLoaded | - | client, server |  |
| 40 | ClientStopping | - | client |  |
| 41 | Toast | [EventToast](#eventtoast) | client | `@cancellable` |
| 42 | ModMessage | [EventModMessage](#eventmodmessage) | client, server |  |
| 43 | Tooltip | [EventTooltip](#eventtooltip) | client |  |
| 44 | ScreenButton | [EventScreenButton](#eventscreenbutton) | client |  |
| 45 | WindowFocus | [EventWindow](#eventwindow) | client |  |
| 46 | ServerPing | [EventServerPing](#eventserverping) | client |  |
| 47 | PlayerJoin | [EventPlayer](#eventplayer) | server |  |
| 48 | PlayerQuit | [EventPlayer](#eventplayer) | server |  |
| 49 | PlayerChat | [EventPlayerChat](#eventplayerchat) | server | `@cancellable` |
| 50 | BlockBreak | [EventPlayerBlock](#eventplayerblock) | server | `@cancellable` |
| 51 | BlockPlace | [EventPlayerBlock](#eventplayerblock) | server | `@cancellable` |
| 52 | PlayerDamage | [EventServerDamage](#eventserverdamage) | server | `@cancellable` |
| 53 | PlayerDeath | [EventServerDeath](#eventserverdeath) | server |  |
| 54 | PlayerRespawn | [EventPlayer](#eventplayer) | server |  |
| 55 | PlayerUseBlock | [EventPlayerUse](#eventplayeruse) | server | `@cancellable` |
| 56 | PlayerAttack | [EventPlayerAttack](#eventplayerattack) | server | `@cancellable` |
| 57 | EntityDamage | [EventEntityDamage](#evententitydamage) | server | `@cancellable` |
| 58 | EntityDeath | [EventEntityDeath](#evententitydeath) | server |  |
| 59 | EntitySpawn | [EventEntitySpawn](#evententityspawn) | server | `@cancellable` |
| 60 | ItemConsume | [EventItem](#eventitem) | server | `@cancellable` |
| 61 | GameModeChange | [EventGameModeChange](#eventgamemodechange) | server |  |
| 62 | FormResponse | [EventFormResponse](#eventformresponse) | server |  |
| 63 | PlayerMove | [EventPlayerMove](#eventplayermove) | server | `@hot` |
| 64 | Explosion | [EventExplosion](#eventexplosion) | server | `@cancellable` |
| 65 | ItemDrop | [EventItem](#eventitem) | server | `@cancellable` |
| 66 | ItemPickup | [EventItem](#eventitem) | server | `@cancellable` |
| 67 | ContainerOpen | [EventContainer](#eventcontainer) | server | `@cancellable` |
| 68 | DimensionChange | [EventPlayerDimension](#eventplayerdimension) | server |  |
| 69 | ServerCommand | [EventServerCommand](#eventservercommand) | server | `@cancellable` |
| 70 | PreLogin | [EventPreLogin](#eventprelogin) | server | `@cancellable` |
| 71 | SocketOpen | [EventSocketOpen](#eventsocketopen) | client, server | `@category(network)` |
| 72 | SocketData | [EventSocketData](#eventsocketdata) | client, server | `@category(network)` `@hot` |
| 73 | SocketClose | [EventSocketClose](#eventsocketclose) | client, server | `@category(network)` |
| 74 | MicData | [EventMicData](#eventmicdata) | client | `@category(audio)` `@hot` |
| 75 | GpuReadback | [EventGpuReadback](#eventgpureadback) | client | `@category(gpu)` |
| 76 | GpuReset | [EventGpuReset](#eventgpureset) | client | the renderer was recreated; every pack, buffer, texture, sampler and pipeline id is void `@category(gpu)` |
| 77 | ChunkGenerated | [EventChunkGenerated](#eventchunkgenerated) | server | a new chunk is ready; blocks set now become part of it `@since(3)` `@category(world)` |
| 78 | ModChannel | [EventModChannel](#eventmodchannel) | client, server | `@since(3)` `@category(mods)` |
| 79 | ContentAnnounced | [EventContentAnnounced](#eventcontentannounced) | client | the server sent its content list; ContentList has it `@since(3)` `@category(content)` |
| 80 | ScreenReplaceFrame | [EventScreenReplace](#eventscreenreplace) | client | `@since(4)` `@cancellable` `@hot` `@category(ui)` |
| 81 | GamepadInput | [EventGamepadInput](#eventgamepadinput) | client | `@since(26)` `@cancellable` `@hot` `@category(input)` |
| 82 | TouchInput | [EventTouchInput](#eventtouchinput) | client | `@since(26)` `@cancellable` `@hot` `@category(input)` |
| 83 | ContainerContent | [EventContainerContent](#eventcontainercontent) | client | Contents of an opened container arrived `@since(26)` `@category(inventory)` |
| 84 | ChatLineAdded | [EventChatLine](#eventchatline) | client | `@since(26)` `@category(chat)` |
| 85 | ChatClicked | [EventChatClicked](#eventchatclicked) | client | A Plugin part of this plugin was clicked `@since(26)` `@category(chat)` |
| 86 | ChatInputChanged | [EventChatInput](#eventchatinput) | client | `@since(26)` `@category(chat)` |
| 87 | CommandSuggest | [EventCommandSuggest](#eventcommandsuggest) | client | `@since(26)` `@category(chat)` |
| 88 | FrameCaptured | [EventFrameCaptured](#eventframecaptured) | client | `@since(26)` `@category(gfx)` |
| 89 | ScreenTransitioned | [EventScreenTransition](#eventscreentransition) | client | A screen starts to open or close `@since(26)` `@category(ui)` |
| 90 | ActorHurt | [EventActorHurt](#eventactorhurt) | client | Cancel to leave out flash and limb jolt; health is not touched `@since(26)` `@cancellable` `@category(entity)` |
| 91 | ActorEffectStart | [EventActorEffect](#eventactoreffect) | client | Particles or a level event are about to show `@since(26)` `@cancellable` `@hot` `@category(render)` |
| 92 | SoundStarting | [EventSoundStarting](#eventsoundstarting) | client | `@since(26)` `@cancellable` `@hot` `@category(audio)` |
| 93 | LocalAttack | [EventLocalAttack](#eventlocalattack) | client | The local player attacked, after the attack was submitted `@since(26)` `@category(entity)` |
| 94 | PotionChanged | [EventPotion](#eventpotion) | client | `@since(26)` `@category(entity)` |
| 95 | TotemUsed | [EventTotem](#eventtotem) | client | `@since(26)` `@category(entity)` |
| 96 | LocalBlockBroken | [EventLocalBlock](#eventlocalblock) | client | The server may still put it back `@since(26)` `@category(world)` |
| 97 | LocalBlockPlaced | [EventLocalBlock](#eventlocalblock) | client | `@since(26)` `@category(world)` |
| 98 | EquipmentChanged | [EventEquipment](#eventequipment) | client | `@since(26)` `@category(entity)` |
| 99 | PlayerListed | [EventPlayerListed](#eventplayerlisted) | client | `@since(26)` `@category(entity)` |
| 100 | BossbarChanged | [EventBossbar](#eventbossbar) | client | `@since(26)` `@category(ui)` |
| 101 | ScoreboardChanged | [EventScoreboard](#eventscoreboard) | client | `@since(26)` `@category(ui)` |
| 102 | ServerCorrection | [EventCorrection](#eventcorrection) | client | `@since(26)` `@category(player)` |
| 103 | KnockbackReceived | [EventKnockback](#eventknockback) | client | `@since(26)` `@category(player)` |
| 104 | OptionChanged | [EventOptionChanged](#eventoptionchanged) | client | `@since(26)` `@category(options)` |
| 105 | MediaChanged | [MediaState](#mediastate) | client | Only for plugins with Control `@since(26)` `@category(audio)` |
| 110 | BeforeHandTick | [EventTick](#eventtick) | client | Before local hand simulation reads the view model settings. `@since(10)` `@category(render)` `@hot` |
| 111 | AfterHandTick | [EventTick](#eventtick) | client | After hand simulation. HandState now reports the latest pose. `@since(10)` `@category(render)` `@hot` |
| 112 | TriggerVolumeChanged | [EventTriggerVolume](#eventtriggervolume) | server | `@since(29)` `@category(world)` |
| 113 | CooldownExpired | [EventCooldownExpired](#eventcooldownexpired) | server | `@since(29)` `@category(players)` |
| 116 | AsyncTask | [AsyncWork](#asyncwork) | client | Deferred guest work on the plugin worker, serialized with other callbacks. Same host restrictions as asynchronous Frame. `@since(10)` `@category(mods)` |
| 117 | ItemUse | [EventItemUse](#eventitemuse) | server | Validated item use in air or on a block before the default behavior `@since(10)` `@category(content)` `@cancellable` |
| 118 | ContentActors | [EventContentActors](#eventcontentactors) | server | Snapshots of living mod actors every four ticks, dispatched in batches of at most 128. Use actor traits and navigation to implement behavior `@since(10)` `@category(entity)` |
| 119 | PluginBusMessage | [EventPluginBusMessage](#eventpluginbusmessage) | client, server | `@since(22)` `@category(core)` |
| 120 | ProjectileHit | [EventProjectileHit](#eventprojectilehit) | server | `@since(23)` `@category(world)` |
| 121 | PacketIntercept | [EventPacketIntercept](#eventpacketintercept) | client | Raised synchronously before a chosen packet is delivered. Cancel drops it. Keep the handler short `@since(26)` `@cancellable` `@hot` `@category(network)` |
| 122 | PacketRuleHit | [EventPacketRuleHit](#eventpacketrulehit) | client | Raised on the plugin pump, at most once per rule and tick `@since(26)` `@hot` `@category(network)` |
| 123 | LocalFormAnswer | [EventLocalForm](#eventlocalform) | client | Only for the plugin that opened the form `@since(26)` `@category(ui)` |
| 124 | FormShown | [EventFormShown](#eventformshown) | client | A server form is about to open. Cancel to answer it as closed `@since(26)` `@cancellable` `@category(ui)` |
| 125 | ActionPressed | [EventActionPressed](#eventactionpressed) | client | A bound native action, whichever device it came from. Cancel and the game does not see it `@since(26)` `@cancellable` `@category(input)` |
| 126 | WheelInput | [EventWheelInput](#eventwheelinput) | client | The wheel turned, also without a mouse grab. Cancel and hotbar, zoom and lists do not see it `@since(26)` `@cancellable` `@category(input)` |
| 127 | ScreenKey | [EventScreenKey](#eventscreenkey) | client | Key or mouse button in an open screen. Escape cannot be cancelled. Account screens report nothing `@since(26)` `@cancellable` `@category(input)` |

## Enums

### Status

Result of every call; negative values are returned by perlin.call (enum over `i32`)

`Ok`=0, `UnknownOp`=-1, `Denied`=-2, `BadArguments`=-3, `Unavailable`=-4, `NotFound`=-5, `Failed`=-6

### Permission

Capabilities a plugin manifest requests (flags over `u32`)

`Network`=1<<0, `Packets`=1<<1, `Control`=1<<2, `Storage`=1<<3, `Files`=1<<4, `Native`=1<<5, `World`=1<<6, `Players`=1<<7, `Admin`=1<<8, `Microphone`=1<<9, `Clipboard`=1<<10, `Window`=1<<11, `Sockets`=1<<12, `Gpu`=1<<13

### Draw

(enum over `u8`)

`Rect`=1, `Text`=2, `Item`=3, `Image`=4, `Line`=5, `Gradient`=6, `Border`=7

### Screen

(enum over `i32`)

`None`=0, `Pause`=1, `Chat`=2, `Inventory`=3, `Options`=4, `Mods`=5, `Wardrobe`=6, `Death`=7, `Workbench`=8, `Menu`=9, `Other`=10, `Custom`=11

### HudElement

(enum over `i32`)

`Hearts`=0, `Armor`=1, `Hunger`=2, `Air`=3, `Hotbar`=4, `Experience`=5, `Debug`=6, `Chat`=7, `Effects`=8, `Locator`=9, `Fire`=10, `Subtitles`=11, `Crosshair`=12, `HotbarSelection`=13

### InteractKind

(enum over `i32`)

`StartBreak`=0, `Attack`=1, `InteractEntity`=2, `UseOnBlock`=3, `UseItem`=4

### RenderStage

(enum over `i32`)

`AfterTerrain`=0, `AfterEntities`=1, `Overlay`=2

### KeyContext

(enum over `i32`)

`InGame`=0, `InScreen`=1, `Any`=2

### GameMode

(enum over `i32`)

`Survival`=0, `Creative`=1, `Adventure`=2, `SurvivalSpectator`=3, `CreativeSpectator`=4, `Default`=5, `Spectator`=6

### Dimension

(enum over `i32`)

`Overworld`=0, `Nether`=1, `End`=2, `Custom`=3

### Difficulty

(enum over `i32`)

`Peaceful`=0, `Easy`=1, `Normal`=2, `Hard`=3

### PermissionLevel

(enum over `i32`)

`Unknown`=-1, `Visitor`=0, `Member`=1, `Operator`=2, `Custom`=3

### Face

(enum over `i32`)

`Down`=0, `Up`=1, `North`=2, `South`=3, `West`=4, `East`=5

### AimKind

(enum over `i32`)

`None`=0, `Block`=1, `Entity`=2

### ChatType

(enum over `i32`)

`Raw`=0, `Chat`=1, `Translation`=2, `Popup`=3, `JukeboxPopup`=4, `Tip`=5, `System`=6, `Whisper`=7, `Announcement`=8, `ObjectWhisper`=9, `Object`=10, `ObjectAnnouncement`=11

### DisconnectReason

(enum over `i32`)

`Unknown`=0, `CantConnectNoInternet`=1, `NoPermissions`=2, `UnrecoverableError`=3, `ThirdPartyBlocked`=4, `ThirdPartyNoInternet`=5, `ThirdPartyBadIp`=6, `ThirdPartyNoServerOrServerLocked`=7, `VersionMismatch`=8, `SkinIssue`=9, `InviteSessionNotFound`=10

### EffectId

(enum over `i32`)

`Speed`=1, `Slowness`=2, `Haste`=3, `MiningFatigue`=4, `Strength`=5, `InstantHealth`=6, `InstantDamage`=7, `JumpBoost`=8, `Nausea`=9, `Regeneration`=10, `Resistance`=11, `FireResistance`=12, `WaterBreathing`=13, `Invisibility`=14, `Blindness`=15, `NightVision`=16, `Hunger`=17, `Weakness`=18, `Poison`=19, `Wither`=20, `HealthBoost`=21, `Absorption`=22, `Saturation`=23, `Levitation`=24, `FatalPoison`=25, `ConduitPower`=26, `SlowFalling`=27, `BadOmen`=28, `VillageHero`=29, `Darkness`=30, `TrialOmen`=31, `RaidOmen`=32, `WindCharged`=33, `Weaving`=34, `Oozing`=35, `Infested`=36

### Perspective

(enum over `i32`)

`FirstPerson`=0, `ThirdPersonBack`=1, `ThirdPersonFront`=2

### SettingKind

(enum over `u8`)

`Toggle`=0, `Integer`=1, `Number`=2, `Choice`=3, `Button`=4, `Label`=5, `Header`=6

### Area

(enum over `u8`)

`Mod`=0, `Screenshots`=1, `ResourcePacks`=2, `ShaderPacks`=3

### EntityFlag

(enum over `u8`)

`OnFire`=0, `Sneaking`=1, `Riding`=2, `Sprinting`=3, `UsingItem`=4, `Invisible`=5, `Tempted`=6, `InLove`=7, `Saddled`=8, `Powered`=9, `Ignited`=10, `Baby`=11, `Converting`=12, `Critical`=13, `CanShowName`=14, `AlwaysShowName`=15, `NoAi`=16, `Silent`=17, `WallClimbing`=18, `CanClimb`=19, `CanSwim`=20, `CanFly`=21, `CanWalk`=22, `Resting`=23, `Sitting`=24, `Angry`=25, `Interested`=26, `Charged`=27, `Tamed`=28, `Orphaned`=29, `Leashed`=30, `Sheared`=31, `Gliding`=32, `Elder`=33, `Moving`=34, `Breathing`=35, `Chested`=36, `Stackable`=37, `ShowBase`=38, `Rearing`=39, `Vibrating`=40, `Idling`=41, `EvokerSpell`=42, `ChargeAttack`=43, `WasdControlled`=44, `CanPowerJump`=45, `Lingering`=46, `HasCollision`=47, `HasGravity`=48, `FireImmune`=49, `Dancing`=50, `Enchanted`=51, `ReturnTrident`=52, `ContainerPrivate`=53, `Transforming`=54, `DamageNearbyMobs`=55, `Swimming`=56, `Bribed`=57, `Pregnant`=58, `LayingEgg`=59, `PassengerCanPick`=60, `TransitionSitting`=61, `Eating`=62, `LayingDown`=63

### Tool

(enum over `u8`)

`None`=0, `Pickaxe`=1, `Axe`=2, `Shovel`=3, `Hoe`=4, `Shears`=5, `Sword`=6

### NameKind

(enum over `u8`)

`Item`=0, `Block`=1, `Entity`=2

### DamageCause

Why a player or mob took damage (enum over `i32`)

`Generic`=0, `Mob`=1, `Player`=2, `Projectile`=3, `Explosion`=4, `Fall`=5, `Void`=6, `Lava`=7, `Fire`=8, `Burning`=9, `Drowning`=10, `Starving`=11, `Suffocation`=12, `Cactus`=13, `Magma`=14, `BerryBush`=15, `Poison`=16, `Wither`=17, `Magic`=18, `FallingBlock`=19, `Kill`=20, `Plugin`=21

### Weather

(enum over `i32`)

`Clear`=0, `Rain`=1, `Thunder`=2

### FormKind

(enum over `i32`)

`Message`=0, `Menu`=1, `Custom`=2

### FormElement

(enum over `i32`)

`Label`=0, `Toggle`=1, `Slider`=2, `StepSlider`=3, `Dropdown`=4, `Input`=5, `Header`=6, `Divider`=7

### LogLevel

(enum over `i32`)

`Debug`=0, `Info`=1, `Warn`=2, `Error`=3

### MeshAnchor

Where an entity mesh is attached and what it turns with (enum over `i32`)

`Body`=0, `Head`=1, `Feet`=2

### ViewModelField

Which values of ViewModelData are applied; the rest stay as the player set them (flags over `u32`)

`SwingSpeed`=1<<0, `Scale`=1<<1, `Bob`=1<<2, `Arm`=1<<3, `Item`=1<<4, `Visible`=1<<5, `Sway`=1<<6, `Equip`=1<<7, `LeftHanded`=1<<8

### SocketKind

(enum over `i32`)

`Tcp`=0, `WebSocket`=1

### AudioCategory

Which volume slider scales a stream (enum over `i32`)

`Master`=0, `Music`=1, `Record`=2, `Weather`=3, `Block`=4, `Hostile`=5, `Neutral`=6, `Player`=7, `Ambient`=8, `Voice`=9

### SlotCorner

(enum over `i32`)

`TopLeft`=0, `TopRight`=1, `BottomLeft`=2, `BottomRight`=3, `Center`=4

### WindowField

Which values of WindowControlData are applied (flags over `u32`)

`Fullscreen`=1<<0, `Title`=1<<1

### PrecipitationKind

Client-side precipitation override mode (enum over `i32`)

`Default`=0, `Clear`=1, `Rain`=2, `Snow`=3

### GpuFormat

(enum over `u8`)

`None`=0, `Screen`=1, `R8`=2, `Rg8`=3, `Rgba8`=4, `Rgba8Srgb`=5, `Bgra8`=6, `R16f`=7, `Rg16f`=8, `Rgba16f`=9, `R32f`=10, `Rg32f`=11, `Rgb32f`=12, `Rgba32f`=13, `R32u`=14, `Rgb10a2`=15, `R11G11B10f`=16, `D16`=17, `D32f`=18, `D24S8`=19, `D32fS8`=20

### GpuBufferUsage

(flags over `u32`)

`Vertex`=1<<0, `Index`=1<<1, `Storage`=1<<2, `Indirect`=1<<3, `CopySrc`=1<<4, `CopyDst`=1<<5

### GpuTextureUsage

(flags over `u32`)

`Sampled`=1<<0, `Storage`=1<<1, `ColorTarget`=1<<2, `DepthTarget`=1<<3, `CopySrc`=1<<4, `CopyDst`=1<<5

### GpuTextureDim

(enum over `u8`)

`Tex2d`=0, `Array`=1, `Cube`=2, `Tex3d`=3

### GpuFilter

(enum over `u8`)

`Nearest`=0, `Linear`=1

### GpuAddress

(enum over `u8`)

`Repeat`=0, `Mirror`=1, `Clamp`=2, `Border`=3

### GpuCompare

(enum over `u8`)

`Never`=0, `Less`=1, `Equal`=2, `LessEqual`=3, `Greater`=4, `NotEqual`=5, `GreaterEqual`=6, `Always`=7

### GpuBlendFactor

(enum over `u8`)

`Zero`=0, `One`=1, `SrcColor`=2, `InvSrcColor`=3, `SrcAlpha`=4, `InvSrcAlpha`=5, `DstColor`=6, `InvDstColor`=7, `DstAlpha`=8, `InvDstAlpha`=9, `SrcAlphaSaturate`=10

### GpuBlendOp

(enum over `u8`)

`Add`=0, `Subtract`=1, `ReverseSubtract`=2, `Min`=3, `Max`=4

### GpuCull

(enum over `u8`)

`None`=0, `Back`=1, `Front`=2

### GpuFrontFace

(enum over `u8`)

`CounterClockwise`=0, `Clockwise`=1

### GpuTopology

(enum over `u8`)

`TriangleList`=0, `TriangleStrip`=1, `LineList`=2, `PointList`=3

### GpuStorageKind

(enum over `u8`)

`Buffer`=0, `BufferRw`=1, `TextureRw`=2

### GpuResource

(enum over `u8`)

`Pack`=0, `Buffer`=1, `Texture`=2, `Sampler`=3, `Pipeline`=4

### GpuStage

(enum over `u8`)

`Pre`=0, `UnderHud`=1, `Overlay`=2

### CameraMode

How the camera is attached to the player (enum over `i32`)

`Attached`=0, `Freelook`=1, `Free`=2

### AnimationStyle

Which set of built-in animations the client plays (enum over `i32`)

`Default`=0, `Java`=1, `Bedrock`=2

### BoneBlend

(enum over `i32`)

`Add`=0, `Replace`=1

### ReplayAction

(enum over `i32`)

`RecordStart`=0, `RecordStop`=1, `Open`=2, `Close`=3, `Seek`=4, `Transport`=5, `SetTimeline`=6, `SaveTimeline`=7, `ExportStart`=8, `ExportCancel`=9, `MarkerAdd`=10

### ReplayCameraMode

(enum over `i32`)

`Free`=0, `Follow`=1, `Keyframes`=2

### ReplayInterpolation

(enum over `i32`)

`Smooth`=0, `Linear`=1, `Hold`=2, `EaseIn`=3, `EaseOut`=4, `EaseInOut`=5

### ReplayExportState

(enum over `i32`)

`Idle`=0, `Running`=1, `Succeeded`=2, `Failed`=3, `Cancelled`=4

### ScreenRoute

(enum over `u8`)

`Title`=0, `Disconnect`=1, `Loading`=2, `Replay`=3, `Credits`=4, `Death`=5, `Form`=6, `Inventory`=7, `Pause`=8, `Bed`=9, `Chat`=10, `Asset`=11

### ServerProjectileKind

(enum over `u8`)

`Arrow`=0, `Snowball`=1, `Egg`=2, `EnderPearl`=3, `ExperienceBottle`=4, `DragonFireball`=5, `Trident`=7, `WindCharge`=8, `Firework`=11

### PacketDirection

(enum over `u8`)

`Incoming`=0, `Outgoing`=1

### PacketRuleAction

(enum over `u8`)

`Pass`=0, `Drop`=1, `Delay`=2, `Patch`=3, `Hold`=4, `Duplicate`=5

### LocalFormKind

(enum over `u8`)

`Menu`=0, `Message`=1, `Custom`=2, `Chest`=3

### ChatClick

(enum over `u8`)

`None`=0, `Run`=1, `Suggest`=2, `Url`=3, `Copy`=4, `Plugin`=5

### CommandArgKind

(enum over `u8`)

`Word`=0, `Choice`=1, `Player`=2, `Number`=3, `Position`=4, `Item`=5, `Block`=6, `Asked`=7, `Rest`=8

### LayerBlend

(enum over `u8`)

`Alpha`=0, `Add`=1, `Invert`=2, `Multiply`=3, `Screen`=4, `Difference`=5, `Replace`=6

### SkyField

(flags over `u32`)

`Sky`=1<<0, `Horizon`=1<<1, `Sunset`=1<<2, `Sun`=1<<3, `Moon`=1<<4, `Stars`=1<<5, `MoonPhase`=1<<6, `SunSize`=1<<7, `MoonSize`=1<<8, `CelestialAngle`=1<<9, `CloudColor`=1<<10, `CloudHeight`=1<<11, `CloudOpacity`=1<<12, `CloudSpeed`=1<<13, `CloudThickness`=1<<14

### HandUsePose

(enum over `u8`)

`Default`=0, `SwordBlock`=1, `Eat`=2, `Bow`=3, `None`=4

### MediaAction

(enum over `u8`)

`Play`=0, `Pause`=1, `Toggle`=2, `Next`=3, `Previous`=4, `Seek`=5

### DataJobKind

(enum over `u8`)

`Deflate`=0, `Inflate`=1, `Crc32`=2

### DataJobState

(enum over `u8`)

`Queued`=0, `Running`=1, `Complete`=2, `Cancelled`=3, `Failed`=4

## Aliases

- **Permissions** = flagset&lt;[Permission](#permission)&gt; 
- **EntityFlags** = indexset&lt;[EntityFlag](#entityflag), `u64`&gt; 
- **ViewModelFields** = flagset&lt;[ViewModelField](#viewmodelfield)&gt; 
- **WindowFields** = flagset&lt;[WindowField](#windowfield)&gt; 
- **SkyFields** = flagset&lt;[SkyField](#skyfield)&gt; 

## Structs

### Item

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| count | `i32` | 0 |  |
| aux | `i32` | 0 |  |
| damage | `i32` | 0 |  |
| enchanted | `bool` | false |  |
| customName | `string` |  |  |
| enchants | list&lt;pair&lt;`i32`, `i32`&gt;&gt; |  |  |
| lore | list&lt;`string`&gt; |  |  |

### PlayerState

| Field | Type | Default | Notes |
|---|---|---|---|
| runtimeId | `u64` | 0 |  |
| uniqueId | `i64` | 0 |  |
| name | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| vx | `f64` | 0 |  |
| vy | `f64` | 0 |  |
| vz | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| headYaw | `f32` | 0 |  |
| eyeHeight | `f32` | 1.62 |  |
| onGround | `bool` | false |  |
| sprinting | `bool` | false |  |
| sneaking | `bool` | false |  |
| swimming | `bool` | false |  |
| gliding | `bool` | false |  |
| flying | `bool` | false |  |
| mayFly | `bool` | false |  |
| spectator | `bool` | false |  |
| onFire | `bool` | false |  |
| riding | `bool` | false |  |
| connected | `bool` | false |  |
| gameMode | [GameMode](#gamemode) | Survival |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| selectedSlot | `i32` | 0 |  |
| permission | [PermissionLevel](#permissionlevel) | Unknown |  |
| health | `f32` | 20 |  |
| maxHealth | `f32` | 20 |  |
| absorption | `f32` | 0 |  |
| hunger | `f32` | 20 |  |
| saturation | `f32` | 5 |  |
| xpProgress | `f32` | 0 |  |
| walkSpeed | `f32` | 0.1 |  |
| xpLevel | `i32` | 0 |  |
| air | `i32` | 300 |  |
| maxAir | `i32` | 300 |  |

### Effect

| Field | Type | Default | Notes |
|---|---|---|---|
| id | [EffectId](#effectid) |  |  |
| amplifier | `i32` | 0 |  |
| ticks | `i32` | 0 |  |
| ambient | `bool` | false |  |
| particles | `bool` | true |  |

### Inventory

| Field | Type | Default | Notes |
|---|---|---|---|
| slots | array&lt;[Item](#item), 36&gt; |  |  |
| armor | array&lt;[Item](#item), 4&gt; |  |  |
| offhand | [Item](#item) |  |  |
| cursor | [Item](#item) |  |  |
| selected | `i32` | 0 |  |
| open | `bool` | false |  |

### Attribute

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| min | `f32` | 0 |  |
| value | `f32` | 0 |  |
| max | `f32` | 0 |  |

### Entity

| Field | Type | Default | Notes |
|---|---|---|---|
| runtimeId | `u64` | 0 |  |
| uniqueId | `i64` | 0 |  |
| type | `string` |  |  |
| name | `string` |  |  |
| nameTag | `string` |  |  |
| uuid | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| headYaw | `f32` | 0 |  |
| health | `f32` | -1 |  |
| scale | `f32` | 1 |  |
| onGround | `bool` | false |  |
| isPlayer | `bool` | false |  |
| isItem | `bool` | false |  |
| isSelf | `bool` | false |  |
| flags | [EntityFlags](#entityflags) |  |  |
| itemName | `string` |  |  |
| itemCount | `i32` | 0 |  |
| mainHand | `string` |  |  |
| offHand | `string` |  |  |
| armor | array&lt;`string`, 4&gt; |  |  |
| vehicleUid | `i64` | 0 |  |
| ownerUid | `i64` | 0 |  |
| targetUid | `i64` | 0 |  |
| variant | `i32` | 0 |  |
| markVariant | `i32` | 0 |  |
| color | `i32` | 0 |  |
| maxHealth | `f32` | -1 |  |
| dying | `bool` | false |  |
| attributes | list&lt;[Attribute](#attribute)&gt; |  |  |
| properties | list&lt;pair&lt;`string`, `f32`&gt;&gt; |  |  |
| propertyText | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |

### PlayerEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| uuid | `string` |  |  |
| name | `string` |  |  |
| uid | `i64` | 0 |  |
| permission | [PermissionLevel](#permissionlevel) | Unknown |  |

### WorldState

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| difficulty | [Difficulty](#difficulty) | Normal |  |
| worldGameMode | [GameMode](#gamemode) | Survival |  |
| day | `i64` | 0 |  |
| timeOfDay | `i32` | 0 |  |
| totalTicks | `f64` | 0 |  |
| rain | `f32` | 0 |  |
| thunder | `f32` | 0 |  |
| commandsEnabled | `bool` | true |  |
| haveSpawn | `bool` | false |  |
| spawnX | `i32` | 0 |  |
| spawnY | `i32` | 0 |  |
| spawnZ | `i32` | 0 |  |
| rules | list&lt;pair&lt;`string`, `i32`&gt;&gt; |  |  |

### BlockInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| loaded | `bool` | false |  |
| runtimeId | `u32` | 0 |  |
| name | `string` |  |  |
| biome | `i32` | 0 |  |
| liquid | `u32` | 0 |  |
| states | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |

### BlockProps

| Field | Type | Default | Notes |
|---|---|---|---|
| known | `bool` | false |  |
| hardness | `f32` | 0 |  |
| tool | [Tool](#tool) | None |  |
| harvestLevel | `i32` | 0 |  |
| needsSupportBelow | `bool` | false |  |
| breaksWholeStack | `bool` | false |  |
| displayName | `string` |  |  |
| properties | list&lt;`string`&gt; |  |  |

### BlockEntityInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| present | `bool` | false |  |
| id | `string` |  |  |
| color | `i32` | -1 |  |
| waxed | `bool` | false |  |
| rotation | `f32` | 0 |  |
| frontText | `string` |  |  |
| backText | `string` |  |  |
| frontGlow | `bool` | false |  |
| backGlow | `bool` | false |  |
| base | `i32` | -1 |  |
| bannerType | `i32` | 0 |  |
| patterns | list&lt;pair&lt;`string`, `i32`&gt;&gt; |  |  |
| nbt | `string` |  |  |

### BreakState

| Field | Type | Default | Notes |
|---|---|---|---|
| active | `bool` | false |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| progress | `f32` | 0 |  |

### RayHit

| Field | Type | Default | Notes |
|---|---|---|---|
| hit | `bool` | false |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| face | [Face](#face) | Up |  |
| hx | `f64` | 0 |  |
| hy | `f64` | 0 |  |
| hz | `f64` | 0 |  |
| distance | `f64` | 0 |  |
| block | `string` |  |  |

### AimState

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [AimKind](#aimkind) | None |  |
| block | [RayHit](#rayhit) |  |  |
| entity | `u64` | 0 |  |
| entityType | `string` |  |  |
| distance | `f64` | 0 |  |

### ScreenState

| Field | Type | Default | Notes |
|---|---|---|---|
| guiWidth | `i32` | 0 |  |
| guiHeight | `i32` | 0 |  |
| guiScale | `i32` | 1 |  |
| framebufferWidth | `i32` | 0 |  |
| framebufferHeight | `i32` | 0 |  |
| fps | `f32` | 0 |  |
| frameMs | `f32` | 0 |  |
| screen | [Screen](#screen) | None |  |
| paused | `bool` | false |  |
| connected | `bool` | false |  |
| hudHidden | `bool` | false |  |
| debug | `bool` | false |  |
| server | `string` |  |  |
| language | `string` |  |  |
| platform | `string` |  |  |
| gameVersion | `string` |  |  |

### Meta

| Field | Type | Default | Notes |
|---|---|---|---|
| apiVersion | `u32` | ApiVersion |  |
| gameVersion | `string` |  |  |
| plugin | `string` |  |  |
| platform | `string` |  |  |
| permissions | [Permissions](#permissions) |  |  |
| nowMs | `i64` | 0 |  |
| tick | `u64` | 0 |  |

### InputOverrideState

| Field | Type | Default | Notes |
|---|---|---|---|
| forward | `f32` | 0 |  |
| strafe | `f32` | 0 |  |
| jump | `bool` | false |  |
| sneak | `bool` | false |  |
| sprint | `bool` | false |  |
| attack | `bool` | false |  |
| use | `bool` | false |  |
| ticks | `i32` | 1 | `@unit(ticks)` |

### CameraControlState

| Field | Type | Default | Notes |
|---|---|---|---|
| roll | `f32` | 0 | `@unit(degrees)` |
| fovAdd | `f32` | 0 |  |
| fovSet | `f32` | 0 |  |
| offsetX | `f32` | 0 |  |
| offsetY | `f32` | 0 |  |
| offsetZ | `f32` | 0 |  |
| yawAdd | `f32` | 0 |  |
| pitchAdd | `f32` | 0 |  |
| ticks | `i32` | 2 | `@unit(ticks)` |

### CameraInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| fov | `f32` | 70 |  |
| aspect | `f32` | 1.78 |  |
| nearPlane | `f32` | 0.1 |  |
| farPlane | `f32` | 600 |  |
| perspective | `i32` | 0 |  |
| viewProjection | array&lt;`f32`, 16&gt; |  |  |

### WorldPoint

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |

### ScreenPoint

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` | 0 |  |
| y | `f32` | 0 |  |
| depth | `f32` | 0 |  |
| visible | `bool` | false |  |

### MotionRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| add | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| axisX | `bool` | true |  |
| axisY | `bool` | true |  |
| axisZ | `bool` | true |  |

### TeleportRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| keepVelocity | `bool` | false |  |

### ModelPose

| Field | Type | Default | Notes |
|---|---|---|---|
| roll | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| yaw | `f32` | 0 |  |
| ticks | `i32` | 2 |  |

### LookSet

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | -1 |  |

### WorldLine

| Field | Type | Default | Notes |
|---|---|---|---|
| x1 | `f64` | 0 |  |
| y1 | `f64` | 0 |  |
| z1 | `f64` | 0 |  |
| x2 | `f64` | 0 |  |
| y2 | `f64` | 0 |  |
| z2 | `f64` | 0 |  |
| color | `u32` | 0xFFFFFFFF |  |
| width | `f32` | 1.0 |  |

### WorldLines

| Field | Type | Default | Notes |
|---|---|---|---|
| ticks | `i32` | 2 |  |
| lines | list&lt;[WorldLine](#worldline)&gt; |  |  |

### WorldBox

| Field | Type | Default | Notes |
|---|---|---|---|
| x0 | `f64` | 0 |  |
| y0 | `f64` | 0 |  |
| z0 | `f64` | 0 |  |
| x1 | `f64` | 1 |  |
| y1 | `f64` | 1 |  |
| z1 | `f64` | 1 |  |
| color | `u32` | 0xFFFFFFFF |  |
| width | `f32` | 1.0 |  |

### WorldBoxes

| Field | Type | Default | Notes |
|---|---|---|---|
| ticks | `i32` | 2 |  |
| boxes | list&lt;[WorldBox](#worldbox)&gt; |  |  |

### ClientBlockEdit

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| runtimeId | `u32` | 0 |  |

### ClientBlockEdits

| Field | Type | Default | Notes |
|---|---|---|---|
| edits | list&lt;[ClientBlockEdit](#clientblockedit)&gt; |  |  |

### BlockQuery

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| states | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |

### BlockQueryResult

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` | false |  |
| runtimeId | `u32` | 0 |  |

### PacketDropRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ticks | `i32` | 20 |  |
| ids | list&lt;`u32`&gt; |  |  |
| outgoing | `bool` | false |  |

### PacketCount

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| count | `u32` | 0 |  |

### Region

| Field | Type | Default | Notes |
|---|---|---|---|
| x0 | `i32` | 0 |  |
| y0 | `i32` | 0 |  |
| z0 | `i32` | 0 |  |
| sx | `i32` | 0 |  |
| sy | `i32` | 0 |  |
| sz | `i32` | 0 |  |
| palette | list&lt;`string`&gt; |  |  |
| cells | list&lt;`u16`&gt; |  |  |

### FoundBlock

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| name | `string` |  |  |

### SettingDef

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| kind | [SettingKind](#settingkind) | Toggle |  |
| label | `string` |  |  |
| description | `string` |  |  |
| icon | `string` |  |  |
| value | `string` |  |  |
| fallback | `string` |  |  |
| min | `f64` | 0 |  |
| max | `f64` | 1 |  |
| step | `f64` | 0 |  |
| choices | list&lt;`string`&gt; |  |  |
| choiceLabels | list&lt;`string`&gt; |  |  |
| unit | `string` |  |  |
| restart | `bool` | false |  |

### SettingEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| value | `string` |  |  |

### FileLocation

| Field | Type | Default | Notes |
|---|---|---|---|
| area | [Area](#area) | Mod |  |
| path | `string` |  |  |

### ModEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| displayName | `string` |  |  |
| description | `string` |  |  |
| version | `string` |  |  |
| author | `string` |  |  |
| state | `string` |  |  |
| enabled | `bool` | true |  |
| self | `bool` | false |  |
| hasSettings | `bool` | false |  |
| website | `string` |  |  |
| arch | `string` |  |  |
| hooks | list&lt;`string`&gt; |  |  |
| priority | `i32` | 0 |  |
| permissions | [Permissions](#permissions) |  |  |

### HudElementState

| Field | Type | Default | Notes |
|---|---|---|---|
| element | [HudElement](#hudelement) | Hearts |  |
| visible | `bool` | true |  |
| dx | `f32` | 0 |  |
| dy | `f32` | 0 |  |

### DebugLinesData

| Field | Type | Default | Notes |
|---|---|---|---|
| left | list&lt;`string`&gt; |  |  |
| right | list&lt;`string`&gt; |  |  |

### FogOverride

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | true |  |
| color | `u32` | 0 | 0 keeps the vanilla colour; else 0xAARRGGBB |
| start | `f32` | -1 | `@unit(blocks)` negative keeps vanilla |
| end | `f32` | -1 | `@unit(blocks)` |
| ticks | `i32` | 2 |  |

### ScreenTintData

| Field | Type | Default | Notes |
|---|---|---|---|
| color | `u32` | 0 | 0xAARRGGBB drawn over the world |
| vignette | `f32` | 0 | 0..1 darkening at the edges |
| ticks | `i32` | 2 |  |

### EntityOverride

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 | runtime id, or 0 to match every entity of type |
| type | `string` |  |  |
| hidden | `bool` | false |  |
| scaleX | `f32` | 1 |  |
| scaleY | `f32` | 1 |  |
| scaleZ | `f32` | 1 |  |
| tint | `u32` | 0xFFFFFFFF |  |
| texture | `string` |  | resource-pack texture path; empty keeps the vanilla one |
| nameTag | `i32` | 0 | 0 keep, 1 hide, 2 replace with nameText |
| nameText | `string` |  |  |
| ticks | `i32` | 2 |  |

### MeshVertex

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| u | `f32` | 0 |  |
| v | `f32` | 0 |  |
| color | `u32` | 0xFFFFFFFF |  |

### WorldMeshData

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| stage | [RenderStage](#renderstage) | AfterEntities |  |
| texture | `u32` | 0 | gfx texture id, 0 for plain colour |
| depthTest | `bool` | true |  |
| ticks | `i32` | 2 |  |
| triangles | list&lt;[MeshVertex](#meshvertex)&gt; |  | three vertices per triangle |

### FrameLimitData

| Field | Type | Default | Notes |
|---|---|---|---|
| fps | `i32` | 0 | 0 keeps the player's setting |
| unfocusedFps | `i32` | 0 | while unfocused or minimized; 0 keeps fps |

### WindowInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| focused | `bool` | true |  |
| minimized | `bool` | false |  |
| width | `i32` | 0 |  |
| height | `i32` | 0 |  |

### ScreenButtonDef

| Field | Type | Default | Notes |
|---|---|---|---|
| screen | [Screen](#screen) | Pause |  |
| id | `string` |  |  |
| label | `string` |  |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| width | `i32` | 98 |  |
| height | `i32` | 20 | `@unit(gui pixels)` |

### LoadingOverlayData

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | `bool` | false |  |

### SkinOverrideData

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `string` |  | player name, empty for yourself |
| slim | `bool` | false |  |
| png | `bytes` |  | empty removes the override |

### AmbientSoundData

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| sound | `string` |  |  |
| volume | `f32` | 1 |  |
| pitch | `f32` | 1 |  |
| play | `bool` | true |  |

### ServerPingRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| host | `string` |  |  |
| port | `u16` | 19132 |  |

### ModMessageData

| Field | Type | Default | Notes |
|---|---|---|---|
| to | `string` |  | empty sends to every other mod |
| channel | `string` |  |  |
| body | `bytes` |  |  |

### PackRegistration

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  | folder or .zip inside the mod's area |
| enabled | `bool` | true |  |

### ParticleRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| count | `i32` | 1 |  |
| spread | `f32` | 0 |  |

### KeyBindEx

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| label | `string` |  |  |
| key | `string` |  |  |
| ctrl | `bool` | false |  |
| shift | `bool` | false |  |
| alt | `bool` | false |  |
| context | [KeyContext](#keycontext) | InGame |  |

### ChatLine

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| alpha | `f32` | 1 |  |

### PackEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| server | `bool` | false |  |

### TitleStateData

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| subtitle | `string` |  |  |
| actionBar | `string` |  |  |
| titleAlpha | `f32` | 0 |  |
| actionBarAlpha | `f32` | 0 |  |

### GfxVertex

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` | 0 |  |
| y | `f32` | 0 |  |
| u | `f32` | 0 |  |
| v | `f32` | 0 |  |
| color | `u32` | 0xFFFFFFFF |  |

### GfxCmd

| Field | Type | Default | Notes |
|---|---|---|---|
| clip | array&lt;`f32`, 4&gt; |  |  |
| texture | `u32` | 0 |  |
| indexOffset | `u32` | 0 |  |
| indexCount | `u32` | 0 |  |
| vertexOffset | `u32` | 0 |  |

### GfxHeader

| Field | Type | Default | Notes |
|---|---|---|---|
| vertexCount | `u32` | 0 |  |
| indexCount | `u32` | 0 |  |
| commandCount | `u32` | 0 |  |
| flags | `u32` | 0 |  |

### NativeHandles

| Field | Type | Default | Notes |
|---|---|---|---|
| api | `string` |  |  |
| adapter | `string` |  |  |
| window | `u64` | 0 |  |
| display | `u64` | 0 |  |
| device | `u64` | 0 |  |

### GfxDisplayInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `i32` | 0 |  |
| height | `i32` | 0 |  |
| guiScale | `i32` | 1 |  |
| mouseX | `f32` | 0 |  |
| mouseY | `f32` | 0 |  |
| mouseFree | `bool` | false |  |
| inGame | `bool` | false |  |

### TextMessage

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### PlayerText

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| text | `string` |  |  |

### OnlinePlayer

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` | 0 |  |
| name | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |

### OnlinePlayerList

| Field | Type | Default | Notes |
|---|---|---|---|
| players | list&lt;[OnlinePlayer](#onlineplayer)&gt; |  |  |

### ServerTeleport

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |

### BlockCoord

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |

### BlockWrite

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| block | `string` |  |  |

### ServerStatus

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| players | `u32` | 0 |  |
| maxPlayers | `u32` | 0 |  |
| tick | `u64` | 0 |  |
| backend | `string` |  |  |

### GiveItemRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| item | `string` |  |  |
| count | `u32` | 1 |  |

### GiveItemResult

| Field | Type | Default | Notes |
|---|---|---|---|
| leftover | `u32` | 0 | what did not fit in the inventory |

### ScoreRow

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| score | `i32` | 0 |  |

### ScoreboardInfo

The server's sidebar scoreboard

| Field | Type | Default | Notes |
|---|---|---|---|
| visible | `bool` | false |  |
| title | `string` |  |  |
| descending | `bool` | true | rows are listed highest score first |
| rows | list&lt;[ScoreRow](#scorerow)&gt; |  | in display order |

### Bossbar

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i64` | 0 |  |
| title | `string` |  |  |
| progress | `f32` | 1 | 0 to 1 |
| color | `u8` | 0 | the protocol's boss bar colour index |
| overlay | `u8` | 0 | 0 solid, then the protocol's notched styles |

### ClientTimeData

Shows a fixed time of day to this player only; the server's clock is not touched

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| timeOfDay | `i32` | 6000 | `@unit(ticks)` 0 to 23999; 6000 is noon |
| ticks | `i32` | 2 | `@unit(ticks)` how long the override lasts unless refreshed |

### ClientWeatherData

Shows weather to this player only

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| rain | `f32` | 0 | 0 to 1 |
| thunder | `f32` | 0 | 0 to 1 |
| ticks | `i32` | 2 | `@unit(ticks)` |

### BlockOutlineData

Colour of the outline around the targeted block

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | `bool` | false |  |
| color | `u32` | 0x66000000 | ARGB |
| ticks | `i32` | 2 | `@unit(ticks)` |

### ViewModelData

First-person hand and held item; only the fields named in `fields` are applied

| Field | Type | Default | Notes |
|---|---|---|---|
| fields | [ViewModelFields](#viewmodelfields) |  |  |
| ticks | `i32` | 2 | `@unit(ticks)` |
| swingSpeed | `f32` | 1 | above 1 swings faster |
| scale | `f32` | 1 |  |
| bobStrength | `f32` | 1 |  |
| visible | `bool` | true |  |
| sway | `bool` | true |  |
| equip | `bool` | true | the raise animation after switching items |
| leftHanded | `bool` | false |  |
| armX | `f32` | 0 |  |
| armY | `f32` | 0 |  |
| armZ | `f32` | 0 |  |
| armRotX | `f32` | 0 |  |
| armRotY | `f32` | 0 |  |
| armRotZ | `f32` | 0 |  |
| armScale | `f32` | 1 |  |
| itemX | `f32` | 0 |  |
| itemY | `f32` | 0 |  |
| itemZ | `f32` | 0 |  |
| itemRotX | `f32` | 0 |  |
| itemRotY | `f32` | 0 |  |
| itemRotZ | `f32` | 0 |  |
| itemScale | `f32` | 1 |  |

### EntityMeshData

A mesh that follows an entity: capes, wings, hats, halos

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| entity | `u64` | 0 | runtime id; 0 is the local player |
| anchor | [MeshAnchor](#meshanchor) | Body |  |
| texture | `u32` | 0 | gfx texture id, 0 for plain colour |
| depthTest | `bool` | true |  |
| hideInFirstPerson | `bool` | true | skip it while the local player is seen from the inside |
| ticks | `i32` | 2 | `@unit(ticks)` |
| triangles | list&lt;[MeshVertex](#meshvertex)&gt; |  | local space: x to the entity's left, y up, z forward, in blocks; three vertices per triangle |

### SocketOpenRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 | chosen by the plugin; every SocketOpen, SocketData and SocketClose event carries it |
| kind | [SocketKind](#socketkind) | Tcp |  |
| url | `string` |  | tcp://host:port, tls://host:port, ws://host[:port]/path or wss://host[:port]/path |
| timeoutMs | `i32` | 10000 | `@unit(ms)` |
| headers | list&lt;pair&lt;`string`, `string`&gt;&gt; |  | extra WebSocket handshake headers |
| protocols | `string` |  | WebSocket subprotocols, comma separated |

### SocketSendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| binary | `bool` | true | WebSocket frame type; ignored for TCP |
| data | `bytes` |  |  |

### SocketCloseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| code | `u32` | 1000 | WebSocket close code |
| reason | `string` |  |  |

### ConnectionStatsData

| Field | Type | Default | Notes |
|---|---|---|---|
| connected | `bool` | false |  |
| address | `string` |  |  |
| pingMs | `f32` | -1 | `@unit(ms)` round trip to the server, -1 when not measured yet |
| packetsIn | `u64` | 0 |  |
| packetsOut | `u64` | 0 |  |
| bytesIn | `u64` | 0 |  |
| bytesOut | `u64` | 0 |  |
| packetsInPerSecond | `f32` | 0 |  |
| packetsOutPerSecond | `f32` | 0 |  |
| bytesInPerSecond | `f32` | 0 |  |
| bytesOutPerSecond | `f32` | 0 |  |

### AudioStreamRequest

A stream of raw PCM that the plugin keeps feeding with AudioStreamWrite

| Field | Type | Default | Notes |
|---|---|---|---|
| sampleRate | `u32` | 48000 | 8000 to 96000 |
| channels | `u32` | 1 | 1 or 2 |
| category | [AudioCategory](#audiocategory) | Voice |  |
| volume | `f32` | 1 |  |
| positional | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| range | `f32` | 16 | `@unit(blocks)` |

### AudioStreamWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| pcm | `bytes` |  | signed 16-bit little-endian samples, interleaved |

### AudioStreamUpdateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| volume | `f32` | 1 |  |
| positional | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| range | `f32` | 16 | `@unit(blocks)` |

### AudioStreamStatus

| Field | Type | Default | Notes |
|---|---|---|---|
| bufferedMs | `f32` | 0 | `@unit(ms)` |
| underruns | `u32` | 0 |  |

### MicStartRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| device | `string` |  | a name from MicList, empty for the default device |
| sampleRate | `u32` | 16000 | 8000 to 48000 |
| frameMs | `u32` | 20 | `@unit(ms)` length of each MicData event, 10 to 100 |

### MicStateData

| Field | Type | Default | Notes |
|---|---|---|---|
| active | `bool` | false |  |
| device | `string` |  |  |
| sampleRate | `u32` | 0 |  |

### ItemInfoData

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` | false |  |
| name | `string` |  |  |
| displayName | `string` |  |  |
| maxStack | `i32` | 64 | what the client knows: 1 for items that wear out, 16 for the usual stack-16 items, otherwise 64 |
| maxDurability | `i32` | 0 | 0 for items that do not wear out |

### SlotOverlayData

Text, background and a bar drawn over an item slot of the hotbar or an open container

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | overlays with the same id replace each other |
| slot | `i32` | 0 | same slot address as InventoryClick; the Perlin client draws hotbar slots 0 to 8 |
| text | `string` |  |  |
| textColor | `u32` | 0xFFFFFFFF | ARGB |
| corner | [SlotCorner](#slotcorner) | BottomRight |  |
| background | `u32` | 0 | ARGB fill behind the slot item, 0 for none |
| bar | `f32` | -1 | 0 to 1 fill of a bar under the item, negative for no bar |
| barColor | `u32` | 0xFF55FF55 |  |
| ticks | `i32` | 0 | `@unit(ticks)` 0 keeps it until cleared or the plugin unloads |

### PostEffectData

Full-screen colour adjustments applied after the world and before the hud

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| ticks | `i32` | 2 | `@unit(ticks)` |
| brightness | `f32` | 0 | -1 to 1, added |
| contrast | `f32` | 1 |  |
| saturation | `f32` | 1 | 0 is grey |
| gamma | `f32` | 1 |  |
| tint | `u32` | 0 | ARGB colour mixed in |
| tintStrength | `f32` | 0 | 0 to 1 |
| vignette | `f32` | 0 | 0 to 1 |
| vignetteRadius | `f32` | 0.75 |  |
| blur | `f32` | 0 | `@unit(pixels)` |
| grayscale | `f32` | 0 | 0 to 1 |
| invert | `f32` | 0 | 0 to 1 |

### WindowControlData

| Field | Type | Default | Notes |
|---|---|---|---|
| fields | [WindowFields](#windowfields) |  |  |
| fullscreen | `bool` | false |  |
| title | `string` |  |  |

### CapabilityList

| Field | Type | Default | Notes |
|---|---|---|---|
| ops | list&lt;`u32`&gt; |  | ids of every operation this host serves |

### EventNothing


### EventTick

| Field | Type | Default | Notes |
|---|---|---|---|
| dt | `f32` | 0.05 |  |
| tick | `u64` | 0 |  |

### EventFrame

| Field | Type | Default | Notes |
|---|---|---|---|
| dt | `f32` | 0 |  |
| fps | `f32` | 0 |  |
| guiWidth | `i32` | 0 |  |
| guiHeight | `i32` | 0 |  |

### EventChat

| Field | Type | Default | Notes |
|---|---|---|---|
| type | [ChatType](#chattype) | Raw |  |
| sender | `string` |  |  |
| message | `string` |  |  |
| raw | `string` |  |  |

### EventKey

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| down | `bool` | false |  |

### EventCommand

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| args | `string` |  |  |
| player | `u64` | 0 | the player who ran it on a server; 0 on the client |

### EventConnection

| Field | Type | Default | Notes |
|---|---|---|---|
| server | `string` |  |  |
| message | `string` |  |  |
| reason | [DisconnectReason](#disconnectreason) | Unknown |  |

### EventDamage

| Field | Type | Default | Notes |
|---|---|---|---|
| known | `bool` | false |  |
| dx | `f32` | 0 |  |
| dz | `f32` | 0 |  |
| health | `f32` | 0 |  |

### EventText

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### EventDimension

| Field | Type | Default | Notes |
|---|---|---|---|
| from | [Dimension](#dimension) |  |  |
| to | [Dimension](#dimension) |  |  |

### EventScreen

| Field | Type | Default | Notes |
|---|---|---|---|
| from | [Screen](#screen) |  |  |
| to | [Screen](#screen) |  |  |

### EventSlot

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` | 0 |  |
| item | [Item](#item) |  |  |

### EventEntity

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | [Entity](#entity) |  |  |

### EventSound

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| volume | `f32` | 1 |  |
| pitch | `f32` | 1 |  |

### EventHttp

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| status | `i32` | 0 |  |
| error | `string` |  |  |
| headers | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |
| body | `bytes` |  |  |

### EventPacket

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| outgoing | `bool` | false |  |
| body | `bytes` |  |  |

### EventTitle

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| subtitle | `string` |  |  |
| actionBar | `string` |  |  |

### EventLook

| Field | Type | Default | Notes |
|---|---|---|---|
| dx | `f32` | 0 |  |
| dy | `f32` | 0 |  |
| dt | `f32` | 0 |  |
| dirX | `f64` | 0 |  |
| dirY | `f64` | 0 |  |
| dirZ | `f64` | -1 |  |
| vx | `f64` | 0 |  |
| vy | `f64` | 0 |  |
| vz | `f64` | 0 |  |
| keys | `u32` | 0 |  |
| gliding | `bool` | false |  |
| underwater | `bool` | false |  |
| thirdPerson | `bool` | false |  |
| onGround | `bool` | false |  |

### EventSettingChanged

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| value | `string` |  |  |
| kind | [SettingKind](#settingkind) | Toggle |  |

### EventMouseMove

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` | 0 |  |
| y | `f32` | 0 |  |

### EventMouseButton

| Field | Type | Default | Notes |
|---|---|---|---|
| button | `i32` | 0 |  |
| down | `bool` | false |  |
| x | `f32` | 0 |  |
| y | `f32` | 0 |  |

### EventMouseWheel

| Field | Type | Default | Notes |
|---|---|---|---|
| dx | `f32` | 0 |  |
| dy | `f32` | 0 |  |

### EventKeyRaw

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `i32` | 0 |  |
| down | `bool` | false |  |
| repeat | `bool` | false |  |
| ctrl | `bool` | false |  |
| shift | `bool` | false |  |
| alt | `bool` | false |  |

### EventScreenRender

| Field | Type | Default | Notes |
|---|---|---|---|
| screen | [Screen](#screen) | None |  |
| guiWidth | `i32` | 0 |  |
| guiHeight | `i32` | 0 |  |
| mouseX | `f32` | 0 |  |
| mouseY | `f32` | 0 |  |

### EventSlotClick

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` | 0 | same slot address as InventoryClick |
| right | `bool` | false |  |
| shift | `bool` | false |  |

### EventInteract

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [InteractKind](#interactkind) | StartBreak |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| face | [Face](#face) | Up |  |
| entity | `u64` | 0 |  |

### EventChunk

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| z | `i32` | 0 |  |
| dimension | [Dimension](#dimension) | Overworld |  |

### EventBlockChanged

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| from | `string` |  |  |
| to | `string` |  |  |

### EventLevel

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| server | `string` |  |  |

### EventToast

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| body | `string` |  |  |

### EventModMessage

| Field | Type | Default | Notes |
|---|---|---|---|
| from | `string` |  |  |
| channel | `string` |  |  |
| body | `bytes` |  |  |

### EventTooltip

| Field | Type | Default | Notes |
|---|---|---|---|
| item | [Item](#item) |  |  |
| lines | list&lt;`string`&gt; |  |  |

### EventScreenButton

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### EventWindow

| Field | Type | Default | Notes |
|---|---|---|---|
| focused | `bool` | true |  |
| minimized | `bool` | false |  |

### EventServerPing

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| ok | `bool` | false |  |
| motd | `string` |  |  |
| version | `string` |  |  |
| players | `i32` | 0 |  |
| maxPlayers | `i32` | 0 |  |
| protocol | `i32` | 0 |  |
| latencyMs | `f32` | 0 |  |

### EventPlayer

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| name | `string` |  |  |

### EventPlayerChat

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| name | `string` |  |  |
| message | `string` |  |  |

### EventPlayerBlock

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| block | `string` |  |  |

### EventSocketOpen

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| protocol | `string` |  |  |

### EventSocketData

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| binary | `bool` | true |  |
| data | `bytes` |  |  |

### EventSocketClose

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| code | `u32` | 0 |  |
| reason | `string` |  |  |
| error | `string` |  |  |

### EventMicData

| Field | Type | Default | Notes |
|---|---|---|---|
| sampleRate | `u32` | 0 |  |
| level | `f32` | 0 |  |
| peak | `f32` | 0 |  |
| pcm | `bytes` |  | signed 16-bit little-endian mono samples |

### LogRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| level | [LogLevel](#loglevel) |  |  |
| text | `string` |  |  |

### PlayerEffectsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| effects | list&lt;[Effect](#effect)&gt; |  |  |

### PlayerLookResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |

### InventorySelectRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |

### InventoryDropRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| count | `i32` |  | 1 to 64 items from the selected slot |

### InventorySwapRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| a | `i32` |  |  |
| b | `i32` |  |  |

### InventoryClickRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |
| right | `bool` |  |  |
| shift | `bool` |  |  |

### BlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### RegionRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x0 | `i32` |  |  |
| y0 | `i32` |  |  |
| z0 | `i32` |  |  |
| x1 | `i32` |  |  |
| y1 | `i32` |  |  |
| z1 | `i32` |  |  |

### RaycastRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ox | `f64` |  |  |
| oy | `f64` |  |  |
| oz | `f64` |  |  |
| dx | `f64` |  |  |
| dy | `f64` |  |  |
| dz | `f64` |  |  |
| maxDistance | `f64` |  |  |
| liquids | `bool` |  |  |

### FindBlocksRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| radius | `i32` |  |  |
| limit | `i32` |  |  |
| exact | `bool` |  |  |
| name | `string` |  |  |

### FindBlocksResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| blocks | list&lt;[FoundBlock](#foundblock)&gt; |  |  |

### ChunkLoadedRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| z | `i32` |  |  |

### BlockNamesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### BlockPropsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### BlockEntityDataRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### DisplayNameRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [NameKind](#namekind) |  |  |
| id | `string` |  |  |
| aux | `i32` |  |  |

### MapChunkRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| z | `i32` |  |  |
| caveY | `i32` |  |  |

### EntitiesRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| radius | `f64` |  |  |
| type | `string` |  |  |
| playersOnly | `bool` |  |  |
| includeItems | `bool` |  |  |

### EntitiesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entities | list&lt;[Entity](#entity)&gt; |  |  |

### EntityByIdRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### PlayerListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| players | list&lt;[PlayerEntry](#playerentry)&gt; |  |  |

### OptionGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |

### OptionSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |
| value | `string` |  |  |

### TranslateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |

### PerspectiveSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| perspective | [Perspective](#perspective) |  |  |

### ResourcePacksResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| packs | list&lt;[PackEntry](#packentry)&gt; |  |  |

### InputDownRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### KeyRegisterRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| label | `string` |  |  |
| fallback | `string` |  |  |

### InputActionsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actions | list&lt;`string`&gt; |  |  |

### MousePositionResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` |  |  |
| y | `f32` |  |  |
| captured | `bool` |  |  |

### ChatRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### CommandRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| line | `string` |  |  |

### LocalMessageRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### CommandRegisterRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| usage | `string` |  |  |
| description | `string` |  |  |

### CommandUnregisterRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ServerCommandsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### ToastRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| ms | `i32` |  | `@unit(ms)` |

### TitleRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| subtitle | `string` |  |  |
| fadeIn | `i32` |  |  |
| stay | `i32` |  |  |
| fadeOut | `i32` |  |  |

### ChatHistoryRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| count | `u32` |  | `@max(100)` |

### ChatHistoryResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| lines | list&lt;[ChatLine](#chatline)&gt; |  |  |

### UseOnBlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| face | [Face](#face) |  |  |

### AttackEntityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### InteractEntityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### BreakBlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| face | [Face](#face) |  |  |

### LookRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |

### PlaySoundRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| positional | `bool` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| z | `f32` |  |  |
| volume | `f32` |  |  |
| pitch | `f32` |  |  |

### UiSubmitRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| z | `i32` |  |  |
| commands | `bytes` |  |  |

### UiClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |

### UiMeasureRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| scale | `f32` |  |  |

### GfxTextureCreateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `i32` |  |  |
| height | `i32` |  |  |
| linear | `bool` |  |  |
| rgba | `bytes` |  |  |

### GfxTextureUpdateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| width | `i32` |  |  |
| height | `i32` |  |  |
| rgba | `bytes` |  |  |

### GfxTextureDestroyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### GfxSubmitRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| z | `i32` |  |  |
| blob | `bytes` |  | GfxHeader, GfxVertex[], indices, GfxCmd[] |

### GfxClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |

### GfxImageLoadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### GfxImageLoadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `i32` |  |  |
| height | `i32` |  |  |
| rgba | `bytes` |  |  |

### InputGrabRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| mouse | `bool` |  |  |
| keyboard | `bool` |  |  |

### StorageReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### StorageWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |
| data | `bytes` |  |  |

### StorageListRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### StorageListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### StorageRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### StorageExistsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### StorageMakeDirRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### HttpRequestRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| method | `string` |  |  |
| url | `string` |  |  |
| timeoutMs | `i32` |  |  |
| headers | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |
| body | `bytes` |  |  |

### PacketSendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| body | `bytes` |  |  |

### PacketNameRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### SettingGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### SettingSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| value | `string` |  |  |

### SettingListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| settings | list&lt;[SettingEntry](#settingentry)&gt; |  |  |

### ModListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| mods | list&lt;[ModEntry](#modentry)&gt; |  |  |

### IconSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### OpenScreenRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| screen | [Screen](#screen) |  |  |

### OpenModSettingsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| mod | `string` |  |  |

### CopyToClipboardRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### OpenUrlRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| url | `string` |  |  |

### CopyFileRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| from | [FileLocation](#filelocation) |  |  |
| to | [FileLocation](#filelocation) |  |  |

### MoveFileRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| from | [FileLocation](#filelocation) |  |  |
| to | [FileLocation](#filelocation) |  |  |

### DownloadFileRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| url | `string` |  |  |
| to | [FileLocation](#filelocation) |  |  |

### PacketCountersResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| counters | list&lt;[PacketCount](#packetcount)&gt; |  |  |

### PacketInjectRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| body | `bytes` |  |  |

### WorldMeshClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ScreenButtonRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ScreenOpenCustomRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### TooltipAppendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| lines | list&lt;`string`&gt; |  |  |

### ShaderPackSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### BossbarListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| bars | list&lt;[Bossbar](#bossbar)&gt; |  |  |

### EntityMeshClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ItemPhysicsData

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| spinSpeed | `f32` | 8.0 | Spin strength while an item is airborne, 0..15 |
| motionInfluence | `f32` | 1.0 | How much horizontal speed adds spin, 0..3 |
| airDrag | `f32` | 3.0 | Spin damping while airborne, 0..12 |
| wobble | `f32` | 0.35 | Tilt wobble while moving, 0..1 |
| yOffset | `f32` | 0.0 | Render-only vertical offset for the item model, -0.5..0.5 |
| ticks | `i32` | 2 | Ticks before the override expires; refresh each frame to hold it |

### HurtColorData

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| color | `u32` | 0x4DFF0000 | 0xAARRGGBB hurt tint for the body/skin; alpha 0 is invisible |
| skin | `bool` | true | Tint the body/skin layers |
| armor | `bool` | true | Tint the armor layers |
| armorColor | `u32` | 0 | 0xAARRGGBB hurt tint for armor; 0 = same as color |
| ticks | `i32` | 2 | Ticks before the override expires; refresh each frame to hold it |

### HudTransform

| Field | Type | Default | Notes |
|---|---|---|---|
| element | [HudElement](#hudelement) | Hearts |  |
| visible | `bool` | true |  |
| dx | `f32` | 0 | Horizontal offset in GUI pixels |
| dy | `f32` | 0 | Vertical offset in GUI pixels |
| scale | `f32` | 1.0 | Uniform scale around the element center, 0.1..4.0 |
| alpha | `f32` | 1.0 | Opacity multiplier, 0.0..1.0 |

### HotbarSelectionData

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| slotPos | `f32` | -1 | Continuous selected-slot position 0..8; fractional values slide the selection frame between slots. Negative follows the real selected slot |
| dx | `f32` | 0 | Extra horizontal offset in GUI pixels |
| dy | `f32` | 0 | Extra vertical offset in GUI pixels |
| scale | `f32` | 1.0 | Selection frame scale around its center, 0.1..4.0 |
| alpha | `f32` | 1.0 | Selection frame opacity, 0.0..1.0 |
| ticks | `i32` | 2 | Ticks before the override expires; refresh each frame to hold it |

### DiscordPresenceData

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| appId | `string` |  | Discord application ID for custom Rich Presence |
| details | `string` |  | Top line of the Discord activity |
| state | `string` |  | Second line of the Discord activity |
| largeImage | `string` |  | Large image asset key |
| largeText | `string` |  | Tooltip text for the large image |
| smallImage | `string` |  | Small corner image asset key |
| smallText | `string` |  | Tooltip text for the small image |
| button1Label | `string` |  | Label for the first Discord RPC button (max 32 chars) |
| button1Url | `string` |  | URL for the first Discord RPC button (http:// or https://) |
| button2Label | `string` |  | Label for the second Discord RPC button (max 32 chars) |
| button2Url | `string` |  | URL for the second Discord RPC button (http:// or https://) |
| ticks | `i32` | 2 | Ticks before the override expires; refresh each frame to hold it |

### GlintOverrideData

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| color | `u32` | 0 | 0xAARRGGBB glint tint; 0 uses default texture color |
| opacity | `f32` | 1.0 | Glint opacity multiplier, 0.0..1.0 |
| speed | `f32` | 1.0 | UV scroll speed multiplier, 0.0..10.0 |
| scale | `f32` | 1.0 | UV tiling scale multiplier, 0.1..10.0 |
| applyItems | `bool` | true | Apply override to item enchantment glints |
| applyArmor | `bool` | true | Apply override to armor enchantment glints |
| texture | `string` |  | Optional resource-pack texture path for custom glint pattern; empty uses default glint |
| ticks | `i32` | 0 | Ticks before the override expires (1..200); 0 clears/releases immediately. Also released on plugin unload |

### ClientPrecipitationData

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| kind | [PrecipitationKind](#precipitationkind) | Default | Which precipitation to render regardless of biome |
| intensity | `f32` | 1.0 | Precipitation intensity multiplier, 0.0..1.0 |
| ticks | `i32` | 2 | `@unit(ticks)` Ticks before the override expires; refresh each frame to hold it |

### ApiInfoResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| major | `u32` |  |  |
| revision | `u32` |  |  |
| oldest | `u32` |  |  |
| plugin | `u32` |  | the revision this plugin was built for |

### ItemInfoRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ItemNamesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### SlotOverlayClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### AudioStreamCloseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### SoundStopRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### MicListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| devices | list&lt;`string`&gt; |  |  |

### ServerConnectRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| address | `string` |  |  |

### HeldPacket

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` | 0 |  |
| ageUs | `u64` | 0 |  |
| pending | `u32` | 0 |  |
| overflow | `u64` | 0 |  |
| packet | [EventPacket](#eventpacket) |  |  |

### PacketCaptureRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| incoming | list&lt;`u32`&gt; |  |  |
| outgoing | list&lt;`u32`&gt; |  |  |
| ticks | `i32` |  |  |

### PacketResolveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| action | `u32` |  |  |
| id | `u32` |  |  |
| body | `bytes` |  |  |

### GpuInfoData

| Field | Type | Default | Notes |
|---|---|---|---|
| available | `bool` | false | false when the renderer cannot run plugin GPU work (for example the null renderer) |
| api | `string` |  | vulkan, d3d12, d3d11, metal or webgpu |
| adapter | `string` |  |  |
| vendor | `string` |  |  |
| discrete | `bool` | false |  |
| targetFormat | [GpuFormat](#gpuformat) | Bgra8 | what GpuFormat.Screen resolves to |
| width | `u32` | 0 | `@unit(pixels)` |
| height | `u32` | 0 | `@unit(pixels)` |
| maxTexture2d | `u32` | 0 |  |
| maxTextureLayers | `u32` | 0 |  |
| maxMsaaSamples | `u32` | 1 |  |
| maxBufferBytes | `u64` | 0 |  |
| maxColorTargets | `u32` | 1 |  |
| compute | `bool` | false |  |
| multiDrawIndirect | `bool` | false |  |
| float16 | `bool` | false |  |
| int64 | `bool` | false |  |
| subgroups | `bool` | false |  |
| sceneCopy | `bool` | false | the CopyScreen command works |
| shaderTarget | `string` |  | spirv, dxil, hlsl, msl or wgsl: the shader pack target this device reads |

### GpuUniformMember

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| offset | `u32` | 0 |  |
| bytes | `u32` | 0 |  |
| elements | `u32` | 1 |  |

### GpuProgramInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| uniformBytes | `u32` | 0 |  |
| uniforms | list&lt;[GpuUniformMember](#gpuuniformmember)&gt; |  |  |
| vertex | `bool` | false |  |
| fragment | `bool` | false |  |
| compute | `bool` | false |  |

### GpuTextureSlot

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| slot | `u32` | 0 |  |
| array | `bool` | false |  |
| unfilterable | `bool` | false |  |

### GpuPackInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `u32` | 0 |  |
| programs | list&lt;[GpuProgramInfo](#gpuprograminfo)&gt; |  |  |
| slots | list&lt;[GpuTextureSlot](#gputextureslot)&gt; |  |  |

### GpuBufferRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| size | `u64` | 0 | bytes; at least the length of data |
| usage | flagset&lt;[GpuBufferUsage](#gpubufferusage)&gt; |  |  |
| data | `bytes` |  | initial contents, may be empty |
| name | `string` |  |  |

### GpuBufferWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| offset | `u64` | 0 |  |
| data | `bytes` |  |  |

### GpuBufferReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| offset | `u64` | 0 |  |
| size | `u64` | 0 |  |
| tag | `u32` | 0 | returned in the GpuReadback event |

### GpuTextureRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `u32` | 1 |  |
| height | `u32` | 1 |  |
| layers | `u32` | 1 | array layers, cube faces or depth |
| mips | `u32` | 1 |  |
| format | [GpuFormat](#gpuformat) | Rgba8 |  |
| usage | flagset&lt;[GpuTextureUsage](#gputextureusage)&gt; |  |  |
| dim | [GpuTextureDim](#gputexturedim) | Tex2d |  |
| samples | `u32` | 1 |  |
| screenSized | `bool` | false | width and height follow the game window (scaled by scale) and the texture is recreated when it changes |
| scale | `f32` | 1 | with screenSized: fraction of the window size |
| data | `bytes` |  | first layer of mip 0, tightly packed, may be empty |
| name | `string` |  |  |

### GpuTextureWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` | 0 |  |
| layer | `u32` | 0 |  |
| mip | `u32` | 0 |  |
| x | `u32` | 0 |  |
| y | `u32` | 0 |  |
| width | `u32` | 0 |  |
| height | `u32` | 0 |  |
| data | `bytes` |  | tightly packed rows |

### GpuSamplerRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| min | [GpuFilter](#gpufilter) | Linear |  |
| mag | [GpuFilter](#gpufilter) | Linear |  |
| mip | [GpuFilter](#gpufilter) | Linear |  |
| u | [GpuAddress](#gpuaddress) | Clamp |  |
| v | [GpuAddress](#gpuaddress) | Clamp |  |
| w | [GpuAddress](#gpuaddress) | Clamp |  |
| anisotropy | `f32` | 1 |  |
| lodBias | `f32` | 0 |  |
| minLod | `f32` | 0 |  |
| maxLod | `f32` | 1000 |  |
| compare | `bool` | false |  |
| compareOp | [GpuCompare](#gpucompare) | LessEqual |  |
| border | `u32` | 0 | ARGB, for the border address mode |

### GpuStreamDesc

| Field | Type | Default | Notes |
|---|---|---|---|
| stride | `u32` | 0 |  |
| instance | `bool` | false |  |

### GpuAttributeDesc

| Field | Type | Default | Notes |
|---|---|---|---|
| location | `u32` | 0 |  |
| stream | `u32` | 0 |  |
| format | [GpuFormat](#gpuformat) | Rgba32f |  |
| offset | `u32` | 0 |  |

### GpuStorageBinding

| Field | Type | Default | Notes |
|---|---|---|---|
| binding | `u32` | 0 |  |
| kind | [GpuStorageKind](#gpustoragekind) | Buffer |  |

### GpuBlendDesc

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| srcColor | [GpuBlendFactor](#gpublendfactor) | One |  |
| dstColor | [GpuBlendFactor](#gpublendfactor) | Zero |  |
| colorOp | [GpuBlendOp](#gpublendop) | Add |  |
| srcAlpha | [GpuBlendFactor](#gpublendfactor) | One |  |
| dstAlpha | [GpuBlendFactor](#gpublendfactor) | Zero |  |
| alphaOp | [GpuBlendOp](#gpublendop) | Add |  |
| writeMask | `u32` | 15 | bit 0 red, 1 green, 2 blue, 3 alpha |

### GpuPipelineRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `u32` | 0 |  |
| program | `string` |  |  |
| streams | list&lt;[GpuStreamDesc](#gpustreamdesc)&gt; |  | `@max(8)` |
| attributes | list&lt;[GpuAttributeDesc](#gpuattributedesc)&gt; |  | `@max(16)` |
| topology | [GpuTopology](#gputopology) | TriangleList |  |
| cull | [GpuCull](#gpucull) | None |  |
| frontFace | [GpuFrontFace](#gpufrontface) | CounterClockwise |  |
| depthBiasConstant | `f32` | 0 |  |
| depthBiasSlope | `f32` | 0 |  |
| depthTest | `bool` | false |  |
| depthWrite | `bool` | false |  |
| depthCompare | [GpuCompare](#gpucompare) | LessEqual |  |
| blend | list&lt;[GpuBlendDesc](#gpublenddesc)&gt; |  | `@max(8)` one entry per color target; missing entries do not blend |
| colorFormats | list&lt;[GpuFormat](#gpuformat)&gt; |  | `@max(8)` one entry per color target; empty means one Screen target |
| depthFormat | [GpuFormat](#gpuformat) | None |  |
| samples | `u32` | 1 |  |
| storage | list&lt;[GpuStorageBinding](#gpustoragebinding)&gt; |  | resources the shader reads at set 2, binding = binding |
| name | `string` |  |  |

### GpuComputePipelineRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `u32` | 0 |  |
| program | `string` |  |  |
| storage | list&lt;[GpuStorageBinding](#gpustoragebinding)&gt; |  |  |
| name | `string` |  |  |

### GpuSubmitRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  | a layer with the same name is replaced |
| stage | [GpuStage](#gpustage) | Overlay |  |
| z | `i32` | 0 | layers of one stage run in ascending z |
| once | `bool` | false | run for one frame and drop it (compute, uploads, one-off copies) |
| stream | `bytes` |  | a command stream, see docs/gpu.md |

### EventGpuReadback

| Field | Type | Default | Notes |
|---|---|---|---|
| tag | `u32` | 0 |  |
| id | `u32` | 0 |  |
| ok | `bool` | false |  |
| data | `bytes` |  |  |

### EventGpuReset

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u32` | 0 |  |

### GpuPackLoadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| data | `bytes` |  | a conduit shader pack |

### GpuDestroyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [GpuResource](#gpuresource) |  |  |
| id | `u32` |  |  |

### GpuLayerClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |

### GpuErrorsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| messages | list&lt;`string`&gt; |  |  |

### ServerItem

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| count | `u32` | 0 |  |
| damage | `u32` | 0 |  |

### ServerInventory

| Field | Type | Default | Notes |
|---|---|---|---|
| main | list&lt;[ServerItem](#serveritem)&gt; |  | 36 slots: hotbar first |
| armor | list&lt;[ServerItem](#serveritem)&gt; |  | helmet, chestplate, leggings, boots |
| offhand | [ServerItem](#serveritem) |  |  |
| selected | `i32` | 0 |  |

### PlayerDetails

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` | 0 |  |
| name | `string` |  |  |
| xuid | `string` |  |  |
| uuid | `string` |  |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| gameMode | [GameMode](#gamemode) | Survival |  |
| health | `f32` | 20 |  |
| maxHealth | `f32` | 20 |  |
| absorption | `f32` | 0 |  |
| food | `i32` | 20 |  |
| saturation | `f32` | 5 |  |
| xpLevel | `i32` | 0 |  |
| xpProgress | `f32` | 0 |  |
| onGround | `bool` | true |  |
| sneaking | `bool` | false |  |
| sprinting | `bool` | false |  |
| dead | `bool` | false |  |
| isOperator | `bool` | false |  |
| effects | list&lt;[Effect](#effect)&gt; |  |  |

### ServerEntity

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` | 0 |  |
| type | `string` |  |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| health | `f32` | 0 |  |
| maxHealth | `f32` | 0 |  |
| baby | `bool` | false |  |

### FormButton

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| image | `string` |  | texture path or https url; empty for none |

### FormControl

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [FormElement](#formelement) | Label |  |
| text | `string` |  |  |
| options | list&lt;`string`&gt; |  | dropdown and step slider choices |
| min | `f32` | 0 |  |
| max | `f32` | 100 |  |
| step | `f32` | 1 |  |
| defaultNumber | `f32` | 0 |  |
| defaultText | `string` |  | input default, or the toggle default as true or false |
| placeholder | `string` |  |  |

### Form

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [FormKind](#formkind) | Message |  |
| title | `string` |  |  |
| body | `string` |  |  |
| buttons | list&lt;[FormButton](#formbutton)&gt; |  | menu buttons; a message form uses the first two |
| controls | list&lt;[FormControl](#formcontrol)&gt; |  | custom form controls |

### EventServerDamage

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| amount | `f32` | 0 |  |
| cause | [DamageCause](#damagecause) | Generic |  |
| attacker | `u64` | 0 | player or entity id; 0 when there is none |
| attackerType | `string` |  |  |

### EventServerDeath

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| cause | [DamageCause](#damagecause) | Generic |  |
| attacker | `u64` | 0 |  |
| message | `string` |  |  |

### EventPlayerUse

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| face | [Face](#face) | Up |  |
| block | `string` |  |  |
| item | `string` |  |  |

### EventPlayerAttack

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| target | `u64` | 0 |  |
| targetType | `string` |  |  |
| damage | `f32` | 0 |  |

### EventEntityDamage

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 |  |
| type | `string` |  |  |
| amount | `f32` | 0 |  |
| cause | [DamageCause](#damagecause) | Generic |  |
| attacker | `u64` | 0 |  |

### EventEntityDeath

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 |  |
| type | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| killer | `u64` | 0 | player id when a player got the kill |

### EventEntitySpawn

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 |  |
| type | `string` |  |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| natural | `bool` | false | spawned by the world rather than a command, egg or plugin |

### EventItem

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| item | `string` |  |  |
| count | `u32` | 0 |  |

### EventGameModeChange

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| from | [GameMode](#gamemode) |  |  |
| to | [GameMode](#gamemode) |  |  |

### EventFormResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| form | `u32` | 0 |  |
| closed | `bool` | false | the player closed the form without answering |
| button | `i32` | -1 | menu: index of the pressed button; message: 0 or 1 |
| values | list&lt;`string`&gt; |  | custom form: one value per control, as text |

### EventPlayerMove

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| onGround | `bool` | true |  |

### EventExplosion

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| power | `f32` | 0 |  |
| source | `u64` | 0 |  |
| sourceType | `string` |  |  |

### EventContainer

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| x | `i32` | 0 |  |
| y | `i32` | 0 |  |
| z | `i32` | 0 |  |
| block | `string` |  |  |

### EventPlayerDimension

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 |  |
| from | [Dimension](#dimension) |  |  |
| to | [Dimension](#dimension) |  |  |

### EventServerCommand

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 | 0 for the console |
| line | `string` |  |  |

### EventPreLogin

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| xuid | `string` |  |  |
| address | `string` |  |  |

### PlayerInfoRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### PlayerSetGameModeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| mode | [GameMode](#gamemode) |  |  |

### PlayerSetHealthRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| health | `f32` |  |  |

### PlayerDamageRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| amount | `f32` |  |  |
| cause | [DamageCause](#damagecause) |  |  |
| knockback | `bool` |  |  |

### PlayerKillRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### PlayerSetFoodRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| food | `i32` |  |  |
| saturation | `f32` |  |  |

### PlayerAddExperienceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| points | `i32` |  |  |
| levels | `i32` |  |  |

### PlayerEffectAddRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| effect | [EffectId](#effectid) |  |  |
| amplifier | `i32` |  |  |
| ticks | `i32` |  |  |
| particles | `bool` |  |  |

### PlayerEffectRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| effect | `i32` |  | 0 removes every effect |

### PlayerInventoryRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### PlayerSetSlotRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| container | `i32` |  | 0 main, 1 armor, 2 offhand |
| slot | `i32` |  |  |
| item | [ServerItem](#serveritem) |  |  |

### PlayerClearInventoryRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### PlayerSetVelocityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### PlayerTransferDimensionRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### PlayerTitleRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| title | `string` |  |  |
| subtitle | `string` |  |  |
| fadeIn | `i32` |  |  |
| stay | `i32` |  |  |
| fadeOut | `i32` |  |  |

### PlayerActionBarRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| text | `string` |  |  |

### PlayerSoundRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  | 0 plays to everyone nearby |
| sound | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| volume | `f32` |  |  |
| pitch | `f32` |  |  |

### PlayerTransferRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| host | `string` |  |  |
| port | `u16` |  |  |

### PlayerSetOperatorRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| isOperator | `bool` |  |  |

### PlayerFormRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| form | [Form](#form) |  |  |

### PlayerRunCommandRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| line | `string` |  |  |

### PlayerSetSpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### PlayerByNameRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### BlockStateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### BlockStateSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| name | `string` |  |  |
| states | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |

### FillRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x0 | `i32` |  |  |
| y0 | `i32` |  |  |
| z0 | `i32` |  |  |
| x1 | `i32` |  |  |
| y1 | `i32` |  |  |
| z1 | `i32` |  |  |
| block | `string` |  |  |

### TimeGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| time | `i64` |  |  |
| day | `i64` |  |  |
| timeOfDay | `i32` |  |  |

### TimeSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| time | `i64` |  |  |

### WeatherSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| weather | [Weather](#weather) |  |  |
| ticks | `i32` |  |  |

### GameRuleGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### GameRuleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| value | `i32` |  |  |

### DifficultySetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| difficulty | [Difficulty](#difficulty) |  |  |

### ExplodeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| power | `f32` |  |  |
| breakBlocks | `bool` |  |  |

### HighestBlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| z | `i32` |  |  |

### ParticleAtRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| name | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### DropItemRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| item | [ServerItem](#serveritem) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### EntitySpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| type | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| baby | `bool` |  |  |

### EntityListRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| radius | `f64` |  | 0 lists every entity |
| type | `string` |  |  |

### EntityListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entities | list&lt;[ServerEntity](#serverentity)&gt; |  |  |

### EntityRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### EntityDamageRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| amount | `f32` |  |  |

### EntityTeleportRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### EntitySetVelocityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### EntityInfoRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### EntitySetHealthRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| health | `f32` |  |  |

### RunCommandRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| line | `string` |  |  |

### MotdSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| motd | `string` |  |  |

### LootTableOverrideRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  | blocks/stone, entities/zombie |
| json | `string` |  | a Java loot table; empty restores the built-in one |

### LootTableGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |

### EventAmendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| field | `string` |  |  |
| number | `f64` |  |  |
| text | `string` |  |  |

### CameraDetachState

Detach the camera from the player for freelook or freecam; ends by itself when not repeated within ticks

| Field | Type | Default | Notes |
|---|---|---|---|
| mode | [CameraMode](#cameramode) | Attached |  |
| x | `f64` | 0 | `@unit(blocks)` Free: camera position |
| y | `f64` | 0 | `@unit(blocks)` |
| z | `f64` | 0 | `@unit(blocks)` |
| yaw | `f32` | 0 | `@unit(degrees)` same convention as PlayerLook |
| pitch | `f32` | 0 | `@unit(degrees)` |
| roll | `f32` | 0 | `@unit(degrees)` |
| distance | `f32` | 0 | `@unit(blocks)` Freelook: how far behind the head the camera orbits; 0 looks out of the eyes |
| fov | `f32` | 0 | `@unit(degrees)` 0 keeps the current field of view |
| showSelf | `bool` | true | draw the local player while the camera is away from the eyes |
| freezeMovement | `bool` | false | stop the player walking, jumping and turning while detached, so the keys can steer the camera |
| collide | `bool` | true | Freelook: pull the camera in front of blocks behind the player |
| mouseLook | `bool` | true | the mouse turns the detached camera instead of the player; it starts from the player's view and yaw and pitch are ignored |
| keyFly | `bool` | true | Free: the movement keys fly the camera (jump up, sneak down, sprint faster) and x, y, z only set where it starts |
| speed | `f32` | 10 | Free with keyFly: blocks per second |
| ticks | `i32` | 2 | `@unit(ticks)` |

### BlockRemapRule

| Field | Type | Default | Notes |
|---|---|---|---|
| match | `string` |  | block name such as minecraft:diamond_ore or diamond_ore; *ore matches names ending in ore, deepslate* names starting with deepslate, *copper* names containing copper |
| to | `string` |  | block drawn in its place, same states where they exist; empty hides the block; * keeps it as it is, for onlyListed |

### BlockRemapData

Change how blocks are drawn on this client only: x-ray, ore highlighting, swapped textures. The server never sees it

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | sets with the same id replace each other; every plugin's sets are combined |
| rules | list&lt;[BlockRemapRule](#blockremaprule)&gt; |  | `@max(4096)` |
| onlyListed | `bool` | false | hide every block no rule matches: x-ray |
| keepLiquids | `bool` | true | with onlyListed, still draw water and lava |
| fullbright | `bool` | false | light every drawn block fully, so blocks inside dark caves are visible |

### BonePoseEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| bone | `string` |  | geometry bone, lower case; players have root, body, head, hat, rightarm, leftarm, rightleg, leftleg, jacket, rightsleeve, leftsleeve, rightpants, leftpants, cape |
| blend | [BoneBlend](#boneblend) | Add |  |
| rx | `f32` | 0 | `@unit(degrees)` |
| ry | `f32` | 0 | `@unit(degrees)` |
| rz | `f32` | 0 | `@unit(degrees)` |
| px | `f32` | 0 | model pixels, 1/16 of a block |
| py | `f32` | 0 |  |
| pz | `f32` | 0 |  |
| sx | `f32` | 1 |  |
| sy | `f32` | 1 |  |
| sz | `f32` | 1 |  |

### BonePoseData

Pose the bones of an entity's model: emotes, custom animations, animation packs. Seen on this client only

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` | 0 | runtime id; 0 is the local player |
| ticks | `i32` | 2 | `@unit(ticks)` send it every frame or tick while it plays; it stops by itself after this |
| bones | list&lt;[BonePoseEntry](#boneposeentry)&gt; |  | `@max(128)` |

### AnimationStyleData

Pick the built-in animation set for the first-person hand and for player models

| Field | Type | Default | Notes |
|---|---|---|---|
| firstPerson | [AnimationStyle](#animationstyle) | Default |  |
| thirdPerson | [AnimationStyle](#animationstyle) | Default |  |
| ticks | `i32` | 0 | `@unit(ticks)` 0 keeps it until changed or the plugin unloads |

### HandStateData

What the first-person hand is doing this frame, for animation packs that drive ViewModel or BonePose themselves

| Field | Type | Default | Notes |
|---|---|---|---|
| swing | `f32` | 0 | 0 to 1 progress of the main arm swing, 0 when not swinging |
| offSwing | `f32` | 0 | the same for the offhand |
| equip | `f32` | 1 | 0 lowered after switching items, 1 fully raised |
| usingItem | `bool` | false |  |
| useTicks | `i32` | 0 | `@unit(ticks)` how long the item has been used |
| useOffhand | `bool` | false | the item in use is the offhand one |
| blocking | `bool` | false | a shield is raised |
| mainItem | `string` |  |  |
| offItem | `string` |  |  |
| leftHanded | `bool` | false |  |
| firstPerson | `bool` | true |  |
| sneaking | `bool` | false |  |
| sprinting | `bool` | false |  |
| style | [AnimationStyle](#animationstyle) | Java | the animation set in effect |

### BlockRemapStateData

| Field | Type | Default | Notes |
|---|---|---|---|
| active | `bool` | false |  |
| hidden | `u32` | 0 | block states currently hidden |
| replaced | `u32` | 0 | block states currently drawn as another block |
| fullbright | `bool` | false |  |

### BlockRemapClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | empty clears every set of this plugin |

### EntityBonePoseClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  | runtime id, 0 for the local player |

### ContentDrop

| Field | Type | Default | Notes |
|---|---|---|---|
| item | `string` |  | item name such as minecraft:bone or mymod:fang |
| min | `u32` | 1 |  |
| max | `u32` | 1 |  |
| chance | `f32` | 1 | 0 to 1 |

### ContentSpawn

Where a content entity spawns by itself, like the game's spawn rules

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| biomes | list&lt;`string`&gt; |  | biome names; empty spawns in every biome of the dimension |
| weight | `u32` | 10 | relative to the vanilla spawn weights of the same group |
| minGroup | `u32` | 1 |  |
| maxGroup | `u32` | 4 |  |
| hostile | `bool` | false | spawns in the dark like monsters, otherwise on grass in the light like animals |

### ContentEntity

An entity type of a mod. It borrows the body and behaviour of a vanilla entity and overrides what it sets

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | namespaced, such as mymod:kangaroo; never minecraft: |
| base | `string` |  | vanilla entity it is simulated as: movement, AI, sounds, hitbox unless set |
| health | `f32` | 0 | 0 keeps the base's |
| width | `f32` | 0 | `@unit(blocks)` 0 keeps the base's |
| height | `f32` | 0 | `@unit(blocks)` |
| speed | `f32` | 0 | movement speed attribute; 0 keeps the base's |
| attack | `f32` | 0 | melee damage; 0 keeps the base's |
| drops | list&lt;[ContentDrop](#contentdrop)&gt; |  | replaces the base's loot; empty keeps it |
| spawns | list&lt;[ContentSpawn](#contentspawn)&gt; |  |  |
| clientBase | `string` |  | what clients without the client mod are shown; empty shows the base |

### ContentItem

An item of a mod, sent to clients as a data-driven item

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| base | `string` |  | vanilla item whose use it borrows (a sword, food, a block item) |
| displayName | `string` |  |  |
| icon | `string` |  | texture name in the client's resource packs; the client mod or a pack supplies it |
| maxStack | `u32` | 0 | 0 keeps the base's |
| durability | `u32` | 0 |  |
| attack | `f32` | 0 |  |
| food | `i32` | 0 | hunger points restored when eaten; 0 keeps the base's |
| saturation | `f32` | 0 |  |

### ContentBlock

A block of a mod. The world stores and simulates it as its base block with the overrides; the client mod draws it

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| base | `string` |  | vanilla block it is simulated as (shape, collision, light, behaviour) |
| hardness | `f32` | -1 | -1 keeps the base's |
| blastResistance | `f32` | -1 |  |
| light | `i32` | -1 | 0 to 15; -1 keeps the base's |
| drops | list&lt;[ContentDrop](#contentdrop)&gt; |  | empty drops the block itself |

### ContentBiome

A biome of a mod, placed in the world in part of the area of the biomes it replaces

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| base | `string` |  | vanilla biome it is generated and sent as (features, music, weather) |
| replaces | list&lt;`string`&gt; |  | vanilla biomes it takes area from |
| share | `f32` | 0.25 | fraction of their area, in patches, 0 to 1 |
| surface | `string` |  | top block; empty keeps the generated one |
| filler | `string` |  | the few blocks under the top; empty keeps them |
| grassColor | `u32` | 0 | 0xRRGGBB for the client mod; 0 keeps the base's |
| foliageColor | `u32` | 0 |  |
| waterColor | `u32` | 0 |  |
| fogColor | `u32` | 0 |  |
| skyColor | `u32` | 0 |  |
| spawns | list&lt;[ContentSpawn](#contentspawn)&gt; |  | extra spawns in this biome |

### ContentEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | `string` |  | entity, item, block or biome |
| id | `string` |  |  |
| owner | `string` |  | the mod that registered it |
| json | `string` |  | the registration, as JSON |

### ModChannelMessage

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 | server: the player it goes to or came from; client: 0 |
| channel | `string` |  | `@max(64)` namespaced, such as mymod:sync |
| body | `bytes` |  | `@max(65536)` |

### EventChunkGenerated

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `i32` | 0 | chunk coordinates |
| z | `i32` | 0 |  |

### EventModChannel

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` | 0 | server: who sent it; client: 0 |
| channel | `string` |  |  |
| body | `bytes` |  |  |

### ContentUnregisterRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | `string` |  |  |
| id | `string` |  |  |

### ContentListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[ContentEntry](#contententry)&gt; |  |  |

### EventContentAnnounced

| Field | Type | Default | Notes |
|---|---|---|---|
| count | `u32` | 0 | entries in ContentList |

### ReplayCameraKey

| Field | Type | Default | Notes |
|---|---|---|---|
| timeMs | `f64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| roll | `f32` |  |  |
| fov | `f32` | 70 |  |
| interpolation | [ReplayInterpolation](#replayinterpolation) | Smooth |  |

### ReplayValueKey

| Field | Type | Default | Notes |
|---|---|---|---|
| timeMs | `f64` |  |  |
| value | `f32` |  |  |
| interpolation | [ReplayInterpolation](#replayinterpolation) | Linear |  |

### ReplayTimelineData

| Field | Type | Default | Notes |
|---|---|---|---|
| camera | list&lt;[ReplayCameraKey](#replaycamerakey)&gt; |  |  |
| speed | list&lt;[ReplayValueKey](#replayvaluekey)&gt; |  |  |
| timeOfDay | list&lt;[ReplayValueKey](#replayvaluekey)&gt; |  |  |
| freezeTimeOfDay | `bool` | false |  |

### ReplayExportSettings

| Field | Type | Default | Notes |
|---|---|---|---|
| container | `string` |  |  |
| codec | `string` |  |  |
| width | `i32` | 1920 |  |
| height | `i32` | 1080 |  |
| fps | `f64` | 60 |  |
| crf | `i32` | 20 |  |
| bitrateKbps | `i32` | 0 |  |
| ssaa | `i32` | 1 |  |
| hideGui | `bool` | true |  |
| transparent | `bool` | false |  |
| startMs | `f64` | -1 |  |
| endMs | `f64` | -1 |  |
| outputDir | `string` |  |  |
| nameTemplate | `string` |  |  |
| preset | `string` |  |  |
| pixelFormat | `string` |  |  |
| screenshot | `bool` | false |  |

### ReplayActionData

Only fields relevant to the selected action are used. Open/close/record/export commands run at a frame boundary; poll the returned ticket for completion.

| Field | Type | Default | Notes |
|---|---|---|---|
| action | [ReplayAction](#replayaction) | RecordStart |  |
| path | `string` |  |  |
| timeMs | `f64` |  |  |
| paused | `bool` | true |  |
| speed | `f64` | 1 |  |
| cameraMode | [ReplayCameraMode](#replaycameramode) | Free |  |
| timeline | [ReplayTimelineData](#replaytimelinedata) |  |  |
| exportSettings | [ReplayExportSettings](#replayexportsettings) |  |  |
| marker | `string` |  |  |

### ReplayCommandInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| ticket | `u64` |  |  |
| done | `bool` |  |  |
| success | `bool` |  |  |
| message | `string` |  |  |
| outputPath | `string` |  |  |

### ReplayStateInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| recording | `bool` |  |  |
| recordingMs | `u32` |  |  |
| recordingBytes | `u64` |  |  |
| playing | `bool` |  |  |
| path | `string` |  |  |
| timeMs | `f64` |  |  |
| durationMs | `u32` |  |  |
| speed | `f64` |  |  |
| paused | `bool` |  |  |
| seeking | `bool` |  |  |
| atEnd | `bool` |  |  |
| cameraMode | [ReplayCameraMode](#replaycameramode) | Free |  |
| exportState | [ReplayExportState](#replayexportstate) | Idle |  |
| framesWritten | `u64` |  |  |
| framesTotal | `u64` |  |  |
| exportPath | `string` |  |  |
| exportError | `string` |  |  |
| lastRecordingPath | `string` |  |  |
| recordingError | `string` |  |  |

### LocalActorVariable

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| value | `f32` |  |  |

### LocalActorState

A render-only entity in the current client session, not a server entity. Update replaces the entire state, including Molang overrides.

| Field | Type | Default | Notes |
|---|---|---|---|
| type | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |
| variant | `i32` | 0 |  |
| markVariant | `i32` | 0 |  |
| color | `i32` | 0 |  |
| scale | `f32` | 1 |  |
| nameTag | `string` |  |  |
| onGround | `bool` | true |  |
| variables | list&lt;[LocalActorVariable](#localactorvariable)&gt; |  |  |

### LocalActorEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| state | [LocalActorState](#localactorstate) |  |  |

### ReplayResultRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ticket | `u64` |  |  |

### LocalActorGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### LocalActorRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### LocalActorListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actors | list&lt;[LocalActorEntry](#localactorentry)&gt; |  |  |

### GfxLayerConfig

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| z | `i32` |  |  |
| visible | `bool` | true |  |
| streaming | `bool` | false |  |
| translateX | `f32` | 0 |  |
| translateY | `f32` | 0 |  |
| scaleX | `f32` | 1 |  |
| scaleY | `f32` | 1 |  |

### GfxLayerInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| config | [GfxLayerConfig](#gfxlayerconfig) |  |  |
| geometryBytes | `u64` |  |  |
| geometryVersion | `u64` |  |  |

### GfxUsage

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | `u32` |  |  |
| textures | `u32` |  |  |
| geometryBytes | `u64` |  |  |
| textureBytes | `u64` |  |  |
| acceptedSubmissions | `u64` |  |  |
| unchangedSubmissions | `u64` |  |  |

### HostBatchCall

| Field | Type | Default | Notes |
|---|---|---|---|
| operation | `u32` |  |  |
| request | `bytes` |  |  |

### HostBatchResult

| Field | Type | Default | Notes |
|---|---|---|---|
| status | [Status](#status) |  |  |
| response | `bytes` |  |  |

### ResourceLayerInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `u32` |  |  |
| name | `string` |  |  |
| java | `bool` |  |  |

### ResourceLayerSnapshot

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u64` |  |  |
| layers | list&lt;[ResourceLayerInfo](#resourcelayerinfo)&gt; |  |  |

### GfxLayerGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### GfxLayerListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | list&lt;[GfxLayerInfo](#gfxlayerinfo)&gt; |  |  |

### GfxLayerPatchVerticesRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| first | `u32` |  |  |
| vertices | list&lt;[GfxVertex](#gfxvertex)&gt; |  |  |

### GfxLayerPatchCommandsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| first | `u32` |  |  |
| commands | list&lt;[GfxCmd](#gfxcmd)&gt; |  |  |

### BatchReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| calls | list&lt;[HostBatchCall](#hostbatchcall)&gt; |  |  |

### BatchReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| results | list&lt;[HostBatchResult](#hostbatchresult)&gt; |  |  |

### BatchApplyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| calls | list&lt;[HostBatchCall](#hostbatchcall)&gt; |  |  |

### BatchApplyResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| statuses | list&lt;[Status](#status)&gt; |  |  |

### BatchSupportedResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| reads | list&lt;`u32`&gt; |  |  |
| writes | list&lt;`u32`&gt; |  |  |

### ResourceLayerReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u64` |  |  |
| index | `u32` |  |  |
| path | `string` |  |  |

### ResourceLayerReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| data | `bytes` |  |  |

### ResourceLayerFilesRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u64` |  |  |
| index | `u32` |  |  |
| directory | `string` |  |  |
| suffix | `string` |  |  |

### ResourceLayerFilesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| files | list&lt;`string`&gt; |  |  |

### AsyncFramesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |

### AsyncWork

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| input | `bytes` |  |  |

### AsyncTaskCancelRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### TerrainMaterial

| Field | Type | Default | Notes |
|---|---|---|---|
| match | `string` |  | Block remap syntax including * for all blocks |
| opacity | `f32` | 1 |  |
| fullbright | `bool` | false |  |

### TerrainMaterialsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rules | list&lt;[TerrainMaterial](#terrainmaterial)&gt; |  | `@max(128)` |

### MovementTuning

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` | false |  |
| gravity | `f32` | 1 |  |
| jump | `f32` | 1 |  |
| speed | `f32` | 1 |  |
| noClip | `bool` | false |  |

### WidgetPatch

| Field | Type | Default | Notes |
|---|---|---|---|
| theme | `string` |  | Scene theme name in lowercase, or * |
| id | `string` |  |  |
| hidden | `bool` | false |  |
| dx | `f32` | 0 |  |
| dy | `f32` | 0 |  |
| text | `string` |  | Non-empty replaces text runs of the identified label |

### WidgetPatchesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| patches | list&lt;[WidgetPatch](#widgetpatch)&gt; |  | `@max(128)` |

### HudAnchor

| Field | Type | Default | Notes |
|---|---|---|---|
| element | [HudElement](#hudelement) | Hearts |  |
| visible | `bool` | true |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |

### HudLayout

| Field | Type | Default | Notes |
|---|---|---|---|
| guiWidth | `f32` |  |  |
| guiHeight | `f32` |  |  |
| safeX | `f32` |  |  |
| safeY | `f32` |  |  |
| anchors | list&lt;[HudAnchor](#hudanchor)&gt; |  |  |

### MachinePosition

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### MachineState

| Field | Type | Default | Notes |
|---|---|---|---|
| block | `string` |  |  |
| data | `string` |  |  |
| slots | list&lt;[ServerItem](#serveritem)&gt; |  |  |

### MachineWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| position | [MachinePosition](#machineposition) |  |  |
| data | `string` |  |  |
| slot | `i32` |  |  |
| item | [ServerItem](#serveritem) |  |  |

### FeatureBlock

| Field | Type | Default | Notes |
|---|---|---|---|
| offset | [BlockCoord](#blockcoord) |  |  |
| block | `string` |  |  |

### ChunkFeature

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| dimension | [Dimension](#dimension) |  |  |
| minY | `i32` |  |  |
| maxY | `i32` |  |  |
| attempts | `u32` |  |  |
| chance | `f32` | 1 |  |
| replace | `string` |  |  |
| blocks | list&lt;[FeatureBlock](#featureblock)&gt; |  |  |

### EventItemUse

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| item | [ServerItem](#serveritem) |  |  |
| offhand | `bool` |  |  |
| onBlock | `bool` |  |  |
| position | [MachinePosition](#machineposition) |  |  |
| face | `i32` |  |  |

### DimensionLayer

| Field | Type | Default | Notes |
|---|---|---|---|
| block | `string` |  |  |
| height | `u32` |  |  |

### ContentDimension

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| layers | list&lt;[DimensionLayer](#dimensionlayer)&gt; |  |  |

### EventContentActors

| Field | Type | Default | Notes |
|---|---|---|---|
| tick | `u64` |  |  |
| actors | list&lt;[ServerEntity](#serverentity)&gt; |  |  |

### PluginService

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| version | `u32` | 1 |  |
| channel | `string` |  |  |
| description | `string` |  |  |

### PluginServiceEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| plugin | `string` |  |  |
| service | [PluginService](#pluginservice) |  |  |

### PluginProfile

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |
| events | `u64` |  |  |
| eventNanos | `u64` |  |  |
| maxEventNanos | `u64` |  |  |
| hostCalls | `u64` |  |  |
| hostNanos | `u64` |  |  |
| requestBytes | `u64` |  |  |
| responseBytes | `u64` |  |  |

### ServiceRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ServiceListRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ServiceListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| services | list&lt;[PluginServiceEntry](#pluginserviceentry)&gt; |  |  |

### PluginProfileEnableRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |

### RuntimeAsset

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |
| data | `bytes` |  |  |

### RuntimeAssetsReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| assets | list&lt;[RuntimeAsset](#runtimeasset)&gt; |  |  |

### RuntimeAssetsListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| paths | list&lt;`string`&gt; |  |  |

### AudioVoiceData

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| sampleRate | `u32` | 48000 |  |
| channels | `u32` | 1 |  |
| category | [AudioCategory](#audiocategory) | Voice |  |
| pcm | `bytes` |  |  |
| volume | `f32` | 1 |  |
| pitch | `f32` | 1 |  |
| loop | `bool` | false |  |
| positional | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| range | `f32` | 16 |  |

### AudioVoiceControl

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| volume | `f32` | 1 |  |
| pitch | `f32` | 1 |  |
| paused | `bool` | false |  |
| positional | `bool` | false |  |
| x | `f64` | 0 |  |
| y | `f64` | 0 |  |
| z | `f64` | 0 |  |
| range | `f32` | 16 |  |

### AudioVoiceSeekRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| seconds | `f32` |  |  |

### AudioVoiceStopRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### AudioVoiceListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| ids | list&lt;`u64`&gt; |  |  |

### AudioMixerGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| gains | list&lt;`f32`&gt; |  |  |
| activeVoices | `u32` |  |  |
| deviceOpen | `bool` |  |  |

### AudioMixerSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| gains | list&lt;`f32`&gt; |  |  |

### ScreenReplacement

| Field | Type | Default | Notes |
|---|---|---|---|
| route | [ScreenRoute](#screenroute) |  |  |
| enabled | `bool` | true |  |

### EventScreenReplace

| Field | Type | Default | Notes |
|---|---|---|---|
| route | [ScreenRoute](#screenroute) |  |  |
| guiWidth | `i32` |  |  |
| guiHeight | `i32` |  |  |
| mouseX | `f32` |  |  |
| mouseY | `f32` |  |  |

### ScreenReplaceListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| routes | list&lt;[ScreenRoute](#screenroute)&gt; |  |  |

### VirtualSection

| Field | Type | Default | Notes |
|---|---|---|---|
| chunkX | `i32` |  |  |
| chunkZ | `i32` |  |  |
| sectionY | `i32` |  |  |
| palette | list&lt;`u32`&gt; |  |  |
| indices | list&lt;`u16`&gt; |  |  |
| liquids | list&lt;`u16`&gt; |  |  |
| biomes | `bytes` |  |  |

### VirtualChunkRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| z | `i32` |  |  |

### LocalActorTransform

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |

### LocalActorVariableSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| name | `string` |  |  |
| value | `f32` |  |  |

### LocalActorVariableRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| name | `string` |  |  |

### ClientPerformanceInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| renderer | `string` |  |  |
| fps | `i32` |  |  |
| frameMsEstimate | `f32` |  |  |
| fpsCap | `i32` |  |  |
| renderDistance | `i32` |  |  |
| antiAliasing | `string` |  |  |
| dynamicLights | `string` |  |  |
| lowLatency | `bool` |  |  |
| batterySaver | `bool` |  |  |
| adaptivePerformance | `bool` |  |  |

### MomentsInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| optedIn | `bool` |  |  |
| capturing | `bool` |  |  |
| durationMs | `u32` |  |  |
| bytes | `u64` |  |  |

### ServerTickMetrics

| Field | Type | Default | Notes |
|---|---|---|---|
| targetTicksPerSecond | `f64` |  |  |
| frozen | `bool` |  |  |
| samples | `u32` |  |  |
| averageMs | `f64` |  |  |
| p50Ms | `f64` |  |  |
| p95Ms | `f64` |  |  |
| p99Ms | `f64` |  |  |

### BlockEmissionRule

| Field | Type | Default | Notes |
|---|---|---|---|
| block | `string` |  | Exact namespaced identifier, all its states; short names mean minecraft namespace |
| emission | `i32` | -1 | 0..15; -1 leaves vanilla or pack value unchanged |
| opacity | `i32` | -1 | 0..15 light attenuation; does not change collision or face occlusion geometry |

### ClientLightSample

| Field | Type | Default | Notes |
|---|---|---|---|
| block | `i32` |  |  |
| sky | `i32` |  |  |
| emission | `i32` |  |  |
| opacity | `i32` |  |  |
| renderedFullbright | `bool` |  |  |

### ClientPointLight

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| level | `f32` | 15 |  |

### ClientLightingStatus

| Field | Type | Default | Notes |
|---|---|---|---|
| ownFullbright | `bool` |  |  |
| effectiveFullbright | `bool` |  |  |
| rules | list&lt;[BlockEmissionRule](#blockemissionrule)&gt; |  |  |

### ClientFullbrightSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |

### ClientBlockLightingReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rules | list&lt;[BlockEmissionRule](#blockemissionrule)&gt; |  |  |

### ClientLightSampleAtRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### ClientPointLightsReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| lights | list&lt;[ClientPointLight](#clientpointlight)&gt; |  |  |

### ClientPointLightsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| lights | list&lt;[ClientPointLight](#clientpointlight)&gt; |  |  |

### ServerSpawnSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| type | `string` |  |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` | 0 |  |
| pitch | `f32` | 0 |  |
| baby | `bool` | false |  |
| persistent | `bool` | true |  |
| name | `string` |  |  |

### ServerActorState

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | [ServerEntity](#serverentity) |  |  |
| vx | `f64` |  |  |
| vy | `f64` |  |  |
| vz | `f64` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |
| name | `string` |  |  |
| persistent | `bool` |  |  |
| onGround | `bool` |  |  |
| variant | `i32` |  |  |
| color | `i32` |  |  |
| kind | `i32` |  |  |
| age | `i32` |  |  |

### ServerActorPose

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |
| keepVelocity | `bool` | false |  |

### ServerActorAppearance

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| name | `string` |  |  |
| baby | `bool` |  |  |
| persistent | `bool` |  |  |

### ServerProjectileSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [ServerProjectileKind](#serverprojectilekind) | Arrow |  |
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| vx | `f64` |  |  |
| vy | `f64` |  |  |
| vz | `f64` |  |  |
| owner | `u64` | 0 |  |
| pickup | `bool` | false |  |

### ServerActorQueryRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| radius | `f64` |  |  |
| type | `string` |  |  |
| limit | `u32` |  |  |

### ServerActorQueryResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actors | list&lt;[ServerActorState](#serveractorstate)&gt; |  |  |

### ServerActorGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerActorVitalsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| health | `f32` |  |  |
| maxHealth | `f32` |  |  |

### ServerFallingBlockSpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| block | `string` |  |  |

### ServerCrystalSpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| showBase | `bool` |  |  |

### ServerActorTypesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| types | list&lt;`string`&gt; |  |  |

### GpuResourceUsage

| Field | Type | Default | Notes |
|---|---|---|---|
| generation | `u32` |  |  |
| packs | `u32` |  |  |
| buffers | `u32` |  |  |
| textures | `u32` |  |  |
| samplers | `u32` |  |  |
| pipelines | `u32` |  |  |
| layers | `u32` |  |  |
| estimatedResourceBytes | `u64` |  |  |
| retainedStreamBytes | `u64` |  |  |
| pendingOps | `u32` |  |  |
| pendingUploadBytes | `u64` |  |  |

### GpuLayerInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| stage | [GpuStage](#gpustage) |  |  |
| z | `i32` |  |  |
| once | `bool` |  |  |
| commands | `u32` |  |  |
| bytes | `u64` |  |  |

### GpuProfileData

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |
| timestampSupported | `bool` |  |  |
| recordedLayers | `u64` |  |  |
| drawCommands | `u64` |  |  |
| instances | `u64` |  |  |
| indirectDraws | `u64` |  |  |
| dispatches | `u64` |  |  |
| cpuRecordNanos | `u64` |  |  |
| gpuSamples | `u64` |  |  |
| gpuNanos | `u64` |  |  |

### GpuBufferWriteBatchRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| writes | list&lt;[GpuBufferWriteRequest](#gpubufferwriterequest)&gt; |  |  |

### GpuLayersGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | list&lt;[GpuLayerInfo](#gpulayerinfo)&gt; |  |  |

### GpuProfileEnableRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |

### ReplayJobCancelRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ticket | `u64` |  |  |

### ReplayJobsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| jobs | list&lt;[ReplayCommandInfo](#replaycommandinfo)&gt; |  |  |

### CustomScreenState

| Field | Type | Default | Notes |
|---|---|---|---|
| open | `bool` |  |  |
| owned | `bool` |  |  |
| title | `string` |  |  |
| guiWidth | `i32` |  |  |
| guiHeight | `i32` |  |  |

### CustomScreenButtonsReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| buttons | list&lt;[ScreenButtonDef](#screenbuttondef)&gt; |  |  |

### ServerRegionSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) | Overworld |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| width | `u32` | 16 |  |
| height | `u32` | 16 |  |
| depth | `u32` | 16 |  |

### ServerRegionSnapshot

| Field | Type | Default | Notes |
|---|---|---|---|
| region | [ServerRegionSpec](#serverregionspec) |  |  |
| palette | list&lt;[BlockInfo](#blockinfo)&gt; |  |  |
| indices | list&lt;`u16`&gt; |  |  |

### ServerCellEdit

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| name | `string` |  |  |
| states | list&lt;pair&lt;`string`, `string`&gt;&gt; |  |  |
| compare | `bool` | false |  |
| expectedHash | `u32` |  |  |

### ServerBlocksApplyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dimension | [Dimension](#dimension) |  |  |
| edits | list&lt;[ServerCellEdit](#servercelledit)&gt; |  |  |

### ServerActorTraits

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| aiEnabled | `bool` | true |  |
| attackDamage | `f32` | -1 |  |
| growthPaused | `bool` | false |  |

### ServerActorTraitsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerRecipeSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| width | `u32` |  |  |
| height | `u32` |  |  |
| ingredients | list&lt;`string`&gt; |  |  |
| output | `string` |  |  |
| count | `u32` | 1 |  |

### ServerRecipeListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| recipes | list&lt;[ServerRecipeSpec](#serverrecipespec)&gt; |  |  |

### ServerRecipeRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ServerContentOwnedResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[ContentEntry](#contententry)&gt; |  |  |

### RemoteApiInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| negotiated | `bool` |  |  |
| revision | `u32` |  |  |
| features | list&lt;`string`&gt; |  |  |

### ServerClientApiGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |

### ClientSessionInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| java | `bool` |  |  |
| protocol | `i32` |  |  |
| version | `string` |  |  |
| brand | `string` |  |  |
| inGame | `bool` |  |  |
| replay | `bool` |  |  |
| watchedActor | `u64` |  |  |
| hiddenHud | `u32` |  |  |
| offhand | `bool` |  |  |
| authoritativeBreaking | `bool` |  |  |
| borderActive | `bool` |  |  |
| minX | `f64` |  |  |
| minZ | `f64` |  |  |
| maxX | `f64` |  |  |
| maxZ | `f64` |  |  |
| packsTotal | `u64` |  |  |
| packsDone | `u64` |  |  |
| bytesDone | `u64` |  |  |
| bytesTotal | `u64` |  |  |

### ClientWaypoint

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `bytes` |  |  |
| visible | `bool` |  |  |
| hasPosition | `bool` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| dimension | `i32` |  |  |
| hasColor | `bool` |  |  |
| color | `i32` |  |  |
| hasActor | `bool` |  |  |
| actorId | `i64` |  |  |

### ClientContainer

| Field | Type | Default | Notes |
|---|---|---|---|
| open | `bool` |  |  |
| workbench | `bool` |  |  |
| chest | `bool` |  |  |
| horse | `bool` |  |  |
| virtualContainer | `bool` |  |  |
| busy | `bool` |  |  |
| needsStandstill | `bool` |  |  |
| title | `string` |  |  |
| customName | `string` |  |  |
| furnaceKind | `i32` |  |  |
| cook | `f32` |  |  |
| burn | `f32` |  |  |
| horseEntity | `i64` |  |  |
| craft | list&lt;[Item](#item)&gt; |  |  |
| output | [Item](#item) |  |  |
| work | list&lt;[Item](#item)&gt; |  |  |
| horseItems | list&lt;[Item](#item)&gt; |  |  |
| chestItems | list&lt;[Item](#item)&gt; |  |  |

### ClientRecipe

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `i32` |  |  |
| craftable | `bool` |  |  |
| output | [Item](#item) |  |  |

### ClientCreativeEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| entryId | `u32` |  |  |
| group | `i32` |  |  |
| item | [Item](#item) |  |  |

### ClientBinding

| Field | Type | Default | Notes |
|---|---|---|---|
| action | `string` |  |  |
| primary | `string` |  |  |
| gamepad | `string` |  |  |
| down | `bool` |  |  |

### ClientEmote

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |
| name | `string` |  |  |
| ticks | `u32` |  |  |

### ClientSubpack

| Field | Type | Default | Notes |
|---|---|---|---|
| folder | `string` |  |  |
| name | `string` |  |  |
| memoryTier | `f32` |  |  |

### ClientPackField

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |
| label | `string` |  |  |
| kind | `u32` |  |  |
| low | `f32` |  |  |
| high | `f32` |  |  |
| step | `f32` |  |  |
| names | list&lt;`string`&gt; |  |  |
| labels | list&lt;`string`&gt; |  |  |
| number | `f32` |  |  |
| enabled | `bool` |  |  |
| selected | list&lt;`string`&gt; |  |  |

### ClientPackOptions

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| chosen | `i32` |  |  |
| variants | list&lt;[ClientSubpack](#clientsubpack)&gt; |  |  |
| fields | list&lt;[ClientPackField](#clientpackfield)&gt; |  |  |

### ClientWaypointsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[ClientWaypoint](#clientwaypoint)&gt; |  |  |

### ClientCommandResultResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| received | `u64` |  |  |
| success | `i32` |  |  |
| output | `string` |  |  |

### ClientMapReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i64` |  |  |

### ClientMapReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `i32` |  |  |
| height | `i32` |  |  |
| locked | `bool` |  |  |
| revision | `u64` |  |  |
| pixels | list&lt;`u32`&gt; |  |  |

### ClientMapRequestRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i64` |  |  |

### ClientChunkStatusRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| z | `i32` |  |  |

### ClientChunkStatusResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| settled | `bool` |  |  |
| idle | `bool` |  |  |

### ClientHeldStateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| enchantment | `i32` |  |  |

### ClientHeldStateResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| cooldown | `bool` |  |  |
| charged | `bool` |  |  |
| level | `i32` |  |  |
| usingOffhand | `bool` |  |  |
| attackingOffhand | `bool` |  |  |

### ClientRecipesRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| side | `i32` |  |  |

### ClientRecipesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[ClientRecipe](#clientrecipe)&gt; |  |  |

### ClientCreativeListRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| offset | `u32` |  |  |
| limit | `u32` |  |  |

### ClientCreativeListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| version | `u32` |  |  |
| total | `u32` |  |  |
| entries | list&lt;[ClientCreativeEntry](#clientcreativeentry)&gt; |  |  |

### ClientFillRecipeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `i32` |  |  |

### ClientHotbarKeyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |
| hotbar | `i32` |  |  |

### ClientSwapOffhandRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |

### ClientSpreadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slots | list&lt;`i32`&gt; |  |  |
| right | `bool` |  |  |

### ClientDropSlotRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |
| whole | `bool` |  |  |

### ClientDropCursorRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| whole | `bool` |  |  |

### ClientCreativeCloneRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |

### ClientCreativeTakeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entryId | `u32` |  |  |
| mode | `i32` |  |  |

### ClientPickBlockRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### ClientPickEntityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |

### ClientSignWriteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| front | `bool` |  |  |
| text | `string` |  |  |

### ClientBindingsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[ClientBinding](#clientbinding)&gt; |  |  |

### ClientBindRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| action | `string` |  |  |
| gamepad | `bool` |  |  |
| binding | `string` |  |  |

### ClientEmotesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| available | `bool` |  |  |
| entries | list&lt;[ClientEmote](#clientemote)&gt; |  |  |
| slots | list&lt;`string`&gt; |  |  |

### ClientEmotePlayRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |

### ClientEmoteAssignRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| page | `u32` |  |  |
| slot | `u32` |  |  |
| key | `string` |  |  |

### ClientAnimationGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| bedrockDefault | `bool` |  |  |
| javaFirst | `bool` |  |  |
| javaThird | `bool` |  |  |

### ClientPackOptionsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| packs | list&lt;[ClientPackOptions](#clientpackoptions)&gt; |  |  |

### ClientSubpackSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `string` |  |  |
| folder | `string` |  |  |

### ClientPackFieldSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `string` |  |  |
| key | `string` |  |  |
| number | `f32` |  |  |
| enabled | `bool` |  |  |
| selected | list&lt;`string`&gt; |  |  |

### ClientPackResetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `string` |  |  |

### ClientFormRow

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| selectable | `bool` |  |  |

### ClientFormElement

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | `u32` |  |  |
| label | `string` |  |  |
| visible | `bool` |  |  |
| disabled | `bool` |  |  |
| options | list&lt;`string`&gt; |  |  |

### ClientFormState

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| id | `u32` |  |  |
| kind | `u32` |  |  |
| ddui | `bool` |  |  |
| title | `string` |  |  |
| content | `string` |  |  |
| canClose | `bool` |  |  |
| rows | list&lt;[ClientFormRow](#clientformrow)&gt; |  |  |
| elements | list&lt;[ClientFormElement](#clientformelement)&gt; |  |  |

### ClientBookState

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| title | `string` |  |  |
| author | `string` |  |  |
| page | `u32` |  |  |
| pages | list&lt;`string`&gt; |  |  |

### ClientFormChooseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| row | `i32` |  |  |

### TouchPlacement

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| scale | `f32` | 1 |  |
| hidden | `bool` |  |  |

### InventoryReceipt

| Field | Type | Default | Notes |
|---|---|---|---|
| sequence | `u64` |  |  |
| transaction | `i32` |  |  |
| window | `i32` |  |  |
| accepted | `bool` |  |  |
| status | `i32` |  |  |

### RecipeChoice

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| tag | `string` |  |  |
| meta | `i32` |  |  |
| count | `i32` |  |  |

### RecipeCell

| Field | Type | Default | Notes |
|---|---|---|---|
| choices | list&lt;[RecipeChoice](#recipechoice)&gt; |  |  |

### RecipeDetail

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| kind | `string` |  |  |
| width | `u32` |  |  |
| height | `u32` |  |  |
| cells | list&lt;[RecipeCell](#recipecell)&gt; |  |  |

### FormValue

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | `u32` |  |  |
| low | `f64` |  |  |
| high | `f64` |  |  |
| step | `f64` |  |  |
| number | `f64` |  |  |
| index | `i32` |  |  |
| enabled | `bool` |  |  |

### FrameRecord

| Field | Type | Default | Notes |
|---|---|---|---|
| sequence | `u64` |  |  |
| frameMs | `f64` |  |  |
| measured | `bool` |  |  |
| exclusiveMs | list&lt;`f64`&gt; |  |  |

### ClientTrace

| Field | Type | Default | Notes |
|---|---|---|---|
| stages | list&lt;`string`&gt; |  |  |
| frames | list&lt;[FrameRecord](#framerecord)&gt; |  |  |

### BenchmarkState

| Field | Type | Default | Notes |
|---|---|---|---|
| phase | `u32` |  |  |
| elapsed | `f64` |  |  |
| frames | `u64` |  |  |
| fps | `f64` |  |  |
| low1 | `f64` |  |  |
| low01 | `f64` |  |  |
| p95 | `f64` |  |  |
| p99 | `f64` |  |  |
| worst | `f64` |  |  |

### InstalledPack

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| active | `bool` |  |  |

### ActorClip

| Field | Type | Default | Notes |
|---|---|---|---|
| animation | `string` |  |  |
| controller | `string` |  |  |
| nextState | `string` |  |  |
| blendOut | `f32` |  |  |

### AudioChannelInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| volume | `f32` |  |  |

### LocalWorldInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| running | `bool` |  |  |
| starting | `bool` |  |  |
| message | `string` |  |  |
| progress | `f32` |  |  |
| pauseLease | `bool` |  |  |

### TouchLayoutGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[TouchPlacement](#touchplacement)&gt; |  |  |

### TouchLayoutSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[TouchPlacement](#touchplacement)&gt; |  |  |

### InventoryReceiptsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| after | `u64` |  |  |

### InventoryReceiptsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[InventoryReceipt](#inventoryreceipt)&gt; |  |  |

### RecipeInspectRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `i32` |  |  |

### FormValuesRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |

### FormValuesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[FormValue](#formvalue)&gt; |  |  |

### FormEditFieldRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| field | `u32` |  |  |
| text | `string` |  |  |
| number | `f64` |  |  |
| index | `i32` |  |  |
| enabled | `bool` |  |  |

### FormSubmitRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |

### FormPressRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| field | `u32` |  |  |

### BookEditStateResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| page | `u32` |  |  |
| count | `u32` |  |  |
| limit | `u32` |  |  |

### BookPageSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| page | `u32` |  |  |
| text | `string` |  |  |

### BookSaveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |

### BookStepRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| direction | `i32` |  |  |

### FrameTraceReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| after | `u64` |  |  |
| limit | `u32` |  |  |

### BenchmarkStartRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| scene | `string` |  |  |
| seconds | `u32` |  |  |
| warmup | `u32` |  |  |
| seed | `u64` |  |  |
| distance | `u32` |  |  |
| actors | `u32` |  |  |

### LocalWorldPauseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ticks | `u32` |  |  |

### LocalWorldCommandRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| command | `string` |  |  |

### InstalledPacksResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| packs | list&lt;[InstalledPack](#installedpack)&gt; |  |  |

### PackStackSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### ActorClipsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |

### ActorClipsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| clips | list&lt;[ActorClip](#actorclip)&gt; |  |  |

### ActorClipPlayRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| clip | [ActorClip](#actorclip) |  |  |
| stopExpression | `string` |  |  |

### AudioDeviceGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| open | `bool` |  |  |
| sampleRate | `i32` |  |  |
| active | `u64` |  |  |
| channels | list&lt;[AudioChannelInfo](#audiochannelinfo)&gt; |  |  |

### AudioPlayingRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### AudioPlayingResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| playing | `bool` |  |  |

### AudioVoiceFadeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| seconds | `f32` |  |  |
| target | `f32` |  |  |

### AudioVoicePauseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| paused | `bool` |  |  |

### SceneWidget

| Field | Type | Default | Notes |
|---|---|---|---|
| parent | `i32` |  |  |
| kind | `i32` |  |  |
| id | `string` |  |  |
| group | `string` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |

### MolangNumeric

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| value | `f64` |  |  |

### WidgetTreeGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| overlay | `bool` |  |  |
| offset | `u32` |  |  |
| limit | `u32` |  |  |

### WidgetTreeGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| total | `u32` |  |  |
| nodes | list&lt;[SceneWidget](#scenewidget)&gt; |  |  |

### MolangEvaluateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| source | `string` |  |  |
| seed | `u64` |  |  |
| inputs | list&lt;[MolangNumeric](#molangnumeric)&gt; |  |  |
| outputs | list&lt;`string`&gt; |  |  |

### MolangEvaluateResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| value | `f64` |  |  |
| variables | list&lt;[MolangNumeric](#molangnumeric)&gt; |  |  |

### GpuLayerOrderRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | list&lt;`string`&gt; |  |  |
| firstZ | `i32` |  |  |

### BenchmarkPreset

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| distance | `i32` |  |  |
| actors | `i32` |  |  |

### GameRuntimeGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| phase | `u32` |  |  |
| androidSdk | `u32` |  |  |
| gameMode | `u32` |  |  |
| stateReported | `bool` |  |  |
| batterySaver | `bool` |  |  |
| thermal | `i32` |  |  |

### FramePolicyGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| configured | `i32` |  |  |
| effective | `i32` |  |  |
| vsync | `bool` |  |  |
| refreshHz | `f64` |  |  |
| batteryLimit | `bool` |  |  |

### BenchmarkPresetsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[BenchmarkPreset](#benchmarkpreset)&gt; |  |  |
| supported | `bool` |  |  |

### GpuLayerVisibilityRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | list&lt;`string`&gt; |  |  |
| visible | `bool` |  |  |

### GpuHiddenLayersResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| layers | list&lt;`string`&gt; |  |  |

### GpuLayerMoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| stage | [GpuStage](#gpustage) |  |  |
| z | `i32` |  |  |

### PackStackGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| names | list&lt;`string`&gt; |  |  |

### WidgetStyle

| Field | Type | Default | Notes |
|---|---|---|---|
| theme | `string` |  |  |
| id | `string` |  |  |
| hidden | `bool` |  |  |
| dx | `f32` |  |  |
| dy | `f32` |  |  |
| text | `string` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| color | `string` |  |  |
| fontSize | `f32` |  |  |
| align | `string` |  |  |

### UpdateChoice

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i32` |  |  |
| label | `string` |  |  |

### GpuFrameSample

| Field | Type | Default | Notes |
|---|---|---|---|
| sequence | `u64` |  |  |
| frameMs | `f64` |  |  |
| gpuMs | `f64` |  |  |

### ClientBindManyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| binding | `string` |  |  |
| actions | list&lt;`string`&gt; |  |  |

### ClientBoundActionsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| binding | `string` |  |  |

### ClientBoundActionsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actions | list&lt;`string`&gt; |  |  |

### WidgetStylesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| styles | list&lt;[WidgetStyle](#widgetstyle)&gt; |  |  |

### WidgetThemeGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| overlay | `bool` |  |  |

### WidgetThemeGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| theme | `string` |  |  |

### BookDraftReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |

### BookDraftReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| pages | list&lt;`string`&gt; |  |  |
| title | `string` |  |  |

### BookSignRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| title | `string` |  |  |

### FormFieldOptionsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| field | `u32` |  |  |

### FormFieldOptionsResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| choices | list&lt;`string`&gt; |  |  |
| visible | `bool` |  |  |
| disabled | `bool` |  |  |
| placeholder | `string` |  |  |

### ActorVariablesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| ticks | `u32` |  |  |
| variables | list&lt;[MolangNumeric](#molangnumeric)&gt; |  |  |

### ActorVariablesGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |

### ActorVariablesGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| variables | list&lt;[MolangNumeric](#molangnumeric)&gt; |  |  |

### ActorClipStopRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| animation | `string` |  |  |
| controller | `string` |  |  |

### ActorClipStopResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| removed | `u32` |  |  |

### AudioVoiceInspectRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### AudioVoiceInspectResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| seconds | `f64` |  |  |
| duration | `f64` |  |  |
| volume | `f32` |  |  |
| pitch | `f32` |  |  |
| paused | `bool` |  |  |
| looping | `bool` |  |  |
| positional | `bool` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| range | `f32` |  |  |
| fading | `bool` |  |  |

### AudioListenerGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |

### RecipeInventoryMatchRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `i32` |  |  |
| cell | `u32` |  |  |

### RecipeInventoryMatchResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| slots | list&lt;`i32`&gt; |  |  |

### UpdateStatusGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| supported | `bool` |  |  |
| build | `string` |  |  |
| number | `i32` |  |  |
| state | `u32` |  |  |
| progress | `f32` |  |  |
| latest | `string` |  |  |
| manual | `bool` |  |  |
| pending | `bool` |  |  |

### UpdateChoicesGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| choices | list&lt;[UpdateChoice](#updatechoice)&gt; |  |  |

### GpuFrameTraceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| after | `u64` |  |  |
| limit | `u32` |  |  |

### GpuFrameTraceResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| samples | list&lt;[GpuFrameSample](#gpuframesample)&gt; |  |  |

### SceneStateGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| serial | `u64` |  |  |
| local | `bool` |  |  |
| replay | `bool` |  |  |
| initialized | `bool` |  |  |
| paused | `bool` |  |  |
| connected | `bool` |  |  |

### RuntimeAssetsPatchRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| writes | list&lt;[RuntimeAsset](#runtimeasset)&gt; |  |  |
| removes | list&lt;`string`&gt; |  |  |

### RuntimeAssetReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |
| offset | `u32` |  |  |
| limit | `u32` |  |  |

### RuntimeAssetReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| total | `u32` |  |  |
| data | `bytes` |  |  |

### WorldClockGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| timeKnown | `bool` |  |  |
| day | `i64` |  |  |
| dayTicks | `i32` |  |  |
| totalKnown | `bool` |  |  |
| ticks | `f64` |  |  |
| transitioning | `bool` |  |  |
| flat | `bool` |  |  |
| hardcore | `bool` |  |  |
| rain | `f32` |  |  |
| thunder | `f32` |  |  |

### ClientMapInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i64` |  |  |
| width | `i32` |  |  |
| height | `i32` |  |  |
| revision | `u64` |  |  |
| locked | `bool` |  |  |

### ClientEventRecord

| Field | Type | Default | Notes |
|---|---|---|---|
| sequence | `u64` |  |  |
| eventId | `u32` |  |  |
| bytes | `u32` |  |  |
| timeUs | `u64` |  |  |

### ClientAlternatesGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| action | `string` |  |  |

### ClientAlternatesGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| bindings | list&lt;`string`&gt; |  |  |

### ClientAlternatesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| action | `string` |  |  |
| bindings | list&lt;`string`&gt; |  |  |

### ClientMapListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| maps | list&lt;[ClientMapInfo](#clientmapinfo)&gt; |  |  |

### ClientMapRegionRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i64` |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| width | `i32` |  |  |
| height | `i32` |  |  |

### ClientMapRegionResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| revision | `u64` |  |  |
| pixels | list&lt;`u32`&gt; |  |  |

### ActorWatchSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| names | list&lt;`string`&gt; |  |  |

### ActorWatchGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| sequence | `u64` |  |  |
| variables | list&lt;[MolangNumeric](#molangnumeric)&gt; |  |  |

### MixerMonitorReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| frames | `u32` |  |  |

### MixerMonitorReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| rate | `i32` |  |  |
| sequence | `u64` |  |  |
| stereo | list&lt;`f32`&gt; |  |  |

### ClientEventTraceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| after | `u64` |  |  |
| limit | `u32` |  |  |

### ClientEventTraceResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[ClientEventRecord](#clienteventrecord)&gt; |  |  |

### FormFocusRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| field | `i32` |  |  |

### FormFieldTextRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| field | `u32` |  |  |

### FormFieldTextResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |

### BookDraftReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| pages | list&lt;`string`&gt; |  |  |

### ClientPackExportRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### ClientPackExportResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| data | `bytes` |  |  |

### PostEffectPass

Custom post-processing shader pass in the client render pipeline

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| shader | `string` |  |  |
| enabled | `bool` |  |  |
| order | `i32` |  |  |
| intensity | `f32` |  |  |
| params | list&lt;`f32`&gt; |  |  |

### DynamicLight

Plugin-owned dynamic colored point light

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| r | `f32` |  |  |
| g | `f32` |  |  |
| b | `f32` |  |  |
| radius | `f32` |  |  |
| intensity | `f32` |  |  |
| flicker | `f32` |  |  |

### RaycastHit

Result of an arbitrary world raycast

| Field | Type | Default | Notes |
|---|---|---|---|
| hit | `bool` |  |  |
| kind | [AimKind](#aimkind) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| blockX | `i32` |  |  |
| blockY | `i32` |  |  |
| blockZ | `i32` |  |  |
| face | [Face](#face) |  |  |
| entity | `u64` |  |  |
| distance | `f32` |  |  |
| blockName | `string` |  |  |

### BiomeSample

Biome properties sampled at a world position

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| temperature | `f32` |  |  |
| rainfall | `f32` |  |  |
| waterColor | `u32` |  |  |
| fogColor | `u32` |  |  |
| skyColor | `u32` |  |  |

### RegionLightSample

Block and sky light levels sampled at a world position

| Field | Type | Default | Notes |
|---|---|---|---|
| blockLight | `u8` |  |  |
| skyLight | `u8` |  |  |

### CameraKeyframe

Single keyframe in a cinematic camera path

| Field | Type | Default | Notes |
|---|---|---|---|
| timeMs | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| roll | `f32` |  |  |
| fov | `f32` |  |  |
| easing | `string` |  |  |

### AudioDspPreset

Real-time DSP effect parameters for an audio bus

| Field | Type | Default | Notes |
|---|---|---|---|
| lowpassHz | `f32` |  |  |
| highpassHz | `f32` |  |  |
| reverbWet | `f32` |  |  |
| reverbDecay | `f32` |  |  |
| echoDelayMs | `f32` |  |  |
| echoFeedback | `f32` |  |  |
| pitchShift | `f32` |  |  |

### ParticleBurst

Colored and scaled particle burst descriptor

| Field | Type | Default | Notes |
|---|---|---|---|
| particle | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| vx | `f32` |  |  |
| vy | `f32` |  |  |
| vz | `f32` |  |  |
| spread | `f32` |  |  |
| count | `u32` |  |  |
| scale | `f32` |  |  |
| r | `f32` |  |  |
| g | `f32` |  |  |
| b | `f32` |  |  |
| a | `f32` |  |  |
| lifetimeMs | `u32` |  |  |

### WorldDecal

Projected decal anchored to a block surface

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| texture | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| face | [Face](#face) |  |  |
| size | `f32` |  |  |
| rotation | `f32` |  |  |
| alpha | `f32` |  |  |
| lifetimeMs | `u32` |  |  |

### EventPluginBusMessage

Namespaced message delivered over the mod-to-mod bus

| Field | Type | Default | Notes |
|---|---|---|---|
| sender | `string` |  |  |
| topic | `string` |  |  |
| payload | `bytes` |  |  |

### PostEffectSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pass | [PostEffectPass](#posteffectpass) |  |  |

### PostEffectSetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| ok | `bool` |  |  |

### PostEffectRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### PostEffectListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| passes | list&lt;[PostEffectPass](#posteffectpass)&gt; |  |  |

### DynamicLightSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| light | [DynamicLight](#dynamiclight) |  |  |

### DynamicLightRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### ClientRaycastRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| dx | `f64` |  |  |
| dy | `f64` |  |  |
| dz | `f64` |  |  |
| maxDistance | `f32` |  |  |
| includeEntities | `bool` |  |  |
| includeFluids | `bool` |  |  |

### ClientRaycastResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| result | [RaycastHit](#raycasthit) |  |  |

### ClientBiomeGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### ClientBiomeGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| biome | [BiomeSample](#biomesample) |  |  |

### ClientLightSampleRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### ClientLightSampleResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| light | [RegionLightSample](#regionlightsample) |  |  |

### CameraPathPlayRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| keyframes | list&lt;[CameraKeyframe](#camerakeyframe)&gt; |  |  |
| loop | `bool` |  |  |
| relative | `bool` |  |  |

### CameraPathPlayResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| handle | `u64` |  |  |

### CameraPathStopRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| handle | `u64` |  |  |

### CameraShakeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| intensity | `f32` |  |  |
| durationMs | `u32` |  |  |
| frequency | `f32` |  |  |

### AudioDspSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| category | [AudioCategory](#audiocategory) |  |  |
| preset | [AudioDspPreset](#audiodsppreset) |  |  |

### AudioDspClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| category | [AudioCategory](#audiocategory) |  |  |

### ParticleBurstSpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| burst | [ParticleBurst](#particleburst) |  |  |

### WorldDecalSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| decal | [WorldDecal](#worlddecal) |  |  |

### WorldDecalRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### PluginBusPublishRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| topic | `string` |  |  |
| payload | `bytes` |  |  |

### PluginBusPublishResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| delivered | `u32` |  |  |

### PluginBusSubscribeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| topic | `string` |  |  |
| enabled | `bool` |  |  |

### BoneTransform

Local transform override for an actor bone

| Field | Type | Default | Notes |
|---|---|---|---|
| bone | `string` |  |  |
| tx | `f32` |  |  |
| ty | `f32` |  |  |
| tz | `f32` |  |  |
| rx | `f32` |  |  |
| ry | `f32` |  |  |
| rz | `f32` |  |  |
| sx | `f32` |  |  |
| sy | `f32` |  |  |
| sz | `f32` |  |  |

### CustomProjectile

Server-authoritative custom physics projectile

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| vx | `f64` |  |  |
| vy | `f64` |  |  |
| vz | `f64` |  |  |
| gravity | `f32` |  |  |
| radius | `f32` |  |  |
| bounces | `i32` |  |  |
| owner | `u64` |  |  |
| tag | `string` |  |  |
| trailParticle | `string` |  |  |
| lifetimeMs | `u32` |  |  |

### EventProjectileHit

Raised when a custom server projectile hits a block or entity

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| tag | `string` |  |  |
| kind | [AimKind](#aimkind) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| entity | `u64` |  |  |
| blockX | `i32` |  |  |
| blockY | `i32` |  |  |
| blockZ | `i32` |  |  |
| face | [Face](#face) |  |  |

### BlockVolume

Axis-aligned block volume in a server dimension

| Field | Type | Default | Notes |
|---|---|---|---|
| x1 | `i32` |  |  |
| y1 | `i32` |  |  |
| z1 | `i32` |  |  |
| x2 | `i32` |  |  |
| y2 | `i32` |  |  |
| z2 | `i32` |  |  |
| dimension | [Dimension](#dimension) |  |  |

### AtmosphereOverride

Client sky, fog, sun, star, and cloud overrides

| Field | Type | Default | Notes |
|---|---|---|---|
| enabled | `bool` |  |  |
| skyTopColor | `u32` |  |  |
| skyHorizonColor | `u32` |  |  |
| fogColor | `u32` |  |  |
| fogStart | `f32` |  |  |
| fogEnd | `f32` |  |  |
| sunColor | `u32` |  |  |
| sunSize | `f32` |  |  |
| starBrightness | `f32` |  |  |
| cloudHeight | `f32` |  |  |

### SpatialEmitter

Persistent 3D audio emitter attached to a position or entity

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| sound | `string` |  |  |
| category | [AudioCategory](#audiocategory) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| entity | `u64` |  |  |
| volume | `f32` |  |  |
| pitch | `f32` |  |  |
| range | `f32` |  |  |
| loop | `bool` |  |  |

### WorldWaypoint

Client-side in-world HUD waypoint marker

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| label | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| color | `u32` |  |  |
| icon | `string` |  |  |
| maxDistance | `f32` |  |  |
| showDistance | `bool` |  |  |

### ActorBoneOverrideSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| bones | list&lt;[BoneTransform](#bonetransform)&gt; |  |  |

### ActorBoneOverrideClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |

### ActorTintSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| r | `f32` |  |  |
| g | `f32` |  |  |
| b | `f32` |  |  |
| a | `f32` |  |  |
| emissive | `f32` |  |  |

### ActorScaleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| sx | `f32` |  |  |
| sy | `f32` |  |  |
| sz | `f32` |  |  |

### ServerCustomProjectileSpawnRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| projectile | [CustomProjectile](#customprojectile) |  |  |

### ServerCustomProjectileSpawnResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### ServerCustomProjectileRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### ServerVolumeFillRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| volume | [BlockVolume](#blockvolume) |  |  |
| blockName | `string` |  |  |
| replaceOnly | `string` |  |  |

### ServerVolumeFillResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| changed | `u32` |  |  |
| undoHandle | `u64` |  |  |

### ServerVolumeCopyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| volume | [BlockVolume](#blockvolume) |  |  |

### ServerVolumeCopyResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| blueprint | `u64` |  |  |
| blocks | `u32` |  |  |

### ServerVolumePasteRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| blueprint | `u64` |  |  |
| dimension | [Dimension](#dimension) |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| rotation | `i32` |  |  |
| skipAir | `bool` |  |  |

### ServerVolumePasteResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| changed | `u32` |  |  |
| undoHandle | `u64` |  |  |

### ServerVolumeUndoRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| undoHandle | `u64` |  |  |

### ServerVolumeUndoResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| restored | `u32` |  |  |

### ClientAtmosphereSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| atmosphere | [AtmosphereOverride](#atmosphereoverride) |  |  |

### AudioEmitterSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| emitter | [SpatialEmitter](#spatialemitter) |  |  |

### AudioEmitterRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### ClientWaypointSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| waypoint | [WorldWaypoint](#worldwaypoint) |  |  |

### ClientWaypointRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### PacketMatch

Matches when every byte of value, masked, equals the body at offset

| Field | Type | Default | Notes |
|---|---|---|---|
| offset | `i32` | 0 | negative counts from the end |
| value | `bytes` |  |  |
| mask | `bytes` |  | empty compares whole bytes |

### PacketPatch

| Field | Type | Default | Notes |
|---|---|---|---|
| offset | `i32` | 0 | negative counts from the end |
| remove | `u32` | 0 | bytes to cut at offset |
| insert | `bytes` |  |  |

### PacketRule

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | `@max(64)` |
| direction | [PacketDirection](#packetdirection) | Outgoing |  |
| packets | list&lt;`u32`&gt; |  | `@max(256)` native play packet ids; empty means every id |
| matches | list&lt;[PacketMatch](#packetmatch)&gt; |  | `@max(16)` |
| action | [PacketRuleAction](#packetruleaction) | Pass |  |
| delayMs | `u32` | 0 | `@unit(ms)` `@max(60000)` |
| copies | `u32` | 0 | `@max(16)` |
| patches | list&lt;[PacketPatch](#packetpatch)&gt; |  | `@max(32)` |
| chance | `f32` | 1 | share of matching packets the rule applies to, 0 to 1 |
| limit | `u32` | 0 | rule ends after this many hits; 0 is no limit |
| order | `i32` | 0 | lower runs first |
| ticks | `i32` | 0 | `@unit(ticks)` |

### PacketRuleState

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| hits | `u64` |  |  |
| queued | `u32` |  |  |
| queuedBytes | `u32` |  |  |

### PacketHeldEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| rule | `string` |  |  |
| direction | [PacketDirection](#packetdirection) |  |  |
| id | `u32` |  |  |
| size | `u32` |  |  |
| ageUs | `u64` |  |  |

### PacketField

One decoded value. Nested values use a path such as items.0.count

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |
| type | `string` |  | value type, such as i32, f32, string, bytes, list; case names the alternative of a variant and absent marks an optional value |
| value | `string` |  | text form; bytes as hexadecimal |

### PacketTypeInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| name | `string` |  |  |
| direction | [PacketDirection](#packetdirection) |  |  |
| decodable | `bool` |  |  |
| encodable | `bool` |  |  |

### EventPacketIntercept

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| direction | [PacketDirection](#packetdirection) |  |  |
| id | `u32` |  |  |
| name | `string` |  |  |
| body | `bytes` |  |  |
| sequence | `u64` |  |  |

### EventPacketRuleHit

| Field | Type | Default | Notes |
|---|---|---|---|
| rule | `string` |  |  |
| direction | [PacketDirection](#packetdirection) |  |  |
| id | `u32` |  |  |
| hits | `u64` |  |  |

### PacketInterceptSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| incoming | list&lt;`u32`&gt; |  |  |
| outgoing | list&lt;`u32`&gt; |  |  |

### PacketInterceptReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| id | `u32` |  |  |
| body | `bytes` |  |  |

### PacketInterceptAppendRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| before | `bool` |  |  |
| id | `u32` |  |  |
| body | `bytes` |  |  |

### PacketRuleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rule | [PacketRule](#packetrule) |  |  |

### PacketRuleRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| flush | `bool` |  |  |

### PacketRuleListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| rules | list&lt;[PacketRuleState](#packetrulestate)&gt; |  |  |

### PacketHeldListRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rule | `string` |  |  |
| limit | `u32` |  |  |

### PacketHeldListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;[PacketHeldEntry](#packetheldentry)&gt; |  |  |

### PacketHeldReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |

### PacketHeldReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| body | `bytes` |  |  |

### PacketHeldReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| id | `u32` |  |  |
| body | `bytes` |  |  |

### PacketHeldReleaseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| tokens | list&lt;`u64`&gt; |  |  |
| deliver | `bool` |  |  |

### PacketHeldFlushRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rule | `string` |  |  |
| count | `u32` |  |  |
| deliver | `bool` |  |  |

### PacketHeldFlushResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| done | `u32` |  |  |

### PacketDecodeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| direction | [PacketDirection](#packetdirection) |  |  |
| id | `u32` |  |  |
| body | `bytes` |  |  |

### PacketDecodeResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| fields | list&lt;[PacketField](#packetfield)&gt; |  |  |

### PacketEncodeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| direction | [PacketDirection](#packetdirection) |  |  |
| name | `string` |  |  |
| fields | list&lt;[PacketField](#packetfield)&gt; |  |  |

### PacketEncodeResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| body | `bytes` |  |  |

### PacketFieldsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| direction | [PacketDirection](#packetdirection) |  |  |
| id | `u32` |  |  |
| body | `bytes` |  |  |
| fields | list&lt;[PacketField](#packetfield)&gt; |  |  |

### PacketFieldsSetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| body | `bytes` |  |  |

### PacketTypesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| types | list&lt;[PacketTypeInfo](#packettypeinfo)&gt; |  |  |

### PacketSendManyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| packets | list&lt;[EventPacket](#eventpacket)&gt; |  |  |

### LocalFormButton

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| image | `string` |  | pack texture path or https address |
| enabled | `bool` | true |  |

### LocalFormField

| Field | Type | Default | Notes |
|---|---|---|---|
| kind | [FormElement](#formelement) | Label |  |
| label | `string` |  |  |
| placeholder | `string` |  |  |
| text | `string` |  |  |
| choices | list&lt;`string`&gt; |  |  |
| low | `f64` | 0 |  |
| high | `f64` | 0 |  |
| step | `f64` | 0 |  |
| number | `f64` | 0 | Slider value, or index of the choice |
| enabled | `bool` | false |  |

### LocalFormSlot

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |
| item | [Item](#item) |  |  |
| image | `string` |  | drawn in place of the item when set |

### LocalForm

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | `@max(64)` |
| kind | [LocalFormKind](#localformkind) | Menu |  |
| title | `string` |  |  |
| body | `string` |  |  |
| buttons | list&lt;[LocalFormButton](#localformbutton)&gt; |  | `@max(1024)` |
| fields | list&lt;[LocalFormField](#localformfield)&gt; |  | `@max(256)` |
| rows | `i32` | 0 | Chest: rows of nine slots, 1 to 6 |
| slots | list&lt;[LocalFormSlot](#localformslot)&gt; |  |  |
| canClose | `bool` | true |  |
| packLayout | `bool` | true | let JSON UI of active packs lay it out like a form of the server. A chest always has the built-in look |

### EventLocalForm

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| closed | `bool` |  |  |
| button | `i32` | -1 | index in buttons, or the slot of a chest |
| fields | list&lt;[LocalFormField](#localformfield)&gt; |  | Custom: current state of every field |

### EventFormShown

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| id | `u32` |  |  |
| kind | `u32` |  |  |
| title | `string` |  |  |

### FormButtonDetail

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| image | `string` |  |  |
| imageKind | `string` |  | path, url or empty |
| loaded | `bool` |  |  |

### LocalFormShowRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| form | [LocalForm](#localform) |  |  |

### LocalFormCloseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### FormButtonsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |

### FormButtonsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| buttons | list&lt;[FormButtonDetail](#formbuttondetail)&gt; |  |  |

### FormTextSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| title | `string` |  |  |
| body | `string` |  |  |
| buttons | list&lt;`string`&gt; |  |  |

### GamepadState

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `i32` |  |  |
| name | `string` |  |  |
| connected | `bool` |  |  |
| buttons | `u32` |  | bit n is SDL gamepad button n |
| leftX | `f32` |  |  |
| leftY | `f32` |  |  |
| rightX | `f32` |  |  |
| rightY | `f32` |  |  |
| leftTrigger | `f32` |  |  |
| rightTrigger | `f32` |  |  |
| gyro | `bool` |  |  |
| accelerometer | `bool` |  |  |
| battery | `i32` | -1 | percent, -1 when unknown |

### EventGamepadInput

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `i32` |  |  |
| button | `i32` | -1 |  |
| axis | `i32` | -1 |  |
| down | `bool` |  |  |
| value | `f32` |  |  |

### TouchPoint

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| pressure | `f32` |  |  |

### EventTouchInput

| Field | Type | Default | Notes |
|---|---|---|---|
| point | [TouchPoint](#touchpoint) |  |  |
| phase | `i32` |  | 0 down, 1 move, 2 up |

### EventActionPressed

| Field | Type | Default | Notes |
|---|---|---|---|
| action | `string` |  |  |
| down | `bool` |  |  |
| inScreen | `bool` |  |  |
| binding | `string` |  |  |

### EventWheelInput

| Field | Type | Default | Notes |
|---|---|---|---|
| inScreen | `bool` |  |  |
| screen | [Screen](#screen) | None |  |
| dx | `f32` |  |  |
| dy | `f32` |  | notches, up is positive |
| x | `f32` |  | pointer in framebuffer pixels |
| y | `f32` |  |  |

### EventScreenKey

| Field | Type | Default | Notes |
|---|---|---|---|
| screen | [Screen](#screen) | None |  |
| key | `i32` |  |  |
| button | `i32` | -1 |  |
| down | `bool` |  |  |
| repeat | `bool` |  |  |
| ctrl | `bool` |  |  |
| shift | `bool` |  |  |
| alt | `bool` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |

### MoveInput

| Field | Type | Default | Notes |
|---|---|---|---|
| active | `bool` |  |  |
| forward | `f32` |  |  |
| strafe | `f32` |  |  |
| jump | `bool` |  |  |
| sneak | `bool` |  |  |
| sprint | `bool` |  |  |

### GamepadListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| pads | list&lt;[GamepadState](#gamepadstate)&gt; |  |  |

### GamepadRumbleRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `i32` |  |  |
| low | `f32` |  |  |
| high | `f32` |  |  |
| durationMs | `u32` |  |  |

### GamepadLightRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| index | `i32` |  |  |
| color | `u32` |  |  |

### MotionSensorGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| available | `bool` |  |  |
| gyroX | `f32` |  |  |
| gyroY | `f32` |  |  |
| gyroZ | `f32` |  |  |
| accelX | `f32` |  |  |
| accelY | `f32` |  |  |
| accelZ | `f32` |  |  |

### TouchPointsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| points | list&lt;[TouchPoint](#touchpoint)&gt; |  |  |

### KeyboardShowRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| show | `bool` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |

### KeyboardStateGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| supported | `bool` |  |  |
| visible | `bool` |  |  |
| height | `f32` |  | 0 when the system does not tell |
| composing | `string` |  |  |

### ActionConsumeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| action | `string` |  |  |
| ticks | `i32` |  |  |

### ActionPressRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| action | `string` |  |  |
| ticks | `i32` |  |  |

### MoveInputSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| input | [MoveInput](#moveinput) |  |  |
| ticks | `i32` |  |  |

### MoveInputGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| input | [MoveInput](#moveinput) |  |  |

### ScreenMovementSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| screens | list&lt;[Screen](#screen)&gt; |  |  |
| enabled | `bool` |  |  |

### CursorSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| shape | `string` |  |  |
| visible | `bool` |  |  |

### PointerMoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` |  |  |
| y | `f32` |  |  |

### PointerSlot

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` |  |  |
| slot | `i32` | -1 | same slot address as InventoryClick |
| x | `f32` |  | GUI pixels |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| item | [Item](#item) |  |  |

### SlotRect

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |
| x | `f32` |  | GUI pixels |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| item | [Item](#item) |  |  |

### EnchantmentDetail

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i32` |  |  |
| name | `string` |  |  |
| level | `i32` |  |  |
| label | `string` |  |  |

### BannerLayer

| Field | Type | Default | Notes |
|---|---|---|---|
| pattern | `string` |  |  |
| color | `i32` |  |  |

### ContainerStack

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  | index inside the container |
| item | [Item](#item) |  |  |

### ItemDetails

Everything the client knows of a stack

| Field | Type | Default | Notes |
|---|---|---|---|
| item | [Item](#item) |  |  |
| numericId | `i32` |  |  |
| blockRuntimeId | `i32` |  |  |
| maxCount | `i32` |  |  |
| maxDurability | `i32` |  |  |
| repairCost | `i32` |  |  |
| unbreakable | `bool` |  |  |
| colored | `bool` |  |  |
| color | `u32` |  | 0xRRGGBB of dyed leather |
| trimPattern | `string` |  |  |
| trimMaterial | `string` |  |  |
| enchantments | list&lt;[EnchantmentDetail](#enchantmentdetail)&gt; |  |  |
| banner | list&lt;[BannerLayer](#bannerlayer)&gt; |  |  |
| contents | list&lt;[ContainerStack](#containerstack)&gt; |  | shulker box, bundle or crossbow |
| bees | `i32` | -1 |  |
| honey | `i32` | -1 |  |
| potion | `i32` | -1 |  |
| mapId | `i64` | -1 |  |
| bookPages | `i32` | -1 |  |
| canDestroy | list&lt;`string`&gt; |  |  |
| canPlaceOn | list&lt;`string`&gt; |  |  |
| nbtTags | `u32` |  |  |
| components | list&lt;`string`&gt; |  |  |

### ItemTraits

| Field | Type | Default | Notes |
|---|---|---|---|
| tool | [Tool](#tool) | None |  |
| material | `string` |  |  |
| armorSlot | `i32` | -1 | 0 head to 3 feet |
| armor | `i32` |  |  |
| toughness | `f32` |  |  |
| attack | `f32` |  |  |
| use | `string` |  | eat, drink, bow, crossbow, trident, spear, shield, spyglass, brush, horn or empty |
| useTicks | `i32` |  |  |
| nutrition | `i32` |  |  |
| saturation | `f32` |  |  |
| rarity | `i32` |  |  |
| offhand | `bool` |  |  |
| fuelTicks | `i32` |  |  |
| tags | list&lt;`string`&gt; |  |  |

### BlockEntityDetails

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` |  |  |
| type | `string` |  |  |
| customName | `string` |  |  |
| items | list&lt;[ContainerStack](#containerstack)&gt; |  |  |
| itemsKnown | `bool` |  | servers send contents only when the container is opened |
| command | `string` |  |  |
| commandOutput | `string` |  |  |
| text | list&lt;`string`&gt; |  |  |
| bees | `i32` | -1 |  |
| banner | list&lt;[BannerLayer](#bannerlayer)&gt; |  |  |
| note | `i32` | -1 |  |
| nbt | `bytes` |  | network little endian; empty when unknown |

### EventContainerContent

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| type | `string` |  |  |
| hasPosition | `bool` |  |  |
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| items | list&lt;[ContainerStack](#containerstack)&gt; |  |  |

### SlotRectsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| slots | list&lt;[SlotRect](#slotrect)&gt; |  |  |

### ItemDetailsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  | slot address; -1 is the slot under the pointer |

### ItemNbtGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slot | `i32` |  |  |
| json | `bool` |  |  |

### ItemNbtGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| data | `bytes` |  |  |

### ActorItemDetailsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| slot | `i32` |  | 0 main hand, 1 off hand, 2 head to 5 feet, 6 dropped item |

### ItemTraitsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |

### BlockEntityDetailsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### LastContainerGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ender | `bool` |  |  |

### SlotMoveManyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| moves | list&lt;pair&lt;`i32`, `i32`&gt;&gt; |  |  |
| perTick | `u32` |  |  |

### SlotMoveManyResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| queued | `u32` |  |  |

### SlotLockSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| slots | list&lt;`i32`&gt; |  |  |

### RecipeBookSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| open | `bool` |  |  |
| tab | `string` |  | construction, equipment, items or nature |
| search | `string` |  |  |
| craftableOnly | `bool` |  |  |

### RecipeBookGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| available | `bool` |  |  |
| open | `bool` |  |  |
| tab | `string` |  |  |
| search | `string` |  |  |
| craftableOnly | `bool` |  |  |

### TooltipStyle

Colours are ARGB

| Field | Type | Default | Notes |
|---|---|---|---|
| scale | `f32` | 1 |  |
| scrollX | `f32` |  |  |
| scrollY | `f32` |  |  |
| wrapWidth | `f32` |  | GUI pixels, 0 is no wrap |
| background | `u32` |  |  |
| border | `u32` |  |  |
| borderEnd | `u32` |  |  |
| custom | `bool` |  | use the three colours |
| alpha | `f32` | 1 |  |

### TooltipImage

| Field | Type | Default | Notes |
|---|---|---|---|
| texture | `u32` |  | gfx texture id |
| width | `f32` |  |  |
| height | `f32` |  |  |
| above | `bool` |  |  |

### TooltipStyleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| style | [TooltipStyle](#tooltipstyle) |  |  |

### TooltipReplaceRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| lines | list&lt;`string`&gt; |  |  |

### TooltipItemsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| items | list&lt;[ContainerStack](#containerstack)&gt; |  |  |
| columns | `i32` |  |  |
| rows | `i32` |  |  |

### TooltipImageAddRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| image | [TooltipImage](#tooltipimage) |  |  |

### TooltipRectGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| visible | `bool` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |

### ChatPart

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| click | [ChatClick](#chatclick) | None |  |
| value | `string` |  |  |
| hover | `string` |  |  |
| color | `u32` | 0xFFFFFFFF |  |

### ChatLineInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| text | `string` |  |  |
| sender | `string` |  |  |
| ageMs | `u32` |  |  |
| visible | `bool` |  |  |
| x | `f32` |  | GUI pixels |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |

### ChatLineStyle

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| dx | `f32` |  |  |
| dy | `f32` |  |  |
| scale | `f32` | 1 |  |
| alpha | `f32` | 1 |  |
| background | `u32` |  |  |
| customBackground | `bool` |  |  |

### ChatView

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| visibleLines | `i32` |  |  |
| scroll | `f32` |  |  |
| open | `bool` |  |  |

### EventChatLine

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| text | `string` |  |  |
| sender | `string` |  |  |

### EventChatClicked

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| value | `string` |  |  |
| right | `bool` |  |  |

### EventChatInput

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| caret | `i32` |  |  |

### ChatShowRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| parts | list&lt;[ChatPart](#chatpart)&gt; |  |  |

### ChatShowResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### ChatLinesGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| count | `u32` |  |  |

### ChatLinesGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| lines | list&lt;[ChatLineInfo](#chatlineinfo)&gt; |  |  |

### ChatLineEditRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| parts | list&lt;[ChatPart](#chatpart)&gt; |  |  |

### ChatLineRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| ids | list&lt;`u64`&gt; |  |  |

### ChatLineStylesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| styles | list&lt;[ChatLineStyle](#chatlinestyle)&gt; |  |  |

### ChatInputGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| open | `bool` |  |  |
| text | `string` |  |  |
| caret | `i32` |  |  |
| selection | `i32` |  |  |

### ChatInputSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| caret | `i32` |  |  |
| open | `bool` |  |  |

### ChatScrollSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| lines | `f32` |  |  |
| smoothMs | `u32` |  |  |

### ChatSuggestionsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entries | list&lt;`string`&gt; |  |  |
| replaceFrom | `i32` |  |  |

### CommandArg

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  | `@max(64)` |
| kind | [CommandArgKind](#commandargkind) | Word |  |
| optional | `bool` |  |  |
| choices | list&lt;`string`&gt; |  |  |

### CommandForm

| Field | Type | Default | Notes |
|---|---|---|---|
| args | list&lt;[CommandArg](#commandarg)&gt; |  |  |

### EventCommandSuggest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| name | `string` |  |  |
| args | `string` |  |  |
| index | `i32` |  |  |
| word | `string` |  |  |

### CommandArgumentsRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| forms | list&lt;[CommandForm](#commandform)&gt; |  |  |

### CommandSuggestReplyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| token | `u64` |  |  |
| entries | list&lt;`string`&gt; |  |  |

### HudControl

Change a control of the HUD by its hud_screen name, or by a native name from HudControls

| Field | Type | Default | Notes |
|---|---|---|---|
| control | `string` |  | `@max(64)` |
| hidden | `bool` |  |  |
| dx | `f32` |  |  |
| dy | `f32` |  |  |
| scale | `f32` | 1 |  |
| scaleY | `f32` | 0 | 0 follows scale |
| alpha | `f32` | 1 |  |
| rotation | `f32` |  | `@unit(degrees)` |
| tint | `u32` | 0xFFFFFFFF |  |
| layer | `i32` |  |  |

### HudControlInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| control | `string` |  |  |
| element | `i32` | -1 | HudElement or -1 |
| drawn | `bool` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| text | `string` |  |  |

### HotbarView

| Field | Type | Default | Notes |
|---|---|---|---|
| selected | `f32` | -1 | fractional while it moves; negative keeps it |
| scroll | `f32` |  |  |
| itemScale | `f32` | 1 |  |
| bob | `f32` |  |  |

### BarStyle

| Field | Type | Default | Notes |
|---|---|---|---|
| value | `f32` | -1 | shown fill 0 to 1; negative keeps the real value |
| color | `u32` | 0xFFFFFFFF |  |
| background | `u32` | 0xFFFFFFFF |  |
| hideText | `bool` |  |  |

### HudControlsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| controls | list&lt;[HudControl](#hudcontrol)&gt; |  | `@max(256)` |

### HudControlsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| controls | list&lt;[HudControlInfo](#hudcontrolinfo)&gt; |  |  |

### HotbarViewSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| view | [HotbarView](#hotbarview) |  |  |
| ticks | `i32` |  |  |

### HudBarSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| bar | `string` |  | xp, boss:<index> |
| style | [BarStyle](#barstyle) |  |  |
| ticks | `i32` |  |  |

### HudTextSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| control | `string` |  |  |
| text | `string` |  |  |
| ticks | `i32` |  |  |

### ScoreboardStyleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| hideNumbers | `bool` |  |  |
| background | `u32` |  |  |
| header | `u32` |  |  |
| custom | `bool` |  | use the two colours |
| maxLines | `i32` |  |  |

### ActionBarSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| stayMs | `u32` |  |  |
| background | `bool` |  |  |

### BossbarAddRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| title | `string` |  |  |
| progress | `f32` |  |  |
| color | `i32` |  |  |
| notches | `i32` |  |  |

### BossbarDropRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### BlurRegion

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` |  | framebuffer pixels |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| radius | `f32` |  | rounded corners |
| strength | `f32` |  | blur radius in pixels |
| tint | `u32` |  |  |
| saturation | `f32` | 1 |  |
| alpha | `f32` | 1 |  |

### FontGlyph

| Field | Type | Default | Notes |
|---|---|---|---|
| codepoint | `u32` |  |  |
| u0 | `f32` |  |  |
| v0 | `f32` |  |  |
| u1 | `f32` |  |  |
| v1 | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| bearingX | `f32` |  |  |
| bearingY | `f32` |  | from the top of the line |
| advance | `f32` |  |  |
| page | `u32` |  | gfx texture id |

### GameTextRun

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| scale | `f32` | 1 |  |
| color | `u32` | 0xFFFFFFFF |  |
| shadow | `bool` | true |  |
| align | `f32` |  | 0 left, 0.5 centre, 1 right |
| font | `string` |  | empty is the game font of the active packs |

### DollView

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | `@max(64)` |
| actor | `u64` |  | 0 is the local player |
| x | `f32` |  | framebuffer pixels |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| zoom | `f32` | 1 |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| headYaw | `f32` |  |  |
| headPitch | `f32` |  |  |
| followPointer | `bool` |  |  |
| items | `bool` | true |  |
| armor | `bool` | true |  |
| animate | `bool` | true |  |
| alpha | `f32` | 1 |  |
| ticks | `i32` | 2 |  |

### ItemIconRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| item | [Item](#item) |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| size | `f32` |  |  |
| rotation | `f32` |  |  |
| alpha | `f32` | 1 |  |
| count | `bool` | true |  |
| durability | `bool` | true |  |
| cooldown | `bool` | true |  |

### LayerBlendSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| blend | [LayerBlend](#layerblend) |  |  |

### LayerClipSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| radius | `f32` |  |  |

### LayerTransformSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| matrix | list&lt;`f32`&gt; |  | a b c d tx ty |
| alpha | `f32` |  |  |

### LayerBlurSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| regions | list&lt;[BlurRegion](#blurregion)&gt; |  | `@max(64)` |

### GameTextDrawRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| z | `i32` |  |  |
| runs | list&lt;[GameTextRun](#gametextrun)&gt; |  |  |

### GameTextMeasureRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| runs | list&lt;[GameTextRun](#gametextrun)&gt; |  |  |
| wrapWidth | `f32` |  |  |

### GameTextMeasureResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| sizes | list&lt;pair&lt;`f32`, `f32`&gt;&gt; |  |  |

### FontLoadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| path | `string` |  |  |
| size | `f32` |  |  |

### FontGlyphsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| font | `string` |  |  |
| text | `string` |  |  |

### FontGlyphsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| glyphs | list&lt;[FontGlyph](#fontglyph)&gt; |  |  |
| lineHeight | `f32` |  |  |

### PackTextureUseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### PackTextureUseResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| texture | `u32` |  |  |
| width | `i32` |  |  |
| height | `i32` |  |  |
| frames | `i32` |  |  |

### ItemIconsDrawRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| layer | `string` |  |  |
| z | `i32` |  |  |
| icons | list&lt;[ItemIconRequest](#itemiconrequest)&gt; |  |  |

### DollSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| doll | [DollView](#dollview) |  |  |

### DollClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### NativeDollSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | `bool` |  |  |
| dx | `f32` |  |  |
| dy | `f32` |  |  |
| scale | `f32` |  |  |
| yaw | `f32` |  |  |
| ticks | `i32` |  |  |

### FrameCaptureRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| stage | `i32` |  | 0 world, 1 with HUD, 2 finished |
| width | `i32` |  |  |
| height | `i32` |  |  |

### EventFrameCaptured

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| width | `i32` |  |  |
| height | `i32` |  |  |
| rgba | `bytes` |  |  |

### ScreenTransition

| Field | Type | Default | Notes |
|---|---|---|---|
| openMs | `u32` |  |  |
| closeMs | `u32` |  |  |
| fade | `bool` | true |  |
| scaleFrom | `f32` | 1 |  |
| offsetX | `f32` |  |  |
| offsetY | `f32` |  |  |
| easing | `string` |  | smooth, linear, sine, cubic, quint or out; empty is smooth |
| fadeBackground | `bool` | true |  |

### ScreenView

| Field | Type | Default | Notes |
|---|---|---|---|
| alpha | `f32` | 1 |  |
| scale | `f32` | 1 |  |
| dx | `f32` |  |  |
| dy | `f32` |  |  |
| dim | `f32` | -1 | darkening behind the screen, negative keeps it |
| blur | `f32` | -1 |  |

### EventScreenTransition

| Field | Type | Default | Notes |
|---|---|---|---|
| screen | [Screen](#screen) | None |  |
| route | `string` |  |  |
| opening | `bool` |  |  |
| server | `bool` |  | form or container of the server |

### ScreenWidgetRect

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| kind | `i32` |  | 0 other, 1 button, 2 slider, 3 slot, 4 control of JSON UI |
| text | `string` |  |  |
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| enabled | `bool` |  |  |
| hovered | `bool` |  |  |
| focused | `bool` |  |  |

### ScreenTransitionSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| screens | list&lt;[Screen](#screen)&gt; |  | empty means all |
| transition | [ScreenTransition](#screentransition) |  |  |

### ScreenViewSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| view | [ScreenView](#screenview) |  |  |
| ticks | `i32` |  |  |

### ScreenWidgetsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| widgets | list&lt;[ScreenWidgetRect](#screenwidgetrect)&gt; |  |  |

### ScreenWidgetPressRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ScreenRouteOpenRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| route | `string` |  |  |

### ScreenRouteOpenResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| opened | `bool` |  |  |

### ScreenRoutesResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| routes | list&lt;`string`&gt; |  |  |

### WindowDragRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f32` |  |  |
| y | `f32` |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| id | `string` |  |  |

### WindowDragGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### WindowDragGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| active | `bool` |  |  |
| dx | `f32` |  |  |
| dy | `f32` |  |  |

### JsonUiPatchRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| file | `string` |  |  |
| json | `string` |  |  |
| ticks | `i32` |  |  |

### JsonUiBindingSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| value | `string` |  |  |

### SkyStyle

| Field | Type | Default | Notes |
|---|---|---|---|
| fields | [SkyFields](#skyfields) |  |  |
| sky | `u32` |  |  |
| horizon | `u32` |  |  |
| sunset | `u32` |  |  |
| sun | `u32` |  |  |
| moon | `u32` |  |  |
| stars | `f32` | 1 |  |
| moonPhase | `i32` | -1 |  |
| sunSize | `f32` | 1 |  |
| moonSize | `f32` | 1 |  |
| celestialAngle | `f32` |  | degrees from noon |
| cloudColor | `u32` |  |  |
| cloudHeight | `f32` |  |  |
| cloudOpacity | `f32` | 1 |  |
| cloudSpeed | `f32` | 1 |  |
| cloudThickness | `f32` | 1 |  |

### LiquidStyle

| Field | Type | Default | Notes |
|---|---|---|---|
| color | `u32` |  |  |
| customColor | `bool` |  |  |
| opacity | `f32` | 1 |  |
| fogColor | `u32` |  |  |
| customFog | `bool` |  |  |
| fogStart | `f32` | -1 |  |
| fogEnd | `f32` | -1 |  |
| clear | `bool` |  | no overlay while the eye is inside |

### FoliageStyle

| Field | Type | Default | Notes |
|---|---|---|---|
| grass | `u32` |  |  |
| foliage | `u32` |  |  |
| customGrass | `bool` |  |  |
| customFoliage | `bool` |  |  |
| snow | `f32` |  | snow cover on leaves and grass, 0 to 1 |
| sway | `f32` | 1 |  |

### AmbientDust

| Field | Type | Default | Notes |
|---|---|---|---|
| ash | `f32` |  |  |
| whiteAsh | `f32` |  |  |
| crimsonSpores | `f32` |  |  |
| warpedSpores | `f32` |  |  |
| blossom | `f32` |  |  |

### FogState

| Field | Type | Default | Notes |
|---|---|---|---|
| medium | `i32` |  | 0 air, 1 water, 2 lava, 3 powder snow |
| color | `u32` |  |  |
| start | `f32` |  |  |
| end | `f32` |  |  |
| density | `f32` |  |  |

### ColorGrade

| Field | Type | Default | Notes |
|---|---|---|---|
| hue | `f32` |  | `@unit(degrees)` |
| hueSpeed | `f32` |  | degrees per second |
| saturation | `f32` | 1 |  |
| brightness | `f32` | 1 |  |
| contrast | `f32` | 1 |  |
| gamma | `f32` | 1 |  |
| temperature | `f32` |  |  |
| tint | `u32` | 0xFFFFFFFF |  |
| vignette | `f32` |  |  |
| vignetteColor | `u32` |  |  |
| vignetteSoftness | `f32` | 0.5 |  |
| bloom | `f32` |  |  |
| sharpen | `f32` |  |  |
| grain | `f32` |  |  |
| chromatic | `f32` |  |  |
| pixelate | `f32` |  |  |
| motionBlur | `f32` |  |  |
| includeUi | `bool` |  | needs includeHand |
| includeHand | `bool` | true |  |

### SkyStyleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| style | [SkyStyle](#skystyle) |  |  |
| ticks | `i32` |  |  |

### LiquidStyleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| lava | `bool` |  |  |
| style | [LiquidStyle](#liquidstyle) |  |  |
| ticks | `i32` |  |  |

### FoliageStyleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| style | [FoliageStyle](#foliagestyle) |  |  |
| ticks | `i32` |  |  |

### AmbientDustSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| dust | [AmbientDust](#ambientdust) |  |  |
| ticks | `i32` |  |  |

### FogDensitySetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| factor | `f32` |  |  |
| height | `f32` |  |  |
| ticks | `i32` |  |  |

### ColorGradeSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| grade | [ColorGrade](#colorgrade) |  |  |
| ticks | `i32` |  |  |

### BlockTintSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| tints | list&lt;pair&lt;`string`, `u32`&gt;&gt; |  | `@max(1024)` |

### LightmapSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rgba | `bytes` |  | 16 by 16 RGBA: block light across, sky light down; empty restores it |
| ticks | `i32` |  |  |

### RenderSwitches

false leaves it out of the picture. A game ignores switches for things it does not draw

| Field | Type | Default | Notes |
|---|---|---|---|
| blockEntities | `bool` | true |  |
| particles | `bool` | true |  |
| vignette | `bool` | true |  |
| clouds | `bool` | true |  |
| sky | `bool` | true |  |
| weather | `bool` | true |  |
| entityShadows | `bool` | true |  |
| nameTags | `bool` | true |  |
| fireOverlay | `bool` | true |  |
| pumpkinOverlay | `bool` | true |  |
| liquidOverlay | `bool` | true |  |
| portalOverlay | `bool` | true |  |
| totemEffect | `bool` | true |  |
| hand | `bool` | true |  |
| enchantGlint | `bool` | true |  |
| armor | `bool` | true |  |
| itemFrames | `bool` | true |  |
| signsText | `bool` | true |  |
| beaconBeams | `bool` | true |  |
| breakParticles | `bool` | true |  |
| droppedItems | `bool` | true |  |
| arrowsInPlayers | `bool` | true |  |

### RenderLimits

negative keeps the option of the player. particles is 0 to 200 percent, fireHeight 1 is usual

| Field | Type | Default | Notes |
|---|---|---|---|
| entityDistance | `f32` | -1 |  |
| blockEntityDistance | `f32` | -1 |  |
| nameTagDistance | `f32` | -1 |  |
| particles | `i32` | -1 |  |
| textureFps | `f32` | -1 | rate of animated textures, 0 stops them |
| fireHeight | `f32` | -1 |  |
| overlayAlpha | `f32` | -1 |  |

### HandAxes

| Field | Type | Default | Notes |
|---|---|---|---|
| scaleX | `f32` | 1 |  |
| scaleY | `f32` | 1 |  |
| scaleZ | `f32` | 1 |  |
| offX | `f32` | 1 | scale of the off hand item |
| offY | `f32` | 1 |  |
| offZ | `f32` | 1 |  |
| swingSpeed | `f32` | 1 |  |
| swingAngle | `f32` | 1 |  |
| equip | `bool` | true |  |
| bob | `f32` | 1 |  |
| sway | `f32` | 1 |  |

### GlintStyle

| Field | Type | Default | Notes |
|---|---|---|---|
| color | `u32` |  | 0 keeps the colour of the game |
| uiColor | `u32` |  |  |
| armorColor | `u32` |  |  |
| speed | `f32` | 1 |  |
| scale | `f32` | 1 |  |
| strength | `f32` | 1 |  |
| texture | `string` |  |  |

### ActorMaterial

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  | 0 is the local player |
| type | `string` |  | every actor of this type when set |
| overlay | `u32` |  |  |
| overlayAmount | `f32` |  |  |
| outline | `bool` |  |  |
| outlineColor | `u32` |  |  |
| outlineWidth | `f32` | 1 |  |
| throughWalls | `bool` |  |  |
| alpha | `f32` | 1 |  |
| fullbright | `bool` |  |  |
| wireframe | `bool` |  |  |
| texture | `u32` |  | gfx texture id, 0 keeps it |
| ticks | `i32` |  |  |

### NameTagStyle

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| text | `string` |  |  |
| hidden | `bool` |  |  |
| self | `bool` |  | show the own tag in third person |
| scale | `f32` | 1 |  |
| background | `u32` |  |  |
| customBackground | `bool` |  |  |
| dy | `f32` |  |  |
| ticks | `i32` |  |  |

### WorldText

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | `@max(64)` |
| text | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| actor | `u64` |  | coordinates are an offset when set |
| scale | `f32` | 1 |  |
| color | `u32` | 0xFFFFFFFF |  |
| background | `u32` |  |  |
| billboard | `bool` | true |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| throughWalls | `bool` |  |  |
| maxDistance | `f32` |  |  |
| ticks | `i32` |  |  |

### WorldItem

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | `@max(64)` |
| item | [Item](#item) |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| pitch | `f32` |  |  |
| roll | `f32` |  |  |
| scale | `f32` | 1 |  |
| light | `i32` | -1 |  |
| ticks | `i32` |  |  |

### GhostBlock

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| name | `string` |  |  |
| color | `u32` | 0x80FFFFFF |  |

### RenderSwitchesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| switches | [RenderSwitches](#renderswitches) |  |  |

### RenderLimitsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| limits | [RenderLimits](#renderlimits) |  |  |

### ParticleFilterSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | list&lt;`string`&gt; |  |  |
| multipliers | list&lt;pair&lt;`string`, `f32`&gt;&gt; |  |  |

### ActorFilterSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| hiddenTypes | list&lt;`string`&gt; |  |  |
| hiddenActors | list&lt;`u64`&gt; |  |  |

### HandAxesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| axes | [HandAxes](#handaxes) |  |  |
| ticks | `i32` |  |  |

### HandUsePoseSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| item | `string` |  | item name, or a tag such as #swords |
| pose | [HandUsePose](#handusepose) |  |  |
| active | `bool` |  |  |

### GlintStyleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| style | [GlintStyle](#glintstyle) |  |  |
| ticks | `i32` |  |  |

### ActorMaterialSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| material | [ActorMaterial](#actormaterial) |  |  |

### ActorMaterialClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| type | `string` |  |  |

### NameTagSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| style | [NameTagStyle](#nametagstyle) |  |  |

### WorldTextSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | [WorldText](#worldtext) |  |  |

### WorldItemSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| item | [WorldItem](#worlditem) |  |  |

### WorldPieceClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### GhostBlocksSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| blocks | list&lt;[GhostBlock](#ghostblock)&gt; |  | `@max(65536)` |

### BlockHighlightSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| names | list&lt;`string`&gt; |  |  |
| radius | `i32` |  |  |
| color | `u32` |  |  |
| fill | `bool` |  |  |
| throughWalls | `bool` |  |  |

### ItemPhysicsTuneRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| speed | `f32` |  |  |
| scale | `f32` |  |  |
| bounce | `f32` |  |  |
| ticks | `i32` |  |  |

### ActorCapeSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| texture | `u32` |  | gfx texture id; 0 restores it |
| elytra | `bool` |  |  |

### ActorArmorSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| hidden | `u32` |  | bits 0 head to 3 feet, 4 elytra, 5 main hand, 6 off hand |
| alpha | `f32` |  |  |
| ticks | `i32` |  |  |

### EventActorHurt

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| attacker | `u64` |  | 0 when the server does not say |
| own | `bool` |  |  |
| critical | `bool` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### EventActorEffect

| Field | Type | Default | Notes |
|---|---|---|---|
| name | `string` |  |  |
| levelEvent | `i32` |  |  |
| data | `i32` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| actor | `u64` |  |  |
| count | `i32` |  |  |
| fromServer | `bool` |  |  |

### EventSoundStarting

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| name | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| volume | `f32` |  |  |
| pitch | `f32` |  |  |
| actor | `u64` |  | 0 when the game does not know it |
| category | [AudioCategory](#audiocategory) |  |  |
| fromServer | `bool` |  |  |

### EventLocalAttack

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| x | `f64` |  | where the ray met the box |
| y | `f64` |  |  |
| z | `f64` |  |  |
| reach | `f32` |  |  |
| critical | `bool` |  |  |
| sprinting | `bool` |  |  |

### EventPotion

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| effect | [EffectId](#effectid) |  |  |
| amplifier | `i32` |  |  |
| ticks | `i32` |  |  |
| added | `bool` |  |  |

### EventTotem

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| self | `bool` |  |  |

### EventLocalBlock

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |
| name | `string` |  |  |
| face | [Face](#face) |  |  |

### EventEquipment

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| slot | `i32` |  |  |
| item | [Item](#item) |  |  |

### EventPlayerListed

| Field | Type | Default | Notes |
|---|---|---|---|
| uuid | `string` |  |  |
| name | `string` |  |  |
| joined | `bool` |  |  |

### EventBossbar

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `i64` |  |  |
| title | `string` |  |  |
| progress | `f32` |  |  |
| removed | `bool` |  |  |

### EventScoreboard

| Field | Type | Default | Notes |
|---|---|---|---|
| objective | `string` |  |  |
| title | `string` |  |  |

### ActorDetails

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` |  |  |
| type | `string` |  |  |
| name | `string` |  |  |
| nameTag | `string` |  |  |
| uuid | `string` |  |  |
| owner | `u64` |  |  |
| vehicle | `u64` |  |  |
| passengers | list&lt;`u64`&gt; |  |  |
| health | `f32` |  |  |
| maxHealth | `f32` |  |  |
| armor | `i32` |  |  |
| absorption | `f32` |  |  |
| effects | list&lt;[Effect](#effect)&gt; |  |  |
| width | `f32` |  |  |
| height | `f32` |  |  |
| eyeHeight | `f32` |  |  |
| age | `bool` |  | true for a baby |
| tamed | `bool` |  |  |
| variant | `i32` |  |  |
| walkSpeed | `f32` |  |  |
| jumpStrength | `f32` |  | horses; blocks |
| hurtTicks | `i32` |  |  |
| deathTicks | `i32` |  |  |
| useTicks | `i32` |  |  |
| usingItem | `bool` |  |  |
| blocking | `bool` |  |  |
| latencyMs | `i32` | -1 |  |

### ActorPast

| Field | Type | Default | Notes |
|---|---|---|---|
| ageMs | `u32` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| yaw | `f32` |  |  |
| onGround | `bool` |  |  |

### ActorDetailsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  | 0 is the local player |

### ActorHistoryGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| count | `u32` |  | `@max(100)` |

### ActorHistoryGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| positions | list&lt;[ActorPast](#actorpast)&gt; |  |  |

### ActorHurtShowRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| sound | `bool` |  |  |

### ActorCritShowRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |
| enchanted | `bool` |  |  |

### HurtFlashTuneRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| durationMs | `u32` |  |  |
| shake | `f32` |  | camera tilt factor |
| armor | `bool` |  |  |

### SoundStartingEditRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| name | `string` |  |  |
| volume | `f32` |  |  |
| pitch | `f32` |  |  |

### MovementRules

What the client uses in its movement step; the server still decides

| Field | Type | Default | Notes |
|---|---|---|---|
| java | `bool` |  |  |
| walkSpeed | `f32` |  |  |
| flySpeed | `f32` |  |  |
| gravity | `f32` |  |  |
| jumpVelocity | `f32` |  |  |
| stepHeight | `f32` |  |  |
| slipperiness | `f32` |  |  |
| itemSlowdown | `f32` |  |  |
| sneakFactor | `f32` |  |  |
| sprintFactor | `f32` |  |  |
| airControl | `f32` |  |  |

### PredictedStep

| Field | Type | Default | Notes |
|---|---|---|---|
| tick | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| vx | `f64` |  |  |
| vy | `f64` |  |  |
| vz | `f64` |  |  |
| onGround | `bool` |  |  |

### EventCorrection

| Field | Type | Default | Notes |
|---|---|---|---|
| tick | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| dx | `f64` |  | server position minus prediction |
| dy | `f64` |  |  |
| dz | `f64` |  |  |
| teleport | `bool` |  |  |

### EventKnockback

| Field | Type | Default | Notes |
|---|---|---|---|
| vx | `f64` |  |  |
| vy | `f64` |  |  |
| vz | `f64` |  |  |
| explosion | `bool` |  |  |

### MovementRulesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rules | [MovementRules](#movementrules) |  | java is ignored: the edition of the connection decides |
| ticks | `i32` |  |  |

### MovementPredictRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| input | [MoveInput](#moveinput) |  |  |
| yaw | `f32` |  |  |
| steps | `u32` |  | `@max(100)` |

### MovementPredictResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| path | list&lt;[PredictedStep](#predictedstep)&gt; |  |  |

### TrajectoryPredictRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| item | `string` |  |  |
| charge | `f32` |  |  |

### TrajectoryPredictResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| points | list&lt;[PredictedStep](#predictedstep)&gt; |  |  |
| hit | [RaycastHit](#raycasthit) |  |  |

### InteractionStateGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| attackCooldown | `f32` |  |  |
| useCooldownTicks | `i32` |  |  |
| breakCooldownTicks | `i32` |  |  |
| reach | `f32` |  |  |
| entityReach | `f32` |  |  |
| usingItem | `bool` |  |  |
| useTicks | `i32` |  |  |

### ItemCooldownGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| item | `string` |  |  |

### ItemCooldownGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| remainingMs | `u32` |  |  |
| totalMs | `u32` |  |  |

### PixelImage

RGBA, 8 bits each, top row first; empty when there is none

| Field | Type | Default | Notes |
|---|---|---|---|
| width | `i32` |  |  |
| height | `i32` |  |  |
| rgba | `bytes` |  |  |

### PackDetails

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| name | `string` |  |  |
| description | `string` |  |  |
| version | `string` |  |  |
| uuid | `string` |  |  |
| subpack | `string` |  |  |
| active | `bool` |  |  |
| server | `bool` |  |  |
| icon | `bool` |  |  |
| bytes | `u64` |  |  |

### ServerListEntry

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  | empty adds a new one; changes with the address |
| name | `string` |  |  |
| address | `string` |  |  |
| port | `i32` |  |  |
| java | `bool` |  |  |

### OptionInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |
| label | `string` |  |  |
| kind | [SettingKind](#settingkind) |  |  |
| low | `f64` |  |  |
| high | `f64` |  |  |
| step | `f64` |  |  |
| choices | list&lt;`string`&gt; |  |  |
| value | `string` |  |  |
| fallback | `string` |  |  |

### SkinDetails

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` |  |  |
| slim | `bool` |  |  |
| cape | `bool` |  |  |
| persona | `bool` |  |  |
| width | `i32` |  |  |
| height | `i32` |  |  |
| geometry | `string` |  |  |

### EventOptionChanged

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |
| from | `string` |  |  |
| to | `string` |  |  |

### PackDetailsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| installed | `bool` |  |  |

### PackDetailsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| packs | list&lt;[PackDetails](#packdetails)&gt; |  |  |

### PackIconGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### PackFileReadRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| path | `string` |  |  |

### PackFileReadResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| found | `bool` |  |  |
| pack | `string` |  |  |
| data | `bytes` |  |  |

### PackScreenOpenRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| pack | `string` |  |  |

### OptionInfoGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| options | list&lt;[OptionInfo](#optioninfo)&gt; |  |  |

### OptionOverrideRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| key | `string` |  |  |
| value | `string` |  |  |
| ticks | `i32` |  |  |

### ServerListGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| servers | list&lt;[ServerListEntry](#serverlistentry)&gt; |  |  |

### ServerListSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entry | [ServerListEntry](#serverlistentry) |  |  |
| remove | `bool` |  |  |

### ServerListSetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### SkinDetailsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |

### SkinImageGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| uuid | `string` |  | of a listed player; empty is the local player |
| part | `string` |  | skin, cape, face or face_hat |

### TabListStyleSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| header | `string` |  |  |
| footer | `string` |  |  |
| columns | `i32` |  |  |
| faces | `bool` |  |  |
| latencyNumbers | `bool` |  |  |

### SystemInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| os | `string` |  |  |
| cpu | `string` |  |  |
| cpuThreads | `i32` |  |  |
| cpuLoad | `f32` |  | 0 to 1; negative when unknown |
| processCpuLoad | `f32` |  |  |
| processMemory | `u64` |  | `@unit(bytes)` |
| usedMemory | `u64` |  | `@unit(bytes)` |
| totalMemory | `u64` |  | `@unit(bytes)` |
| gpu | `string` |  |  |
| gpuMemory | `u64` |  | `@unit(bytes)` |
| gpuMemoryUsed | `u64` |  | `@unit(bytes)` |
| gpuLoad | `f32` |  |  |
| uptimeSeconds | `u64` |  |  |
| sessionSeconds | `u64` |  |  |
| utcOffsetMinutes | `i32` |  |  |
| battery | `i32` | -1 |  |
| charging | `bool` |  |  |
| locale | `string` |  |  |

### MediaState

| Field | Type | Default | Notes |
|---|---|---|---|
| available | `bool` |  |  |
| player | `string` |  |  |
| title | `string` |  |  |
| artist | `string` |  |  |
| album | `string` |  |  |
| playing | `bool` |  |  |
| positionMs | `u64` |  |  |
| durationMs | `u64` |  |  |
| hasCover | `bool` |  |  |

### MediaCoverGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| size | `i32` |  | `@max(512)` |

### MediaControlRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| action | [MediaAction](#mediaaction) |  |  |
| positionMs | `u64` |  |  |

### NarratorSayRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| text | `string` |  |  |
| interrupt | `bool` |  |  |

### NotificationShowRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| title | `string` |  |  |
| body | `string` |  |  |

### MusicControlRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| track | `string` |  |  |
| fadeMs | `u32` |  |  |
| hold | `bool` |  |  |

### MusicStateGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| playing | `bool` |  |  |
| track | `string` |  |  |
| positionMs | `u64` |  |  |
| durationMs | `u64` |  |  |

### CullBox

| Field | Type | Default | Notes |
|---|---|---|---|
| minX | `f64` |  |  |
| minY | `f64` |  |  |
| minZ | `f64` |  |  |
| maxX | `f64` |  |  |
| maxY | `f64` |  |  |
| maxZ | `f64` |  |  |

### CullCell

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `i32` |  |  |
| y | `i32` |  |  |
| z | `i32` |  |  |

### CullView

| Field | Type | Default | Notes |
|---|---|---|---|
| x | `f64` |  | camera |
| y | `f64` |  |  |
| z | `f64` |  |  |
| planes | array&lt;`f32`, 24&gt; |  | six planes a b c d relative to the camera; a point is inside when ax + by + cz + d >= 0 for all six |
| renderDistance | `i32` |  | `@unit(chunks)` |

### CullActor

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| type | `string` |  |  |
| box | [CullBox](#cullbox) |  | bounds used for drawing, at the drawn position |
| distance | `f32` |  | camera to the nearest point of box |
| player | `bool` |  |  |
| inView | `bool` |  | box touches the view frustum |
| drawn | `bool` |  | drawn in the last frame |
| hidden | `bool` |  | hidden by a plugin |

### CullBlockEntity

| Field | Type | Default | Notes |
|---|---|---|---|
| cell | [CullCell](#cullcell) |  |  |
| block | `string` |  |  |
| box | [CullBox](#cullbox) |  |  |
| drawn | `bool` |  |  |
| hidden | `bool` |  |  |

### CullSection

| Field | Type | Default | Notes |
|---|---|---|---|
| cell | [CullCell](#cullcell) |  | section coordinates, block coordinates divided by 16 |
| drawn | `bool` |  | selected for drawing in the last frame |
| hidden | `bool` |  |  |

### CullStats

Counts of the last frame

| Field | Type | Default | Notes |
|---|---|---|---|
| actors | `u32` |  |  |
| actorsDrawn | `u32` |  |  |
| actorsHidden | `u32` |  | by plugins |
| blockEntities | `u32` |  |  |
| blockEntitiesDrawn | `u32` |  |  |
| blockEntitiesHidden | `u32` |  |  |
| sections | `u32` |  |  |
| sectionsDrawn | `u32` |  |  |
| sectionsHidden | `u32` |  |  |

### CullActorsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| radius | `f32` |  | 0 is every loaded actor |
| limit | `u32` |  | `@max(4096)` |

### CullActorsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| actors | list&lt;[CullActor](#cullactor)&gt; |  |  |

### CullBoxesTestRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| boxes | list&lt;[CullBox](#cullbox)&gt; |  | `@max(4096)` |
| frustum | `bool` |  |  |
| occlusion | `bool` |  |  |
| maxDistance | `f32` |  | a box farther away counts as visible to the occlusion test; 0 is no limit |

### CullBoxesTestResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| visible | `bytes` |  | one byte per box, 1 when visible |

### CullActorsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | list&lt;`u64`&gt; |  | `@max(4096)` |
| nameTags | `bool` |  | keep drawing their name tags |
| ticks | `i32` |  |  |

### CullBlockEntitiesGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| radius | `f32` |  |  |
| limit | `u32` |  | `@max(4096)` |

### CullBlockEntitiesGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| blockEntities | list&lt;[CullBlockEntity](#cullblockentity)&gt; |  |  |

### CullBlockEntitiesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | list&lt;[CullCell](#cullcell)&gt; |  | `@max(4096)` |
| ticks | `i32` |  |  |

### CullSectionsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| radius | `i32` |  | `@unit(chunks)` `@max(64)` |
| limit | `u32` |  | `@max(16384)` |

### CullSectionsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| sections | list&lt;[CullSection](#cullsection)&gt; |  |  |

### CullSectionsSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| hidden | list&lt;[CullCell](#cullcell)&gt; |  | `@max(16384)` |
| ticks | `i32` |  |  |

### ChunkWork

| Field | Type | Default | Notes |
|---|---|---|---|
| waiting | `u32` |  | columns that need a new mesh |
| meshing | `u32` |  | on the workers now |
| maxMeshing | `u32` |  | most at the same time |
| uploads | `u32` |  | finished meshes that wait for the GPU |
| meshed | `u32` |  | columns with a mesh |
| shown | `u32` |  | columns on the GPU |
| frameUploads | `u32` |  | in the last frame |
| frameUploadBytes | `u64` |  | `@unit(bytes)` |
| uploadMs | `f32` |  | `@unit(ms)` time a frame may spend on uploads now |

### ChunkTune

Negative keeps what the game chose. With several plugins the lowest value counts

| Field | Type | Default | Notes |
|---|---|---|---|
| maxMeshing | `i32` | -1 | columns on the workers at the same time, from 1 up to ChunkWork.maxMeshing |
| maxUploads | `i32` | -1 | meshes for each frame, at least 1 |
| uploadMs | `f32` | -1 | `@unit(ms)` 0.1 to 16; more than the game chose loads faster and costs frame time |
| pause | `bool` |  | start nothing new. Needs a lease of 1 to 200 ticks |

### ActorRate

| Field | Type | Default | Notes |
|---|---|---|---|
| type | `string` |  | `@max(256)` such as minecraft:cow; empty is every actor |
| minDistance | `f32` |  | `@unit(blocks)` only actors at least this far away |
| fps | `f32` |  | 1 to 240: how often the pose may be built again |

### ActorWork

Of the last frame

| Field | Type | Default | Notes |
|---|---|---|---|
| posesBuilt | `u32` |  |  |
| posesKept | `u32` |  | kept because of ActorRatesSet |

### ChunkTuneSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| tune | [ChunkTune](#chunktune) |  |  |
| ticks | `i32` |  |  |

### ChunkRebuildRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| chunks | list&lt;pair&lt;`i32`, `i32`&gt;&gt; |  | `@max(256)` chunk coordinates |

### ActorRatesSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| rates | list&lt;[ActorRate](#actorrate)&gt; |  | `@max(64)` |
| ticks | `i32` |  |  |

### MemoryTrimRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| chunkCaches | `bool` |  | also drop spare chunk buffers |

### SpringAttachment

Secondary-motion spring attachment anchored to an actor bone

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| actor | `u64` |  |  |
| bone | `string` |  |  |
| meshId | `string` |  |  |
| stiffness | `f32` |  |  |
| damping | `f32` |  |  |
| gravityScale | `f32` |  |  |
| maxAngleDeg | `f32` |  |  |
| offsetX | `f32` |  |  |
| offsetY | `f32` |  |  |
| offsetZ | `f32` |  |  |

### NpcBehavior

High-level AI behavior parameters for a server NPC entity

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| moveSpeed | `f32` |  |  |
| followRadius | `f32` |  |  |
| attackRadius | `f32` |  |  |
| targetEntity | `u64` |  |  |
| wanderRadius | `f32` |  |  |
| passive | `bool` |  |  |

### TriggerVolume

Server-side axis-aligned trigger volume for quests, portals, and zones

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| dimension | [Dimension](#dimension) |  |  |
| x1 | `f64` |  |  |
| y1 | `f64` |  |  |
| z1 | `f64` |  |  |
| x2 | `f64` |  |  |
| y2 | `f64` |  |  |
| z2 | `f64` |  |  |
| playersOnly | `bool` |  |  |
| tag | `string` |  |  |

### EventTriggerVolume

Raised when an entity enters or exits a TriggerVolume

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| tag | `string` |  |  |
| entity | `u64` |  |  |
| entered | `bool` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### OffscreenTarget

Offscreen GPU render target descriptor

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| width | `u32` |  |  |
| height | `u32` |  |  |
| format | `u32` |  |  |
| withDepth | `bool` |  |  |

### WorldHologram

Floating world-space text hologram or billboard

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |
| text | `string` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| scale | `f32` |  |  |
| color | `u32` |  |  |
| backgroundColor | `u32` |  |  |
| billboard | `bool` |  |  |
| shadow | `bool` |  |  |
| maxDistance | `f32` |  |  |

### WorldBeam

Procedural 3D beam, laser, or sagging rope ribbon between two world points

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |
| x1 | `f64` |  |  |
| y1 | `f64` |  |  |
| z1 | `f64` |  |  |
| x2 | `f64` |  |  |
| y2 | `f64` |  |  |
| z2 | `f64` |  |  |
| width | `f32` |  |  |
| color | `u32` |  |  |
| emissive | `f32` |  |  |
| segments | `u32` |  |  |
| sag | `f32` |  |  |
| lifetimeMs | `u32` |  |  |

### EventCooldownExpired

Raised when a server plugin cooldown finishes

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| key | `string` |  |  |

### ActorSpringSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| spring | [SpringAttachment](#springattachment) |  |  |

### ActorSpringRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### ActorSpringClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| actor | `u64` |  |  |

### ServerNpcBehaviorSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| behavior | [NpcBehavior](#npcbehavior) |  |  |

### ServerNpcMoveToRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| speed | `f32` |  |  |

### ServerNpcMoveToResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| accepted | `bool` |  |  |

### ServerNpcLookAtRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |

### ServerTriggerSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| volume | [TriggerVolume](#triggervolume) |  |  |

### ServerTriggerRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### GpuTargetCreateRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| target | [OffscreenTarget](#offscreentarget) |  |  |

### GpuTargetCreateResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| handle | `u64` |  |  |

### GpuTargetDestroyRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| handle | `u64` |  |  |

### GpuTargetCaptureRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| handle | `u64` |  |  |

### GpuTargetCaptureResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| pixels | `bytes` |  |  |

### ClientHologramSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| hologram | [WorldHologram](#worldhologram) |  |  |

### ClientHologramRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `string` |  |  |

### ClientBeamSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| beam | [WorldBeam](#worldbeam) |  |  |

### ClientBeamRemoveRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u64` |  |  |

### ServerCooldownSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| key | `string` |  |  |
| durationMs | `u32` |  |  |

### ServerCooldownGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| key | `string` |  |  |

### ServerCooldownGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| remainingMs | `u32` |  |  |

### ServerStatusTextSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| player | `u64` |  |  |
| slot | `string` |  |  |
| text | `string` |  |  |
| durationMs | `u32` |  |  |

### TimerSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| delayMs | `u32` |  |  |
| periodMs | `u32` | 0 |  |

### TimerInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| remainingMs | `u64` |  |  |
| periodMs | `u32` |  |  |
| due | `u32` |  |  |

### TimerListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| timers | list&lt;[TimerInfo](#timerinfo)&gt; |  |  |

### TimerAcknowledgeRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| count | `u32` |  |  |

### TimerCancelRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### DataJobSpec

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| kind | [DataJobKind](#datajobkind) |  |  |
| input | `bytes` |  |  |
| outputLimit | `u32` | 8388608 |  |

### DataJobInfo

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |
| kind | [DataJobKind](#datajobkind) |  |  |
| state | [DataJobState](#datajobstate) |  |  |
| outputBytes | `u32` |  |  |
| crc32 | `u32` |  |  |

### DataJobResult

| Field | Type | Default | Notes |
|---|---|---|---|
| info | [DataJobInfo](#datajobinfo) |  |  |
| output | `bytes` |  |  |

### DataJobListResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| jobs | list&lt;[DataJobInfo](#datajobinfo)&gt; |  |  |

### DataJobGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### DataJobCancelRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### DataJobReleaseRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| id | `u32` |  |  |

### WorldVolumeSnapshot

| Field | Type | Default | Notes |
|---|---|---|---|
| region | [ServerRegionSpec](#serverregionspec) |  |  |
| palette | list&lt;[BlockInfo](#blockinfo)&gt; |  |  |
| primary | list&lt;`u16`&gt; |  |  |
| secondary | list&lt;`u16`&gt; |  |  |
| biomes | `bytes` |  |  |

### ServerNavigationGoal

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| x | `f64` |  |  |
| y | `f64` |  |  |
| z | `f64` |  |  |
| ticks | `u32` |  |  |
| speed | `f32` | 1 |  |

### ServerActorNavigationGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerActorHeldItemSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| item | `string` |  |  |

### ServerActorHeldItemGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerActorHeldItemGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| item | `string` |  |  |

### ServerMobStatus

| Field | Type | Default | Notes |
|---|---|---|---|
| effect | [EffectId](#effectid) |  |  |
| amplifier | `i32` |  |  |
| ticks | `i32` |  |  |

### ServerActorEffectsGetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

### ServerActorEffectsGetResponse

| Field | Type | Default | Notes |
|---|---|---|---|
| effects | list&lt;[ServerMobStatus](#servermobstatus)&gt; |  |  |

### ServerActorEffectSetRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |
| effect | [EffectId](#effectid) |  |  |
| amplifier | `i32` |  |  |
| ticks | `i32` |  |  |

### ServerActorEffectsClearRequest

| Field | Type | Default | Notes |
|---|---|---|---|
| entity | `u64` |  |  |

