// rea decompile_all
// name: FUN_00403120
// address: 0x403120
// body: available
// range: 0x403120-0x4032d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00403120(void *param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *unaff_ESI;
  int iVar4;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f23075;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_026b68e0 + 0x74))(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  iVar4 = 0;
  local_8 = 0;
  if ((*(int *)((int)param_1 + 0x10) != **(int **)(*unaff_ESI + 0x14)) ||
     (*(int *)((int)param_1 + 0xc) != (*(int **)(*unaff_ESI + 0x14))[1])) {
    local_8 = 0xffffffff;
    (**(code **)(*DAT_026b68e0 + 0x78))();
    ExceptionList = local_10;
    return 0xfffffffc;
  }
  FUN_00412980();
  if (DAT_026b5e20 == 0) {
    piVar1 = (int *)FUN_00401290();
  }
  else {
    piVar1 = (int *)(*DAT_026b62ec)(0x20,0x10,0,0xffffffff,0);
  }
  unaff_ESI[1] = (int)piVar1;
  *piVar1 = *unaff_ESI;
  *(undefined4 *)(unaff_ESI[1] + 0xc) = 0;
  *(uint *)(unaff_ESI[1] + 0x18) = param_2;
  if (param_2 < 0x10) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = param_2 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar2 = FUN_00401290();
  }
  else {
    uVar2 = (*DAT_026b62ec)(uVar3,0x10,0,0xffffffff,0);
  }
  *(undefined4 *)(unaff_ESI[1] + 0x10) = uVar2;
  memcpy(*(void **)(unaff_ESI[1] + 0x10),param_1,param_2);
  if (param_2 < 0x10) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = param_2 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    uVar2 = FUN_00401290();
  }
  else {
    uVar2 = (*DAT_026b62ec)(uVar3,0x10,0,0xffffffff,0);
  }
  *(undefined4 *)(unaff_ESI[1] + 0x14) = uVar2;
  local_18 = 0;
  local_14 = 0;
  local_20 = *(undefined4 *)(unaff_ESI[1] + 0x10);
  local_1c = param_2;
  do {
    FUN_004613a0(&local_20,iVar4 + 4 + unaff_ESI[1]);
    iVar4 = iVar4 + 4;
  } while (iVar4 < 8);
  local_8 = 0xffffffff;
  (**(code **)(*DAT_026b68e0 + 0x78))();
  ExceptionList = local_10;
  return 0;
}

