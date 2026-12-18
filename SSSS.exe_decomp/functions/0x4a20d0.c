// rea decompile_all
// name: FUN_004a20d0
// address: 0x4a20d0
// body: available
// range: 0x4a20d0-0x4a21cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_004a20d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1e66d;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (param_2 != 0) {
    iVar7 = *(int *)(param_2 + 0xc);
    piVar6 = param_1 + 5;
    param_1[2] = iVar7;
    if (iVar7 != 0) {
      uVar4 = (int)param_1 + 0x23U & 0xfffffff0;
      param_1[3] = uVar4;
      uVar5 = 0;
      if (iVar7 != 0) {
        iVar7 = 0;
        do {
          if (((int)uVar5 < 0) || (*(int *)(param_2 + 0xc) <= (int)uVar5)) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 4) + uVar5 * 4) + 4);
          }
          iVar1 = param_1[3];
          *(undefined4 *)(iVar1 + iVar7) = uVar3;
          ((undefined4 *)(iVar1 + iVar7))[1] = 0;
          FUN_004a1ed0(uVar2);
          uVar5 = uVar5 + 1;
          iVar7 = iVar7 + 0x90;
        } while (uVar5 < (uint)param_1[2]);
      }
      piVar6 = (int *)(uVar4 + param_1[2] * 0x90);
    }
    uVar2 = (int)piVar6 + 0xfU & 0xfffffff0;
    local_8 = 1;
    if (uVar2 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_0049f4b0(uVar2);
    }
    local_8 = local_8 & 0xffffff00;
    param_1[4] = iVar7;
    FUN_0049f730();
  }
  ExceptionList = local_10;
  return param_1;
}

