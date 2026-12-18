// rea decompile_all
// name: FUN_00b47ce0
// address: 0xb47ce0
// body: available
// range: 0xb47ce0-0xb47f81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b47ce0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float fVar14;
  undefined4 *puVar15;
  
  if ((param_3[1] != 0) && (pcVar1 = (char *)*param_3, *pcVar1 == '\0')) {
    iVar2 = *(int *)(*(int *)(param_4 + 0x20) + 0x28);
    if ((iVar2 != *(int *)(pcVar1 + 0x14)) &&
       ((iVar2 != *(int *)(pcVar1 + 0x18) && (iVar2 != *(int *)(pcVar1 + 0x1c))))) {
      fVar7 = *(float *)(pcVar1 + 0x20) - *(float *)(pcVar1 + 0x30);
      pfVar12 = (float *)(*(int *)(*(int *)(pcVar1 + 8) + 8) + iVar2 * 0x10);
      fVar10 = *(float *)(pcVar1 + 0x24) - *(float *)(pcVar1 + 0x34);
      fVar11 = *(float *)(pcVar1 + 0x28) - *(float *)(pcVar1 + 0x38);
      fVar9 = *(float *)(pcVar1 + 0x20) - *pfVar12;
      fVar8 = *(float *)(pcVar1 + 0x24) - pfVar12[1];
      fVar6 = *(float *)(pcVar1 + 0x28) - pfVar12[2];
      fVar5 = fVar11 * fVar11 + fVar10 * fVar10 + fVar7 * fVar7;
      fVar14 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                      0x7f000000U - (int)fVar5);
      fVar14 = (2.0 - fVar14 * fVar5) * fVar14;
      fVar14 = (2.0 - fVar14 * fVar5) * fVar14;
      fVar14 = fVar14 * (2.0 - fVar14 * fVar5) * (fVar6 * fVar11 + fVar9 * fVar7 + fVar8 * fVar10);
      fVar5 = DAT_01b055f0;
      if (fVar14 < DAT_01b055f0) {
        fVar5 = fVar14;
      }
      if (fVar5 < DAT_01b055e0) {
        fVar5 = DAT_01b055e0;
      }
      fVar9 = fVar9 - fVar7 * fVar5;
      fVar8 = fVar8 - fVar5 * fVar10;
      fVar6 = fVar6 - fVar5 * fVar11;
      fVar14 = fVar9 + *pfVar12;
      fVar7 = fVar8 + pfVar12[1];
      fVar5 = fVar6 + pfVar12[2];
      if (((fVar6 * fVar6 + fVar8 * fVar8 + fVar9 * fVar9 <= *(float *)(pcVar1 + 4)) &&
          (fVar9 = fVar14 - *(float *)(pcVar1 + 0x20), fVar6 = fVar7 - *(float *)(pcVar1 + 0x24),
          fVar8 = fVar5 - *(float *)(pcVar1 + 0x28),
          *(float *)(pcVar1 + 4) < fVar9 * fVar9 + fVar6 * fVar6 + fVar8 * fVar8)) &&
         (fVar14 = fVar14 - *(float *)(pcVar1 + 0x30), fVar7 = fVar7 - *(float *)(pcVar1 + 0x34),
         fVar5 = fVar5 - *(float *)(pcVar1 + 0x38),
         *(float *)(pcVar1 + 4) < fVar14 * fVar14 + fVar7 * fVar7 + fVar5 * fVar5)) {
        iVar3 = *(int *)(pcVar1 + 8);
        if (*(uint *)(iVar3 + 0x18) == (*(uint *)(iVar3 + 0x1c) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar3 + 0x14),0x10);
        }
        iVar4 = *(int *)(iVar3 + 0x18);
        *(int *)(iVar3 + 0x18) = iVar4 + 1;
        puVar13 = (undefined4 *)(iVar4 * 0x10 + *(int *)(iVar3 + 0x14));
        puVar15 = (undefined4 *)
                  (*(int *)(*(int *)(pcVar1 + 0xc) + 0x20) * 0x10 +
                  *(int *)(*(int *)(pcVar1 + 8) + 0x14));
        *puVar13 = *puVar15;
        puVar13[1] = puVar15[1];
        puVar13[2] = puVar15[2];
        puVar13[3] = puVar15[3];
        *puVar13 = *(undefined4 *)(pcVar1 + 0x18);
        puVar13[1] = *(undefined4 *)(pcVar1 + 0x1c);
        puVar13[2] = iVar2;
        *puVar15 = *(undefined4 *)(pcVar1 + 0x1c);
        puVar15[1] = *(undefined4 *)(pcVar1 + 0x14);
        puVar15[2] = iVar2;
        *pcVar1 = '\x01';
        goto LAB_00b47f5c;
      }
    }
    if (*pcVar1 == '\0') {
      param_3[1] = 1;
      return;
    }
  }
LAB_00b47f5c:
  param_3[1] = 0;
  return;
}

