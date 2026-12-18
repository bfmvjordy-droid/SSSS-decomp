// rea decompile_all
// name: FUN_007c92d0
// address: 0x7c92d0
// body: available
// range: 0x7c92d0-0x7c9543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c92d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  char local_434 [1052];
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19ffb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_007c68c0();
  if (*(int *)(in_ECX + 0x134) == 0) {
    if (*(int *)(in_ECX + 0xf4) != 0) {
      FUN_0065a110(0);
    }
    *(undefined4 *)(in_ECX + 0xf4) = 0;
    *(undefined4 *)(in_ECX + 0xf8) = 0;
    *(undefined4 *)(in_ECX + 0xfc) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 0;
    *(undefined4 *)(in_ECX + 0x104) = 0;
    FUN_0040ef70("resource/stage/");
    local_8 = 0;
    FUN_0040c290(param_1);
    FUN_0040c290(&DAT_011c8300);
    if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x18))(1);
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    local_14 = FUN_004046a0(8,0,0xffffffff,0);
    local_8._0_1_ = 1;
    if (local_14 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0040e6b0();
      uVar4 = FUN_0053b7d0(uVar4);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *(undefined4 *)(in_ECX + 0x18) = uVar4;
    iVar1 = FUN_005049b0();
    if (iVar1 != 0) {
      thunk_FUN_005bc7f0();
      FUN_00697510();
      uVar4 = FUN_0068f490(param_1);
      sprintf(local_434,"%s\\%s.PEB",uVar4);
      FUN_00692770(local_434);
      FUN_00547b40(1);
      FUN_006a2c00();
      FUN_00607c90();
      iVar1 = FUN_005141d0();
      if (iVar1 != 0x13) {
        FUN_00698c90(0,0);
      }
      uVar4 = FUN_00506e20(param_1);
      iVar1 = FUN_00745290();
      *(undefined4 *)(iVar1 + 0x510) = uVar4;
      FUN_00767720();
      FUN_00767830(uVar4);
      FUN_007c2860();
      iVar1 = FUN_007c1ed0();
      if (iVar1 != 0) {
        FUN_007b9ef0(uVar4);
      }
    }
    local_8 = 0xffffffff;
    FUN_0040e6c0();
  }
  else {
    if (param_1 == 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_00603d30(param_1);
  }
  FUN_00729a10();
  piVar2 = (int *)FUN_005ef120(0);
  piVar3 = (int *)FUN_005ef120(1);
  FUN_00418190();
  uVar4 = (**(code **)(*piVar2 + 8))(&local_14,&DAT_01900000,0x20,4);
  FUN_005f5c60(uVar4);
  FUN_004181b0("Demo::UpdateChangeStage");
  FUN_007c7150(in_ECX,FUN_007c89c0);
  FUN_00418190();
  uVar4 = (**(code **)(*piVar3 + 8))(local_18,&DAT_01600000,0x20,4);
  FUN_005f5c60(uVar4);
  FUN_004181b0("Demo::RenderChangeStage");
  FUN_007c7150(in_ECX,&DAT_007c68f0);
  FUN_007c8f00();
  ExceptionList = local_10;
  return;
}

