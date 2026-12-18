// rea decompile_all
// name: FUN_0089f430
// address: 0x89f430
// body: available
// range: 0x89f430-0x89f564 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0089f430(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  uint *local_18;
  int local_14;
  
  local_14 = *(int *)(param_1 + 0x18);
  iVar14 = *(int *)(param_1 + 0x10);
  iVar11 = FUN_0089ecd0();
  if (iVar11 != 0) {
    return 0;
  }
  local_18 = *(uint **)(param_1 + 0x20);
  if (local_14 != 0) {
    puVar12 = (undefined1 *)(iVar14 + 9);
    iVar11 = iVar14 + 8;
    iVar16 = iVar14 + 7;
    puVar15 = (undefined1 *)(iVar14 + 6);
    do {
      uVar4 = *(undefined1 *)(iVar16 + 3);
      uVar5 = *(undefined1 *)(iVar11 + 3);
      puVar13 = puVar12 + 7;
      uVar6 = puVar12[3];
      puVar1 = puVar15 + 7;
      puVar2 = (undefined1 *)(iVar16 + 7);
      puVar3 = (undefined1 *)(iVar11 + 7);
      puVar12 = puVar12 + 0xb;
      puVar15 = puVar15 + 0xb;
      uVar7 = *puVar15;
      uVar8 = *(undefined1 *)(iVar16 + 0xb);
      iVar16 = iVar16 + 0xb;
      uVar9 = *(undefined1 *)(iVar11 + 0xb);
      iVar11 = iVar11 + 0xb;
      uVar10 = *puVar12;
      if (((CONCAT31(CONCAT21(CONCAT11(*puVar1,*puVar2),*puVar3),*puVar13) != 0) &&
          (iVar14 = FUN_0089f0c0(param_3), iVar14 != 0)) ||
         ((CONCAT31(CONCAT21(CONCAT11(uVar7,uVar8),uVar9),uVar10) != 0 &&
          (iVar14 = FUN_0089f140(param_3), iVar14 != 0)))) {
        *local_18 = (uint)CONCAT21(CONCAT11(uVar4,uVar5),uVar6);
        local_18 = local_18 + 1;
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *local_18 = 0;
  return *(undefined4 *)(param_1 + 0x20);
}

