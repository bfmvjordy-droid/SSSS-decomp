// rea decompile_all
// name: FUN_00a07a30
// address: 0xa07a30
// body: available
// range: 0xa07a30-0xa07af8 inclusive
// range: 0xa07b00-0xa07b46 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa07b46 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a07a30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int in_ECX;
  uint *puVar9;
  uint uVar10;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  iVar3 = *(int *)(iVar2 + 8);
  uVar5 = 0;
  uVar10 = *(int *)(iVar2 + 0xc) - 4;
  do {
    puVar9 = (uint *)(iVar3 + uVar5 * 4);
    if ((*(uint *)(iVar3 + uVar5 * 4) & 0x80000000) == 0) {
      do {
        uVar7 = *puVar9;
        uVar5 = uVar5 + 1;
        puVar9 = puVar9 + 1;
      } while ((uVar7 & 0x40000000) == 0);
    }
    else {
      uVar5 = uVar5 + puVar9[2];
    }
  } while ((uVar5 < uVar10) && ((*(uint *)(iVar3 + uVar5 * 4) & 0x80000000) != 0));
  uVar10 = -(uint)(uVar5 < uVar10) & uVar5;
  while( true ) {
    uVar7 = uVar10;
    if (uVar7 == 0) {
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    puVar9 = (uint *)(iVar3 + 8 + uVar7 * 4);
    iVar6 = 0;
    iVar1 = iVar3 + uVar7 * 4;
    uVar5 = *puVar9;
    while ((uVar5 & 0x20000000) == 0) {
      iVar6 = iVar6 + 2;
      uVar5 = puVar9[iVar6];
    }
    iVar6 = (iVar6 >> 1) + -1;
    if (-1 < iVar6) {
      puVar9 = (uint *)(iVar1 + 0xc + iVar6 * 8);
      do {
        if (*(int *)(*(int *)(in_ECX + 0xc) + 0x24) <= (int)(*puVar9 & 0xfffffff))
        goto LAB_00a07b46;
        puVar9 = puVar9 + -2;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
    if (*(int *)(*(int *)(in_ECX + 0xc) + 0x24) <= (int)(*(uint *)(iVar1 + 8) & 0xfffffff)) break;
    iVar1 = *(int *)(iVar2 + 8);
    uVar5 = *(int *)(iVar2 + 0xc) - 4;
    do {
      puVar9 = (uint *)(iVar1 + uVar7 * 4);
      if ((*(uint *)(iVar1 + uVar7 * 4) & 0x80000000) == 0) {
        do {
          uVar10 = *puVar9;
          uVar7 = uVar7 + 1;
          puVar9 = puVar9 + 1;
        } while ((uVar10 & 0x40000000) == 0);
      }
      else {
        uVar7 = uVar7 + puVar9[2];
      }
    } while ((uVar7 < uVar5) && ((*(uint *)(iVar1 + uVar7 * 4) & 0x80000000) != 0));
    uVar10 = -(uint)(uVar7 < uVar5) & uVar7;
    uVar5 = uVar7;
  }
LAB_00a07b46:
  pcVar4 = (code *)swi(3);
  uVar8 = (*pcVar4)();
  return uVar8;
}

