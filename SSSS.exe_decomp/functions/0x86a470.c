// rea decompile_all
// name: FUN_0086a470
// address: 0x86a470
// body: available
// range: 0x86a470-0x86a7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0086a470(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  float local_44;
  float local_40;
  float local_3c;
  uint local_1c;
  float local_18;
  uint *local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  local_18 = 0.0;
  local_1c = 0;
  local_10 = 0;
  if (param_2 == 0) {
    return 0;
  }
  local_14 = (uint *)(param_1 + param_2 * 8);
  do {
    local_3c = 0.0;
    uVar15 = 0;
    local_40 = 0.0;
    local_44 = 0.0;
    if (3 < (int)param_3) {
      puVar18 = (uint *)(local_10 * 4 + param_1);
      local_8 = puVar18 + param_2;
      puVar16 = (uint *)(local_10 * 4 + param_2 * 0xc + param_1);
      iVar17 = (param_3 - 4 >> 2) + 1;
      uVar15 = iVar17 * 4;
      local_c = local_14;
      do {
        uVar1 = *puVar18;
        fVar3 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
        uVar2 = *local_8;
        fVar4 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
        fVar5 = (float)(uVar1 & 0xff) * 0.003921569;
        fVar6 = (float)(uVar2 >> 0x10 & 0xff) * 0.003921569;
        uVar1 = *local_c;
        fVar7 = (float)(uVar2 >> 8 & 0xff) * 0.003921569;
        fVar8 = (float)(uVar2 & 0xff) * 0.003921569;
        fVar9 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
        uVar2 = *puVar16;
        fVar10 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
        fVar11 = (float)(uVar1 & 0xff) * 0.003921569;
        local_8 = local_8 + param_2 * 4;
        local_c = local_c + param_2 * 4;
        puVar18 = puVar18 + param_2 * 4;
        puVar16 = puVar16 + param_2 * 4;
        iVar17 = iVar17 + -1;
        fVar12 = (float)(uVar2 >> 0x10 & 0xff) * 0.003921569;
        fVar13 = (float)(uVar2 >> 8 & 0xff) * 0.003921569;
        fVar14 = (float)(uVar2 & 0xff) * 0.003921569;
        local_44 = local_44 + fVar3 * fVar3 + fVar6 * fVar6 + fVar9 * fVar9 + fVar12 * fVar12;
        local_40 = local_40 + fVar4 * fVar4 + fVar7 * fVar7 + fVar10 * fVar10 + fVar13 * fVar13;
        local_3c = local_3c + fVar5 * fVar5 + fVar8 * fVar8 + fVar11 * fVar11 + fVar14 * fVar14;
      } while (iVar17 != 0);
    }
    if (uVar15 < param_3) {
      puVar18 = (uint *)(uVar15 * param_2 * 4 + param_1 + local_10 * 4);
      iVar17 = param_3 - uVar15;
      do {
        uVar15 = *puVar18;
        fVar3 = (float)(uVar15 >> 0x10 & 0xff) * 0.003921569;
        puVar18 = puVar18 + param_2;
        iVar17 = iVar17 + -1;
        fVar4 = (float)(uVar15 >> 8 & 0xff) * 0.003921569;
        fVar5 = (float)(uVar15 & 0xff) * 0.003921569;
        local_44 = local_44 + fVar3 * fVar3;
        local_40 = local_40 + fVar4 * fVar4;
        local_3c = local_3c + fVar5 * fVar5;
      } while (iVar17 != 0);
    }
    fVar3 = local_3c * 0.0722 + local_44 * 0.2126 + local_40 * 0.7152;
    if (local_18 < fVar3) {
      local_1c = local_10;
      local_18 = fVar3;
    }
    local_14 = local_14 + 1;
    local_10 = local_10 + 1;
  } while (local_10 < param_2);
  return local_1c;
}

