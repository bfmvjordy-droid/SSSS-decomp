// rea decompile_all
// name: FUN_00b6f2e0
// address: 0xb6f2e0
// body: available
// range: 0xb6f2e0-0xb732e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b6f2e0(float *param_1,float *param_2,float *param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  byte bVar25;
  uint uVar26;
  float fVar27;
  uint uVar28;
  int iVar29;
  float *in_ECX;
  float fVar30;
  float fVar31;
  float fVar32;
  float *pfVar33;
  float fVar34;
  float fVar35;
  byte bVar36;
  float *pfVar37;
  float fVar38;
  float fVar39;
  int iVar40;
  float *pfVar41;
  byte bVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  int local_600;
  uint local_5fc;
  uint local_5f8;
  float local_5e0 [8];
  float local_5c0;
  float local_5bc;
  float local_5a0;
  float local_59c;
  float local_598;
  float local_550;
  float local_54c;
  int local_4c8;
  uint local_4c4;
  float local_460;
  float local_45c;
  float local_458;
  
  uVar26 = (int)*param_1 * 8 | (uint)*param_2;
joined_r0x00b6f305:
  if (uVar26 - 9 < 0x19) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&switchD_00b6f31e::switchdataD_00b73318)[uVar26 - 9]) {
    case 9:
      goto switchD_00b6f31e_caseD_9;
    case 10:
      goto switchD_00b6f31e_caseD_a;
    case 0xb:
      goto switchD_00b6f31e_caseD_b;
    case 0xc:
      local_54c = in_ECX[9];
      local_550 = in_ECX[8];
      fVar27 = in_ECX[10];
      pfVar33 = in_ECX + 0x18;
      fVar38 = DAT_01b055f0;
      break;
    default:
      goto switchD_00b6f31e_caseD_d;
    case 0x11:
      goto switchD_00b6f31e_caseD_11;
    case 0x12:
      goto LAB_00b70d21;
    case 0x13:
      pfVar37 = in_ECX + 8;
      pfVar33 = in_ECX + 0x18;
      goto LAB_00b6f337;
    case 0x19:
      goto switchD_00b6f31e_caseD_19;
    case 0x1a:
      pfVar33 = in_ECX + 8;
      pfVar37 = in_ECX + 0x18;
LAB_00b6f337:
      if (in_ECX[4] == 2.8026e-45) {
        fVar39 = pfVar33[4] - pfVar33[8];
        fVar32 = pfVar33[5] - pfVar33[9];
        fVar35 = pfVar33[6] - pfVar33[10];
        fVar27 = *pfVar33 - pfVar33[8];
        fVar38 = pfVar33[1] - pfVar33[9];
        fVar2 = pfVar33[2] - pfVar33[10];
        fVar1 = fVar2 * fVar32 - fVar38 * fVar35;
        fVar44 = fVar27 * fVar35 - fVar39 * fVar2;
        fVar34 = fVar39 * fVar38 - fVar27 * fVar32;
        fVar7 = (pfVar37[1] - pfVar33[1]) * fVar44 + (*pfVar37 - *pfVar33) * fVar1 +
                (pfVar37[2] - pfVar33[2]) * fVar34;
        fVar44 = (pfVar37[6] - pfVar33[2]) * fVar34 +
                 fVar1 * (pfVar37[4] - *pfVar33) + (pfVar37[5] - pfVar33[1]) * fVar44;
        if (0.0 <= fVar44 * fVar7) {
          if (fVar44 * fVar44 <= fVar7 * fVar7) {
            fVar7 = pfVar37[4];
            fVar44 = pfVar37[5];
            fVar34 = pfVar37[6];
            fVar1 = pfVar37[7];
          }
          else {
            fVar7 = *pfVar37;
            fVar44 = pfVar37[1];
            fVar34 = pfVar37[2];
            fVar1 = pfVar37[3];
          }
          fVar30 = pfVar33[8] - pfVar33[4];
          fVar3 = pfVar33[9] - pfVar33[5];
          fVar49 = pfVar33[10] - pfVar33[6];
          local_460 = fVar2 * fVar3 - fVar38 * fVar49;
          local_45c = fVar27 * fVar49 - fVar30 * fVar2;
          local_458 = fVar30 * fVar38 - fVar27 * fVar3;
          fVar3 = ((fVar44 - pfVar33[5]) * fVar49 - (fVar34 - pfVar33[6]) * fVar3) * local_460 +
                  (fVar30 * (fVar34 - pfVar33[6]) - (fVar7 - pfVar33[4]) * fVar49) * local_45c +
                  ((fVar7 - pfVar33[4]) * fVar3 - fVar30 * (fVar44 - pfVar33[5])) * local_458;
          local_5bc = ((fVar7 - pfVar33[8]) * fVar38 - fVar27 * (fVar44 - pfVar33[9])) * local_458 +
                      (fVar27 * (fVar34 - pfVar33[10]) - (fVar7 - pfVar33[8]) * fVar2) * local_45c +
                      ((fVar44 - pfVar33[9]) * fVar2 - (fVar34 - pfVar33[10]) * fVar38) * local_460;
          fVar30 = ((fVar7 - *pfVar33) * (pfVar33[5] - pfVar33[1]) -
                   (pfVar33[4] - *pfVar33) * (fVar44 - pfVar33[1])) * local_458 +
                   ((pfVar33[4] - *pfVar33) * (fVar34 - pfVar33[2]) -
                   (fVar7 - *pfVar33) * (pfVar33[6] - pfVar33[2])) * local_45c +
                   ((fVar44 - pfVar33[1]) * (pfVar33[6] - pfVar33[2]) -
                   (pfVar33[5] - pfVar33[1]) * (fVar34 - pfVar33[2])) * local_460;
          if (0.0 <= local_5bc) {
            bVar36 = 0;
          }
          else {
            bVar36 = 2;
          }
          if (0.0 <= fVar30) {
            bVar42 = 0;
          }
          else {
            bVar42 = 4;
          }
          bVar36 = bVar36 | bVar42 | fVar3 < 0.0;
          if ((bVar36 != 7) ||
             (0.0 <= (in_ECX[10] - in_ECX[0x1a]) * local_458 +
                     (in_ECX[9] - in_ECX[0x19]) * local_45c + (in_ECX[8] - in_ECX[0x18]) * local_460
             )) {
            local_5c0 = fVar3;
          }
          else {
            fVar49 = pfVar33[1];
            fVar31 = *pfVar33;
            local_460 = -local_460;
            fVar5 = pfVar33[2];
            local_45c = -local_45c;
            fVar6 = pfVar33[3];
            local_458 = -local_458;
            *pfVar33 = pfVar33[4];
            pfVar33[1] = pfVar33[5];
            pfVar33[2] = pfVar33[6];
            pfVar33[3] = pfVar33[7];
            pfVar33[4] = fVar31;
            pfVar33[5] = fVar49;
            pfVar33[6] = fVar5;
            pfVar33[7] = fVar6;
            local_5c0 = local_5bc;
            local_5bc = fVar3;
          }
          *param_3 = local_460;
          param_3[1] = local_45c;
          param_3[2] = local_458;
          param_3[3] = 0.0;
          *in_ECX = local_5c0;
          in_ECX[1] = local_5bc;
          in_ECX[2] = fVar30;
          in_ECX[3] = 0.0;
          if (bVar36 != 7) goto LAB_00b6fc8a;
          *pfVar37 = fVar7;
          pfVar37[1] = fVar44;
          pfVar37[2] = fVar34;
          pfVar37[3] = fVar1;
          iVar29 = 0;
        }
        else {
          fVar44 = fVar7 - fVar44;
          fVar34 = (float)((int)((int)fVar44 + 0x7f800000U ^ (uint)fVar44) >> 0x1f &
                          0x7f000000U - (int)fVar44);
          fVar34 = (2.0 - fVar34 * fVar44) * fVar34;
          fVar34 = (2.0 - fVar34 * fVar44) * fVar34;
          fVar7 = fVar34 * (2.0 - fVar34 * fVar44) * fVar7;
          fVar30 = fVar7 * (pfVar37[4] - *pfVar37) + *pfVar37;
          fVar3 = fVar7 * (pfVar37[5] - pfVar37[1]) + pfVar37[1];
          fVar49 = fVar7 * (pfVar37[6] - pfVar37[2]) + pfVar37[2];
          fVar46 = (pfVar33[10] - pfVar33[2]) * (pfVar33[5] - pfVar33[1]) -
                   (pfVar33[9] - pfVar33[1]) * (pfVar33[6] - pfVar33[2]);
          fVar31 = (pfVar33[8] - *pfVar33) * (pfVar33[6] - pfVar33[2]) -
                   (pfVar33[10] - pfVar33[2]) * (pfVar33[4] - *pfVar33);
          fVar5 = (pfVar33[4] - *pfVar33) * (pfVar33[9] - pfVar33[1]) -
                  (pfVar33[8] - *pfVar33) * (pfVar33[5] - pfVar33[1]);
          fVar47 = *pfVar33 - fVar30;
          fVar7 = pfVar33[1] - fVar3;
          fVar44 = pfVar33[2] - fVar49;
          fVar6 = pfVar33[4] - fVar30;
          fVar34 = pfVar33[5] - fVar3;
          fVar1 = pfVar33[6] - fVar49;
          fVar30 = pfVar33[8] - fVar30;
          fVar3 = pfVar33[9] - fVar3;
          fVar49 = pfVar33[10] - fVar49;
          if ((fVar47 * fVar31 - fVar46 * fVar7) * fVar49 +
              (fVar44 * fVar46 - fVar47 * fVar5) * fVar3 +
              (fVar7 * fVar5 - fVar44 * fVar31) * fVar30 <= 0.0) {
            bVar36 = 0;
          }
          else {
            bVar36 = 2;
          }
          if ((fVar6 * fVar31 - fVar46 * fVar34) * fVar44 +
              fVar47 * (fVar34 * fVar5 - fVar1 * fVar31) + (fVar46 * fVar1 - fVar6 * fVar5) * fVar7
              <= 0.0) {
            bVar42 = 0;
          }
          else {
            bVar42 = 4;
          }
          if ((byte)(bVar42 | bVar36 |
                    0.0 < (fVar30 * fVar31 - fVar46 * fVar3) * fVar1 +
                          (fVar49 * fVar46 - fVar30 * fVar5) * fVar34 +
                          (fVar3 * fVar5 - fVar49 * fVar31) * fVar6) == 7) {
            iVar29 = 1;
          }
          else {
LAB_00b6fc8a:
            fVar3 = pfVar37[4] - *pfVar37;
            fVar5 = pfVar37[5] - pfVar37[1];
            fVar31 = pfVar37[6] - pfVar37[2];
            fVar49 = pfVar33[8] - *pfVar37;
            fVar47 = pfVar33[9] - pfVar37[1];
            fVar46 = pfVar33[10] - pfVar37[2];
            fVar34 = fVar31 * fVar35 + fVar5 * fVar32 + fVar3 * fVar39;
            fVar30 = fVar46 * fVar31 + fVar47 * fVar5 + fVar49 * fVar3;
            fVar6 = fVar47 * fVar32 + fVar49 * fVar39 + fVar46 * fVar35;
            fVar1 = fVar3 * fVar3 + fVar5 * fVar5 + fVar31 * fVar31;
            fVar7 = fVar32 * fVar32 + fVar39 * fVar39 + fVar35 * fVar35;
            fVar44 = fVar7 * fVar1 - fVar34 * fVar34;
            fVar48 = DAT_01b057f0;
            if (DAT_01b057f0 < fVar44) {
              fVar48 = fVar44;
            }
            fVar43 = (float)((int)((int)fVar48 + 0x7f800000U ^ (uint)fVar48) >> 0x1f &
                            0x7f000000U - (int)fVar48);
            fVar43 = (2.0 - fVar43 * fVar48) * fVar43;
            fVar43 = (2.0 - fVar43 * fVar48) * fVar43;
            fVar44 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                            0x7f000000U - (int)fVar7);
            fVar44 = (2.0 - fVar44 * fVar7) * fVar44;
            fVar44 = (2.0 - fVar44 * fVar7) * fVar44;
            fVar44 = (2.0 - fVar44 * fVar7) * fVar44;
            fVar45 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                            0x7f000000U - (int)fVar1);
            fVar45 = (2.0 - fVar45 * fVar1) * fVar45;
            fVar45 = (2.0 - fVar45 * fVar1) * fVar45;
            fVar45 = (2.0 - fVar45 * fVar1) * fVar45;
            fVar7 = fVar7 * fVar30 - fVar6 * fVar34;
            if (fVar48 <= fVar7) {
              fVar7 = fVar48;
            }
            else {
            }
            if (fVar7 < DAT_01b055e0) {
              fVar7 = DAT_01b055e0;
            }
            fVar7 = fVar7 * (2.0 - fVar43 * fVar48) * fVar43;
            if (fVar48 <= DAT_01b057f0) {
              fVar7 = DAT_01b055f0;
            }
            fVar44 = fVar34 * fVar44 * fVar7 - fVar44 * fVar6;
            fVar7 = DAT_01b055f0;
            if (fVar44 < DAT_01b055f0) {
              fVar7 = fVar44;
            }
            if (fVar7 < DAT_01b055e0) {
              fVar7 = DAT_01b055e0;
            }
            fVar34 = fVar45 * fVar30 + fVar34 * fVar45 * fVar7;
            fVar44 = DAT_01b055f0;
            if (fVar34 < DAT_01b055f0) {
              fVar44 = fVar34;
            }
            if (fVar44 < DAT_01b055e0) {
              fVar44 = DAT_01b055e0;
            }
            fVar6 = (fVar44 * fVar3 + *pfVar37) - (fVar39 * fVar7 + pfVar33[8]);
            fVar39 = (fVar44 * fVar5 + pfVar37[1]) - (fVar32 * fVar7 + pfVar33[9]);
            fVar7 = (fVar44 * fVar31 + pfVar37[2]) - (fVar7 * fVar35 + pfVar33[10]);
            fVar34 = fVar3 * fVar27 + fVar5 * fVar38 + fVar31 * fVar2;
            fVar44 = fVar3 * fVar49 + fVar47 * fVar5 + fVar46 * fVar31;
            fVar30 = fVar46 * fVar2 + fVar47 * fVar38 + fVar49 * fVar27;
            fVar32 = fVar27 * fVar27 + fVar38 * fVar38 + fVar2 * fVar2;
            fVar35 = fVar32 * fVar1 - fVar34 * fVar34;
            fVar49 = DAT_01b057f0;
            if (DAT_01b057f0 < fVar35) {
              fVar49 = fVar35;
            }
            fVar46 = (float)((int)((int)fVar49 + 0x7f800000U ^ (uint)fVar49) >> 0x1f &
                            0x7f000000U - (int)fVar49);
            fVar46 = (2.0 - fVar46 * fVar49) * fVar46;
            fVar46 = (2.0 - fVar46 * fVar49) * fVar46;
            fVar47 = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                            0x7f000000U - (int)fVar32);
            fVar47 = (2.0 - fVar47 * fVar32) * fVar47;
            fVar47 = (2.0 - fVar47 * fVar32) * fVar47;
            fVar47 = (2.0 - fVar47 * fVar32) * fVar47;
            fVar48 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                            0x7f000000U - (int)fVar1);
            fVar48 = (2.0 - fVar48 * fVar1) * fVar48;
            fVar48 = (2.0 - fVar48 * fVar1) * fVar48;
            fVar48 = (2.0 - fVar48 * fVar1) * fVar48;
            fVar35 = fVar32 * fVar44 - fVar30 * fVar34;
            if (fVar49 <= fVar35) {
              fVar35 = fVar49;
            }
            else {
            }
            if (fVar35 < DAT_01b055e0) {
              fVar35 = DAT_01b055e0;
            }
            fVar35 = fVar35 * (2.0 - fVar46 * fVar49) * fVar46;
            if (fVar49 <= DAT_01b057f0) {
              fVar35 = DAT_01b055f0;
            }
            fVar1 = fVar34 * fVar47 * fVar35 - fVar47 * fVar30;
            fVar35 = DAT_01b055f0;
            if (fVar1 < DAT_01b055f0) {
              fVar35 = fVar1;
            }
            if (fVar35 < DAT_01b055e0) {
              fVar35 = DAT_01b055e0;
            }
            fVar34 = fVar48 * fVar44 + fVar34 * fVar48 * fVar35;
            fVar44 = DAT_01b055f0;
            if (fVar34 < DAT_01b055f0) {
              fVar44 = fVar34;
            }
            if (fVar44 < DAT_01b055e0) {
              fVar44 = DAT_01b055e0;
            }
            fVar27 = (fVar3 * fVar44 + *pfVar37) - (fVar27 * fVar35 + pfVar33[8]);
            fVar34 = (fVar44 * fVar5 + pfVar37[1]) - (fVar35 * fVar38 + pfVar33[9]);
            fVar38 = (fVar44 * fVar31 + pfVar37[2]) - (fVar35 * fVar2 + pfVar33[10]);
            if (fVar7 * fVar7 + fVar6 * fVar6 + fVar39 * fVar39 <=
                fVar38 * fVar38 + fVar34 * fVar34 + fVar27 * fVar27) {
              fVar27 = pfVar33[4];
              fVar38 = pfVar33[5];
              fVar7 = pfVar33[6];
              fVar44 = pfVar33[7];
            }
            else {
              fVar27 = *pfVar33;
              fVar38 = pfVar33[1];
              fVar7 = pfVar33[2];
              fVar44 = pfVar33[3];
            }
            *pfVar33 = fVar27;
            pfVar33[1] = fVar38;
            pfVar33[2] = fVar7;
            pfVar33[3] = fVar44;
            pfVar33[4] = pfVar33[8];
            pfVar33[5] = pfVar33[9];
            pfVar33[6] = pfVar33[10];
            pfVar33[7] = pfVar33[0xb];
            iVar29 = 2;
          }
        }
      }
      else {
        fVar27 = *in_ECX;
        fVar38 = in_ECX[1];
        fVar7 = in_ECX[2];
        fVar1 = pfVar37[4] - *pfVar33;
        fVar35 = pfVar37[5] - pfVar33[1];
        fVar44 = pfVar37[6] - pfVar33[2];
        fVar39 = (*pfVar37 - *pfVar33) * *param_3 + param_3[1] * (pfVar37[1] - pfVar33[1]) +
                 param_3[2] * (pfVar37[2] - pfVar33[2]);
        fVar34 = param_3[2] * fVar44 + *param_3 * fVar1 + param_3[1] * fVar35;
        if (fVar34 * fVar39 < 0.0) {
          fVar34 = fVar39 - fVar34;
          fVar32 = (float)((int)((int)fVar34 + 0x7f800000U ^ (uint)fVar34) >> 0x1f &
                          0x7f000000U - (int)fVar34);
          fVar32 = (2.0 - fVar32 * fVar34) * fVar32;
          fVar32 = (2.0 - fVar32 * fVar34) * fVar32;
          fVar39 = fVar32 * (2.0 - fVar32 * fVar34) * fVar39;
          fVar30 = fVar39 * (pfVar37[4] - *pfVar37) + *pfVar37;
          fVar3 = fVar39 * (pfVar37[5] - pfVar37[1]) + pfVar37[1];
          fVar49 = fVar39 * (pfVar37[6] - pfVar37[2]) + pfVar37[2];
          fVar46 = (pfVar33[10] - pfVar33[2]) * (pfVar33[5] - pfVar33[1]) -
                   (pfVar33[9] - pfVar33[1]) * (pfVar33[6] - pfVar33[2]);
          fVar31 = (pfVar33[8] - *pfVar33) * (pfVar33[6] - pfVar33[2]) -
                   (pfVar33[10] - pfVar33[2]) * (pfVar33[4] - *pfVar33);
          fVar5 = (pfVar33[4] - *pfVar33) * (pfVar33[9] - pfVar33[1]) -
                  (pfVar33[8] - *pfVar33) * (pfVar33[5] - pfVar33[1]);
          fVar47 = *pfVar33 - fVar30;
          fVar39 = pfVar33[1] - fVar3;
          fVar34 = pfVar33[2] - fVar49;
          fVar6 = pfVar33[4] - fVar30;
          fVar32 = pfVar33[5] - fVar3;
          fVar2 = pfVar33[6] - fVar49;
          fVar30 = pfVar33[8] - fVar30;
          fVar3 = pfVar33[9] - fVar3;
          fVar49 = pfVar33[10] - fVar49;
          if ((fVar47 * fVar31 - fVar46 * fVar39) * fVar49 +
              (fVar34 * fVar46 - fVar47 * fVar5) * fVar3 +
              (fVar39 * fVar5 - fVar34 * fVar31) * fVar30 <= 0.0) {
            bVar36 = 0;
          }
          else {
            bVar36 = 2;
          }
          if ((fVar6 * fVar31 - fVar46 * fVar32) * fVar34 +
              fVar47 * (fVar32 * fVar5 - fVar2 * fVar31) + (fVar46 * fVar2 - fVar6 * fVar5) * fVar39
              <= 0.0) {
            bVar42 = 0;
          }
          else {
            bVar42 = 4;
          }
          if ((byte)(bVar42 | bVar36 |
                    0.0 < (fVar30 * fVar31 - fVar46 * fVar3) * fVar2 +
                          (fVar49 * fVar46 - fVar30 * fVar5) * fVar32 +
                          (fVar3 * fVar5 - fVar49 * fVar31) * fVar6) == 7) {
            iVar29 = 1;
            goto LAB_00b70518;
          }
        }
        fVar39 = pfVar33[8] - pfVar33[4];
        fVar49 = pfVar33[9] - pfVar33[5];
        fVar2 = pfVar33[10] - pfVar33[6];
        fVar5 = *pfVar33 - pfVar33[8];
        fVar30 = pfVar33[1] - pfVar33[9];
        fVar31 = pfVar33[2] - pfVar33[10];
        fVar32 = fVar31 * fVar49 - fVar30 * fVar2;
        fVar34 = fVar5 * fVar2 - fVar39 * fVar31;
        fVar3 = fVar39 * fVar30 - fVar5 * fVar49;
        fVar39 = ((pfVar37[5] - pfVar33[5]) * fVar2 - (pfVar37[6] - pfVar33[6]) * fVar49) * fVar32 +
                 (fVar39 * (pfVar37[6] - pfVar33[6]) - (pfVar37[4] - pfVar33[4]) * fVar2) * fVar34 +
                 ((pfVar37[4] - pfVar33[4]) * fVar49 - fVar39 * (pfVar37[5] - pfVar33[5])) * fVar3;
        fVar2 = ((pfVar37[4] - pfVar33[8]) * fVar30 - fVar5 * (pfVar37[5] - pfVar33[9])) * fVar3 +
                (fVar5 * (pfVar37[6] - pfVar33[10]) - (pfVar37[4] - pfVar33[8]) * fVar31) * fVar34 +
                ((pfVar37[5] - pfVar33[9]) * fVar31 - (pfVar37[6] - pfVar33[10]) * fVar30) * fVar32;
        fVar44 = fVar3 * (fVar1 * (pfVar33[5] - pfVar33[1]) - (pfVar33[4] - *pfVar33) * fVar35) +
                 (fVar35 * (pfVar33[6] - pfVar33[2]) - (pfVar33[5] - pfVar33[1]) * fVar44) * fVar32
                 + ((pfVar33[4] - *pfVar33) * fVar44 - fVar1 * (pfVar33[6] - pfVar33[2])) * fVar34;
        if (0.0 <= fVar2) {
          bVar36 = 0;
        }
        else {
          bVar36 = 2;
        }
        if (0.0 <= fVar44) {
          bVar42 = 0;
        }
        else {
          bVar42 = 4;
        }
        *in_ECX = fVar39;
        bVar36 = bVar42 | bVar36 | fVar39 < 0.0;
        in_ECX[1] = fVar2;
        in_ECX[2] = fVar44;
        in_ECX[3] = 0.0;
        if (bVar36 == 7) {
          *pfVar37 = pfVar37[4];
          pfVar37[1] = pfVar37[5];
          pfVar37[2] = pfVar37[6];
          pfVar37[3] = pfVar37[7];
          iVar29 = 0;
        }
        else {
          if (bVar36 == 6) goto LAB_00b70cae;
          if (bVar36 == 5) {
LAB_00b70cf9:
            pfVar33[4] = pfVar33[8];
            pfVar33[5] = pfVar33[9];
            pfVar33[6] = pfVar33[10];
            pfVar33[7] = pfVar33[0xb];
          }
          else if (bVar36 != 3) {
            if (bVar36 != 1) {
              if (bVar36 == 2) {
                if ((in_ECX[2] - fVar7) * fVar27 <= (*in_ECX - fVar27) * fVar7) goto LAB_00b70d11;
              }
              else if ((bVar36 == 4) &&
                      ((in_ECX[1] - fVar38) * fVar27 < (*in_ECX - fVar27) * fVar38))
              goto LAB_00b70cf9;
LAB_00b70cae:
              *pfVar33 = pfVar33[8];
              pfVar33[1] = pfVar33[9];
              pfVar33[2] = pfVar33[10];
              pfVar33[3] = pfVar33[0xb];
              iVar29 = 2;
              goto LAB_00b70518;
            }
            if ((in_ECX[1] - fVar38) * fVar7 <= (in_ECX[2] - fVar7) * fVar38) goto LAB_00b70cf9;
          }
LAB_00b70d11:
          iVar29 = 2;
        }
      }
