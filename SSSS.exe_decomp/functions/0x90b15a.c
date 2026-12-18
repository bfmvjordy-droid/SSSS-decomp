// rea decompile_all
// name: FUN_0090b15a
// address: 0x90b15a
// body: available
// range: 0x90b15a-0x90b361 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0090b15a(uint param_1,int *param_2,undefined4 *param_3,uint param_4,int param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint local_c;
  undefined4 *local_8;
  
  uVar9 = param_4;
  uVar10 = (param_6 >> 2) / param_4;
  if ((int)param_4 <= (int)param_1) {
    param_1 = param_4;
  }
  param_4 = (uint)param_3;
  if ((int)uVar10 <= (int)param_3) {
    param_4 = uVar10;
  }
  local_c = 0;
  if (0 < (int)param_1) {
    iVar11 = param_5 - (int)param_2;
    local_c = param_1;
    do {
      param_3 = (undefined4 *)(iVar11 + (int)param_2);
      iVar12 = 0;
      if (0 < (int)(param_4 - 7)) {
        puVar13 = (undefined4 *)*param_2;
        puVar14 = param_3 + uVar9 * 2;
        iVar15 = (param_4 - 8 >> 3) + 1;
        iVar12 = iVar15 * 8;
        do {
          uVar1 = puVar13[1];
          uVar2 = puVar13[2];
          uVar3 = puVar13[3];
          uVar4 = puVar13[4];
          uVar5 = puVar13[5];
          uVar6 = puVar13[6];
          uVar7 = puVar13[7];
          uVar8 = *puVar13;
          puVar13 = puVar13 + 8;
          *param_3 = uVar8;
          puVar14[-uVar9] = uVar1;
          *puVar14 = uVar2;
          puVar14[uVar9] = uVar3;
          puVar14[uVar9 * 2] = uVar4;
          puVar14[uVar9 * 3] = uVar5;
          puVar14[uVar9 * 4] = uVar6;
          puVar14[uVar9 * 5] = uVar7;
          param_3 = param_3 + uVar9 * 8;
          puVar14 = puVar14 + uVar9 * 8;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      if (iVar12 < (int)param_4) {
        puVar13 = (undefined4 *)(*param_2 + iVar12 * 4);
        iVar12 = param_4 - iVar12;
        do {
          *param_3 = *puVar13;
          param_3 = param_3 + uVar9;
          puVar13 = puVar13 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
      param_2 = param_2 + 1;
      local_c = local_c - 1;
    } while (local_c != 0);
    local_c = param_1;
  }
  if ((int)local_c < (int)uVar9) {
    local_8 = (undefined4 *)(param_5 + local_c * 4);
    local_c = uVar9 - local_c;
    do {
      param_1 = 0;
      puVar13 = local_8;
      if (0 < (int)(param_4 - 7)) {
        iVar11 = (param_4 - 8 >> 3) + 1;
        param_1 = iVar11 * 8;
        do {
          *puVar13 = 0;
          puVar13[uVar9] = 0;
          puVar13[uVar9 * 2] = 0;
          puVar13[uVar9 * 3] = 0;
          puVar13[uVar9 * 4] = 0;
          puVar13[uVar9 * 5] = 0;
          puVar13[uVar9 * 6] = 0;
          puVar13[uVar9 * 7] = 0;
          puVar13 = puVar13 + uVar9 * 8;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      if ((int)param_1 < (int)param_4) {
        iVar11 = param_4 - param_1;
        do {
          *puVar13 = 0;
          puVar13 = puVar13 + uVar9;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      local_8 = local_8 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return param_4;
}

