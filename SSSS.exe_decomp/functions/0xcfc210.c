// rea decompile_all
// name: FUN_00cfc210
// address: 0xcfc210
// body: available
// range: 0xcfc210-0xcfc87c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00cfc210(float *param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ushort uVar14;
  float *pfVar15;
  uint uVar16;
  int *in_ECX;
  uint uVar17;
  ushort uVar18;
  ushort uVar19;
  int iVar20;
  int iVar21;
  uint local_98;
  
  uVar17 = 0;
  iVar20 = 0;
  if (0 < in_ECX[3]) {
    iVar21 = 0;
    do {
      pfVar15 = (float *)(in_ECX[2] + iVar21);
      fVar5 = *(float *)(in_ECX[2] + iVar21) * *param_1;
      fVar6 = param_1[1] * pfVar15[1];
      fVar7 = param_1[2] * pfVar15[2];
      fVar8 = *pfVar15 * param_1[4];
      fVar9 = param_1[5] * pfVar15[1];
      fVar10 = param_1[6] * pfVar15[2];
      fVar11 = fVar8;
      if (fVar5 <= fVar8) {
        fVar11 = fVar5;
      }
      fVar12 = fVar9;
      if (fVar6 <= fVar9) {
        fVar12 = fVar6;
      }
      fVar13 = fVar10;
      if (fVar7 <= fVar10) {
        fVar13 = fVar7;
      }
      if (fVar8 < fVar5) {
        fVar8 = fVar5;
      }
      if (fVar9 < fVar6) {
        fVar9 = fVar6;
      }
      if (fVar10 < fVar7) {
        fVar10 = fVar7;
      }
      fVar5 = fVar12 + fVar11 + fVar13 + pfVar15[3];
      if ((int)((fVar9 + fVar8 + fVar10 + pfVar15[3]) * fVar5) < 0) {
        uVar16 = 2;
      }
      else if (0.0 < fVar5) {
        uVar16 = 0;
      }
      else {
        uVar16 = 1;
      }
      uVar17 = uVar17 | uVar16;
      if (uVar16 == 0) {
        return 0;
      }
      iVar20 = iVar20 + 1;
      iVar21 = iVar21 + 0x10;
    } while (iVar20 < in_ECX[3]);
  }
  if ((uVar17 & 2) != 0) {
    return 1;
  }
  uVar1 = *(ushort *)(param_1 + 9);
  piVar2 = (int *)in_ECX[1];
  if (uVar1 != 0) {
    iVar20 = *piVar2;
    uVar19 = *(ushort *)((uint)uVar1 * 0x20 + 0x1c + iVar20);
    pfVar15 = (float *)((uint)uVar1 * 0x20 + iVar20);
    if (uVar19 == 0) {
      piVar2 = (int *)*in_ECX;
      fVar5 = pfVar15[4] * (float)piVar2[8];
      if (*pfVar15 * (float)piVar2[8] <= pfVar15[4] * (float)piVar2[8]) {
        fVar5 = *pfVar15 * (float)piVar2[8];
      }
      fVar6 = pfVar15[5] * (float)piVar2[9];
      if (pfVar15[1] * (float)piVar2[9] <= pfVar15[5] * (float)piVar2[9]) {
        fVar6 = pfVar15[1] * (float)piVar2[9];
      }
      fVar7 = pfVar15[6] * (float)piVar2[10];
      if (pfVar15[2] * (float)piVar2[10] <= pfVar15[6] * (float)piVar2[10]) {
        fVar7 = pfVar15[2] * (float)piVar2[10];
      }
      uVar1 = *(ushort *)((int)pfVar15 + 0x1e);
      piVar3 = (int *)piVar2[1];
      iVar20 = *piVar2;
      uVar17 = piVar3[1];
      fVar7 = fVar6 + fVar5 + fVar7;
      fVar5 = DAT_01b05790 * fVar7;
      fVar6 = DAT_01b05794 * fVar7;
      fVar7 = fVar7 * DAT_01b05798;
      if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
      }
      *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar20 + (uint)uVar1 * 8);
      piVar3[1] = piVar3[1] + 1;
      if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
      }
      pfVar15 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
      *pfVar15 = fVar5;
      pfVar15[1] = fVar6;
      pfVar15[2] = fVar7;
      pfVar15[3] = (float)(uVar17 | 0x3f000000);
      piVar2[3] = piVar2[3] + 1;
    }
    else if (uVar19 != 0) {
      do {
        local_98 = (uint)uVar19;
        iVar21 = local_98 * 0x20;
        if (*(short *)(iVar20 + 0x1c + iVar21) == 0) {
          piVar3 = (int *)*in_ECX;
          fVar8 = (float)piVar3[8] * *(float *)(iVar20 + iVar21);
          fVar9 = (float)piVar3[9] * *(float *)(iVar20 + 4 + iVar21);
          fVar10 = (float)piVar3[10] * *(float *)(iVar20 + 8 + iVar21);
          fVar5 = (float)piVar3[8] * *(float *)(iVar20 + 0x10 + iVar21);
          fVar6 = *(float *)(iVar20 + 0x14 + iVar21) * (float)piVar3[9];
          fVar7 = *(float *)(iVar20 + 0x18 + iVar21) * (float)piVar3[10];
          if (fVar8 <= fVar5) {
            fVar5 = fVar8;
          }
          if (fVar9 <= fVar6) {
            fVar6 = fVar9;
          }
          if (fVar10 <= fVar7) {
            fVar7 = fVar10;
          }
          uVar18 = *(ushort *)(iVar20 + 0x1e + iVar21);
          piVar4 = (int *)piVar3[1];
          iVar20 = *piVar3;
          uVar17 = piVar4[1];
          fVar7 = fVar6 + fVar5 + fVar7;
          fVar5 = DAT_01b05790 * fVar7;
          fVar6 = DAT_01b05794 * fVar7;
          fVar7 = fVar7 * DAT_01b05798;
          if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
          }
          *(undefined4 *)(*piVar4 + piVar4[1] * 4) = *(undefined4 *)(iVar20 + (uint)uVar18 * 8);
          piVar4[1] = piVar4[1] + 1;
          if (piVar3[3] == (piVar3[4] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar3 + 2,0x10);
          }
          pfVar15 = (float *)(piVar3[3] * 0x10 + piVar3[2]);
          *pfVar15 = fVar5;
          pfVar15[1] = fVar6;
          pfVar15[2] = fVar7;
          pfVar15[3] = (float)(uVar17 | 0x3f000000);
          piVar3[3] = piVar3[3] + 1;
        }
        iVar20 = *piVar2;
        uVar18 = *(ushort *)(iVar20 + 0x1c + iVar21);
        if (uVar18 == 0) {
          uVar18 = *(ushort *)(iVar20 + 0xc + iVar21);
          while (uVar14 = uVar18, uVar14 != uVar1) {
            uVar19 = (ushort)local_98;
            if (*(ushort *)((uint)uVar14 * 0x20 + 0x1e + iVar20) != uVar19) break;
            local_98 = (uint)uVar14;
            uVar19 = uVar14;
            uVar18 = *(ushort *)((uint)uVar14 * 0x20 + 0xc + iVar20);
          }
          if (uVar14 == 0) {
            uVar18 = uVar19;
          }
          else {
            uVar18 = *(ushort *)((uint)uVar14 * 0x20 + 0x1e + iVar20);
          }
          if ((uVar14 == uVar1) && (uVar18 == uVar19)) {
            uVar18 = 0;
          }
        }
        uVar19 = uVar18;
        if (uVar18 == 0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}

