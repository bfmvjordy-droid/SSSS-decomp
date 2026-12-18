// rea decompile_all
// name: FUN_008ad0b0
// address: 0x8ad0b0
// body: available
// range: 0x8ad0b0-0x8ad12c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x008ad107) */

int FUN_008ad0b0(int param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar7 = *param_2 + 1;
  iVar5 = 0;
  uVar8 = 0;
  uVar9 = uVar3;
  if (uVar3 != 0) {
    do {
      uVar6 = uVar9 + uVar8 >> 1;
      uVar4 = *(uint *)(iVar2 + uVar6 * 8);
      if (uVar7 == uVar4) {
        uVar1 = *(ushort *)(iVar2 + 4 + uVar6 * 8);
        goto LAB_008ad101;
      }
      if (uVar7 < uVar4) {
        uVar9 = uVar6;
      }
      else {
        uVar8 = uVar6 + 1;
      }
    } while (uVar8 < uVar9);
  }
  uVar7 = 0;
  if (uVar8 < uVar3) {
    uVar7 = *(uint *)(iVar2 + uVar8 * 8);
    uVar1 = *(ushort *)(iVar2 + 4 + uVar8 * 8);
LAB_008ad101:
    iVar5 = uVar1 + 1;
  }
  *param_2 = uVar7;
  return iVar5;
}

