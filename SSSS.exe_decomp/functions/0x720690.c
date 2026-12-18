// rea decompile_all
// name: FUN_00720690
// address: 0x720690
// body: available
// range: 0x720690-0x720756 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00720690(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = (uint)uVar1;
  if (uVar1 != *(ushort *)(param_2 + 4)) {
switchD_007206b1_default:
    return uVar2 & 0xffffff00;
  }
  uVar2 = (uint)(short)uVar1;
  switch(uVar1) {
  case 0:
    return CONCAT31((int3)(char)(uVar1 >> 8),1);
  case 1:
  case 2:
  case 4:
    uVar2 = 4;
    break;
  case 3:
  case 5:
    uVar2 = 8;
    break;
  case 6:
    uVar2 = 0x10;
    break;
  default:
    goto switchD_007206b1_default;
  }
  pbVar4 = (byte *)(param_2 + 8);
  pbVar5 = (byte *)(param_1 + 8);
  for (; 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_007206f8;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar2 == 0) {
    return 1;
  }
LAB_007206f8:
  iVar3 = (uint)*pbVar5 - (uint)*pbVar4;
  if (iVar3 == 0) {
    if (uVar2 < 2) {
      return 1;
    }
    iVar3 = (uint)pbVar5[1] - (uint)pbVar4[1];
    if (iVar3 == 0) {
      if (uVar2 < 3) {
        return 1;
      }
      iVar3 = (uint)pbVar5[2] - (uint)pbVar4[2];
      if (iVar3 == 0) {
        if (uVar2 < 4) {
          return 1;
        }
        iVar3 = (uint)pbVar5[3] - (uint)pbVar4[3];
      }
    }
  }
  return CONCAT31((int3)(iVar3 >> 0x1f),(iVar3 >> 0x1f | 1U) == 0);
}

