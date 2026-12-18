// rea decompile_all
// name: FUN_008a4470
// address: 0x8a4470
// body: available
// range: 0x8a4470-0x8a45cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a4470(undefined4 *param_1,short param_2,int param_3,uint param_4,int param_5,int param_6
                 )

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  
  iVar4 = param_1[1];
  uVar5 = iVar4 + -1 + param_3 & -iVar4;
  uVar2 = -iVar4 & param_4;
  uVar3 = uVar5;
  if ((int)uVar5 <= (int)uVar2) goto LAB_008a4585;
  uVar3 = *(uint *)(param_5 + 0xc);
  if (uVar5 != iVar4 + uVar2) {
    return;
  }
  switch(uVar3 & 7) {
  case 1:
  case 5:
    if ((*(int *)(param_5 + 0x1c) == param_6) && (*(int *)(param_5 + 0x10) < 1)) {
      if ((uVar3 & 0x10) == 0) {
        return;
      }
      if ((int)(param_4 - param_3) < (int)param_1[2]) {
        return;
      }
    }
    if ((*(int *)(param_6 + 0x1c) == param_5) && (*(int *)(param_5 + 0x14) == (int)param_2)) {
      if ((uVar3 & 0x20) == 0) {
        return;
      }
      if ((int)(param_4 - param_3) < (int)param_1[2]) {
        return;
      }
    }
    if ((uVar3 & 7) != 1) goto switchD_008a44bc_caseD_4;
  case 0:
    uVar3 = uVar2;
    break;
  default:
    return;
  case 4:
switchD_008a44bc_caseD_4:
    uVar3 = (int)(param_3 + -1 + param_4) / 2 + param_1[2] & -iVar4;
  }
  if (uVar3 == uVar5) {
    uVar5 = uVar2;
  }
  iVar4 = (int)uVar5 >> ((byte)*param_1 & 0x1f);
  pbVar6 = (byte *)((((int)param_2 >> 3) - param_1[0x1d] * iVar4) + param_1[0x10]);
  if (0 < (int)param_1[0x1d]) {
    pbVar6 = pbVar6 + (param_1[0x1b] + -1) * param_1[0x1d];
  }
  if (((-1 < iVar4) && (iVar4 < (int)param_1[0x1b])) &&
     ((*pbVar6 & (byte)(0x80 >> ((byte)param_2 & 7))) != 0)) {
    return;
  }
LAB_008a4585:
  iVar4 = (int)uVar3 >> ((byte)*param_1 & 0x1f);
  if ((-1 < iVar4) && (iVar4 < (int)param_1[0x1b])) {
    iVar1 = param_1[0x1d];
    pbVar6 = (byte *)((((int)param_2 >> 3) - iVar1 * iVar4) + param_1[0x10]);
    if (0 < iVar1) {
      pbVar6 = pbVar6 + (param_1[0x1b] + -1) * iVar1;
    }
    *pbVar6 = *pbVar6 | (byte)(0x80 >> ((byte)param_2 & 7));
  }
  return;
}

