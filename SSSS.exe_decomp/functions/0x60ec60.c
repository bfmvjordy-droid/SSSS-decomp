// rea decompile_all
// name: FUN_0060ec60
// address: 0x60ec60
// body: available
// range: 0x60ec60-0x60eeef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0060ec60(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 local_50 [12];
  undefined4 local_44;
  undefined4 local_34;
  undefined4 local_30 [5];
  undefined4 local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0fcb6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00c4b3e0(param_1,&DAT_013350a8);
  local_8 = 0;
  *in_ECX = XG::HavokWorld::vftable;
  FUN_00423ec0(0);
  local_8._0_1_ = 1;
  FUN_0060d680();
  local_8._0_1_ = 2;
  in_ECX[0xe4] = 0;
  FUN_0060b9e0((int)&param_1 + 3,3);
  cVar1 = FUN_005e83a0();
  if (cVar1 != '\0') {
    in_ECX[0xe4] = 1;
    if (DAT_01ee3690 == 0) {
      FUN_009b5b80();
      iVar2 = param_4;
      local_8._0_1_ = 3;
      local_30[0] = FUN_0060f1d0(param_4 + 1);
      local_1c = 0;
      param_1 = FUN_0060bdb0(0x268);
      local_8._0_1_ = 4;
      if (param_1 == 0) {
        DAT_01ee3694 = 0;
      }
      else {
        DAT_01ee3694 = FUN_009b59e0(local_30,0);
      }
      local_8._0_1_ = 2;
      FUN_0060d7f0();
      FUN_0060ec40();
      local_8._0_1_ = 5;
      local_44 = FUN_0060f1d0(iVar2);
      FUN_0060a350(1);
      local_34 = 0xf;
      param_1 = FUN_0060bd60(0x210);
      local_8._0_1_ = 6;
      if (param_1 == 0) {
        DAT_01ee3690 = 0;
      }
      else {
        DAT_01ee3690 = FUN_009b0f80(local_50);
      }
      local_8._0_1_ = 5;
      FUN_00c69ae0(DAT_01ee3690);
      local_8._0_1_ = 2;
      FUN_0060ec30();
    }
    DAT_01ee368c = DAT_01ee368c + 1;
  }
  FUN_00c451b0();
  if (param_2 == 0) {
    in_ECX[0xe0] = 0;
    in_ECX[0xe1] = 0;
  }
  else {
    iVar2 = FUN_0060bff0(4);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0060b810();
    }
    in_ECX[0xe0] = uVar3;
    param_1 = FUN_0060c070(0x2c);
    local_8._0_1_ = 7;
    if (param_1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00df63d0(in_ECX[0xe0]);
    }
    local_8._0_1_ = 2;
    in_ECX[0xe1] = uVar3;
    FUN_0060bfa0(in_ECX);
  }
  if (param_3 == 0) {
    in_ECX[0xe2] = 0;
    in_ECX[0xe3] = 0;
  }
  else {
    param_1 = FUN_0060c630(0x2c);
    local_8._0_1_ = 8;
    if (param_1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0060d800();
    }
    local_8._0_1_ = 2;
    in_ECX[0xe2] = uVar3;
    FUN_00c470a0(uVar3);
    iVar2 = FUN_0040e980(4);
    if (iVar2 == 0) {
      in_ECX[0xe3] = 0;
      FUN_00c47060(0);
    }
    else {
      uVar3 = FUN_0060b830();
      in_ECX[0xe3] = uVar3;
      FUN_00c47060(uVar3);
    }
  }
  FUN_00c45240(1);
  FUN_00c451c0();
  in_ECX[0xe6] = 0;
  uVar3 = FUN_00404440(0x10000,0,0xffffffff,0);
  in_ECX[0xe5] = uVar3;
  ExceptionList = local_10;
  return;
}

