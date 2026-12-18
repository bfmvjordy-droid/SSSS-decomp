// rea decompile_all
// name: FUN_0089e7e0
// address: 0x89e7e0
// body: available
// range: 0x89e7e0-0x89e89e inclusive
// range: 0x89e8a0-0x89e9a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0089e7e0(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint local_18;
  uint local_14;
  
  if (*(uint *)(param_2 + 4) < param_1 + 0x10U) {
    FUN_0088f7e0(param_2,8);
  }
  puVar8 = (undefined1 *)(param_1 + 0xd);
  puVar7 = (undefined1 *)(param_1 + 0xc);
  uVar6 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5)),
                            *(undefined1 *)(param_1 + 6)),*(undefined1 *)(param_1 + 7));
  puVar9 = (undefined1 *)(param_1 + 0xe);
  puVar10 = (undefined1 *)(param_1 + 0xf);
  uVar11 = CONCAT31(CONCAT21(CONCAT11(*puVar7,*puVar8),*puVar9),*puVar10);
  if (((uint)(*(int *)(param_2 + 4) - param_1) < uVar6) || (uVar6 < uVar11 * 0xc + 0x10)) {
    FUN_0088f7e0(param_2,8);
  }
  local_18 = 0;
  local_14 = 0;
  if (uVar11 != 0) {
    while( true ) {
      puVar12 = puVar10 + 8;
      uVar6 = CONCAT31(CONCAT21(CONCAT11(puVar7[4],puVar8[4]),puVar9[4]),puVar10[4]);
      puVar1 = puVar9 + 8;
      puVar10 = puVar10 + 0xc;
      puVar9 = puVar9 + 0xc;
      uVar13 = CONCAT31(CONCAT21(CONCAT11(puVar7[8],puVar8[8]),*puVar1),*puVar12);
      uVar2 = puVar7[0xc];
      puVar7 = puVar7 + 0xc;
      uVar3 = puVar8[0xc];
      puVar8 = puVar8 + 0xc;
      uVar4 = *puVar9;
      uVar5 = *puVar10;
      if (uVar13 < uVar6) {
        FUN_0088f7e0(param_2,8);
      }
      if ((local_14 != 0) && (uVar6 <= local_18)) {
        FUN_0088f7e0(param_2,8);
      }
      if ((0 < *(int *)(param_2 + 8)) &&
         (*(uint *)(param_2 + 0x50) <= CONCAT31(CONCAT21(CONCAT11(uVar2,uVar3),uVar4),uVar5))) {
        FUN_0088f7e0(param_2,0x10);
      }
      local_14 = local_14 + 1;
      if (uVar11 <= local_14) break;
      local_18 = uVar13;
    }
  }
  return 0;
}

