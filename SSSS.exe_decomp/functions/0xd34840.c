// rea decompile_all
// name: FUN_00d34840
// address: 0xd34840
// body: available
// range: 0xd34840-0xd35929 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char FUN_00d34840(int param_1)

{
  float fVar1;
  float fVar2;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  byte bVar39;
  byte *in_EAX;
  int iVar40;
  byte bVar41;
  float *in_ECX;
  byte bVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  float *pfVar46;
  float fVar47;
  uint uVar48;
  float *pfVar49;
  uint uVar50;
  float *pfVar51;
  float *pfVar52;
  bool bVar53;
  
  switch((uint)in_EAX[1] + (uint)*in_EAX * 4) {
  case 5:
    fVar7 = *(float *)((uint)in_EAX[4] + param_1) - *(float *)((uint)in_EAX[5] + param_1);
    pfVar46 = (float *)((uint)in_EAX[4] + param_1);
    iVar40 = (uint)in_EAX[5] + param_1;
    fVar8 = pfVar46[1] - *(float *)(iVar40 + 4);
    fVar43 = pfVar46[2] - *(float *)(iVar40 + 8);
    fVar44 = pfVar46[3];
    fVar6 = *(float *)(iVar40 + 0xc);
    if (fVar7 * fVar7 + fVar8 * fVar8 + fVar43 * fVar43 <= *(float *)(param_1 + 300)) {
      in_ECX[4] = fVar7;
      in_ECX[5] = fVar8;
      in_ECX[6] = fVar43;
      in_ECX[7] = fVar44 - fVar6;
      in_ECX[8] = *(float *)(param_1 + 0x100);
      in_ECX[9] = *(float *)(param_1 + 0x104);
      in_ECX[10] = *(float *)(param_1 + 0x108);
      in_ECX[0xb] = *(float *)(param_1 + 0x10c);
      *in_ECX = *pfVar46;
      in_ECX[1] = pfVar46[1];
      in_ECX[2] = pfVar46[2];
      in_ECX[3] = pfVar46[3];
      return '\x05';
    }
    break;
  case 6:
    uVar50 = (uint)in_EAX[4];
    bVar42 = in_EAX[5];
    bVar41 = in_EAX[6];
    *in_ECX = *(float *)(uVar50 + param_1);
    in_ECX[1] = *(float *)(uVar50 + 4 + param_1);
    in_ECX[2] = *(float *)(uVar50 + 8 + param_1);
    pfVar49 = (float *)(uVar50 + param_1);
    in_ECX[3] = *(float *)(uVar50 + 0xc + param_1);
    in_ECX[8] = *(float *)(param_1 + 0x100);
    in_ECX[9] = *(float *)(param_1 + 0x104);
    in_ECX[10] = *(float *)(param_1 + 0x108);
    in_ECX[0xb] = *(float *)(param_1 + 0x10c);
    pfVar46 = (float *)((uint)bVar42 + param_1);
    pfVar51 = (float *)((uint)bVar41 + param_1);
    fVar44 = *(float *)((uint)bVar41 + param_1) - *pfVar46;
    fVar2 = pfVar51[1] - pfVar46[1];
    fVar1 = pfVar51[2] - pfVar46[2];
    fVar47 = *pfVar51 - *pfVar49;
    fVar6 = pfVar51[1] - pfVar49[1];
    fVar7 = pfVar51[2] - pfVar49[2];
    fVar9 = fVar7 * fVar2 - fVar6 * fVar1;
    fVar43 = fVar1 * fVar47 - fVar7 * fVar44;
    fVar8 = fVar6 * fVar44 - fVar2 * fVar47;
    fVar7 = fVar7 * fVar1 + fVar6 * fVar2 + fVar47 * fVar44;
    fVar6 = (pfVar49[2] - pfVar46[2]) * fVar1 +
            (pfVar49[1] - pfVar46[1]) * fVar2 + (*pfVar49 - *pfVar46) * fVar44;
    if (fVar43 * fVar43 + fVar9 * fVar9 + fVar8 * fVar8 <=
        (fVar44 * fVar44 + fVar2 * fVar2 + fVar1 * fVar1) * *(float *)(param_1 + 300)) {
      if (fVar6 < 0.0 || fVar7 < 0.0) {
        return '\x06';
      }
      fVar6 = fVar6 + fVar7;
      fVar44 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                      0x7f000000U - (int)fVar6);
      fVar44 = (2.0 - fVar44 * fVar6) * fVar44;
      fVar44 = (2.0 - fVar44 * fVar6) * fVar44;
      fVar7 = fVar44 * (2.0 - fVar44 * fVar6) * fVar7;
      fVar44 = pfVar46[1];
      fVar6 = pfVar51[1];
      fVar43 = pfVar46[2];
      fVar8 = pfVar51[2];
      fVar9 = pfVar46[3];
      fVar1 = pfVar51[3];
      fVar2 = pfVar51[1];
      fVar47 = pfVar51[2];
      fVar3 = pfVar51[3];
      in_ECX[4] = *pfVar49 - (fVar7 * (*pfVar46 - *pfVar51) + *pfVar51);
      in_ECX[5] = pfVar49[1] - ((fVar44 - fVar6) * fVar7 + fVar2);
      in_ECX[6] = pfVar49[2] - ((fVar43 - fVar8) * fVar7 + fVar47);
      in_ECX[7] = pfVar49[3] - ((fVar9 - fVar1) * fVar7 + fVar3);
      return '\x05';
    }
    break;
  case 7:
    pfVar52 = (float *)((uint)in_EAX[5] + param_1);
    pfVar51 = (float *)((uint)in_EAX[4] + param_1);
    pfVar49 = (float *)((uint)in_EAX[6] + param_1);
    pfVar46 = (float *)((uint)in_EAX[7] + param_1);
    *in_ECX = *pfVar51;
    in_ECX[1] = pfVar51[1];
    in_ECX[2] = pfVar51[2];
    in_ECX[3] = pfVar51[3];
    in_ECX[4] = *pfVar51 - *pfVar52;
    in_ECX[5] = pfVar51[1] - pfVar52[1];
    in_ECX[6] = pfVar51[2] - pfVar52[2];
    in_ECX[7] = pfVar51[3] - pfVar52[3];
    fVar1 = *pfVar46 - *pfVar49;
    fVar31 = pfVar46[1] - pfVar49[1];
    fVar33 = pfVar46[2] - pfVar49[2];
    fVar32 = *pfVar52 - *pfVar46;
    fVar34 = pfVar52[1] - pfVar46[1];
    fVar5 = pfVar52[2] - pfVar46[2];
    fVar44 = *pfVar49;
    fVar6 = *pfVar52;
    fVar7 = pfVar49[1];
    fVar43 = pfVar52[1];
    fVar8 = pfVar49[2];
    fVar9 = pfVar52[2];
    fVar3 = fVar5 * fVar31 - fVar34 * fVar33;
    fVar4 = fVar32 * fVar33 - fVar1 * fVar5;
    fVar2 = fVar1 * fVar34 - fVar32 * fVar31;
    fVar47 = fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3;
    if (NAN(fVar47) || fVar47 < 0.0 == (fVar47 == 0.0)) {
      fVar10 = fVar47 * 0.5;
      fVar47 = (float)(0x5f375a86U - ((int)fVar47 >> 1) & (int)fVar47 + 0x7f800000 >> 0x1f);
      fVar47 = fVar47 * 1.5 - fVar47 * fVar10 * fVar47 * fVar47;
      fVar47 = fVar47 * 1.5 - fVar47 * fVar10 * fVar47 * fVar47;
      fVar47 = fVar47 * 1.5 - fVar47 * fVar47 * fVar47 * fVar10;
    }
    else {
      fVar47 = 0.0;
    }
    fVar30 = fVar47 * fVar3;
    fVar29 = fVar47 * fVar4;
    fVar28 = fVar2 * fVar47;
    fVar47 = fVar47 * 0.0;
    fVar10 = *pfVar51;
    fVar11 = *pfVar49;
    fVar12 = pfVar51[1];
    fVar13 = pfVar49[1];
    fVar14 = pfVar51[2];
    fVar15 = pfVar49[2];
    fVar16 = *pfVar51;
    fVar17 = *pfVar46;
    fVar18 = pfVar51[1];
    fVar19 = pfVar46[1];
    fVar20 = pfVar51[2];
    fVar21 = pfVar46[2];
    fVar22 = *pfVar51;
    fVar23 = *pfVar52;
    fVar24 = pfVar51[1];
    fVar25 = pfVar52[1];
    fVar26 = pfVar51[2];
    fVar27 = pfVar52[2];
    bVar53 = fVar4 * *(float *)(param_1 + 0x104) + *(float *)(param_1 + 0x100) * fVar3 +
             *(float *)(param_1 + 0x108) * fVar2 < 0.0;
    if (bVar53) {
      fVar30 = -fVar30;
    }
    in_ECX[8] = fVar30;
    if (bVar53) {
      fVar29 = -fVar29;
    }
    in_ECX[9] = fVar29;
    if (bVar53) {
      fVar28 = -fVar28;
    }
    in_ECX[10] = fVar28;
    if (bVar53) {
      fVar47 = -fVar47;
    }
    in_ECX[0xb] = fVar47;
    if (0.0 <= fVar2 * ((fVar16 - fVar17) * fVar34 - fVar32 * (fVar18 - fVar19)) +
               fVar4 * (fVar32 * (fVar20 - fVar21) - (fVar16 - fVar17) * fVar5) +
               fVar3 * ((fVar18 - fVar19) * fVar5 - (fVar20 - fVar21) * fVar34)) {
      bVar42 = 0;
    }
    else {
      bVar42 = 2;
    }
    if (0.0 <= fVar3 * ((fVar24 - fVar25) * (fVar8 - fVar9) - (fVar26 - fVar27) * (fVar7 - fVar43))
               + fVar4 * ((fVar44 - fVar6) * (fVar26 - fVar27) - (fVar22 - fVar23) * (fVar8 - fVar9)
                         ) +
               fVar2 * ((fVar22 - fVar23) * (fVar7 - fVar43) - (fVar44 - fVar6) * (fVar24 - fVar25))
       ) {
      bVar41 = 0;
    }
    else {
      bVar41 = 4;
    }
    return ((~(bVar42 | ((fVar10 - fVar11) * fVar31 - fVar1 * (fVar12 - fVar13)) * fVar2 +
                        ((fVar12 - fVar13) * fVar33 - (fVar14 - fVar15) * fVar31) * fVar3 +
                        fVar4 * (fVar1 * (fVar14 - fVar15) - (fVar10 - fVar11) * fVar33) < 0.0 |
              bVar41) & 7) != 0) + '\x11';
  case 9:
    bVar42 = in_EAX[4];
    bVar41 = in_EAX[5];
    bVar39 = in_EAX[6];
    in_ECX[8] = *(float *)(param_1 + 0x100);
    in_ECX[9] = *(float *)(param_1 + 0x104);
    in_ECX[10] = *(float *)(param_1 + 0x108);
    in_ECX[0xb] = *(float *)(param_1 + 0x10c);
    pfVar49 = (float *)((uint)bVar41 + param_1);
    pfVar51 = (float *)((uint)bVar42 + param_1);
    pfVar46 = (float *)((uint)bVar39 + param_1);
    fVar44 = *pfVar49 - *pfVar51;
    fVar2 = pfVar49[1] - pfVar51[1];
    fVar9 = pfVar49[2] - pfVar51[2];
    fVar6 = *pfVar49 - *pfVar46;
    fVar7 = pfVar49[1] - pfVar46[1];
    fVar47 = pfVar49[2] - pfVar46[2];
    fVar8 = fVar47 * fVar2 - fVar7 * fVar9;
    fVar43 = fVar6 * fVar9 - fVar44 * fVar47;
    fVar1 = fVar44 * fVar7 - fVar6 * fVar2;
    fVar7 = fVar47 * fVar9 + fVar7 * fVar2 + fVar6 * fVar44;
    fVar6 = (pfVar46[2] - pfVar51[2]) * fVar9 +
            (pfVar46[1] - pfVar51[1]) * fVar2 + (*pfVar46 - *pfVar51) * fVar44;
    if (fVar43 * fVar43 + fVar8 * fVar8 + fVar1 * fVar1 <=
        (fVar44 * fVar44 + fVar2 * fVar2 + fVar9 * fVar9) * *(float *)(param_1 + 300)) {
      if (fVar6 < 0.0 || fVar7 < 0.0) {
        return '\x06';
      }
      fVar6 = fVar6 + fVar7;
      fVar44 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                      0x7f000000U - (int)fVar6);
      fVar44 = (2.0 - fVar44 * fVar6) * fVar44;
      fVar44 = (2.0 - fVar44 * fVar6) * fVar44;
      fVar7 = fVar44 * (2.0 - fVar44 * fVar6) * fVar7;
      fVar44 = pfVar51[1];
      fVar6 = pfVar49[1];
      fVar43 = pfVar51[2];
      fVar8 = pfVar49[2];
      fVar9 = pfVar51[3];
      fVar1 = pfVar49[3];
      *in_ECX = fVar7 * (*pfVar51 - *pfVar49) + *pfVar49;
      in_ECX[1] = fVar7 * (fVar44 - fVar6) + pfVar49[1];
      in_ECX[2] = (fVar43 - fVar8) * fVar7 + pfVar49[2];
      in_ECX[3] = (fVar9 - fVar1) * fVar7 + pfVar49[3];
      in_ECX[4] = *in_ECX - *pfVar46;
      in_ECX[5] = in_ECX[1] - pfVar46[1];
      in_ECX[6] = in_ECX[2] - pfVar46[2];
      in_ECX[7] = in_ECX[3] - pfVar46[3];
      return '\x05';
    }
    break;
  case 10:
    uVar45 = (uint)in_EAX[5];
    uVar48 = (uint)in_EAX[4];
    fVar31 = *(float *)(uVar45 + param_1) - *(float *)(uVar48 + param_1);
    fVar11 = *(float *)(uVar45 + 4 + param_1) - *(float *)(uVar48 + 4 + param_1);
    uVar50 = (uint)in_EAX[7];
    fVar33 = *(float *)(uVar45 + 8 + param_1) - *(float *)(uVar48 + 8 + param_1);
    pfVar49 = (float *)(uVar45 + param_1);
    fVar13 = *(float *)(uVar50 + param_1) - *(float *)((uint)in_EAX[6] + param_1);
    pfVar51 = (float *)(uVar48 + param_1);
    pfVar52 = (float *)((uint)in_EAX[6] + param_1);
    pfVar46 = (float *)(uVar50 + param_1);
    fVar15 = *(float *)(uVar50 + 4 + param_1) - pfVar52[1];
    fVar14 = pfVar46[2] - pfVar52[2];
    fVar44 = *pfVar51;
    fVar6 = *pfVar52;
    fVar7 = pfVar51[1];
    fVar43 = pfVar52[1];
    fVar8 = pfVar51[2];
    fVar9 = pfVar52[2];
    fVar1 = *pfVar49;
    fVar2 = *pfVar46;
    fVar47 = pfVar49[1];
    fVar3 = pfVar46[1];
    fVar4 = pfVar49[2];
    fVar5 = pfVar46[2];
    fVar10 = fVar14 * fVar11 - fVar15 * fVar33;
    fVar12 = fVar13 * fVar33 - fVar31 * fVar14;
    fVar34 = fVar31 * fVar15 - fVar13 * fVar11;
    fVar32 = fVar34 * fVar11 - fVar12 * fVar33;
    fVar33 = fVar10 * fVar33 - fVar31 * fVar34;
    fVar31 = fVar31 * fVar12 - fVar10 * fVar11;
    in_ECX[8] = *(float *)(param_1 + 0x100);
    in_ECX[9] = *(float *)(param_1 + 0x104);
    in_ECX[10] = *(float *)(param_1 + 0x108);
    fVar11 = fVar34 * fVar15 - fVar12 * fVar14;
    in_ECX[0xb] = *(float *)(param_1 + 0x10c);
    fVar34 = fVar10 * fVar14 - fVar13 * fVar34;
    fVar12 = fVar13 * fVar12 - fVar15 * fVar10;
    fVar10 = fVar11 * (fVar44 - fVar6) + fVar34 * (fVar7 - fVar43) + fVar12 * (fVar8 - fVar9);
    fVar6 = fVar32 * (fVar44 - fVar6) + fVar33 * (fVar7 - fVar43) + fVar31 * (fVar8 - fVar9);
    fVar44 = fVar11 * (fVar1 - fVar2) + fVar34 * (fVar47 - fVar3) + fVar12 * (fVar4 - fVar5);
    fVar7 = (fVar1 - fVar2) * fVar32 + fVar33 * (fVar47 - fVar3) + fVar31 * (fVar4 - fVar5);
    bVar42 = 2;
    if (0.0 <= fVar6) {
      bVar42 = 0;
    }
    if (0.0 <= fVar44) {
      bVar41 = 0;
    }
    else {
      bVar41 = 4;
    }
    if (0.0 <= fVar7) {
      bVar39 = 0;
    }
    else {
      bVar39 = 8;
    }
    bVar42 = bVar39 | bVar41 | bVar42 | fVar10 < 0.0;
    if ((bVar42 == 3) || (bVar42 == 0xc)) {
      fVar44 = fVar10 - fVar44;
      fVar43 = (float)((int)((int)fVar44 + 0x7f800000U ^ (uint)fVar44) >> 0x1f &
                      0x7f000000U - (int)fVar44);
      fVar43 = (2.0 - fVar43 * fVar44) * fVar43;
      fVar43 = (2.0 - fVar43 * fVar44) * fVar43;
      fVar10 = (2.0 - fVar43 * fVar44) * fVar43 * fVar10;
      fVar44 = pfVar49[1];
      fVar43 = pfVar51[1];
      fVar8 = pfVar49[2];
      fVar9 = pfVar51[2];
      fVar1 = pfVar49[3];
      fVar2 = pfVar51[3];
      *in_ECX = fVar10 * (*pfVar49 - *pfVar51) + *pfVar51;
      in_ECX[1] = fVar10 * (fVar44 - fVar43) + pfVar51[1];
      in_ECX[2] = (fVar8 - fVar9) * fVar10 + pfVar51[2];
      in_ECX[3] = (fVar1 - fVar2) * fVar10 + pfVar51[3];
      fVar7 = fVar6 - fVar7;
      fVar44 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                      0x7f000000U - (int)fVar7);
      fVar44 = (2.0 - fVar44 * fVar7) * fVar44;
      fVar44 = (2.0 - fVar44 * fVar7) * fVar44;
      fVar6 = fVar6 * (2.0 - fVar44 * fVar7) * fVar44;
      fVar44 = pfVar46[1];
      fVar7 = pfVar52[1];
      fVar43 = pfVar46[2];
      fVar8 = pfVar52[2];
      fVar9 = pfVar46[3];
      fVar1 = pfVar52[3];
      fVar2 = pfVar52[1];
      fVar47 = pfVar52[2];
      fVar3 = pfVar52[3];
      in_ECX[4] = *in_ECX - (fVar6 * (*pfVar46 - *pfVar52) + *pfVar52);
      in_ECX[5] = in_ECX[1] - (fVar6 * (fVar44 - fVar7) + fVar2);
      in_ECX[6] = in_ECX[2] - (fVar6 * (fVar43 - fVar8) + fVar47);
      in_ECX[7] = in_ECX[3] - (fVar6 * (fVar9 - fVar1) + fVar3);
      return '\x11';
    }
    return '\x12';
  case 0xd:
    pfVar52 = (float *)((uint)in_EAX[4] + param_1);
    pfVar49 = (float *)((uint)in_EAX[6] + param_1);
    pfVar46 = (float *)((uint)in_EAX[5] + param_1);
    uVar50 = (uint)in_EAX[7];
    *in_ECX = *(float *)(uVar50 + param_1);
    in_ECX[1] = *(float *)(uVar50 + 4 + param_1);
    in_ECX[2] = *(float *)(uVar50 + 8 + param_1);
    in_ECX[3] = *(float *)(uVar50 + 0xc + param_1);
    pfVar51 = (float *)(uVar50 + param_1);
    in_ECX[4] = *pfVar52 - *pfVar51;
    in_ECX[5] = pfVar52[1] - pfVar51[1];
    in_ECX[6] = pfVar52[2] - pfVar51[2];
    in_ECX[7] = pfVar52[3] - pfVar51[3];
    fVar1 = *pfVar49 - *pfVar46;
    fVar33 = pfVar49[1] - pfVar46[1];
    fVar31 = pfVar49[2] - pfVar46[2];
    fVar5 = *pfVar52 - *pfVar49;
    fVar32 = pfVar52[1] - pfVar49[1];
    fVar34 = pfVar52[2] - pfVar49[2];
    fVar44 = *pfVar46;
    fVar6 = *pfVar52;
    fVar7 = pfVar46[1];
    fVar43 = pfVar52[1];
    fVar8 = pfVar46[2];
    fVar9 = pfVar52[2];
    fVar4 = fVar34 * fVar33 - fVar32 * fVar31;
    fVar3 = fVar31 * fVar5 - fVar1 * fVar34;
    fVar2 = fVar1 * fVar32 - fVar33 * fVar5;
    fVar47 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
    if (NAN(fVar47) || fVar47 < 0.0 == (fVar47 == 0.0)) {
      fVar10 = fVar47 * 0.5;
      fVar47 = (float)(0x5f375a86U - ((int)fVar47 >> 1) & (int)fVar47 + 0x7f800000 >> 0x1f);
      fVar47 = fVar47 * 1.5 - fVar47 * fVar10 * fVar47 * fVar47;
      fVar47 = fVar47 * 1.5 - fVar47 * fVar10 * fVar47 * fVar47;
      fVar47 = fVar47 * 1.5 - fVar47 * fVar47 * fVar47 * fVar10;
    }
    else {
      fVar47 = 0.0;
    }
    fVar38 = fVar47 * fVar4;
    fVar36 = fVar3 * fVar47;
    fVar35 = fVar2 * fVar47;
    fVar47 = fVar47 * 0.0;
    fVar10 = *pfVar51;
    fVar11 = *pfVar46;
    fVar12 = pfVar51[1];
    fVar13 = pfVar46[1];
    fVar14 = pfVar51[2];
    fVar15 = pfVar46[2];
    fVar16 = *pfVar51;
    fVar17 = *pfVar49;
    fVar18 = pfVar51[1];
    fVar19 = pfVar49[1];
    fVar20 = pfVar51[2];
    fVar21 = pfVar49[2];
    fVar22 = *pfVar51;
    fVar23 = *pfVar52;
    fVar24 = pfVar51[1];
    fVar25 = pfVar52[1];
    fVar26 = pfVar51[2];
    fVar27 = pfVar52[2];
    fVar28 = *(float *)(param_1 + 0x104);
    fVar29 = *(float *)(param_1 + 0x100);
    fVar30 = *(float *)(param_1 + 0x108);
    fVar37 = in_ECX[5] * fVar36 + in_ECX[4] * fVar38 + in_ECX[6] * fVar35;
    *in_ECX = fVar37 * fVar38 + *pfVar51;
    in_ECX[1] = fVar36 * fVar37 + pfVar51[1];
    in_ECX[2] = fVar35 * fVar37 + pfVar51[2];
    in_ECX[3] = fVar47 * fVar37 + pfVar51[3];
    bVar53 = fVar28 * fVar3 + fVar29 * fVar4 + fVar30 * fVar2 < 0.0;
    if (bVar53) {
      fVar38 = -fVar38;
    }
    in_ECX[8] = fVar38;
    if (bVar53) {
      fVar36 = -fVar36;
    }
    in_ECX[9] = fVar36;
    if (bVar53) {
      fVar35 = -fVar35;
    }
    in_ECX[10] = fVar35;
    if (bVar53) {
      fVar47 = -fVar47;
    }
    in_ECX[0xb] = fVar47;
    if (0.0 <= fVar2 * (fVar32 * (fVar16 - fVar17) - fVar5 * (fVar18 - fVar19)) +
               fVar3 * ((fVar20 - fVar21) * fVar5 - fVar34 * (fVar16 - fVar17)) +
               fVar4 * (fVar34 * (fVar18 - fVar19) - fVar32 * (fVar20 - fVar21))) {
      bVar42 = 0;
    }
    else {
      bVar42 = 2;
    }
    if (0.0 <= fVar2 * ((fVar7 - fVar43) * (fVar22 - fVar23) - (fVar44 - fVar6) * (fVar24 - fVar25))
               + fVar3 * ((fVar26 - fVar27) * (fVar44 - fVar6) - (fVar8 - fVar9) * (fVar22 - fVar23)
                         ) +
                 fVar4 * ((fVar8 - fVar9) * (fVar24 - fVar25) - (fVar7 - fVar43) * (fVar26 - fVar27)
                         )) {
      bVar41 = 0;
    }
    else {
      bVar41 = 4;
    }
    return ((~(bVar41 | bVar42 |
              (fVar33 * (fVar10 - fVar11) - fVar1 * (fVar12 - fVar13)) * fVar2 +
              ((fVar14 - fVar15) * fVar1 - fVar31 * (fVar10 - fVar11)) * fVar3 +
              fVar4 * ((fVar12 - fVar13) * fVar31 - (fVar14 - fVar15) * fVar33) < 0.0) & 7) != 0) +
           '\x11';
  }
  return '\n';
}

