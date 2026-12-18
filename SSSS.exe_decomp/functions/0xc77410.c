// rea decompile_all
// name: FUN_00c77410
// address: 0xc77410
// body: available
// range: 0xc77410-0xc7746c inclusive
// range: 0xc77470-0xc7752d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c77410(uint param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  float local_4;
  
  iVar2 = param_4;
  iVar6 = *(int *)(in_ECX + 0x58);
  iVar7 = *(int *)(in_ECX + 0x5c);
  local_4 = SQRT(*(float *)(iVar7 + 0x8c) * *(float *)(iVar6 + 0x8c));
  FUN_00e73640(&local_4);
  FUN_00c77240(SQRT(*(float *)(iVar7 + 0x90) * *(float *)(iVar6 + 0x90)));
  *(undefined1 *)(param_4 + 0xe) = 0;
  iVar3 = *(int *)(param_1 + 0xc);
  param_4 = param_1;
  while (iVar1 = iVar3, iVar1 != 0) {
    param_4 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  param_4 = *(char *)(param_4 + 0x10) + param_4;
  uVar5 = (uint)*(byte *)(*(int *)(in_ECX + 0x3c) + 9);
  uVar4 = (uint)*(byte *)(*(int *)(in_ECX + 0x3c) + 8);
  if (uVar5 + uVar4 != 0) {
    if (param_4 == iVar6) {
      iVar6 = param_1;
    }
    else {
      iVar6 = param_2;
      param_2 = param_1;
      param_4 = iVar7;
    }
    if ((int)param_3 <= (int)uVar4) {
      uVar4 = param_3;
    }
    param_1 = uVar5;
    if ((int)(param_3 - uVar4) <= (int)uVar5) {
      param_1 = param_3 - uVar4;
    }
    if ((*(int *)(iVar6 + 4) == -1) && (*(int *)(iVar6 + 0xc) != 0)) {
      iVar6 = *(int *)(iVar6 + 0xc);
    }
    for (iVar7 = 0; (iVar6 != 0 && (iVar7 < (int)uVar4)); iVar7 = iVar7 + 1) {
      *(undefined4 *)(iVar2 + 0x14 + iVar7 * 4) = *(undefined4 *)(iVar6 + 4);
      iVar6 = *(int *)(iVar6 + 0xc);
    }
    if ((*(int *)(param_2 + 4) == -1) && (*(int *)(param_2 + 0xc) != 0)) {
      param_2 = *(int *)(param_2 + 0xc);
    }
    for (iVar6 = 0; (param_2 != 0 && (iVar6 < (int)param_1)); iVar6 = iVar6 + 1) {
      *(undefined4 *)(iVar2 + 0x14 + uVar4 * 4 + iVar6 * 4) = *(undefined4 *)(param_2 + 4);
      param_2 = *(int *)(param_2 + 0xc);
    }
  }
  return param_4;
}

