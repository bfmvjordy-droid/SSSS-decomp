// rea decompile_all
// name: FUN_004b6090
// address: 0x4b6090
// body: available
// range: 0x4b6090-0x4b625d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004b6090(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  short sVar2;
  int in_ECX;
  uint uVar3;
  short sVar4;
  
  if (0xe < param_2 - 0x200U) {
    return 0;
  }
  uVar3 = (uint)((param_3 & 1) != 0);
  if ((param_3 & 2) != 0) {
    uVar3 = uVar3 | 2;
  }
  if ((param_3 & 0x10) != 0) {
    uVar3 = uVar3 | 4;
  }
  if ((param_3 & 0x20) != 0) {
    uVar3 = uVar3 | 8;
  }
  if ((param_3 & 0x40) != 0) {
    uVar3 = uVar3 | 0x10;
  }
  sVar4 = (short)param_4;
  sVar2 = (short)((uint)param_4 >> 0x10);
  if ((int)sVar4 < *(int *)(in_ECX + 0x88)) {
    sVar4 = *(short *)(in_ECX + 0x88);
  }
  if ((int)sVar2 < *(int *)(in_ECX + 0x8c)) {
    sVar2 = *(short *)(in_ECX + 0x8c);
  }
  if (*(int *)(in_ECX + 0x90) < (int)sVar4) {
    sVar4 = *(short *)(in_ECX + 0x90);
  }
  if (*(int *)(in_ECX + 0x94) < (int)sVar2) {
    sVar2 = *(short *)(in_ECX + 0x94);
  }
  piVar1 = (int *)(*(int *)(in_ECX + 0x24) * 0x20 + 0x48 + in_ECX);
  piVar1[4] = uVar3;
  if (param_2 == 0x200) {
    *piVar1 = (int)sVar4;
    piVar1[1] = (int)sVar2;
  }
  else if (param_2 == 0x20a) {
    piVar1[7] = piVar1[7] + (int)(short)(param_3 >> 0x10);
  }
  switch(param_2) {
  case 0x200:
    break;
  case 0x201:
    break;
  case 0x202:
    break;
  default:
    goto switchD_004b618d_caseD_203;
  case 0x204:
    break;
  case 0x205:
    break;
  case 0x207:
    break;
  case 0x208:
    break;
  case 0x20a:
    break;
  case 0x20b:
    break;
  case 0x20c:
  }
  FUN_004b6440();
switchD_004b618d_caseD_203:
  return 0;
}

