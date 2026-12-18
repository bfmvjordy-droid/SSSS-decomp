// rea decompile_all
// name: FUN_00b8d480
// address: 0xb8d480
// body: available
// range: 0xb8d480-0xb8d60a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b8d480(uint *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  uVar11 = param_1[1];
  uVar1 = *param_1;
  uVar9 = *(uint *)(uVar1 + 0x14 + uVar11 * 4);
  if ((uVar9 & 0xfffffffc) == 0) {
    return 1;
  }
  iVar8 = *(int *)(uVar1 + 8 + (9 >> ((char)uVar11 * '\x02' & 0x1fU) & 3U) * 4);
  iVar7 = *(int *)(*(int *)(uVar1 + 8 + uVar11 * 4) + 8);
  iVar2 = *(int *)(iVar8 + 8);
  if (iVar7 < iVar2) {
LAB_00b8d4d2:
    uVar9 = uVar1;
  }
  else {
    if (iVar7 <= iVar2) {
      iVar7 = *(int *)(*(int *)(uVar1 + 8 + uVar11 * 4) + 0xc);
      iVar8 = *(int *)(iVar8 + 0xc);
      if ((iVar7 < iVar8) || (iVar7 <= iVar8)) goto LAB_00b8d4d2;
    }
    uVar11 = uVar9 & 3;
    uVar9 = uVar9 & 0xfffffffc;
  }
  if (((uint)*(ushort *)(uVar9 + 0x22) & 1 << ((byte)uVar11 & 0x1f) & 7) == 0) {
    uVar11 = param_1[1];
    uVar9 = *(uint *)(uVar1 + 0x14 + uVar11 * 4);
    iVar8 = *(int *)((uVar9 & 0xfffffffc) + 8 + (0x12 >> ((byte)uVar9 & 3) * '\x02' & 3U) * 4);
    iVar7 = *(int *)(iVar8 + 8);
    bVar4 = (char)uVar11 * '\x02';
    iVar2 = *(int *)(uVar1 + 8 + (9 >> (bVar4 & 0x1f) & 3U) * 4);
    iVar12 = *(int *)(uVar1 + 8 + uVar11 * 4);
    iVar10 = *(int *)(uVar1 + 8 + (0x12 >> (bVar4 & 0x1f) & 3U) * 4);
    iVar8 = *(int *)(iVar8 + 0xc);
    iVar5 = *(int *)(iVar10 + 0xc) - iVar8;
    iVar6 = *(int *)(iVar12 + 0xc) - iVar8;
    iVar10 = *(int *)(iVar10 + 8) - iVar7;
    iVar12 = *(int *)(iVar12 + 8) - iVar7;
    iVar7 = *(int *)(iVar2 + 8) - iVar7;
    iVar8 = *(int *)(iVar2 + 0xc) - iVar8;
    lVar3 = (longlong)(iVar10 * iVar6 - iVar5 * iVar12) * (longlong)(iVar7 * iVar7 + iVar8 * iVar8)
            + (longlong)(iVar10 * iVar10 + iVar5 * iVar5) *
              (longlong)(iVar12 * iVar8 - iVar6 * iVar7) +
              (longlong)(iVar12 * iVar12 + iVar6 * iVar6) *
              (longlong)(iVar5 * iVar7 - iVar10 * iVar8);
    iVar8 = -((int)((ulonglong)lVar3 >> 0x20) + (uint)((int)lVar3 != 0));
    if ((iVar8 < 1) && (iVar8 < 0)) {
      return 0;
    }
  }
  return 1;
}

