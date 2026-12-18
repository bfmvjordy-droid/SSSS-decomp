// rea decompile_all
// name: FUN_00bb9d40
// address: 0xbb9d40
// body: available
// range: 0xbb9d40-0xbb9fe1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00bb9d40(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int in_ECX;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint local_68;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x10);
  uVar2 = *(undefined4 *)(in_ECX + 0x10);
  uVar3 = *(undefined4 *)(in_ECX + 0x10);
  puVar19 = *(undefined4 **)(in_ECX + 0x40);
  iVar18 = *(uint *)(in_ECX + 0x4c) - 1;
  uVar4 = *(undefined4 *)(in_ECX + 0x10);
  puVar20 = param_1;
  if (2 < iVar18) {
    puVar16 = param_1 + 8;
    local_68 = *(uint *)(in_ECX + 0x4c) >> 2;
    iVar18 = iVar18 + local_68 * -4;
    puVar17 = puVar19 + 8;
    do {
      uVar5 = puVar19[1];
      uVar6 = puVar19[2];
      uVar7 = puVar19[3];
      uVar8 = puVar17[-4];
      uVar9 = puVar17[-3];
      uVar10 = puVar17[-2];
      uVar11 = puVar17[-1];
      uVar12 = *puVar17;
      uVar13 = puVar17[1];
      uVar14 = puVar17[2];
      uVar15 = puVar17[3];
      *puVar20 = *puVar19;
      puVar20[1] = uVar8;
      puVar20[2] = uVar12;
      puVar20[3] = uVar1;
      puVar16[-4] = uVar5;
      puVar16[-3] = uVar9;
      puVar16[-2] = uVar13;
      puVar16[-1] = uVar2;
      *puVar16 = uVar6;
      puVar16[1] = uVar10;
      puVar16[2] = uVar14;
      puVar16[3] = uVar3;
      puVar16[4] = uVar7;
      puVar16[5] = uVar11;
      puVar16[6] = uVar15;
      puVar16[7] = uVar4;
      puVar20 = puVar20 + 0x10;
      puVar16 = puVar16 + 0x10;
      puVar19 = puVar19 + 0xc;
      puVar17 = puVar17 + 0xc;
      local_68 = local_68 - 1;
    } while (local_68 != 0);
  }
  if (iVar18 < 0) {
    return param_1;
  }
  uVar4 = puVar19[1];
  uVar5 = puVar19[4];
  uVar6 = puVar19[5];
  uVar7 = *puVar19;
  uVar8 = puVar19[6];
  uVar9 = puVar19[8];
  uVar10 = puVar19[9];
  uVar11 = puVar19[10];
  if (iVar18 != 0) {
    if (iVar18 != 1) {
      if (iVar18 != 2) {
        return param_1;
      }
      puVar20[8] = puVar19[2];
      puVar20[9] = uVar8;
      puVar20[10] = uVar11;
      puVar20[0xb] = uVar3;
    }
    puVar20[4] = uVar4;
    puVar20[5] = uVar6;
    puVar20[6] = uVar10;
    puVar20[7] = uVar2;
  }
  *puVar20 = uVar7;
  puVar20[1] = uVar5;
  puVar20[2] = uVar9;
  puVar20[3] = uVar1;
  return param_1;
}

