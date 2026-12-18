// rea decompile_all
// name: FUN_008851f0
// address: 0x8851f0
// body: available
// range: 0x8851f0-0x8853c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008851f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_28 [24];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d31a;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  if (param_4 == (undefined4 *)0x0) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  *param_4 = 0;
  FUN_00820250(param_2);
  local_8 = 0;
  FUN_00820870(uVar2);
  FUN_008220d0(local_28,0);
  local_8._0_1_ = 1;
  puVar3 = (undefined4 *)FUN_0088c440(param_2,*(undefined4 *)(param_1 + 8));
  if (puVar3 == (undefined4 *)0x0) {
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_008205e0();
    local_8 = 0xffffffff;
    FUN_008205e0();
    ExceptionList = local_10;
    return -0x7fffbffb;
  }
  puVar4 = (undefined4 *)FUN_007e94b0(0x50,"..\\src\\Gpu\\GPUInterfaceEffect.cpp",0x669,0);
  local_8._0_1_ = 2;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00883650(param_1);
    *puVar4 = PPFX::IGPUEffect::vftable;
    puVar4[0xf] = 0;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x13] = 0;
    puVar4[2] = 10;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  *param_4 = puVar4;
  iVar5 = FUN_00884fc0(puVar3);
  piVar1 = puVar3 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*puVar3)(0);
    FUN_007e9450(puVar3);
  }
  if (-1 < iVar5) {
    local_8 = local_8 & 0xffffff00;
    FUN_008205e0();
    local_8 = 0xffffffff;
    FUN_008205e0();
    ExceptionList = local_10;
    return 0;
  }
  if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x670);
    uVar6 = FUN_0081f7d0(iVar5);
    FUN_007e7290("IGPUEffect::CreateEffectFromFile(): (*ppEffect)->RegisterTinyEffect() failed (0x%x: %s).\n"
                 ,iVar5,uVar6);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_008205e0();
  local_8 = 0xffffffff;
  FUN_008205e0();
  ExceptionList = local_10;
  return iVar5;
}