LAB_00b70518:
      if (iVar29 == 0) {
        if (*param_1 != 2.8026e-45) {
          param_1 = param_2;
        }
        *param_1 = 1.4013e-45;
        in_ECX[4] = *param_2;
        return 0;
      }
      if (iVar29 == 1) {
switchD_00b6f31e_caseD_d:
        return 1;
      }
      if (iVar29 != 2) goto LAB_00b732c5;
      *param_1 = 2.8026e-45;
      *param_2 = 2.8026e-45;
LAB_00b70d21:
      fVar27 = in_ECX[8];
      fVar38 = in_ECX[9];
      fVar7 = in_ECX[10];
      fVar44 = in_ECX[0xc];
      fVar39 = in_ECX[0xb];
      fVar5 = fVar44 - fVar27;
      fVar34 = in_ECX[0xe];
      fVar35 = in_ECX[0xd];
      fVar1 = in_ECX[0xf];
      fVar13 = fVar35 - fVar38;
      fVar32 = in_ECX[0x18];
      fVar2 = in_ECX[0x19];
      fVar10 = fVar34 - fVar7;
      fVar30 = in_ECX[0x1a];
      fVar3 = in_ECX[0x1c];
      fVar49 = in_ECX[0x1e];
      fVar31 = in_ECX[0x1d];
      fVar9 = fVar3 - fVar32;
      fVar11 = fVar31 - fVar2;
      fVar12 = fVar49 - fVar30;
      fVar43 = fVar12 * fVar13 - fVar11 * fVar10;
      *param_3 = fVar43;
      fVar45 = fVar9 * fVar10 - fVar5 * fVar12;
      param_3[1] = fVar45;
      fVar48 = fVar5 * fVar11 - fVar9 * fVar13;
      param_3[2] = fVar48;
      param_3[3] = 0.0;
      fVar24 = DAT_01b0586c;
      fVar23 = DAT_01b05868;
      fVar22 = DAT_01b05864;
      fVar21 = DAT_01b05860;
      fVar47 = fVar45 * fVar10 - fVar48 * fVar13;
      fVar6 = fVar48 * fVar5 - fVar43 * fVar10;
      fVar46 = fVar43 * fVar13 - fVar45 * fVar5;
      fVar8 = fVar45 * fVar12 - fVar48 * fVar11;
      fVar14 = fVar9 * fVar48 - fVar43 * fVar12;
      fVar15 = fVar43 * fVar11 - fVar9 * fVar45;
      fVar16 = fVar27 - fVar32;
      fVar17 = fVar38 - fVar2;
      fVar18 = fVar7 - fVar30;
      fVar19 = fVar18 * fVar15 + fVar17 * fVar14 + fVar8 * fVar16;
      fVar8 = (fVar30 - fVar34) * fVar15 + (fVar2 - fVar35) * fVar14 + fVar8 * (fVar32 - fVar44);
      if (fVar8 <= 0.0) {
        bVar36 = 0;
      }
      else {
        bVar36 = 2;
      }
      if (fVar18 * fVar46 + fVar17 * fVar6 + fVar47 * fVar16 <= 0.0) {
        bVar42 = 0;
      }
      else {
        bVar42 = 4;
      }
      if ((fVar49 - fVar7) * fVar46 + (fVar31 - fVar38) * fVar6 + (fVar3 - fVar27) * fVar47 <= 0.0)
      {
        bVar25 = 0;
      }
      else {
        bVar25 = 8;
      }
      bVar36 = bVar25 | bVar42 | bVar36 | 0.0 < fVar19;
      if (bVar36 == 0xf) {
        fVar8 = fVar19 + fVar8;
        fVar32 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                        0x7f000000U - (int)fVar8);
        fVar32 = fVar32 * (2.0 - fVar8 * fVar32);
        fVar32 = (2.0 - fVar8 * fVar32) * fVar32;
        fVar19 = (2.0 - fVar8 * fVar32) * fVar32 * fVar19;
        if ((int)(fVar18 * fVar48 + fVar17 * fVar45 + fVar16 * fVar43) < 0) {
          *param_3 = -fVar43;
          param_3[1] = -fVar45;
          param_3[2] = -fVar48;
        }
        else {
          *param_3 = fVar43;
          param_3[1] = fVar45;
          param_3[2] = fVar48;
        }
        param_3[3] = 0.0;
        in_ECX[0x2c] = fVar19 * (fVar44 - fVar27) + fVar27;
        in_ECX[0x2d] = fVar38 + fVar19 * (fVar35 - fVar38);
        in_ECX[0x2e] = (fVar34 - fVar7) * fVar19 + fVar7;
        in_ECX[0x2f] = (fVar1 - fVar39) * fVar19 + fVar39;
        in_ECX[4] = *param_2;
        return 0;
      }
      switch(bVar36) {
      case 7:
        in_ECX[0x18] = in_ECX[0x1c];
        in_ECX[0x19] = in_ECX[0x1d];
        in_ECX[0x1a] = in_ECX[0x1e];
        in_ECX[0x1b] = in_ECX[0x1f];
      case 0xb:
        *param_2 = 1.4013e-45;
        goto LAB_00b727f8;
      default:
        fVar3 = fVar12 * fVar10 + fVar11 * fVar13 + fVar9 * fVar5;
        fVar49 = (fVar30 - fVar7) * fVar10 + (fVar2 - fVar38) * fVar13 + fVar5 * (fVar32 - fVar27);
        fVar32 = (fVar30 - fVar7) * fVar12 + (fVar2 - fVar38) * fVar11 + fVar9 * (fVar32 - fVar27);
        fVar44 = fVar5 * fVar5 + fVar13 * fVar13 + fVar10 * fVar10;
        fVar35 = fVar9 * fVar9 + fVar11 * fVar11 + fVar12 * fVar12;
        fVar34 = fVar35 * fVar44 - fVar3 * fVar3;
        fVar2 = DAT_01b057f0;
        if (DAT_01b057f0 < fVar34) {
          fVar2 = fVar34;
        }
        fVar30 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                        0x7f000000U - (int)fVar2);
        fVar30 = (2.0 - fVar30 * fVar2) * fVar30;
        fVar30 = (2.0 - fVar30 * fVar2) * fVar30;
        fVar34 = (float)((int)((int)fVar35 + 0x7f800000U ^ (uint)fVar35) >> 0x1f &
                        0x7f000000U - (int)fVar35);
        fVar34 = (2.0 - fVar34 * fVar35) * fVar34;
        fVar34 = (2.0 - fVar34 * fVar35) * fVar34;
        fVar34 = (2.0 - fVar34 * fVar35) * fVar34;
        fVar31 = (float)((int)((int)fVar44 + 0x7f800000U ^ (uint)fVar44) >> 0x1f &
                        0x7f000000U - (int)fVar44);
        fVar31 = (2.0 - fVar31 * fVar44) * fVar31;
        fVar31 = (2.0 - fVar31 * fVar44) * fVar31;
        fVar31 = (2.0 - fVar31 * fVar44) * fVar31;
        fVar44 = fVar35 * fVar49 - fVar32 * fVar3;
        if (fVar2 <= fVar44) {
          fVar44 = fVar2;
        }
        else {
        }
        if (fVar44 < DAT_01b055e0) {
          fVar44 = DAT_01b055e0;
        }
        fVar44 = fVar44 * (2.0 - fVar30 * fVar2) * fVar30;
        if (fVar2 <= DAT_01b057f0) {
          fVar44 = DAT_01b055f0;
        }
        fVar34 = fVar3 * fVar34 * fVar44 - fVar34 * fVar32;
        fVar44 = DAT_01b055f0;
        if (fVar34 < DAT_01b055f0) {
          fVar44 = fVar34;
        }
        if (fVar44 < DAT_01b055e0) {
          fVar44 = DAT_01b055e0;
        }
        fVar35 = fVar31 * fVar49 + fVar3 * fVar31 * fVar44;
        fVar34 = DAT_01b055f0;
        if (fVar35 < DAT_01b055f0) {
          fVar34 = fVar35;
        }
        if (fVar34 < DAT_01b055e0) {
          fVar34 = DAT_01b055e0;
        }
        in_ECX[0x2c] = fVar5 * fVar34 + fVar27;
        in_ECX[0x2d] = fVar13 * fVar34 + fVar38;
        in_ECX[0x2e] = fVar10 * fVar34 + fVar7;
        in_ECX[0x2f] = (fVar1 - fVar39) * fVar34 + fVar39;
        if ((fVar21 == fVar34 || (fVar24 == fVar44 || fVar23 == fVar44)) || fVar22 == fVar34)
        goto code_r0x00b7158b;
        if ((int)(param_3[2] * fVar18 + param_3[1] * fVar17 + fVar16 * *param_3) < 0) {
          *param_3 = -*param_3;
          param_3[1] = -param_3[1];
          param_3[2] = -param_3[2];
          param_3[3] = -param_3[3];
          in_ECX[4] = *param_2;
          return 0;
        }
        goto LAB_00b732c5;
      case 0xd:
        in_ECX[8] = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = in_ECX[0xe];
        in_ECX[0xb] = in_ECX[0xf];
      case 0xe:
        *param_1 = 1.4013e-45;
      }
      goto LAB_00b73028;
    case 0x21:
      local_54c = in_ECX[0x19];
      local_550 = in_ECX[0x18];
      fVar27 = in_ECX[0x1a];
      pfVar33 = in_ECX + 8;
      fVar38 = DAT_01b055d0;
    }
    fVar30 = pfVar33[8] - pfVar33[4];
    fVar32 = pfVar33[9] - pfVar33[5];
    fVar1 = pfVar33[10] - pfVar33[6];
    fVar7 = *pfVar33 - pfVar33[8];
    fVar2 = pfVar33[1] - pfVar33[9];
    fVar35 = pfVar33[2] - pfVar33[10];
    fVar44 = pfVar33[4] - *pfVar33;
    fVar39 = pfVar33[5] - pfVar33[1];
    fVar34 = pfVar33[6] - pfVar33[2];
    if (param_4 == '\0') {
      fVar31 = fVar35 * fVar32 - fVar2 * fVar1;
      fVar3 = fVar7 * fVar1 - fVar30 * fVar35;
      fVar49 = fVar30 * fVar2 - fVar7 * fVar32;
      if (0.0 <= ((local_550 - pfVar33[8]) * fVar2 - fVar7 * (local_54c - pfVar33[9])) * fVar49 +
                 (fVar7 * (fVar27 - pfVar33[10]) - (local_550 - pfVar33[8]) * fVar35) * fVar3 +
                 ((local_54c - pfVar33[9]) * fVar35 - (fVar27 - pfVar33[10]) * fVar2) * fVar31) {
        bVar36 = 0;
      }
      else {
        bVar36 = 2;
      }
      if (0.0 <= ((local_550 - *pfVar33) * fVar39 - fVar44 * (local_54c - pfVar33[1])) * fVar49 +
                 (fVar44 * (fVar27 - pfVar33[2]) - (local_550 - *pfVar33) * fVar34) * fVar3 +
                 ((local_54c - pfVar33[1]) * fVar34 - (fVar27 - pfVar33[2]) * fVar39) * fVar31) {
        bVar42 = 0;
      }
      else {
        bVar42 = 4;
      }
      if ((byte)(((local_550 - pfVar33[4]) * fVar32 - fVar30 * (local_54c - pfVar33[5])) * fVar49 +
                 ((fVar27 - pfVar33[6]) * fVar30 - (local_550 - pfVar33[4]) * fVar1) * fVar3 +
                 ((local_54c - pfVar33[5]) * fVar1 - (fVar27 - pfVar33[6]) * fVar32) * fVar31 < 0.0
                 | bVar42 | bVar36) != 7) {
        uVar26 = 3;
        goto LAB_00b722a4;
      }
    }
    fVar5 = (pfVar33[0xe] - pfVar33[6]) * fVar32 - (pfVar33[0xd] - pfVar33[5]) * fVar1;
    fVar31 = (pfVar33[0xc] - pfVar33[4]) * fVar1 - fVar30 * (pfVar33[0xe] - pfVar33[6]);
    fVar32 = fVar30 * (pfVar33[0xd] - pfVar33[5]) - (pfVar33[0xc] - pfVar33[4]) * fVar32;
    fVar3 = fVar2 * (pfVar33[0xe] - pfVar33[10]) - (pfVar33[0xd] - pfVar33[9]) * fVar35;
    fVar49 = (pfVar33[0xc] - pfVar33[8]) * fVar35 - fVar7 * (pfVar33[0xe] - pfVar33[10]);
    fVar7 = fVar7 * (pfVar33[0xd] - pfVar33[9]) - (pfVar33[0xc] - pfVar33[8]) * fVar2;
    fVar35 = (pfVar33[0xe] - pfVar33[2]) * fVar39 - (pfVar33[0xd] - pfVar33[1]) * fVar34;
    fVar34 = fVar34 * (pfVar33[0xc] - *pfVar33) - fVar44 * (pfVar33[0xe] - pfVar33[2]);
    fVar44 = fVar44 * (pfVar33[0xd] - pfVar33[1]) - (pfVar33[0xc] - *pfVar33) * fVar39;
    fVar39 = (local_550 - pfVar33[0xc]) * fVar38;
    fVar1 = (local_54c - pfVar33[0xd]) * fVar38;
    fVar38 = (fVar27 - pfVar33[0xe]) * fVar38;
    fVar2 = fVar38 * fVar32 + fVar1 * fVar31 + fVar5 * fVar39;
    fVar30 = fVar38 * fVar7 + fVar1 * fVar49 + fVar39 * fVar3;
    fVar1 = fVar1 * fVar34 + fVar35 * fVar39 + fVar38 * fVar44;
    fVar32 = fVar5 * fVar5 + fVar31 * fVar31 + fVar32 * fVar32;
    fVar7 = fVar7 * fVar7 + fVar49 * fVar49 + fVar3 * fVar3;
    fVar44 = fVar34 * fVar34 + fVar35 * fVar35 + fVar44 * fVar44;
    fVar34 = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                    0x7f000000U - (int)fVar32);
    fVar34 = (2.0 - fVar34 * fVar32) * fVar34;
    fVar34 = (2.0 - fVar34 * fVar32) * fVar34;
    fVar38 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                    0x7f000000U - (int)fVar7);
    fVar38 = (2.0 - fVar38 * fVar7) * fVar38;
    fVar38 = (2.0 - fVar38 * fVar7) * fVar38;
    fVar39 = (float)((int)((int)fVar44 + 0x7f800000U ^ (uint)fVar44) >> 0x1f &
                    0x7f000000U - (int)fVar44);
    fVar39 = (2.0 - fVar39 * fVar44) * fVar39;
    fVar39 = (2.0 - fVar39 * fVar44) * fVar39;
    local_5e0[0] = fVar2 * ABS(fVar2) * fVar34 * (2.0 - fVar34 * fVar32);
    local_5e0[1] = ABS(fVar30) * fVar30 * fVar38 * (2.0 - fVar38 * fVar7);
    local_5e0[2] = ABS(fVar1) * fVar1 * fVar39 * (2.0 - fVar39 * fVar44);
    if (fVar32 == 0.0) {
      local_5e0[0] = DAT_01b057d0;
    }
    if (fVar7 == 0.0) {
      local_5e0[1] = DAT_01b057d4;
    }
    if (fVar44 == 0.0) {
      local_5e0[2] = DAT_01b057d8;
    }
    bVar20 = local_5e0[0] < local_5e0[1] != (local_5e0[0] == local_5e0[1]);
    fVar38 = local_5e0[0];
    if ((!NAN(local_5e0[0]) && !NAN(local_5e0[1])) && bVar20) {
      fVar38 = local_5e0[1];
    }
    uVar26 = (uint)((!NAN(local_5e0[0]) && !NAN(local_5e0[1])) && bVar20);
    if ((!NAN(fVar38) && !NAN(local_5e0[2])) && fVar38 < local_5e0[2] != (fVar38 == local_5e0[2])) {
      uVar26 = 2;
    }
    fVar38 = local_5e0[1];
    if (local_5e0[1] < local_5e0[0]) {
      fVar38 = local_5e0[0];
    }
    fVar7 = local_5e0[2];
    if (local_5e0[2] < fVar38) {
      fVar7 = fVar38;
    }
    if (1.0000001e-06 <= fVar7) {
      local_5e0[uVar26] = DAT_01b05820;
      if (local_5e0[1] < local_5e0[0]) {
        local_5e0[1] = local_5e0[0];
      }
      if (local_5e0[2] < local_5e0[1]) {
        local_5e0[2] = local_5e0[1];
      }
      if (fVar7 <= local_5e0[2] * 1.1) {
        if (NAN(fVar30) || 0.0 < fVar30 == (fVar30 == 0.0)) {
          uVar26 = 0;
        }
        else {
          uVar26 = 2;
        }
        if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
          uVar28 = 0;
        }
        else {
          uVar28 = 4;
        }
        uVar26 = (uint)(!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) | uVar28 | uVar26 | 8;
        local_5fc = 1;
        local_5f8 = 2;
        local_4c4 = 4;
        local_600 = 0x10;
        pfVar37 = pfVar33 + 2;
        local_4c8 = 3;
        iVar29 = 0x20;
        do {
          iVar40 = iVar29;
          if (((local_5fc & uVar26) != 0) && ((local_5f8 & uVar26) != 0)) {
            fVar38 = pfVar37[-2] - *(float *)(iVar40 + (int)pfVar33);
            fVar34 = pfVar37[-1] - *(float *)(iVar40 + 4 + (int)pfVar33);
            fVar35 = *pfVar37 - *(float *)(iVar40 + 8 + (int)pfVar33);
            fVar44 = *(float *)(local_600 + (int)pfVar33) - *(float *)(iVar40 + (int)pfVar33);
            fVar7 = *(float *)(local_600 + 4 + (int)pfVar33) - *(float *)(iVar40 + 4 + (int)pfVar33)
            ;
            fVar1 = *(float *)(local_600 + 8 + (int)pfVar33) - *(float *)(iVar40 + 8 + (int)pfVar33)
            ;
            fVar32 = local_550 - *(float *)(iVar40 + (int)pfVar33);
            fVar2 = local_54c - *(float *)(iVar40 + 4 + (int)pfVar33);
            fVar30 = fVar27 - *(float *)(iVar40 + 8 + (int)pfVar33);
            fVar39 = pfVar33[0xc] - *(float *)(iVar40 + (int)pfVar33);
            fVar3 = pfVar33[0xd] - *(float *)(iVar40 + 4 + (int)pfVar33);
            fVar49 = pfVar33[0xe] - *(float *)(iVar40 + 8 + (int)pfVar33);
            if ((fVar39 * fVar38 + fVar3 * fVar34 + fVar49 * fVar35) *
                (fVar30 * fVar1 + fVar2 * fVar7 + fVar32 * fVar44) <=
                (fVar30 * fVar35 + fVar2 * fVar34 + fVar32 * fVar38) *
                (fVar49 * fVar1 + fVar39 * fVar44 + fVar3 * fVar7)) {
              local_5f8 = local_5fc;
            }
            uVar26 = uVar26 & ~local_5f8;
          }
          local_5f8 = local_4c4;
          iVar29 = (-8 - (int)pfVar33) + (int)pfVar37;
          pfVar37 = pfVar37 + 4;
          local_4c4 = local_5fc;
          local_5fc = local_5fc << 1 | (uint)((int)local_5fc < 0);
          local_4c8 = local_4c8 + -1;
          local_600 = iVar40;
        } while (local_4c8 != 0);
        if ((uVar26 & 7) == 0) {
          uVar26 = 0xffffffff;
        }
        else {
          uVar26 = (uint)(byte)(&DAT_019eebe0)[uVar26];
        }
      }
      if (-1 < (int)uVar26) {
LAB_00b722a4:
        pfVar37 = pfVar33 + uVar26 * 4;
        *pfVar37 = pfVar33[0xc];
        pfVar37[1] = pfVar33[0xd];
        pfVar37[2] = pfVar33[0xe];
        pfVar37[3] = pfVar33[0xf];
        if (*param_1 == 5.60519e-45) {
          *param_1 = 4.2039e-45;
switchD_00b6f31e_caseD_19:
          fVar27 = in_ECX[0x10] - in_ECX[0xc];
          fVar44 = in_ECX[0x11] - in_ECX[0xd];
          fVar38 = in_ECX[0x12] - in_ECX[0xe];
          fVar34 = in_ECX[8] - in_ECX[0x10];
          fVar7 = in_ECX[9] - in_ECX[0x11];
          fVar39 = in_ECX[10] - in_ECX[0x12];
          local_5a0 = fVar39 * fVar44 - fVar7 * fVar38;
          local_59c = fVar34 * fVar38 - fVar27 * fVar39;
          local_598 = fVar27 * fVar7 - fVar34 * fVar44;
          fVar38 = ((in_ECX[0x19] - in_ECX[0xd]) * fVar38 - (in_ECX[0x1a] - in_ECX[0xe]) * fVar44) *
                   local_5a0 +
                   (fVar27 * (in_ECX[0x1a] - in_ECX[0xe]) - (in_ECX[0x18] - in_ECX[0xc]) * fVar38) *
                   local_59c +
                   ((in_ECX[0x18] - in_ECX[0xc]) * fVar44 - fVar27 * (in_ECX[0x19] - in_ECX[0xd])) *
                   local_598;
          local_5bc = ((in_ECX[0x18] - in_ECX[0x10]) * fVar7 -
                      fVar34 * (in_ECX[0x19] - in_ECX[0x11])) * local_598 +
                      (fVar34 * (in_ECX[0x1a] - in_ECX[0x12]) -
                      (in_ECX[0x18] - in_ECX[0x10]) * fVar39) * local_59c +
                      local_5a0 *
                      ((in_ECX[0x19] - in_ECX[0x11]) * fVar39 -
                      (in_ECX[0x1a] - in_ECX[0x12]) * fVar7);
          fVar27 = ((in_ECX[0x18] - in_ECX[8]) * (in_ECX[0xd] - in_ECX[9]) -
                   (in_ECX[0xc] - in_ECX[8]) * (in_ECX[0x19] - in_ECX[9])) * local_598 +
                   ((in_ECX[0xc] - in_ECX[8]) * (in_ECX[0x1a] - in_ECX[10]) -
                   (in_ECX[0x18] - in_ECX[8]) * (in_ECX[0xe] - in_ECX[10])) * local_59c +
                   local_5a0 *
                   ((in_ECX[0x19] - in_ECX[9]) * (in_ECX[0xe] - in_ECX[10]) -
                   (in_ECX[0xd] - in_ECX[9]) * (in_ECX[0x1a] - in_ECX[10]));
          if (0.0 <= local_5bc) {
            uVar26 = 0;
          }
          else {
            uVar26 = 2;
          }
          if (0.0 <= fVar27) {
            uVar28 = 0;
          }
          else {
            uVar28 = 4;
          }
          uVar28 = uVar26 | fVar38 < 0.0 | uVar28;
          if ((uVar28 != 7) ||
             (0.0 <= (in_ECX[10] - in_ECX[0x1a]) * local_598 +
                     (in_ECX[9] - in_ECX[0x19]) * local_59c + (in_ECX[8] - in_ECX[0x18]) * local_5a0
             )) {
            local_5c0 = fVar38;
          }
          else {
            fVar7 = in_ECX[0xb];
            fVar44 = in_ECX[8];
            local_5a0 = -local_5a0;
            fVar39 = in_ECX[9];
            fVar34 = in_ECX[10];
            local_59c = -local_59c;
            in_ECX[8] = in_ECX[0xc];
            local_598 = -local_598;
            in_ECX[9] = in_ECX[0xd];
            in_ECX[10] = in_ECX[0xe];
            in_ECX[0xb] = in_ECX[0xf];
            in_ECX[0xc] = fVar44;
            in_ECX[0xd] = fVar39;
            in_ECX[0xe] = fVar34;
            in_ECX[0xf] = fVar7;
            local_5c0 = local_5bc;
            local_5bc = fVar38;
          }
          *param_3 = local_5a0;
          param_3[1] = local_59c;
          param_3[2] = local_598;
          param_3[3] = 0.0;
          *in_ECX = local_5c0;
          in_ECX[1] = local_5bc;
          in_ECX[2] = fVar27;
          in_ECX[3] = 0.0;
          if (uVar28 != 7) {
            iVar29 = (int)(char)(&UNK_019efd90)[uVar28];
            *param_1 = 2.8026e-45;
            if (iVar29 < 0) {
              if (2 < iVar29 + 8) {
                *param_1 = 1.4013e-45;
                *param_2 = 1.4013e-45;
                goto LAB_00b72e8e;
              }
              pfVar33 = in_ECX + (iVar29 + 10) * 4;
              *pfVar33 = in_ECX[0x10];
              pfVar33[1] = in_ECX[0x11];
              pfVar33[2] = in_ECX[0x12];
              pfVar33[3] = in_ECX[0x13];
            }
            else {
              cVar4 = (&UNK_019efd98)[iVar29];
              fVar27 = in_ECX[0x18];
              fVar49 = (float)(int)(char)(&UNK_019efd9a)[iVar29];
              pfVar33 = in_ECX + (iVar29 + 2) * 4;
              fVar38 = *pfVar33;
              pfVar37 = in_ECX + (cVar4 + 2) * 4;
              fVar7 = in_ECX[0x19];
              fVar44 = pfVar33[1];
              fVar39 = in_ECX[0x1a];
              pfVar41 = in_ECX + ((int)fVar49 + 2) * 4;
              fVar34 = pfVar33[2];
              fVar35 = *pfVar41;
              fVar1 = *pfVar33;
              fVar32 = pfVar41[1];
              fVar2 = pfVar33[1];
              fVar30 = pfVar41[2];
              fVar3 = pfVar33[2];
              if (0.0 <= (pfVar37[2] - pfVar33[2]) * (fVar39 - fVar34) +
                         (pfVar37[1] - pfVar33[1]) * (fVar7 - fVar44) +
                         (*pfVar37 - *pfVar33) * (fVar27 - fVar38)) {
                *pfVar41 = in_ECX[0x10];
                pfVar41[1] = in_ECX[0x11];
                pfVar41[2] = in_ECX[0x12];
                pfVar41[3] = in_ECX[0x13];
              }
              else {
                *pfVar37 = in_ECX[0x10];
                pfVar37[1] = in_ECX[0x11];
                pfVar37[2] = in_ECX[0x12];
                pfVar37[3] = in_ECX[0x13];
                if ((fVar35 - fVar1) * (fVar27 - fVar38) + (fVar32 - fVar2) * (fVar7 - fVar44) +
                    (fVar39 - fVar34) * (fVar30 - fVar3) < 0.0) {
                  if (fVar49 == *param_1) {
                    fVar49 = (float)(int)cVar4;
                  }
                  *param_1 = 1.4013e-45;
                  pfVar33 = in_ECX + ((int)fVar49 + 2) * 4;
                  *pfVar33 = in_ECX[0xc];
                  pfVar33[1] = in_ECX[0xd];
                  pfVar33[2] = in_ECX[0xe];
                  pfVar33[3] = in_ECX[0xf];
                  goto LAB_00b72e8e;
                }
              }
switchD_00b6f31e_caseD_11:
            }
LAB_00b727f8:
            fVar27 = in_ECX[0xc] - in_ECX[8];
            fVar39 = in_ECX[0xd] - in_ECX[9];
            fVar44 = in_ECX[0xe] - in_ECX[10];
            fVar7 = (in_ECX[0xe] - in_ECX[0x1a]) * fVar44 +
                    (in_ECX[0xd] - in_ECX[0x19]) * fVar39 + (in_ECX[0xc] - in_ECX[0x18]) * fVar27;
            fVar38 = (in_ECX[10] - in_ECX[0x1a]) * fVar44 +
                     (in_ECX[9] - in_ECX[0x19]) * fVar39 + (in_ECX[8] - in_ECX[0x18]) * fVar27;
            if (0.0 <= fVar38 * fVar7) {
              if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
                fVar27 = in_ECX[8];
                fVar38 = in_ECX[9];
                fVar7 = in_ECX[10];
                fVar44 = in_ECX[0xb];
              }
              else {
                fVar27 = in_ECX[0xc];
                fVar38 = in_ECX[0xd];
                fVar7 = in_ECX[0xe];
                fVar44 = in_ECX[0xf];
              }
              *param_3 = fVar27 - in_ECX[0x18];
              param_3[1] = fVar38 - in_ECX[0x19];
              param_3[2] = fVar7 - in_ECX[0x1a];
              param_3[3] = fVar44 - in_ECX[0x1b];
              in_ECX[8] = fVar27;
              in_ECX[9] = fVar38;
              in_ECX[10] = fVar7;
              in_ECX[0xb] = fVar44;
              *param_1 = 1.4013e-45;
              in_ECX[4] = *param_2;
              return 0;
            }
            fVar35 = fVar44 * fVar44 + fVar39 * fVar39 + fVar27 * fVar27;
            fVar34 = (in_ECX[8] - in_ECX[0x18]) * fVar7 - (in_ECX[0xc] - in_ECX[0x18]) * fVar38;
            fVar32 = (in_ECX[9] - in_ECX[0x19]) * fVar7 - fVar38 * (in_ECX[0xd] - in_ECX[0x19]);
            fVar38 = (in_ECX[10] - in_ECX[0x1a]) * fVar7 - (in_ECX[0xe] - in_ECX[0x1a]) * fVar38;
            fVar7 = fVar38 * fVar39 - fVar32 * fVar44;
            fVar1 = fVar44 * fVar34 - fVar38 * fVar27;
            fVar38 = fVar32 * fVar27 - fVar39 * fVar34;
            fVar34 = (float)((int)((int)fVar35 + 0x7f800000U ^ (uint)fVar35) >> 0x1f &
                            0x7f000000U - (int)fVar35);
            fVar34 = (2.0 - fVar34 * fVar35) * fVar34;
            fVar34 = (2.0 - fVar34 * fVar35) * fVar34;
            *param_3 = (fVar1 * fVar44 - fVar39 * fVar38) * fVar34;
            param_3[1] = (fVar38 * fVar27 - fVar44 * fVar7) * fVar34;
            param_3[2] = (fVar7 * fVar39 - fVar27 * fVar1) * fVar34;
            param_3[3] = fVar34 * 0.0;
            *param_1 = 2.8026e-45;
            in_ECX[4] = *param_2;
            return 0;
          }
        }
        else {
          *param_2 = 4.2039e-45;
switchD_00b6f31e_caseD_b:
          fVar27 = in_ECX[0x20] - in_ECX[0x1c];
          fVar44 = in_ECX[0x21] - in_ECX[0x1d];
          fVar38 = in_ECX[0x22] - in_ECX[0x1e];
          fVar34 = in_ECX[0x18] - in_ECX[0x20];
          fVar7 = in_ECX[0x19] - in_ECX[0x21];
          fVar39 = in_ECX[0x1a] - in_ECX[0x22];
          local_5a0 = fVar39 * fVar44 - fVar7 * fVar38;
          local_59c = fVar34 * fVar38 - fVar27 * fVar39;
          local_598 = fVar27 * fVar7 - fVar34 * fVar44;
          fVar38 = ((in_ECX[9] - in_ECX[0x1d]) * fVar38 - (in_ECX[10] - in_ECX[0x1e]) * fVar44) *
                   local_5a0 +
                   (fVar27 * (in_ECX[10] - in_ECX[0x1e]) - (in_ECX[8] - in_ECX[0x1c]) * fVar38) *
                   local_59c +
                   ((in_ECX[8] - in_ECX[0x1c]) * fVar44 - fVar27 * (in_ECX[9] - in_ECX[0x1d])) *
                   local_598;
          local_5bc = ((in_ECX[8] - in_ECX[0x20]) * fVar7 - fVar34 * (in_ECX[9] - in_ECX[0x21])) *
                      local_598 +
                      (fVar34 * (in_ECX[10] - in_ECX[0x22]) - (in_ECX[8] - in_ECX[0x20]) * fVar39) *
                      local_59c +
                      ((in_ECX[9] - in_ECX[0x21]) * fVar39 - (in_ECX[10] - in_ECX[0x22]) * fVar7) *
                      local_5a0;
          fVar27 = ((in_ECX[8] - in_ECX[0x18]) * (in_ECX[0x1d] - in_ECX[0x19]) -
                   (in_ECX[0x1c] - in_ECX[0x18]) * (in_ECX[9] - in_ECX[0x19])) * local_598 +
                   ((in_ECX[0x1c] - in_ECX[0x18]) * (in_ECX[10] - in_ECX[0x1a]) -
                   (in_ECX[8] - in_ECX[0x18]) * (in_ECX[0x1e] - in_ECX[0x1a])) * local_59c +
                   ((in_ECX[9] - in_ECX[0x19]) * (in_ECX[0x1e] - in_ECX[0x1a]) -
                   (in_ECX[0x1d] - in_ECX[0x19]) * (in_ECX[10] - in_ECX[0x1a])) * local_5a0;
          if (0.0 <= local_5bc) {
            uVar26 = 0;
          }
          else {
            uVar26 = 2;
          }
          if (0.0 <= fVar27) {
            uVar28 = 0;
          }
          else {
            uVar28 = 4;
          }
          uVar26 = uVar26 | uVar28 | (uint)(fVar38 < 0.0);
          if ((uVar26 != 7) ||
             (0.0 <= (in_ECX[10] - in_ECX[0x1a]) * local_598 +
                     (in_ECX[9] - in_ECX[0x19]) * local_59c + (in_ECX[8] - in_ECX[0x18]) * local_5a0
             )) {
            local_5c0 = fVar38;
          }
          else {
            fVar7 = in_ECX[0x1b];
            fVar44 = in_ECX[0x18];
            local_5a0 = -local_5a0;
            fVar39 = in_ECX[0x19];
            fVar34 = in_ECX[0x1a];
            local_59c = -local_59c;
            in_ECX[0x18] = in_ECX[0x1c];
            local_598 = -local_598;
            in_ECX[0x19] = in_ECX[0x1d];
            in_ECX[0x1a] = in_ECX[0x1e];
            in_ECX[0x1b] = in_ECX[0x1f];
            in_ECX[0x1c] = fVar44;
            in_ECX[0x1d] = fVar39;
            in_ECX[0x1e] = fVar34;
            in_ECX[0x1f] = fVar7;
            local_5c0 = local_5bc;
            local_5bc = fVar38;
          }
          *param_3 = local_5a0;
          param_3[1] = local_59c;
          param_3[2] = local_598;
          param_3[3] = 0.0;
          *in_ECX = local_5c0;
          in_ECX[1] = local_5bc;
          in_ECX[2] = fVar27;
          in_ECX[3] = 0.0;
          if (uVar26 != 7) {
            iVar29 = (int)(char)(&UNK_019efd90)[uVar26];
            *param_2 = 2.8026e-45;
            if (iVar29 < 0) {
              if (2 < iVar29 + 8) {
                *param_1 = 1.4013e-45;
                *param_2 = 1.4013e-45;
switchD_00b6f31e_caseD_9:
LAB_00b72e8e:
                *param_3 = in_ECX[8] - in_ECX[0x18];
                param_3[1] = in_ECX[9] - in_ECX[0x19];
                param_3[2] = in_ECX[10] - in_ECX[0x1a];
                param_3[3] = in_ECX[0xb] - in_ECX[0x1b];
                in_ECX[4] = *param_2;
                return 0;
              }
              pfVar33 = in_ECX + (iVar29 + 0xe) * 4;
              *pfVar33 = in_ECX[0x20];
              pfVar33[1] = in_ECX[0x21];
              pfVar33[2] = in_ECX[0x22];
              pfVar33[3] = in_ECX[0x23];
            }
            else {
              cVar4 = (&UNK_019efd98)[iVar29];
              fVar27 = in_ECX[8];
              fVar49 = (float)(int)(char)(&UNK_019efd9a)[iVar29];
              pfVar33 = in_ECX + (iVar29 + 6) * 4;
              fVar38 = *pfVar33;
              pfVar37 = in_ECX + (cVar4 + 6) * 4;
              fVar7 = in_ECX[9];
              fVar44 = pfVar33[1];
              fVar39 = in_ECX[10];
              pfVar41 = in_ECX + ((int)fVar49 + 6) * 4;
              fVar34 = pfVar33[2];
              fVar35 = *pfVar41;
              fVar1 = *pfVar33;
              fVar32 = pfVar41[1];
              fVar2 = pfVar33[1];
              fVar30 = pfVar41[2];
              fVar3 = pfVar33[2];
              if (0.0 <= (pfVar37[2] - pfVar33[2]) * (fVar39 - fVar34) +
                         (pfVar37[1] - pfVar33[1]) * (fVar7 - fVar44) +
                         (*pfVar37 - *pfVar33) * (fVar27 - fVar38)) {
                *pfVar41 = in_ECX[0x20];
                pfVar41[1] = in_ECX[0x21];
                pfVar41[2] = in_ECX[0x22];
                pfVar41[3] = in_ECX[0x23];
              }
              else {
                *pfVar37 = in_ECX[0x20];
                pfVar37[1] = in_ECX[0x21];
                pfVar37[2] = in_ECX[0x22];
                pfVar37[3] = in_ECX[0x23];
                if ((fVar35 - fVar1) * (fVar27 - fVar38) + (fVar32 - fVar2) * (fVar7 - fVar44) +
                    (fVar39 - fVar34) * (fVar30 - fVar3) < 0.0) {
                  if (fVar49 == *param_2) {
                    fVar49 = (float)(int)cVar4;
                  }
                  *param_2 = 1.4013e-45;
                  pfVar33 = in_ECX + ((int)fVar49 + 6) * 4;
                  *pfVar33 = in_ECX[0x1c];
                  pfVar33[1] = in_ECX[0x1d];
                  pfVar33[2] = in_ECX[0x1e];
                  pfVar33[3] = in_ECX[0x1f];
                  goto LAB_00b72e8e;
                }
              }
            }
switchD_00b6f31e_caseD_a:
LAB_00b73028:
            fVar27 = in_ECX[0x1c] - in_ECX[0x18];
            fVar44 = in_ECX[0x1d] - in_ECX[0x19];
            fVar39 = in_ECX[0x1e] - in_ECX[0x1a];
            fVar7 = (in_ECX[0x1e] - in_ECX[10]) * fVar39 +
                    (in_ECX[0x1d] - in_ECX[9]) * fVar44 + (in_ECX[0x1c] - in_ECX[8]) * fVar27;
            fVar38 = (in_ECX[0x1a] - in_ECX[10]) * fVar39 +
                     (in_ECX[0x19] - in_ECX[9]) * fVar44 + (in_ECX[0x18] - in_ECX[8]) * fVar27;
            if (0.0 <= fVar38 * fVar7) {
              if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
                fVar27 = in_ECX[0x18];
                fVar38 = in_ECX[0x19];
                fVar7 = in_ECX[0x1a];
                fVar44 = in_ECX[0x1b];
              }
              else {
                fVar27 = in_ECX[0x1c];
                fVar38 = in_ECX[0x1d];
                fVar7 = in_ECX[0x1e];
                fVar44 = in_ECX[0x1f];
              }
              *param_3 = in_ECX[8] - fVar27;
              param_3[1] = in_ECX[9] - fVar38;
              param_3[2] = in_ECX[10] - fVar7;
              param_3[3] = in_ECX[0xb] - fVar44;
              in_ECX[0x18] = fVar27;
              in_ECX[0x19] = fVar38;
              in_ECX[0x1a] = fVar7;
              in_ECX[0x1b] = fVar44;
              *param_2 = 1.4013e-45;
              in_ECX[4] = *param_2;
              return 0;
            }
            fVar34 = fVar39 * fVar39 + fVar44 * fVar44 + fVar27 * fVar27;
            fVar35 = (in_ECX[0x18] - in_ECX[8]) * fVar7 - fVar38 * (in_ECX[0x1c] - in_ECX[8]);
            fVar1 = (in_ECX[0x19] - in_ECX[9]) * fVar7 - (in_ECX[0x1d] - in_ECX[9]) * fVar38;
            fVar38 = fVar7 * (in_ECX[0x1a] - in_ECX[10]) - (in_ECX[0x1e] - in_ECX[10]) * fVar38;
            fVar7 = fVar38 * fVar44 - fVar1 * fVar39;
            fVar38 = fVar35 * fVar39 - fVar38 * fVar27;
            fVar1 = fVar1 * fVar27 - fVar35 * fVar44;
            fVar35 = (float)((int)((int)fVar34 + 0x7f800000U ^ (uint)fVar34) >> 0x1f &
                            0x7f000000U - (int)fVar34);
            fVar35 = (2.0 - fVar35 * fVar34) * fVar35;
            fVar35 = (2.0 - fVar35 * fVar34) * fVar35;
            *param_3 = (fVar1 * fVar44 - fVar38 * fVar39) * fVar35;
            param_3[1] = (fVar7 * fVar39 - fVar1 * fVar27) * fVar35;
            param_3[2] = (fVar38 * fVar27 - fVar7 * fVar44) * fVar35;
            param_3[3] = fVar35 * 0.0;
            *param_2 = 2.8026e-45;
            in_ECX[4] = *param_2;
            return 0;
          }
        }
LAB_00b732c5:
        in_ECX[4] = *param_2;
        return 0;
      }
    }
  }
  return 1;
code_r0x00b7158b:
  if (fVar21 == fVar34) {
    in_ECX[8] = in_ECX[0xc];
    in_ECX[9] = in_ECX[0xd];
    in_ECX[10] = in_ECX[0xe];
    in_ECX[0xb] = in_ECX[0xf];
    *param_1 = 1.4013e-45;
  }
  else if (fVar22 == fVar34) {
    *param_1 = 1.4013e-45;
  }
  if (fVar23 == fVar44) {
    in_ECX[0x18] = in_ECX[0x1c];
    in_ECX[0x19] = in_ECX[0x1d];
    in_ECX[0x1a] = in_ECX[0x1e];
    in_ECX[0x1b] = in_ECX[0x1f];
    *param_2 = 1.4013e-45;
  }
  else if (fVar24 == fVar44) {
    *param_2 = 1.4013e-45;
  }
  uVar26 = (int)*param_1 * 8 | (uint)*param_2;
  goto joined_r0x00b6f305;
}

