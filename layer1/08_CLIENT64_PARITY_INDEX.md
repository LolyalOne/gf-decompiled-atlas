# `client64` Source & Libs Inventory (Clean C++ Parser)

- `client64/src`: `28` files | `34526` lines | `1631088` bytes | `157` pure C++ types | `2` HLSL structs
- `client64/libs`: `68` files | `119403` lines | `4953084` bytes | `267` pure C++ types

## `re-project/client64/src`
| File | Lines | Bytes | C++ Types | Functions | Sample Types |
|---|---:|---:|---:|---:|---|
| `anim/anim_player.cpp` | `263` | `8623` | `0` | `11` | `` |
| `anim/anim_player.hpp` | `71` | `2302` | `3` | `0` | `AnimPlayer, KfmClipOption, LoadedKfFile` |
| `app/play_app.cpp` | `9674` | `544078` | `16` | `73` | `ArmorSetSpec, BranchPairDesc, CheckRow, ClassPreviewPreset, EmBtn, ExprPreset` |
| `app/play_app.hpp` | `371` | `15317` | `3` | `0` | `HudRichTip, PlayApp, PlayStage` |
| `app/viewer_app.cpp` | `1135` | `53067` | `0` | `21` | `` |
| `app/viewer_app.hpp` | `136` | `4744` | `2` | `0` | `PreviewMode, ViewerApp` |
| `game/mini_json.hpp` | `300` | `10744` | `3` | `6` | `JsonValue, Parser, Type` |
| `game/rpg_data.cpp` | `2583` | `113301` | `3` | `72` | `ClassTopologyMeta, StaticZone, TableFile` |
| `game/rpg_data.hpp` | `497` | `21873` | `26` | `0` | `ClassBaseStats, ClassDef, ClassInfo, ClassLevelStep, ClassTree, DropTableItem` |
| `game/world_session.cpp` | `8875` | `415536` | `3` | `210` | `ElfVisualRow, Lv30RewardSet, OfficialSpriteClass` |
| `game/world_session.hpp` | `1402` | `58231` | `47` | `0` | `AccessoryCatalogEntry, ActiveBuff, ActiveDuelState, ActiveInstanceState, ActiveMountState, ActiveProjectile` |
| `game/world_session_net.cpp` | `1764` | `77324` | `0` | `34` | `` |
| `gfx/com_ptr.hpp` | `45` | `1065` | `1` | `0` | `ComPtr` |
| `gfx/d3d11_context.cpp` | `303` | `11122` | `0` | `14` | `` |
| `gfx/d3d11_context.hpp` | `78` | `2620` | `3` | `0` | `AdapterInfo, D3D11Context, OffscreenTarget` |
| `gfx/dds_texture.cpp` | `179` | `6186` | `0` | `3` | `` |
| `gfx/dds_texture.hpp` | `34` | `848` | `1` | `0` | `GpuTexture` |
| `gfx/nif_renderer.cpp` | `2160` | `95344` | `4` | `54` | `BonePaletteCB, MeshVertex, NodeFlags, SceneCB` |
| `gfx/nif_renderer.hpp` | `360` | `13717` | `12` | `0` | `EmbeddedAlphaCtrl, EmbeddedColorCtrl, EmbeddedFlipCtrl, EmbeddedNodeTransformCtrl, EmbeddedTexTransformCtrl, EmbeddedVisCtrl` |
| `gfx/vfx_renderer.cpp` | `795` | `34743` | `2` | `19` | `RibbonNode, VfxCB` |
| `gfx/vfx_renderer.hpp` | `133` | `4122` | `5` | `0` | `DrawBatch, SwooshSample, VfxRenderer, VfxVertex, WeaponGlowTier` |
| `main.cpp` | `582` | `23887` | `1` | `4` | `CliOptions` |
| `map/map_viewer.cpp` | `1279` | `54990` | `3` | `25` | `FrustumPlanes, TerrainCB, TerrainVertex` |
| `map/map_viewer.hpp` | `200` | `7236` | `6` | `0` | `IndoorWalkTri, MapCamera, MapRenderStats, MapViewer, PlacedObject, TerrainChunk` |
| `ui/ui_renderer.cpp` | `599` | `24888` | `2` | `16` | `DrawItem, UiCB` |
| `ui/ui_renderer.hpp` | `164` | `6051` | `7` | `0` | `DrawBatch, QuadVertex, ScreenRect, UiControlOverride, UiInteractionState, UiRenderer` |
| `vfs/vfs.cpp` | `450` | `15720` | `0` | `17` | `` |
| `vfs/vfs.hpp` | `94` | `3409` | `5` | `0` | `EntrySource, FileEntry, TreeNode, Vfs, VfsStats` |

