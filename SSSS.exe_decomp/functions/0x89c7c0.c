// rea decompile_all
// name: FUN_0089c7c0
// address: 0x89c7c0
// body: available
// range: 0x89c7c0-0x89c965 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0089c7c0(uint param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int local_8;
  
  uVar9 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  puVar2 = (undefined1 *)(uVar9 + param_1);
  if ((*(undefined1 **)(param_2 + 4) < puVar2) || (uVar9 < 0x206)) {
    FUN_0088f7e0(param_2,8);
  }
  puVar10 = (undefined1 *)(param_1 + 6);
  param_1 = 0;
  local_8 = 0x100;
  do {
    puVar11 = puVar10;
    uVar4 = *puVar11;
    bVar5 = puVar11[1];
    if ((1 < *(int *)(param_2 + 8)) && ((bVar5 & 7) != 0)) {
      FUN_0088f7e0(param_2,8);
    }
    uVar9 = (uint)(ushort)(CONCAT11(uVar4,bVar5) >> 3);
    if (param_1 < uVar9) {
      param_1 = uVar9;
    }
    local_8 = local_8 + -1;
    puVar10 = puVar11 + 2;
  } while (local_8 != 0);
  iVar3 = param_1 * 8;
  if (*(undefined1 **)(param_2 + 4) < puVar11 + iVar3 + 10) {
    FUN_0088f7e0(param_2,8);
  }
  param_1 = param_1 + 1;
  do {
    uVar4 = puVar10[4];
    uVar9 = (uint)CONCAT11(puVar10[2],puVar10[3]);
    uVar6 = puVar10[5];
    uVar7 = puVar10[7];
    puVar12 = puVar10 + 8;
    uVar8 = puVar10[6];
    if (uVar9 != 0) {
      if ((1 < *(int *)(param_2 + 8)) &&
         ((0xff < CONCAT11(*puVar10,puVar10[1]) || (0x100 < CONCAT11(*puVar10,puVar10[1]) + uVar9)))
         ) {
        FUN_0088f7e0(param_2,8);
      }
      if (CONCAT11(uVar8,uVar7) != 0) {
        if ((puVar12 + (CONCAT11(uVar8,uVar7) - 2) < puVar11 + iVar3 + 10) ||
           (puVar2 < puVar12 + (CONCAT11(uVar8,uVar7) - 2) + uVar9 * 2)) {
          FUN_0088f7e0(param_2,9);
        }
        if (0 < *(int *)(param_2 + 8)) {
          puVar10 = puVar12 + uVar9 * 2;
          while (puVar12 < puVar10) {
            uVar7 = *puVar12;
            puVar13 = puVar12 + 2;
            puVar1 = puVar12 + 1;
            puVar12 = puVar13;
            if ((CONCAT11(uVar7,*puVar1) != 0) &&
               (*(uint *)(param_2 + 0x50) <=
                (uint)(ushort)(CONCAT11(uVar7,*puVar1) + CONCAT11(uVar4,uVar6)))) {
              FUN_0088f7e0(param_2,0x10);
            }
          }
        }
      }
    }
    param_1 = param_1 + -1;
    puVar10 = puVar12;
  } while (param_1 != 0);
  return 0;
}

