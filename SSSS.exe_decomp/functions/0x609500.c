// rea decompile_all
// name: FUN_00609500
// address: 0x609500
// body: available
// range: 0x609500-0x60a019 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00609500(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0fa88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00606da0();
  uVar1 = FUN_00604eb0(0,0xc00000,1,4,in_ECX,&DAT_00601820,"GameSystemFrame::GameLoopNetworkUpdate")
  ;
  *(undefined4 *)(in_ECX + 0x24) = uVar1;
  uVar1 = FUN_00604eb0(0,0x800000,1,4,in_ECX,FUN_00608cf0,"GameSystemFrame::GameLoopBegin");
  *(undefined4 *)(in_ECX + 0x28) = uVar1;
  uVar1 = FUN_00604eb0(0,0x1000000,1,4,in_ECX,&LAB_00601830,"GameSystemFrame::GameLoopSceneUpdate");
  *(undefined4 *)(in_ECX + 0x2c) = uVar1;
  uVar1 = FUN_00604eb0(0,
                       "OfField_CompositeMaskedBlurLevels_USNORM_TS5_7,812\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_0,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_0,813\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_1,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_1,814\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_2,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_2,815\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_3,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_3,816\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_4,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_4,817\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_5,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_5,818\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_6,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_6,819\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_7,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS6_7,820\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_0,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_0,821\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_1,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_1,822\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_2,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_2,823\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_3,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_3,824\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_4,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_4,825\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_5,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_5,826\ntech_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_6,vs_2D_Tex2D2,2,ps_DepthOfField_CompositeMaskedBlurLevels_USNORM_TS7_6,827\ntech_DepthOfField_CompositeMaske..." /* TRUNCATED STRING LITERAL */
                       ,1,4,in_ECX,&LAB_00607d00,"GameSystemFrame::GameLoopDemo");
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  uVar1 = FUN_00604eb0(0,&DAT_01400000,1,4,in_ECX,FUN_00604000,"GameSystemFrame::GameLoopEvent");
  *(undefined4 *)(in_ECX + 0x34) = uVar1;
  uVar1 = FUN_00604eb0(0,&DAT_01900000,2,0x10,in_ECX,&LAB_00601850,
                       "GameSystemFrame::GameLoopPostSceneUpdate");
  *(undefined4 *)(in_ECX + 0x38) = uVar1;
  uVar1 = FUN_00604eb0(0,0x6600000,1,4,in_ECX,FUN_00601870,"GameSystemFrame::GameLoopMeasureUpdate")
  ;
  *(undefined4 *)(in_ECX + 0x3c) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_01000001,1,4,in_ECX,&LAB_00608f40,"GameSystemFrame::GameLoopPreDraw");
  *(undefined4 *)(in_ECX + 0x40) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_01000100,0x4000,0x200,in_ECX,&LAB_00608100,
                       "GameSystemFrame::GameLoopReflect");
  *(undefined4 *)(in_ECX + 0x44) = uVar1;
  uVar1 = FUN_00604eb0(1,&LAB_01000200,0x4000,0x200,in_ECX,&LAB_00608360,
                       "GameSystemFrame::GameLoopRefract");
  *(undefined4 *)(in_ECX + 0x48) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_01000400,0x4000,0x200,in_ECX,FUN_00608530,
                       "GameSystemFrame::GameLoopCharacterShadow");
  *(undefined4 *)(in_ECX + 0x4c) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_01500000,1,4,in_ECX,FUN_00608650,"GameSystemFrame::GameLoopSceneDraw")
  ;
  *(undefined4 *)(in_ECX + 0x50) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_02200000,0x4000,0x200,in_ECX,&LAB_006086b0,
                       "GameSystemFrame::GameLoopAfterImageChara");
  *(undefined4 *)(in_ECX + 0x54) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_02300000,0x4000,0x200,in_ECX,FUN_00608960,
                       "GameSystemFrame::GameLoopBackAfterImage");
  *(undefined4 *)(in_ECX + 0x58) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_02400000,0x4000,0x200,in_ECX,&DAT_006018d0,
                       "GameSystemFrame::GameLoopAura");
  *(undefined4 *)(in_ECX + 0x68) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_02500000,0x4000,0x200,in_ECX,FUN_006089c0,
                       "GameSystemFrame::GameLoopPrePostChara");
  *(undefined4 *)(in_ECX + 0x6c) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_02500001,0x4000,0x200,in_ECX,&LAB_00608a10,
                       "GameSystemFrame::GameLoopPostChara");
  *(undefined4 *)(in_ECX + 0x70) = uVar1;
  uVar1 = FUN_00604eb0(1,&DAT_02600000,0x4000,0x200,in_ECX,FUN_00608a40,
                       "GameSystemFrame::GameLoopFrontAfterImage");
  *(undefined4 *)(in_ECX + 0x74) = uVar1;
  uVar1 = FUN_00604eb0(1,0x5410000,0x4000,0x200,in_ECX,FUN_00608aa0,
                       "GameSystemFrame::GameLoopYebisVelocity");
  *(undefined4 *)(in_ECX + 0x78) = uVar1;
  uVar1 = FUN_00604eb0(1,0x4400000,1,4,in_ECX,&LAB_00608b00,"GameSystemFrame::GameLoopSceneDrawEnd")
  ;
  *(undefined4 *)(in_ECX + 0x7c) = uVar1;
  uVar1 = FUN_00604eb0(1,0x7000000,1,4,in_ECX,&LAB_00608b30,"GameSystemFrame::GameLoopDebugDraw");
  *(undefined4 *)(in_ECX + 0x80) = uVar1;
  uVar1 = FUN_00604eb0(1,0x9000000,1,4,in_ECX,&DAT_006018e0,"GameSystemFrame::GameLoopEnd");
  *(undefined4 *)(in_ECX + 0x84) = uVar1;
  FUN_007a78d0();
  FUN_00505350();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x44));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(uint *)(local_14 + 0x68) = *(uint *)(local_14 + 0x68) | 0x40;
  *(undefined4 *)(local_14 + 0x6c) = 2;
  *(undefined4 *)(local_14 + 0x70) = 0;
  FUN_006a5dd0();
  local_8 = 0;
  FUN_00602450(2);
  FUN_006024c0(7);
  FUN_006024a0(0xff000000);
  FUN_00602460(0,0x13);
  FUN_00602460(1,0x14);
  FUN_00602480(0x25);
  uVar1 = FUN_00602530(0,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  *(undefined4 *)(local_14 + 100) = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x48));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(undefined4 *)(local_14 + 0x6c) = 3;
  *(undefined4 *)(local_14 + 0x70) = 1;
  FUN_006a5dd0();
  local_8 = 1;
  FUN_00602450(2);
  FUN_006024c0(7);
  FUN_006024a0(0xff000000);
  FUN_00602460(0,0x15);
  FUN_00602480(0x25);
  uVar1 = FUN_00602530(1,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  *(undefined4 *)(local_14 + 100) = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x4c));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(undefined4 *)(local_14 + 0x6c) = 4;
  *(undefined4 *)(local_14 + 0x70) = 1;
  FUN_006a5dd0();
  local_8 = 2;
  FUN_00602450(2);
  FUN_006024c0(7);
  FUN_006024a0(0xffffffff);
  FUN_00602460(0,9);
  FUN_00602480(8);
  uVar1 = FUN_00602530(2,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  *(undefined4 *)(local_14 + 100) = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x50));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(undefined4 *)(local_14 + 0x6c) = 10;
  *(undefined4 *)(local_14 + 0x70) = 0;
  FUN_006a5dd0();
  local_8 = 3;
  FUN_00602460(0,0);
  FUN_00602460(1,1);
  FUN_00602480(7);
  uVar1 = FUN_00602530(0x3b,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  *(undefined4 *)(local_14 + 100) = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x54));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(undefined4 *)(local_14 + 0x6c) = 0x17;
  *(undefined4 *)(local_14 + 0x70) = 0;
  FUN_006a5dd0();
  local_8 = 4;
  FUN_00602450(2);
  FUN_006024c0(3);
  FUN_006024a0(0);
  FUN_00602460(0,0x2a);
  FUN_00602480(0x2e);
  uVar1 = FUN_00602530(0x2e,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  *(undefined4 *)(local_14 + 100) = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x58));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(uint *)(local_14 + 0x68) = *(uint *)(local_14 + 0x68) | 4;
  *(undefined4 *)(local_14 + 0x6c) = 0x18;
  *(undefined4 *)(local_14 + 0x70) = 0;
  FUN_004138d0(0x6250625);
  *(undefined4 **)(local_14 + 0x50) = local_18;
  FUN_006a5dd0();
  local_8 = 5;
  FUN_00602460(0,0);
  FUN_00602480(7);
  uVar1 = FUN_00602530(0x30,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  *(undefined4 *)(local_14 + 100) = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x68));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(uint *)(local_14 + 0x68) = *(uint *)(local_14 + 0x68) | 4;
  *(undefined4 *)(local_14 + 0x6c) = 0x19;
  *(undefined4 *)(local_14 + 0x70) = 0;
  FUN_004138d0(0x6250625);
  *(undefined4 **)(local_14 + 0x50) = local_18;
  *(undefined4 *)(local_14 + 0x30) = 1;
  FUN_006a5dd0();
  local_8 = 6;
  FUN_006024e0(0,0,2,0);
  FUN_00602460(0,0);
  uVar1 = FUN_00602530(0x2c,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  *(undefined4 *)(local_14 + 100) = 0xffffffff;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x6c));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(undefined4 *)(local_14 + 0x6c) = 0x1a;
  *(undefined4 *)(local_14 + 0x70) = 0xb;
  FUN_006a5dd0();
  local_8 = 7;
  FUN_006024e0(0,0xc,0xf,0);
  FUN_006024e0(1,7,0x30,0);
  uVar1 = FUN_00602530(0x35,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  FUN_006a5dd0();
  local_8 = 8;
  FUN_00602460(0,0);
  FUN_00602460(1,1);
  FUN_00602480(7);
  uVar1 = FUN_00602530(0x36,local_20);
  *(undefined4 *)(local_14 + 100) = uVar1;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x74));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  local_14 = FUN_007a3d50(uVar1);
  *(uint *)(local_14 + 0x68) = *(uint *)(local_14 + 0x68) | 4;
  *(undefined4 *)(local_14 + 0x6c) = 0x1c;
  *(undefined4 *)(local_14 + 0x70) = 0;
  FUN_004138d0(0x6250625);
  *(undefined4 **)(local_14 + 0x50) = local_18;
  FUN_006a5dd0();
  local_8 = 9;
  FUN_00602460(0,0);
  FUN_00602480(7);
  uVar1 = FUN_00602530(0x31,local_20);
  *(undefined4 *)(local_14 + 0x60) = uVar1;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  *(undefined4 *)(local_14 + 100) = 0xffffffff;
  local_14 = FUN_00604f70(*(undefined4 *)(in_ECX + 0x78));
  FUN_00505450();
  local_18 = (undefined4 *)thunk_FUN_004181e0();
  uVar1 = FUN_005f7250();
  *local_18 = uVar1;
  iVar2 = FUN_007a3d50(uVar1);
  *(undefined4 *)(iVar2 + 0x6c) = 0x31;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  FUN_006a5dd0();
  local_8 = 10;
  FUN_00602450(2);
  FUN_006024c0(1);
  FUN_006024a0(0);
  FUN_00602460(0,0x32);
  FUN_00602480(7);
  uVar1 = FUN_00602530(0x24,local_28);
  *(undefined4 *)(iVar2 + 0x60) = uVar1;
  *(undefined4 *)(iVar2 + 100) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0xd0) = 2;
  *(undefined4 *)(iVar2 + 0xd4) = 0x23;
  local_8 = 0xffffffff;
  FUN_006a64d0();
  uVar1 = FUN_004235f0(0,0xffffffff,0,0);
  *(undefined4 *)(in_ECX + 0x19c4) = uVar1;
  FUN_005f3250();
  thunk_FUN_00607310();
  FUN_005f4ea0();
  FUN_005f4ce0();
  FUN_005ef390();
  FUN_005f42b0();
  FUN_005f4660();
  FUN_00602cb0();
  FUN_00602cc0();
  FUN_00602cd0();
  FUN_00602ce0();
  FUN_00602cf0();
  FUN_00564500();
  FUN_00602d00();
  FUN_00602d10();
  FUN_00602b10();
  FUN_00602b20();
  FUN_00602b30();
  FUN_00602020();
  FUN_00602d30();
  FUN_00602d70();
  ExceptionList = local_10;
  return;
}