## `re-project/client64/libs`
| File | Lines | Bytes | C++ Types | Functions | Sample Types |
|---|---:|---:|---:|---:|---|
| `gfaudio/build/msvc-x64/CMakeFiles/3.31.6-msvc6/CompilerIdC/CMakeCCompilerId.c` | `904` | `28524` | `0` | `1` | `` |
| `gfaudio/build/msvc-x64/CMakeFiles/3.31.6-msvc6/CompilerIdCXX/CMakeCXXCompilerId.cpp` | `919` | `29376` | `0` | `1` | `` |
| `gfaudio/build/msvc-x64/CMakeFiles/ShowIncludes/foo.h` | `1` | `2` | `0` | `0` | `` |
| `gfaudio/build/msvc-x64/CMakeFiles/ShowIncludes/main.c` | `2` | `33` | `0` | `1` | `` |
| `gfaudio/include/gfaudio/audio_engine.hpp` | `50` | `1503` | `3` | `0` | `AudioEngine, DecodedAudio, Impl` |
| `gfaudio/src/audio_engine.cpp` | `192` | `6304` | `1` | `11` | `AudioEngine` |
| `gfaudio/src/miniaudio_impl.c` | `8` | `167` | `0` | `0` | `` |
| `gfaudio/third_party/miniaudio.h` | `96949` | `4161918` | `52` | `2914` | `audio_swpar, ma_IActivateAudioInterfaceAsyncOperation, ma_IAudioCaptureClient, ma_IAudioClient, ma_IAudioClient2, ma_IAudioClient3` |
| `gfaudio/third_party/stb_vorbis.c` | `5704` | `198004` | `2` | `122` | `STBVorbisError, stb_vorbis` |
| `gfaudio/tools/audiodump.cpp` | `70` | `2122` | `0` | `2` | `` |
| `gfdata/build/msvc-x64/CMakeFiles/3.31.6-msvc6/CompilerIdCXX/CMakeCXXCompilerId.cpp` | `919` | `29376` | `0` | `1` | `` |
| `gfdata/build/msvc-x64/CMakeFiles/ShowIncludes/foo.h` | `1` | `2` | `0` | `0` | `` |
| `gfdata/build/msvc-x64/CMakeFiles/ShowIncludes/main.c` | `2` | `33` | `0` | `1` | `` |
| `gfdata/include/gfdata/game_db.hpp` | `93` | `3481` | `5` | `0` | `GameDatabase, ItemRecord, MonsterRecord, NodeRecord, NpcRecord` |
| `gfdata/include/gfdata/pipe_table.hpp` | `25` | `765` | `1` | `0` | `PipeTable` |
| `gfdata/include/gfdata/scene_table.hpp` | `131` | `3967` | `10` | `0` | `SceneAreaLink, SceneData, SceneEnvSound, SceneEventArea, SceneEventScript, SceneGlobeData` |
| `gfdata/include/gfdata/string_table.hpp` | `31` | `769` | `2` | `0` | `StringEntry, StringTable` |
| `gfdata/src/game_db.cpp` | `220` | `7545` | `0` | `11` | `` |
| `gfdata/src/pipe_table.cpp` | `173` | `6415` | `0` | `7` | `` |
| `gfdata/src/scene_table.cpp` | `262` | `10924` | `0` | `10` | `` |
| `gfdata/src/string_table.cpp` | `61` | `1934` | `0` | `3` | `` |
| `gfdata/tools/dbdump.cpp` | `148` | `6733` | `0` | `1` | `` |
| `gfformats/build/msvc-x64/CMakeFiles/3.31.6-msvc6/CompilerIdCXX/CMakeCXXCompilerId.cpp` | `919` | `29376` | `0` | `1` | `` |
| `gfformats/build/msvc-x64/CMakeFiles/ShowIncludes/foo.h` | `1` | `2` | `0` | `0` | `` |
| `gfformats/build/msvc-x64/CMakeFiles/ShowIncludes/main.c` | `2` | `33` | `0` | `1` | `` |
| `gfformats/include/gfformats/animation.hpp` | `70` | `2655` | `4` | `0` | `AnimationClip, AnimationTrack, PoseSample, SampledTransform` |
| `gfformats/include/gfformats/binary_reader.hpp` | `166` | `5117` | `1` | `0` | `BinaryReader` |
| `gfformats/include/gfformats/dds.hpp` | `67` | `1582` | `3` | `0` | `DdsFormat, DdsImage, DdsMipLevel` |
| `gfformats/include/gfformats/gltf_exporter.hpp` | `31` | `1060` | `2` | `0` | `AnimationClipSource, GltfExportOptions` |
| `gfformats/include/gfformats/kfm.hpp` | `49` | `1210` | `4` | `0` | `KfmAnimation, KfmFile, KfmIntermediateAnim, KfmTransition` |
| `gfformats/include/gfformats/map_formats.hpp` | `98` | `3011` | `9` | `0` | `AreaFile, FsmCell, FsmFile, FsmHeightMap, FsmObjectPlacement, FsmTextureEntry` |
| `gfformats/include/gfformats/math_types.hpp` | `163` | `4291` | `12` | `0` | `Color3, Color4, Mat3, Mat4, NiBound, NiQuatTransform` |
| `gfformats/include/gfformats/nif_parser.hpp` | `14` | `335` | `0` | `0` | `` |
| `gfformats/include/gfformats/nif_types.hpp` | `681` | `17611` | `96` | `0` | `BoneData, BoneVertWeight, ControlledBlock, Key, KeyGroup, LODRange` |
| `gfformats/src/animation.cpp` | `530` | `20731` | `0` | `16` | `` |
| `gfformats/src/dds.cpp` | `421` | `17273` | `0` | `10` | `` |
| `gfformats/src/gltf_exporter.cpp` | `781` | `33012` | `10` | `5` | `AccessorDesc, AnimChannelDesc, AnimSamplerDesc, AnimationDesc, BufferViewDesc, GltfNodeDesc` |
| `gfformats/src/kfm.cpp` | `134` | `4600` | `0` | `3` | `` |
| `gfformats/src/map_formats.cpp` | `604` | `27453` | `6` | `16` | `Acc, Bv, Mat, Mesh, Node, Prim` |
| `gfformats/src/nif_parser.cpp` | `1590` | `60330` | `0` | `31` | `` |
| `gfformats/tools/mapdump.cpp` | `163` | `6342` | `0` | `6` | `` |
| `gfformats/tools/nifdump.cpp` | `366` | `14495` | `0` | `9` | `` |
| `gfnet/build/msvc-x64/CMakeFiles/3.31.6-msvc6/CompilerIdCXX/CMakeCXXCompilerId.cpp` | `919` | `29376` | `0` | `1` | `` |
| `gfnet/build/msvc-x64/CMakeFiles/ShowIncludes/foo.h` | `1` | `2` | `0` | `0` | `` |
| `gfnet/build/msvc-x64/CMakeFiles/ShowIncludes/main.c` | `2` | `33` | `0` | `1` | `` |
| `gfnet/include/gfnet/bin_stream.hpp` | `133` | `4058` | `2` | `2` | `BinReader, BinWriter` |
| `gfnet/include/gfnet/channel_connection.hpp` | `48` | `1638` | `1` | `0` | `ChannelConnection` |
| `gfnet/include/gfnet/crypto.hpp` | `61` | `2165` | `3` | `0` | `Rc4Cipher, RsaHandshakeClient, RsaPublicKey` |
| `gfnet/include/gfnet/login_client.hpp` | `97` | `3225` | `4` | `1` | `LoginClient, LoginOpcode, LoginState, WorldEntry` |
| `gfnet/include/gfnet/packet_framer.hpp` | `38` | `954` | `2` | `0` | `Packet, PacketFramer` |
| `gfnet/include/gfnet/world_zone_client.hpp` | `377` | `15353` | `19` | `0` | `WorldCharacterInfo, WorldClient, WorldOpcodeMap, ZoneChatMessage, ZoneClient, ZoneCombatResult` |
| `gfnet/src/channel_connection.cpp` | `234` | `7002` | `1` | `9` | `WsaGuard` |
| `gfnet/src/crypto.cpp` | `352` | `12162` | `1` | `7` | `BigUint` |
| `gfnet/src/login_client.cpp` | `166` | `5797` | `0` | `7` | `` |
| `gfnet/src/packet_framer.cpp` | `66` | `2519` | `0` | `2` | `` |
| `gfnet/src/world_zone_client.cpp` | `627` | `23464` | `0` | `25` | `` |
| `gfnet/tools/gfnet_probe.cpp` | `582` | `26018` | `0` | `3` | `` |
| `gfui/build/msvc-x64/CMakeFiles/3.31.6-msvc6/CompilerIdCXX/CMakeCXXCompilerId.cpp` | `919` | `29376` | `0` | `1` | `` |
| `gfui/build/msvc-x64/CMakeFiles/ShowIncludes/foo.h` | `1` | `2` | `0` | `0` | `` |
| `gfui/build/msvc-x64/CMakeFiles/ShowIncludes/main.c` | `2` | `33` | `0` | `1` | `` |
| `gfui/include/gfui/font_config.hpp` | `26` | `564` | `2` | `0` | `FontOptions, FontSpec` |
| `gfui/include/gfui/ui_parser.hpp` | `14` | `327` | `0` | `0` | `` |
| `gfui/include/gfui/ui_renderer.hpp` | `31` | `1078` | `1` | `0` | `UiRenderOptions` |
| `gfui/include/gfui/ui_types.hpp` | `117` | `3353` | `5` | `0` | `CtrlType, UiControl, UiLayout, UiOffset, UiRect` |
| `gfui/src/font_config.cpp` | `78` | `3143` | `0` | `4` | `` |
| `gfui/src/ui_parser.cpp` | `359` | `14299` | `2` | `9` | `XmlAttr, XmlToken` |
| `gfui/src/ui_renderer.cpp` | `307` | `11951` | `2` | `11` | `DecodedTex, DrawItem` |
| `gfui/tools/uidump.cpp` | `131` | `4776` | `0` | `4` | `` |
