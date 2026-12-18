// rea decompile_all
// name: FUN_0065a2c0
// address: 0x65a2c0
// body: available
// range: 0x65a2c0-0x65a499 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0065a2c0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1210c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00506ed0();
  iVar4 = param_3;
  if (param_3 == -1) {
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        piVar2 = (int *)FUN_00506ee0(iVar4);
        if (*piVar2 == 0) {
          param_3 = FUN_004046a0(0x230,0,0xffffffff,0);
          local_8 = 0;
          if (param_3 == 0) {
            ExceptionList = local_10;
            return 0;
          }
          uVar3 = FUN_00659af0(iVar4,param_1,param_2,param_4);
          ExceptionList = local_10;
          return uVar3;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    param_3 = 0;
    FUN_006561b0(&param_3);
    param_3 = FUN_004046a0(0x230,0,0xffffffff,0);
    local_8 = 1;
    if (param_3 != 0) {
      uVar3 = FUN_00659af0(iVar1,param_1,param_2,param_4);
      ExceptionList = local_10;
      return uVar3;
    }
  }
  else if (param_3 < iVar1) {
    piVar2 = (int *)FUN_00506ee0(param_3);
    if ((*piVar2 != 0) && (*piVar2 != 0)) {
      FUN_0065a090(1);
    }
    param_3 = FUN_004046a0(0x230,0,0xffffffff,0);
    local_8 = 3;
    if (param_3 != 0) {
      uVar3 = FUN_00659af0(iVar4,param_1,param_2,param_4);
      ExceptionList = local_10;
      return uVar3;
    }
  }
  else {
    if (-1 < param_3 - iVar1) {
      iVar1 = (param_3 - iVar1) + 1;
      do {
        local_14 = 0;
        FUN_006561b0(&local_14);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    param_3 = FUN_004046a0(0x230,0,0xffffffff,0);
    local_8 = 2;
    if (param_3 != 0) {
      uVar3 = FUN_00659af0(iVar4,param_1,param_2,param_4);
      ExceptionList = local_10;
      return uVar3;
    }
  }
  ExceptionList = local_10;
  return 0;
}

