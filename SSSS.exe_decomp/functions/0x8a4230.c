// rea decompile_all
// name: FUN_008a4230
// address: 0x8a4230
// body: available
// range: 0x8a4230-0x8a439b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a4230(undefined4 *param_1,short param_2,int param_3,uint param_4,int param_5,int param_6
                 )

{
  short sVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = param_1[1];
  uVar6 = -iVar3;
  uVar5 = uVar6 & param_4;
  uVar7 = iVar3 + -1 + param_3 & uVar6;
  uVar2 = uVar7;
  if ((int)uVar7 <= (int)uVar5) goto LAB_008a4341;
  uVar2 = *(uint *)(param_5 + 0xc);
  if (uVar7 != iVar3 + uVar5) {
    return;
  }
  switch(uVar2 & 7) {
  case 1:
  case 5:
    if ((*(int *)(param_5 + 0x1c) == param_6) && (*(int *)(param_5 + 0x10) < 1)) {
      if ((uVar2 & 0x10) == 0) {
        return;
      }
      if ((int)(param_4 - param_3) < (int)param_1[2]) {
        return;
      }
    }
    if ((*(int *)(param_6 + 0x1c) == param_5) && (*(int *)(param_5 + 0x14) == (int)param_2)) {
      if ((uVar2 & 0x20) == 0) {
        return;
      }
      if ((int)(param_4 - param_3) < (int)param_1[2]) {
        return;
      }
    }
    if ((uVar2 & 7) != 1) goto LAB_008a42f9;
  case 0:
    uVar2 = uVar5;
    break;
  default:
    return;
  case 4:
LAB_008a42f9:
    uVar2 = (int)(param_3 + -1 + param_4) / 2 + param_1[2] & uVar6;
  }
  if (uVar2 == uVar7) {
    uVar7 = uVar5;
  }
  iVar3 = (int)uVar7 >> ((byte)*param_1 & 0x1f);
  if (((-1 < iVar3) && (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xf))) &&
     ((*(byte *)((int)(short)(iVar3 >> 3) + param_1[0x26] + param_1[0x10]) &
      (byte)(0x80 >> ((byte)iVar3 & 7))) != 0)) {
    return;
  }
LAB_008a4341:
  iVar3 = (int)uVar2 >> ((byte)*param_1 & 0x1f);
  if ((-1 < iVar3) && (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xf))) {
    sVar1 = (short)(iVar3 >> 3);
    if (sVar1 < *(short *)((int)param_1 + 0xa2)) {
      *(short *)((int)param_1 + 0xa2) = sVar1;
    }
    if (*(short *)(param_1 + 0x29) < sVar1) {
      *(short *)(param_1 + 0x29) = sVar1;
    }
    pbVar4 = (byte *)(param_1[0x26] + param_1[0x10] + (int)sVar1);
    *pbVar4 = *pbVar4 | (byte)(0x80 >> ((byte)iVar3 & 7));
  }
  return;
}

