// rea decompile_all
// name: FUN_00bbc790
// address: 0xbbc790
// body: available
// range: 0xbbc790-0xbbcd15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbc790(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  float *pfVar11;
  int in_ECX;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  float *pfStack_84;
  int local_7c;
  int iStack_78;
  float fStack_74;
  float fStack_70;
  float *local_6c;
  int local_68;
  int local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  int aiStack_24 [4];
  uint uStack_14;
  
  piVar1 = (int *)(in_ECX + 0x54);
  local_6c = (float *)0x0;
  local_64 = -0x80000000;
  if (0 < *(int *)(in_ECX + 0x58)) {
    local_7c = *(int *)(in_ECX + 0x58) << 4;
    local_6c = (float *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_7c);
    local_64 = (int)(local_7c + (local_7c >> 0x1f & 0xfU)) >> 4;
  }
  local_68 = *(int *)(in_ECX + 0x58);
  if (0 < local_68) {
    iVar12 = *piVar1 - (int)local_6c;
    pfVar11 = local_6c;
    iVar15 = local_68;
    do {
      *pfVar11 = *(float *)(iVar12 + (int)pfVar11);
      pfVar11[1] = *(float *)(iVar12 + 4 + (int)pfVar11);
      pfVar11[2] = *(float *)(iVar12 + 8 + (int)pfVar11);
      pfVar11[3] = *(float *)(iVar12 + 0xc + (int)pfVar11);
      pfVar11 = pfVar11 + 4;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  uVar17 = *(uint *)(in_ECX + 0x4c);
  aiStack_24[3] = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0x80000000;
  uStack_14 = uVar17;
  if (uVar17 != 0) {
    pvVar10 = TlsGetValue(DAT_022a13a8);
    aiStack_24[3] = *(int *)((int)pvVar10 + 0xc);
    uVar16 = uVar17 * 0x10 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar10 + 8) < (int)uVar16) ||
       (*(uint *)((int)pvVar10 + 0x10) < uVar16 + aiStack_24[3])) {
      aiStack_24[3] = FUN_009bc150(uVar16);
    }
    else {
      *(uint *)((int)pvVar10 + 0xc) = uVar16 + aiStack_24[3];
    }
  }
  aiStack_24[2] = uVar17 | 0x80000000;
  aiStack_24[0] = aiStack_24[3];
  FUN_00bbb680(aiStack_24);
  iVar15 = 0;
  iStack_78 = 0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x60) + 0x18)) {
    pfStack_84 = local_6c + local_68 * 4;
    do {
      if (local_68 == 0) break;
      uVar17 = (uint)*(byte *)(*(int *)(*(int *)(in_ECX + 0x60) + 0x14) + iStack_78);
      if (2 < uVar17) {
        iVar3 = *(int *)(*(int *)(in_ECX + 0x60) + 8);
        iVar12 = iVar15 * 2;
        iVar14 = iVar15 * 2;
        iVar2 = iVar15 * 2;
        iVar15 = iVar15 + uVar17;
        pfVar11 = (float *)((uint)*(ushort *)(iVar3 + iVar12) * 0x10 + aiStack_24[0]);
        fStack_50 = *pfVar11;
        fStack_4c = pfVar11[1];
        pfVar13 = (float *)((uint)*(ushort *)(iVar3 + 2 + iVar14) * 0x10 + aiStack_24[0]);
        fStack_48 = pfVar11[2];
        fStack_44 = pfVar11[3];
        fStack_60 = *pfVar13;
        fStack_5c = pfVar13[1];
        fStack_58 = pfVar13[2];
        fStack_54 = pfVar13[3];
        iVar12 = (uint)*(ushort *)(iVar3 + 4 + iVar2) * 0x10;
        fStack_40 = *(float *)(iVar12 + aiStack_24[0]);
        iVar12 = iVar12 + aiStack_24[0];
        fStack_38 = *(float *)(iVar12 + 8);
        fStack_3c = *(float *)(iVar12 + 4);
        uStack_34 = *(undefined4 *)(iVar12 + 0xc);
        fVar7 = (fStack_38 - fStack_48) * (fStack_5c - fStack_4c) -
                (fStack_3c - fStack_4c) * (fStack_58 - fStack_48);
        fVar9 = (fStack_58 - fStack_48) * (fStack_40 - fStack_50) -
                (fStack_38 - fStack_48) * (fStack_60 - fStack_50);
        fVar4 = (fStack_3c - fStack_4c) * (fStack_60 - fStack_50) -
                (fStack_5c - fStack_4c) * (fStack_40 - fStack_50);
        fVar6 = fVar4 * fVar4 + fVar9 * fVar9 + fVar7 * fVar7;
        if (0.0 <= -fVar6) {
          pfVar11 = (float *)(*(int *)(in_ECX + 0x58) * 0x10 + *piVar1);
          *pfVar11 = *local_6c;
          pfVar11[1] = local_6c[1];
          pfVar11[2] = local_6c[2];
          pfVar11[3] = local_6c[3];
          *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + 1;
        }
        else {
          if (0.0 < fVar6) {
            fVar5 = fVar6 * 0.5;
            fStack_70 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
            fVar8 = fStack_70 * 1.5 - fStack_70 * fVar5 * fStack_70 * fStack_70;
            fVar8 = fVar8 * 1.5 - fVar8 * fVar5 * fVar8 * fVar8;
            fVar5 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar5;
            fStack_74 = fVar6;
          }
          else {
            fVar5 = 0.0;
          }
          fVar7 = fVar7 * fVar5;
          iVar12 = 0;
          fVar9 = fVar9 * fVar5;
          iVar14 = 1;
          fVar5 = fVar5 * fVar4;
          fVar4 = local_6c[2] * fVar5 + *local_6c * fVar7 + local_6c[1] * fVar9;
          if (1 < local_68) {
            if (3 < local_68 + -1) {
              pfVar11 = local_6c + 10;
              do {
                fVar6 = pfVar11[-4] * fVar5 + pfVar11[-5] * fVar9 + pfVar11[-6] * fVar7;
                if (fVar4 < fVar6) {
                  iVar12 = iVar14;
                  fVar4 = fVar6;
                }
                fVar6 = *pfVar11 * fVar5 + pfVar11[-1] * fVar9 + pfVar11[-2] * fVar7;
                if (fVar4 < fVar6) {
                  iVar12 = iVar14 + 1;
                  fVar4 = fVar6;
                }
                fVar6 = pfVar11[4] * fVar5 + pfVar11[3] * fVar9 + pfVar11[2] * fVar7;
                if (fVar4 < fVar6) {
                  iVar12 = iVar14 + 2;
                  fVar4 = fVar6;
                }
                fVar6 = pfVar11[8] * fVar5 + pfVar11[7] * fVar9 + pfVar11[6] * fVar7;
                if (fVar4 < fVar6) {
                  iVar12 = iVar14 + 3;
                  fVar4 = fVar6;
                }
                iVar14 = iVar14 + 4;
                pfVar11 = pfVar11 + 0x10;
              } while (iVar14 < local_68 + -3);
            }
            if (iVar14 < local_68) {
              pfVar11 = local_6c + iVar14 * 4 + 2;
              do {
                fVar6 = *pfVar11 * fVar5 + pfVar11[-1] * fVar9 + pfVar11[-2] * fVar7;
                if (fVar4 < fVar6) {
                  iVar12 = iVar14;
                  fVar4 = fVar6;
                }
                iVar14 = iVar14 + 1;
                pfVar11 = pfVar11 + 4;
              } while (iVar14 < local_68);
            }
          }
          pfStack_84 = pfStack_84 + -4;
          pfVar13 = local_6c + iVar12 * 4;
          pfVar11 = (float *)(*(int *)(in_ECX + 0x58) * 0x10 + *piVar1);
          *pfVar11 = local_6c[iVar12 * 4];
          pfVar11[1] = pfVar13[1];
          pfVar11[2] = pfVar13[2];
          pfVar11[3] = pfVar13[3];
          *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + 1;
          local_68 = local_68 + -1;
          if (local_68 != iVar12) {
            iVar14 = (int)pfStack_84 - (int)pfVar13;
            iVar12 = 2;
            do {
              *pfVar13 = *(float *)(iVar14 + (int)pfVar13);
              pfVar13[1] = *(float *)(iVar14 + 4 + (int)pfVar13);
              pfVar13 = pfVar13 + 2;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
        }
      }
      iStack_78 = iStack_78 + 1;
    } while (iStack_78 < *(int *)(*(int *)(in_ECX + 0x60) + 0x18));
  }
  if (0 < local_68) {
    FUN_00bbe130(&PTR_vftable_01b05524,*(undefined4 *)(in_ECX + 0x58),local_6c,local_68);
  }
  uVar17 = uStack_14;
  iVar15 = aiStack_24[3];
  if (aiStack_24[3] == aiStack_24[0]) {
    aiStack_24[1] = 0;
  }
  pvVar10 = TlsGetValue(DAT_022a13a8);
  uVar17 = uVar17 * 0x10 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar10 + 8) < (int)uVar17) ||
      (uVar17 + iVar15 != *(int *)((int)pvVar10 + 0xc))) ||
     (*(int *)((int)pvVar10 + 0x14) == iVar15)) {
    FUN_009bc380(iVar15,uVar17);
  }
  else {
    *(int *)((int)pvVar10 + 0xc) = iVar15;
  }
  aiStack_24[1] = 0;
  if (-1 < aiStack_24[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(aiStack_24[0],aiStack_24[2] << 4);
  }
  aiStack_24[0] = 0;
  aiStack_24[2] = 0x80000000;
  if (-1 < local_64) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_6c,local_64 << 4);
  }
  return;
}

