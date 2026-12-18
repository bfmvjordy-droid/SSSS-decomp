// rea decompile_all
// name: FUN_00b4ab40
// address: 0xb4ab40
// body: available
// range: 0xb4ab40-0xb4b0d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b4ab40(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  char *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  byte bVar15;
  int iVar16;
  undefined4 *puVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  float fVar21;
  undefined4 *puVar22;
  int iVar23;
  
  if (param_1[6] != 0) {
    iVar1 = param_2[1];
    pfVar18 = (float *)(param_1[6] * 0x30 + *param_1);
    if ((((param_3[1] != 0) && ((float)param_3[4] <= pfVar18[4])) &&
        ((float)param_3[5] <= pfVar18[5])) &&
       ((((float)param_3[6] <= pfVar18[6] && (*pfVar18 <= (float)param_3[8])) &&
        ((pfVar18[1] <= (float)param_3[9] && (pfVar18[2] <= (float)param_3[10])))))) {
LAB_00b4ac20:
      while (pfVar18[9] != 0.0) {
        iVar16 = *param_1;
        fVar2 = pfVar18[10];
        iVar23 = (int)pfVar18[9] * 0x30;
        pfVar18 = (float *)(iVar23 + iVar16);
        iVar19 = (int)fVar2 * 0x30;
        pfVar20 = (float *)(iVar19 + iVar16);
        if (((param_3[1] == 0) || (pfVar18[4] < (float)param_3[4])) ||
           (((pfVar18[5] < (float)param_3[5] ||
             (((pfVar18[6] < (float)param_3[6] || ((float)param_3[8] < *(float *)(iVar23 + iVar16)))
              || ((float)param_3[9] < pfVar18[1])))) ||
            (bVar15 = 1, (float)param_3[10] < pfVar18[2])))) {
          bVar15 = 0;
        }
        if ((((param_3[1] == 0) || (pfVar20[4] < (float)param_3[4])) ||
            ((pfVar20[5] < (float)param_3[5] ||
             ((pfVar20[6] < (float)param_3[6] || ((float)param_3[8] < *pfVar20)))))) ||
           (((float)param_3[9] < *(float *)(iVar19 + 4 + iVar16) ||
            ((float)param_3[10] < pfVar20[2])))) {
          cVar11 = '\0';
        }
        else {
          cVar11 = '\x01';
        }
        switch(-cVar11 & 2U | bVar15) {
        default:
          goto LAB_00b4b0a6;
        case 1:
          pfVar20 = pfVar18;
        case 2:
          pfVar18 = pfVar20;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar16 = param_2[1];
          param_2[1] = iVar16 + 1;
          *(float *)(*param_2 + iVar16 * 4) = fVar2;
        }
      }
      if ((param_3[1] != 0) && (pcVar3 = (char *)*param_3, *pcVar3 == '\0')) {
        fVar2 = pfVar18[10];
        if ((fVar2 != *(float *)(pcVar3 + 0x14)) &&
           ((fVar2 != *(float *)(pcVar3 + 0x18) && (fVar2 != *(float *)(pcVar3 + 0x1c))))) {
          fVar12 = *(float *)(pcVar3 + 0x20) - *(float *)(pcVar3 + 0x30);
          fVar4 = *(float *)(*(int *)(*(int *)(pcVar3 + 8) + 8) + (int)fVar2 * 0x10);
          iVar16 = *(int *)(*(int *)(pcVar3 + 8) + 8) + (int)fVar2 * 0x10;
          fVar13 = *(float *)(pcVar3 + 0x24) - *(float *)(pcVar3 + 0x34);
          fVar5 = *(float *)(iVar16 + 4);
          fVar6 = *(float *)(iVar16 + 8);
          fVar14 = *(float *)(pcVar3 + 0x28) - *(float *)(pcVar3 + 0x38);
          fVar10 = *(float *)(pcVar3 + 0x20) - fVar4;
          fVar9 = *(float *)(pcVar3 + 0x24) - fVar5;
          fVar8 = *(float *)(pcVar3 + 0x28) - fVar6;
          fVar7 = fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12;
          fVar21 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                          0x7f000000U - (int)fVar7);
          fVar21 = (2.0 - fVar21 * fVar7) * fVar21;
          fVar21 = (2.0 - fVar21 * fVar7) * fVar21;
          fVar21 = fVar21 * (2.0 - fVar21 * fVar7) *
                   (fVar8 * fVar14 + fVar10 * fVar12 + fVar9 * fVar13);
          fVar7 = DAT_01b055f0;
          if (fVar21 < DAT_01b055f0) {
            fVar7 = fVar21;
          }
          if (fVar7 < DAT_01b055e0) {
            fVar7 = DAT_01b055e0;
          }
          fVar10 = fVar10 - fVar12 * fVar7;
          fVar9 = fVar9 - fVar13 * fVar7;
          fVar8 = fVar8 - fVar14 * fVar7;
          fVar4 = fVar10 + fVar4;
          fVar5 = fVar9 + fVar5;
          fVar6 = fVar8 + fVar6;
          if (((fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10 <= *(float *)(pcVar3 + 4)) &&
              (fVar9 = fVar4 - *(float *)(pcVar3 + 0x20), fVar7 = fVar5 - *(float *)(pcVar3 + 0x24),
              fVar8 = fVar6 - *(float *)(pcVar3 + 0x28),
              *(float *)(pcVar3 + 4) < fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8)) &&
             (fVar4 = fVar4 - *(float *)(pcVar3 + 0x30), fVar5 = fVar5 - *(float *)(pcVar3 + 0x34),
             fVar6 = fVar6 - *(float *)(pcVar3 + 0x38),
             *(float *)(pcVar3 + 4) < fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6)) {
            iVar16 = *(int *)(pcVar3 + 8);
            if (*(uint *)(iVar16 + 0x18) == (*(uint *)(iVar16 + 0x1c) & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar16 + 0x14),0x10);
            }
            iVar19 = *(int *)(iVar16 + 0x18);
            *(int *)(iVar16 + 0x18) = iVar19 + 1;
            puVar17 = (undefined4 *)(iVar19 * 0x10 + *(int *)(iVar16 + 0x14));
            puVar22 = (undefined4 *)
                      (*(int *)(*(int *)(pcVar3 + 0xc) + 0x20) * 0x10 +
                      *(int *)(*(int *)(pcVar3 + 8) + 0x14));
            *puVar17 = *puVar22;
            puVar17[1] = puVar22[1];
            puVar17[2] = puVar22[2];
            puVar17[3] = puVar22[3];
            *puVar17 = *(undefined4 *)(pcVar3 + 0x18);
            puVar17[1] = *(undefined4 *)(pcVar3 + 0x1c);
            puVar17[2] = fVar2;
            *puVar22 = *(undefined4 *)(pcVar3 + 0x1c);
            puVar22[1] = *(undefined4 *)(pcVar3 + 0x14);
            puVar22[2] = fVar2;
            *pcVar3 = '\x01';
            goto LAB_00b4b084;
          }
        }
        if (*pcVar3 == '\0') {
          param_3[1] = 1;
          goto LAB_00b4b0a6;
        }
      }
LAB_00b4b084:
      param_3[1] = 0;
LAB_00b4b0a6:
      iVar16 = param_2[1];
      if (iVar1 < iVar16) {
        param_2[1] = iVar16 + -1;
        pfVar18 = (float *)(*(int *)(*param_2 + -4 + iVar16 * 4) * 0x30 + *param_1);
        goto LAB_00b4ac20;
      }
    }
  }
  return;
}

