// rea decompile_all
// name: FUN_00926520
// address: 0x926520
// body: available
// range: 0x926520-0x926652 inclusive
// range: 0x926660-0x9266a5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00926520(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  int iVar8;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(unaff_ESI + 0x40);
  iVar2 = *(int *)(unaff_ESI + 4);
  local_8 = *(int *)(unaff_ESI + 0xa0);
  iVar8 = *(int *)(unaff_ESI + 0x3c);
  iVar3 = *(int *)(unaff_ESI + 0x38);
  iVar6 = local_8 + 0x10 >> 3;
  iVar4 = *(int *)(unaff_ESI + 0xa4);
  uVar5 = local_8 + 0x10U & 7;
  iVar7 = local_8 + 0x19 >> 3;
  *(uint *)(unaff_ESI + 0x94) =
       ((uint)CONCAT11(*(undefined1 *)(iVar6 + iVar4),*(undefined1 *)(iVar6 + 1 + iVar4)) &
       *(uint *)(&DAT_01857b20 + uVar5 * 4)) >> (7U - (char)uVar5 & 0x1f);
  uVar5 = local_8 + 0x19U & 7;
  local_8 = local_8 + 0x20;
  *(uint *)(unaff_ESI + 0x98) =
       ((uint)CONCAT11(*(undefined1 *)(iVar7 + iVar4),*(undefined1 *)(iVar7 + 1 + iVar4)) &
       *(uint *)(&DAT_01857b20 + uVar5 * 4)) >> (9U - (char)uVar5 & 0x1f);
  local_c = 0;
  if (0 < iVar2) {
    do {
      iVar6 = *(int *)(unaff_ESI + 0x54 + local_c * 4);
      FUN_00925800(iVar4,*(undefined4 *)(iVar6 + 0x510),iVar6 + 0x400,&local_8);
      if (*(int *)(iVar6 + 0x50c) == 2) {
        FUN_00925980(&local_8);
      }
      else if (0 < iVar1) {
        FUN_00925a20(iVar4,iVar6 + 0x400 + iVar8 + iVar3,&local_8);
      }
      local_c = local_c + 1;
    } while (local_c < iVar2);
  }
  iVar2 = local_8;
  FUN_00925a90();
  iVar1 = *(int *)(unaff_ESI + 4);
  iVar8 = 0;
  if (0 < iVar1) {
    do {
      iVar3 = *(int *)(unaff_ESI + 0x54 + iVar8 * 4);
      FUN_009295e0(iVar3 + 0x400,iVar3 + 0x480,*(undefined4 *)(iVar3 + 0x510),iVar3 + 0x200);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar1);
  }
  if (iVar2 <= *(int *)(unaff_ESI + 0x30)) {
    *(int *)(unaff_ESI + 0xa0) = iVar2;
  }
  *(int *)(unaff_ESI + 0x9c) = *(int *)(unaff_ESI + 0x9c) + 1;
  return 0;
}

