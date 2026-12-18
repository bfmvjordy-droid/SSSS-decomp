// rea decompile_all
// name: FUN_0078dfb0
// address: 0x78dfb0
// body: available
// range: 0x78dfb0-0x78e86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078dfb0(float *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  float *pfVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 in_ECX;
  int extraout_ECX;
  undefined4 uVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_48;
  uint local_44;
  int local_40;
  float local_3c;
  int local_38;
  uint local_34;
  float *local_30;
  float local_2c;
  uint local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  pfVar4 = param_1;
  if (param_1 == (float *)0x0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  local_8 = in_ECX;
  FUN_006dbdb0();
  iVar7 = FUN_00780900();
  if (iVar7 != 0) {
    return;
  }
  local_18 = FUN_0077da70(0);
  if (local_18 < 1) {
    return;
  }
  iVar7 = FUN_0051bce0();
  pfVar4[0x118] = (float)(uint)(iVar7 == 0);
  fVar8 = (float)FUN_0077fe70();
  pfVar4[0x124] = fVar8;
  iVar7 = FUN_0077e760();
  if (iVar7 == 0) {
    if (fVar8 != 0.0) goto LAB_0078e039;
  }
  else {
    pfVar4[0x124] = 0.0;
LAB_0078e039:
    if (pfVar4[0x118] == 0.0) {
      bVar2 = 1;
      goto LAB_0078e04b;
    }
  }
  bVar2 = 0;
LAB_0078e04b:
  if (pfVar4[0x118] == 0.0) {
    pfVar4[0x10f] = (float)(-(uint)bVar2 & 2);
  }
  else {
    pfVar4[0x10f] = (float)((uint)bVar2 * 2 + 1);
  }
  local_34 = (uint)(pfVar4[0x118] != 0.0);
  iVar7 = FUN_005151d0();
  local_28 = (uint)(iVar7 == 0x42);
  local_c = (float)FUN_0077e930(0);
  local_20 = (float)FUN_0077e900(0);
  local_10 = 0.0;
  local_14 = 0.0;
  FUN_00722050();
  local_44 = FUN_00721f10();
  local_44 = local_44 % 100;
  local_24 = 0.0;
  if (0 < local_18) {
    do {
      param_1 = (float *)FUN_0077da90(0,local_24);
      if (((param_1 != (float *)0x0) && (fVar8 = param_1[0x11], fVar8 != 0.0)) &&
         (cVar5 = FUN_0077d960(in_ECX,0x1d), cVar5 != '\0')) {
        fVar8 = (float)((int)pfVar4[0x10f] * 0x58 + (int)fVar8);
        iVar7 = FUN_0077c1c0(*(undefined4 *)((int)fVar8 + local_28 * 4));
        if (iVar7 == 0) {
          if (param_1[10] == 3.92364e-44) {
            iVar7 = FUN_0077db20((int)*(short *)((int)fVar8 + 0x54));
          }
          else {
            iVar7 = FUN_0077db10((int)*(short *)((int)fVar8 + 0x54));
          }
          if ((iVar7 == 0) &&
             ((iVar7 = FUN_0077e790(), iVar7 == 0 || ((*(uint *)((int)fVar8 + 0x28) & 0x1000) != 0))
             )) {
            uVar1 = *(uint *)((int)fVar8 + 0x28);
            if ((uVar1 & 2) != 0) {
              if ((pfVar4[0x10f] == 1.4013e-45) || (pfVar4[0x10f] == 4.2039e-45)) {
                uVar9 = 1;
              }
              else {
                uVar9 = 0;
              }
              iVar7 = FUN_00780d50(uVar9);
              if (iVar7 == 0) goto LAB_0078e2c8;
            }
            if (((((uVar1 & 0x80000) == 0) || (iVar7 = FUN_00518a20(), iVar7 == 0)) &&
                (((uVar1 & 0x100000) == 0 || (iVar7 = FUN_00518a20(), iVar7 != 0)))) &&
               ((param_1[0xc] == 0.0 ||
                (iVar7 = FUN_0078dbe0(param_1[0xf],*(undefined2 *)((int)fVar8 + 0x4e)), iVar7 == 0))
               )) {
              bVar3 = false;
              local_2c = 0.0;
              local_1c = 0.0;
              if (((local_c == 0.0) || (local_20 == 0.0)) &&
                 (iVar7 = FUN_00784460(&local_1c,param_1[0x13],local_44), iVar7 != 0)) {
                bVar3 = true;
                local_2c = 1.4013e-45;
              }
              pfVar4[(int)pfVar4[0x10e] + 0xe] = local_24;
              uVar9 = 1;
              pfVar4[0x10e] = (float)((int)pfVar4[0x10e] + 1);
              uVar12 = 0;
              if ((local_20 != 0.0) || (local_30 = (float *)0x0, bVar3)) {
                local_30 = (float *)0x1;
              }
              if ((local_c != 0.0) || (bVar3)) {
                uVar12 = 1;
              }
              if ((local_20 == 0.0) && (local_10 == 0.0)) {
                uVar9 = 0;
              }
              if ((local_c == 0.0) && (local_10 == 0.0)) {
                uVar10 = 0;
              }
              else {
                uVar10 = 1;
              }
              iVar7 = FUN_007827b0(pfVar4[0x10f],local_28,uVar10,uVar9,uVar12,local_30,param_1,
                                   pfVar4[0x113]);
              if (iVar7 != 0) {
                pfVar4[0x113] = (float)param_1;
                pfVar4[0x114] = fVar8;
                local_10 = local_2c;
                local_14 = local_1c;
              }
            }
          }
        }
      }
LAB_0078e2c8:
      local_24 = (float)((int)local_24 + 1);
      in_ECX = local_8;
    } while ((int)local_24 < local_18);
  }
  if (0 < (int)pfVar4[0x10e]) {
    if ((*(uint *)((int)pfVar4[0x114] + 0x28) & 0x40000) == 0) {
      iVar7 = FUN_0077db00();
      if ((iVar7 == 0) || (iVar7 = FUN_00514060(), iVar7 == 0)) {
        if (*(int *)((int)pfVar4[0x113] + 0x28) == 0x1c) {
          pfVar4[0x119] = local_c;
        }
        else {
          pfVar4[0x119] = local_20;
        }
        pfVar4[0x119] = (float)((uint)pfVar4[0x119] | (uint)local_10);
      }
      else {
        pfVar4[0x119] = 1.4013e-45;
      }
    }
    pfVar4[0x110] = local_14;
    local_38 = *(int *)((int)pfVar4[0x113] + 0x30);
    if (local_38 != 0) {
      fVar14 = (float10)FUN_0077d460();
      pfVar4[4] = (float)fVar14;
      local_44 = FUN_00780e70();
      fVar14 = (float10)FUN_0053a4e0(0xcd);
      local_20 = (float)fVar14;
      fVar14 = (float10)FUN_0053a4e0(0xd5);
      local_4c = (float)fVar14;
      fVar14 = (float10)FUN_0053a4e0(0xec);
      local_50 = (float)fVar14;
      fVar14 = (float10)FUN_0053a4e0(0x102);
      fVar15 = (float10)FUN_0053a4e0(0x10a);
      local_40 = 0;
      if (0 < (int)pfVar4[0x10e]) {
        local_48 = local_34 * 0x58;
        local_30 = pfVar4 + 0xe;
        do {
          iVar11 = FUN_0077da90(0,*local_30);
          local_1c = (float)(local_48 + *(int *)(iVar11 + 0x44));
          iVar13 = (int)pfVar4[0x10f] * 0x58 + *(int *)(iVar11 + 0x44);
          iVar7 = *(int *)(iVar13 + local_28 * 4);
          local_18 = FUN_0077c1d0(iVar7);
          local_24 = *(float *)(extraout_ECX + 0x4c);
          FUN_0077d940(local_44);
          fVar8 = local_24;
          fVar16 = (float10)FUN_00784ec0(pfVar4[2],local_24,1);
          local_2c = (float)fVar16;
          if (local_18 == 0) {
            fVar16 = (float10)FUN_00781360(*(undefined4 *)(iVar13 + 8),fVar8);
            fVar16 = fVar16 * (float10)local_20;
          }
          else {
            fVar16 = (float10)FUN_00781390(*(undefined4 *)(iVar13 + 8),
                                           *(undefined4 *)((int)local_1c + 8));
            fVar16 = (float10)local_4c * (float10)local_20 * fVar16;
          }
          fVar19 = (float)fVar16;
          fVar16 = (float10)FUN_00781d80(fVar8);
          fVar16 = (float10)FUN_00781cb0((float)fVar16,fVar19);
          local_3c = (float)(fVar16 * (float10)local_2c);
          *pfVar4 = (float)(fVar16 * (float10)local_2c + (float10)*pfVar4);
          if ((local_18 != 0) || (0.0 < *(float *)(iVar13 + 0x10))) {
            fVar16 = (float10)FUN_00781510(*(undefined4 *)(iVar13 + 0x10),
                                           *(undefined4 *)((int)local_1c + 8),fVar8);
            param_1 = (float *)(float)(fVar16 * (float10)local_50);
            fVar16 = (float10)FUN_00782580();
            local_14 = (float)((float10)1 - fVar16);
            fVar16 = (float10)FUN_00782510();
            pfVar4[1] = (float)(fVar16 * (float10)(float)param_1 * (float10)local_14 +
                               (float10)pfVar4[1]);
          }
          param_1 = *(float **)(iVar13 + 0x14);
          local_c = *(float *)(iVar13 + 0x1c);
          local_10 = *(float *)(iVar13 + 0x18);
          local_14 = *(float *)(iVar13 + 0x20);
          FUN_007816b0(&param_1,&local_c,&local_10,&local_14,*(undefined4 *)((int)local_1c + 8),
                       fVar8);
          FUN_007822b0(pfVar4[2],&local_54,&local_58,&local_64,&local_5c,&local_60,&local_68,1);
          param_1 = (float *)(local_54 * (float)param_1);
          local_c = local_58 * local_c;
          local_10 = local_5c * local_10;
          local_14 = local_60 * local_14;
          if (local_18 == 0) {
            fVar17 = (float10)FUN_0077bf60(local_3c);
            fVar18 = (float10)local_64;
            fVar16 = (float10)FUN_0077bf90(local_3c);
            fVar16 = fVar16 * (float10)local_68;
            fVar18 = (float10)(float)(fVar17 * fVar18);
          }
          else {
            fVar16 = (float10)0;
            fVar18 = fVar16;
          }
          pfVar4[5] = (float)param_1 * (float)fVar14 + pfVar4[5];
          pfVar4[6] = local_10 * (float)fVar15 + pfVar4[6];
          pfVar4[7] = (float)(fVar18 + (float10)pfVar4[7]);
          pfVar4[8] = (float)(fVar16 + (float10)pfVar4[8]);
          pfVar4[9] = (float)fVar14 * local_c + pfVar4[9];
          pfVar4[10] = (float)fVar15 * local_14 + pfVar4[10];
          if (local_18 == 0) {
            if ((iVar7 != 0x23) && (iVar7 != 0x25)) {
              pfVar4[0xc] = (float)((int)pfVar4[0xc] + 1);
            }
            if (0.0 < *(float *)(iVar13 + 8)) {
              FUN_00781f20(fVar8,pfVar4[0xc]);
              iVar7 = FUN_00e6bbf0();
              pfVar4[0xb] = (float)((int)pfVar4[0xb] + iVar7);
            }
            fVar16 = (float10)FUN_00783120(iVar13,local_20,local_2c,fVar8);
            pfVar4[2] = (float)(fVar16 + (float10)pfVar4[2]);
            pfVar4[3] = (float)(fVar16 + (float10)pfVar4[3]);
          }
          else {
            fVar16 = (float10)FUN_00781bc0(iVar13,local_1c,local_20,local_2c,fVar8);
            pfVar4[2] = (float)(fVar16 + (float10)pfVar4[2]);
          }
          iVar7 = FUN_006dbcd0();
          if (iVar7 != 0) {
            pfVar4[0x111] = (float)((uint)pfVar4[0x111] | 1);
          }
          iVar7 = FUN_006dbd10();
          if (iVar7 != 0) {
            pfVar4[0x111] = (float)((uint)pfVar4[0x111] | 2);
          }
          local_30 = local_30 + 1;
          pfVar4[0x111] =
               (float)((uint)pfVar4[0x111] | (uint)(*(int *)(iVar11 + 0x28) != 0x1c) * 4 + 4);
          local_40 = local_40 + 1;
        } while (local_40 < (int)pfVar4[0x10e]);
      }
      pfVar4[0xd] = *(float *)((int)pfVar4[0x114] + local_28 * 4);
      uVar1 = *(uint *)((int)pfVar4[0x114] + 0x28);
      if ((((uVar1 & 2) == 0) || ((uVar1 & 0x2000) == 0)) ||
         (iVar7 = FUN_00784c40(pfVar4 + 0x123), iVar7 == 0)) {
        if (((pfVar4[0xd] == 4.90454e-44) || (pfVar4[0xd] == 5.04467e-44)) &&
           (iVar7 = FUN_0077e590(), iVar7 != 0)) {
          pfVar4[0x119] = 0.0;
          pfVar4[0x11d] = 1.4013e-45;
        }
        else {
          iVar7 = FUN_0077e2f0();
          if ((iVar7 == 0) && ((*(uint *)((int)pfVar4[0x114] + 0x28) & 0x20000) == 0)) {
            pfVar4[0x11a] = 1.4013e-45;
          }
          pfVar4[0x120] = 1.4013e-45;
          if ((pfVar4[0x11a] == 0.0) || (iVar7 = FUN_00784d10(), iVar7 == 0)) {
            pfVar4[0x11f] = 1.4013e-45;
            if ((pfVar4[0x119] == 0.0) &&
               ((pfVar4[0x10f] == 0.0 && ((int)*(short *)((int)pfVar4[0x114] + 0x50) - 3U < 2)))) {
              pfVar4[0x118] = 1.4013e-45;
            }
          }
          else {
            pfVar4[0x119] = 0.0;
            pfVar4[0x11a] = 0.0;
            pfVar4[0x11b] = 1.4013e-45;
          }
        }
      }
      else {
        pfVar4[0x119] = 0.0;
        pfVar4[0x11c] = 1.4013e-45;
      }
      FUN_006dbd60((int)pfVar4[0x113] + 0x4c);
      FUN_0077d940(local_44);
      iVar7 = FUN_0077c1d0(pfVar4[0xd]);
      if (iVar7 == 0) {
        uVar6 = FUN_00781c30(pfVar4[0x114]);
      }
      else {
        uVar6 = FUN_00781c70(pfVar4[0x114],local_34 * 0x58 + *(int *)((int)pfVar4[0x113] + 0x44));
      }
      *(undefined2 *)(pfVar4 + 0x112) = uVar6;
      pfVar4[0x117] = 1.4013e-45;
    }
  }
  return;
}

