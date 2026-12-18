// rea decompile_all
// name: FUN_00b41aa0
// address: 0xb41aa0
// body: available
// range: 0xb41aa0-0xb41d32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00b41aa0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  undefined4 *puVar14;
  char *in_ECX;
  float fVar15;
  undefined4 *puVar16;
  
  if ((((*in_ECX == '\0') &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x28), iVar1 != *(int *)(in_ECX + 0x14))) &&
      (iVar1 != *(int *)(in_ECX + 0x18))) && (iVar1 != *(int *)(in_ECX + 0x1c))) {
    fVar10 = *(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x30);
    fVar2 = *(float *)(*(int *)(*(int *)(in_ECX + 8) + 8) + iVar1 * 0x10);
    iVar13 = *(int *)(*(int *)(in_ECX + 8) + 8) + iVar1 * 0x10;
    fVar11 = *(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0x34);
    fVar3 = *(float *)(iVar13 + 4);
    fVar4 = *(float *)(iVar13 + 8);
    fVar12 = *(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x38);
    fVar9 = *(float *)(in_ECX + 0x20) - fVar2;
    fVar8 = *(float *)(in_ECX + 0x24) - fVar3;
    fVar7 = *(float *)(in_ECX + 0x28) - fVar4;
    fVar6 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
    fVar15 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                    0x7f000000U - (int)fVar6);
    fVar15 = (2.0 - fVar15 * fVar6) * fVar15;
    fVar15 = (2.0 - fVar15 * fVar6) * fVar15;
    fVar15 = fVar15 * (2.0 - fVar15 * fVar6) * (fVar7 * fVar12 + fVar9 * fVar10 + fVar8 * fVar11);
    fVar6 = DAT_01b055f0;
    if (fVar15 < DAT_01b055f0) {
      fVar6 = fVar15;
    }
    if (fVar6 < DAT_01b055e0) {
      fVar6 = DAT_01b055e0;
    }
    fVar9 = fVar9 - fVar10 * fVar6;
    fVar8 = fVar8 - fVar11 * fVar6;
    fVar7 = fVar7 - fVar12 * fVar6;
    fVar2 = fVar9 + fVar2;
    fVar3 = fVar8 + fVar3;
    fVar4 = fVar7 + fVar4;
    if (((fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 <= *(float *)(in_ECX + 4)) &&
        (fVar8 = fVar2 - *(float *)(in_ECX + 0x20), fVar6 = fVar3 - *(float *)(in_ECX + 0x24),
        fVar7 = fVar4 - *(float *)(in_ECX + 0x28),
        *(float *)(in_ECX + 4) < fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7)) &&
       (fVar2 = fVar2 - *(float *)(in_ECX + 0x30), fVar3 = fVar3 - *(float *)(in_ECX + 0x34),
       fVar4 = fVar4 - *(float *)(in_ECX + 0x38),
       *(float *)(in_ECX + 4) < fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4)) {
      iVar13 = *(int *)(in_ECX + 8);
      if (*(uint *)(iVar13 + 0x18) == (*(uint *)(iVar13 + 0x1c) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar13 + 0x14),0x10);
      }
      iVar5 = *(int *)(iVar13 + 0x18);
      *(int *)(iVar13 + 0x18) = iVar5 + 1;
      puVar14 = (undefined4 *)(iVar5 * 0x10 + *(int *)(iVar13 + 0x14));
      puVar16 = (undefined4 *)
                (*(int *)(*(int *)(in_ECX + 0xc) + 0x20) * 0x10 +
                *(int *)(*(int *)(in_ECX + 8) + 0x14));
      *puVar14 = *puVar16;
      puVar14[1] = puVar16[1];
      puVar14[2] = puVar16[2];
      puVar14[3] = puVar16[3];
      *puVar14 = *(undefined4 *)(in_ECX + 0x18);
      puVar14[1] = *(undefined4 *)(in_ECX + 0x1c);
      puVar14[2] = iVar1;
      *puVar16 = *(undefined4 *)(in_ECX + 0x1c);
      puVar16[1] = *(undefined4 *)(in_ECX + 0x14);
      puVar16[2] = iVar1;
      *in_ECX = '\x01';
      return *in_ECX == '\0';
    }
  }
  return *in_ECX == '\0';
}

