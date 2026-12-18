// rea decompile_all
// name: FUN_00d5ae30
// address: 0xd5ae30
// body: available
// range: 0xd5ae30-0xd5c0b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d5ae30(int param_1,int param_2,int param_3,float *param_4)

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
  uint uVar23;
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
  float fVar39;
  int in_EAX;
  int in_ECX;
  float *pfVar40;
  float fVar41;
  float *unaff_ESI;
  float *pfVar42;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_d0;
  float local_cc;
  float local_c8;
  
  fVar1 = *(float *)(in_ECX + 0x40);
  fVar16 = *(float *)(param_1 + 0x40);
  fVar17 = *(float *)(param_1 + 0x44);
  fVar18 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(in_ECX + 0x44);
  fVar3 = *(float *)(in_ECX + 0x48);
  fVar4 = *(float *)(in_EAX + 0x40);
  fVar5 = *(float *)(in_EAX + 0x44);
  fVar6 = *(float *)(in_EAX + 0x48);
  fVar7 = *(float *)(param_1 + 0x124);
  fVar8 = *(float *)(in_ECX + 0x70);
  fVar9 = *(float *)(in_ECX + 0x74);
  fVar10 = *(float *)(in_ECX + 0x78);
  fVar11 = *(float *)(in_EAX + 0x70);
  fVar12 = *(float *)(in_EAX + 0x74);
  fVar13 = *(float *)(in_EAX + 0x78);
  fVar15 = fVar7 * *(float *)(in_ECX + 0x50) * fVar16;
  fVar26 = fVar7 * fVar17 * *(float *)(in_ECX + 0x54);
  fVar27 = fVar7 * fVar18 * *(float *)(in_ECX + 0x58);
  fVar28 = fVar7 * *(float *)(in_EAX + 0x50) * fVar16;
  fVar41 = *(float *)(in_ECX + 0x60);
  fVar19 = *(float *)(in_ECX + 100);
  fVar20 = *(float *)(in_ECX + 0x68);
  fVar29 = fVar17 * *(float *)(in_EAX + 0x54) * fVar7;
  fVar21 = *(float *)(in_EAX + 0x60);
  fVar30 = fVar18 * *(float *)(in_EAX + 0x58) * fVar7;
  fVar22 = *(float *)(in_EAX + 100);
  fVar14 = *(float *)(in_ECX + 0x6c);
  fVar34 = (fVar14 * fVar15 + (fVar20 * fVar26 - fVar19 * fVar27)) - DAT_01b05600 * fVar41;
  fVar24 = (fVar26 * fVar14 + (fVar27 * fVar41 - fVar20 * fVar15)) - fVar19 * DAT_01b05600;
  fVar38 = (fVar14 * fVar27 + (fVar19 * fVar15 - fVar26 * fVar41)) - fVar20 * DAT_01b05600;
  fVar20 = *(float *)(in_ECX + 0x6c) * DAT_01b05600 +
           fVar41 * fVar15 + fVar19 * fVar26 + fVar20 * fVar27;
  fVar41 = *(float *)(in_EAX + 0x68);
  fVar14 = *(float *)(in_EAX + 0x6c);
  fVar32 = (fVar14 * fVar28 + (fVar41 * fVar29 - fVar22 * fVar30)) - DAT_01b05600 * fVar21;
  fVar19 = (fVar14 * fVar29 + (fVar21 * fVar30 - fVar41 * fVar28)) - fVar22 * DAT_01b05600;
  fVar31 = (fVar14 * fVar30 + (fVar22 * fVar28 - fVar21 * fVar29)) - fVar41 * DAT_01b05600;
  fVar14 = *(float *)(in_EAX + 0x6c) * DAT_01b05600 +
           fVar41 * fVar30 + fVar21 * fVar28 + fVar22 * fVar29;
  fVar41 = fVar20 * fVar20 + fVar38 * fVar38 + fVar24 * fVar24 + fVar34 * fVar34;
  fVar21 = fVar41 * 0.5;
  fVar41 = (float)(0x5f375a86U - ((int)fVar41 >> 1) & (int)fVar41 + 0x7f800000 >> 0x1f);
  fVar41 = fVar41 * 1.5 - fVar41 * fVar21 * fVar41 * fVar41;
  fVar41 = fVar41 * 1.5 - fVar41 * fVar21 * fVar41 * fVar41;
  fVar33 = fVar41 * 1.5 - fVar41 * fVar41 * fVar41 * fVar21;
  fVar34 = fVar33 * fVar34;
  fVar24 = fVar33 * fVar24;
  fVar38 = fVar33 * fVar38;
  fVar33 = fVar33 * fVar20;
  fVar41 = fVar14 * fVar14 + fVar19 * fVar19 + fVar32 * fVar32 + fVar31 * fVar31;
  fVar20 = fVar41 * 0.5;
  fVar41 = (float)(0x5f375a86U - ((int)fVar41 >> 1) & (int)fVar41 + 0x7f800000 >> 0x1f);
  fVar41 = fVar41 * 1.5 - fVar41 * fVar20 * fVar41 * fVar41;
  fVar41 = fVar41 * 1.5 - fVar41 * fVar20 * fVar41 * fVar41;
  fVar22 = fVar41 * 1.5 - fVar41 * fVar41 * fVar41 * fVar20;
  fVar32 = fVar22 * fVar32;
  fVar19 = fVar22 * fVar19;
  fVar31 = fVar22 * fVar31;
  fVar22 = fVar22 * fVar14;
  fVar14 = *(float *)(param_3 + 0x1c);
  fVar41 = *(float *)(param_3 + 0x2c);
  fVar35 = *(float *)(param_3 + 0x10) * fVar14;
  fVar37 = *(float *)(param_3 + 0x14) * fVar14;
  fVar14 = *(float *)(param_3 + 0x18) * fVar14;
  fVar21 = fVar41 * *(float *)(param_3 + 0x20);
  fVar20 = *(float *)(param_3 + 0x24) * fVar41;
  fVar41 = fVar41 * *(float *)(param_3 + 0x28);
  fVar36 = fVar33 * fVar33 - _DAT_01b056e0;
  fVar25 = fVar37 * fVar24 + fVar35 * fVar34 + fVar14 * fVar38;
  local_d0 = ((fVar14 * fVar24 - fVar37 * fVar38) * fVar33 + fVar25 * fVar34 + fVar36 * fVar35) *
             2.0;
  local_cc = ((fVar35 * fVar38 - fVar14 * fVar34) * fVar33 + fVar25 * fVar24 + fVar36 * fVar37) *
             2.0;
  local_c8 = ((fVar37 * fVar34 - fVar35 * fVar24) * fVar33 + fVar25 * fVar38 + fVar36 * fVar14) *
             2.0;
  fVar39 = fVar22 * fVar22 - _DAT_01b056e0;
  fVar25 = fVar20 * fVar19 + fVar21 * fVar32 + fVar41 * fVar31;
  uVar23 = *(uint *)(param_3 + 0xc);
  local_f0 = ((fVar19 * fVar41 - fVar20 * fVar31) * fVar22 + fVar32 * fVar25 + fVar21 * fVar39) *
             2.0;
  local_ec = ((fVar31 * fVar21 - fVar41 * fVar32) * fVar22 + fVar25 * fVar19 + fVar39 * fVar20) *
             2.0;
  local_e8 = ((fVar32 * fVar20 - fVar21 * fVar19) * fVar22 + fVar25 * fVar31 + fVar39 * fVar41) *
             2.0;
  if (uVar23 != 0) {
    if ((uVar23 & 1) != 0) {
      fVar25 = (fVar14 * fVar26 - fVar37 * fVar27) + fVar35;
      fVar27 = (fVar27 * fVar35 - fVar14 * fVar15) + fVar37;
      fVar14 = (fVar15 * fVar37 - fVar35 * fVar26) + fVar14;
      fVar15 = *(float *)(in_ECX + 0x6c);
      fVar35 = fVar15 * fVar15 - _DAT_01b056e0;
      fVar26 = fVar14 * *(float *)(in_ECX + 0x68) +
               *(float *)(in_ECX + 100) * fVar27 + *(float *)(in_ECX + 0x60) * fVar25;
      local_d0 = ((fVar27 * *(float *)(in_ECX + 0x68) - *(float *)(in_ECX + 100) * fVar14) * fVar15
                 + *(float *)(in_ECX + 0x60) * fVar26 + fVar35 * fVar25) * 2.0;
      local_cc = ((fVar14 * *(float *)(in_ECX + 0x60) - fVar25 * *(float *)(in_ECX + 0x68)) * fVar15
                 + fVar26 * *(float *)(in_ECX + 100) + fVar35 * fVar27) * 2.0;
      local_c8 = (fVar15 * (fVar25 * *(float *)(in_ECX + 100) - *(float *)(in_ECX + 0x60) * fVar27)
                 + fVar26 * *(float *)(in_ECX + 0x68) + fVar35 * fVar14) * 2.0;
    }
    if ((uVar23 & 2) != 0) {
      fVar15 = (fVar41 * fVar29 - fVar20 * fVar30) + fVar21;
      fVar26 = (fVar30 * fVar21 - fVar41 * fVar28) + fVar20;
      fVar41 = (fVar28 * fVar20 - fVar21 * fVar29) + fVar41;
      fVar14 = *(float *)(in_EAX + 0x6c);
      fVar21 = fVar14 * fVar14 - _DAT_01b056e0;
      fVar20 = fVar41 * *(float *)(in_EAX + 0x68) +
               *(float *)(in_EAX + 100) * fVar26 + *(float *)(in_EAX + 0x60) * fVar15;
      local_f0 = ((fVar26 * *(float *)(in_EAX + 0x68) - *(float *)(in_EAX + 100) * fVar41) * fVar14
                 + fVar20 * *(float *)(in_EAX + 0x60) + fVar21 * fVar15) * 2.0;
      local_ec = ((fVar41 * *(float *)(in_EAX + 0x60) - fVar15 * *(float *)(in_EAX + 0x68)) * fVar14
                 + fVar20 * *(float *)(in_EAX + 100) + fVar21 * fVar26) * 2.0;
      local_e8 = (fVar14 * (fVar15 * *(float *)(in_EAX + 100) - *(float *)(in_EAX + 0x60) * fVar26)
                 + fVar20 * *(float *)(in_EAX + 0x68) + fVar21 * fVar41) * 2.0;
    }
  }
  pfVar40 = (float *)&DAT_01b05794;
  fVar14 = *(float *)(param_3 + 0x30);
  pfVar42 = unaff_ESI + 6;
  do {
    fVar41 = pfVar40[1];
    pfVar42[-6] = pfVar40[-1];
    pfVar42[-5] = *pfVar40;
    fVar20 = *pfVar40;
    pfVar42[-4] = pfVar40[1];
    fVar21 = fVar41 * local_cc - local_c8 * fVar20;
    pfVar42[-3] = pfVar40[2];
    fVar20 = pfVar40[-1] * local_c8 - pfVar40[1] * local_d0;
    fVar41 = local_d0 * *pfVar40 - pfVar40[-1] * local_cc;
    fVar15 = local_e8 * *pfVar40 - pfVar40[1] * local_ec;
    fVar26 = pfVar40[1] * local_f0 - pfVar40[-1] * local_e8;
    fVar27 = pfVar40[-1] * local_ec - local_f0 * *pfVar40;
    fVar28 = fVar20 * fVar24 + fVar21 * fVar34 + fVar41 * fVar38;
    pfVar42[-2] = ((fVar20 * fVar38 - fVar41 * fVar24) * fVar33 + fVar28 * fVar34 + fVar21 * fVar36)
                  * 2.0;
    pfVar42[-1] = ((fVar41 * fVar34 - fVar21 * fVar38) * fVar33 + fVar28 * fVar24 + fVar36 * fVar20)
                  * 2.0;
    *pfVar42 = ((fVar21 * fVar24 - fVar20 * fVar34) * fVar33 + fVar28 * fVar38 + fVar36 * fVar41) *
               2.0;
    pfVar42[1] = (fVar33 * 0.0 + fVar28 * fVar33 + fVar36 * 0.0) * 2.0;
    fVar41 = fVar26 * fVar19 + fVar15 * fVar32 + fVar27 * fVar31;
    pfVar40 = pfVar40 + 4;
    pfVar42[2] = ((fVar26 * fVar31 - fVar19 * fVar27) * fVar22 + fVar32 * fVar41 + fVar15 * fVar39)
                 * 2.0;
    pfVar42[3] = ((fVar27 * fVar32 - fVar15 * fVar31) * fVar22 + fVar41 * fVar19 + fVar39 * fVar26)
                 * 2.0;
    pfVar42[4] = ((fVar15 * fVar19 - fVar26 * fVar32) * fVar22 + fVar41 * fVar31 + fVar39 * fVar27)
                 * 2.0;
    pfVar42[5] = (fVar22 * 0.0 + fVar41 * fVar22 + fVar39 * 0.0) * 2.0;
    pfVar42 = pfVar42 + 0xc;
  } while ((int)pfVar40 < 0x1b057c4);
  unaff_ESI[3] = fVar14 * (((fVar4 * fVar16 * fVar7 + fVar11) - (fVar7 * fVar1 * fVar16 + fVar8)) +
                          (local_f0 - local_d0));
  unaff_ESI[0xf] =
       ((local_ec - local_cc) +
       ((fVar7 * fVar17 * fVar5 + fVar12) - (fVar7 * fVar17 * fVar2 + fVar9))) * fVar14;
  unaff_ESI[0x1b] =
       fVar14 * ((local_e8 - local_c8) +
                ((fVar7 * fVar18 * fVar6 + fVar13) - (fVar18 * fVar3 * fVar7 + fVar10)));
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_2 + 0x10);
  fVar24 = *(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0x40);
  fVar22 = *(float *)(in_ECX + 0x14) - *(float *)(in_ECX + 0x44);
  fVar21 = *(float *)(in_ECX + 0x18) - *(float *)(in_ECX + 0x48);
  fVar15 = *(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x50);
  fVar26 = *(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0x54);
  fVar27 = *(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x58);
  fVar28 = *(float *)(in_EAX + 0x10) - *(float *)(in_EAX + 0x40);
  fVar29 = *(float *)(in_EAX + 0x14) - *(float *)(in_EAX + 0x44);
  fVar30 = *(float *)(in_EAX + 0x18) - *(float *)(in_EAX + 0x48);
  fVar31 = *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x50);
  fVar32 = *(float *)(in_EAX + 0x24) - *(float *)(in_EAX + 0x54);
  fVar33 = *(float *)(in_EAX + 0x28) - *(float *)(in_EAX + 0x58);
  fVar3 = unaff_ESI[0x1c];
  fVar4 = unaff_ESI[0x1d];
  fVar5 = unaff_ESI[0x1e];
  fVar6 = unaff_ESI[0x20];
  fVar7 = unaff_ESI[0x21];
  fVar8 = unaff_ESI[0x22];
  fVar9 = unaff_ESI[0x18];
  fVar10 = unaff_ESI[0x19];
  fVar11 = unaff_ESI[0x1a];
  fVar12 = unaff_ESI[0x10];
  fVar13 = unaff_ESI[0x11];
  fVar14 = unaff_ESI[0x12];
  fVar41 = unaff_ESI[0x14];
  fVar16 = unaff_ESI[0x15];
  fVar17 = unaff_ESI[0x16];
  fVar18 = unaff_ESI[0xc];
  fVar19 = unaff_ESI[0xd];
  fVar20 = unaff_ESI[0xe];
  *param_4 = unaff_ESI[3] * fVar1 -
             ((unaff_ESI[9] * fVar32 + unaff_ESI[5] * fVar26 + unaff_ESI[1] * (fVar22 - fVar29)) *
              fVar2 + (fVar31 * unaff_ESI[8] + unaff_ESI[4] * fVar15 +
                      (fVar24 - fVar28) * *unaff_ESI) * fVar2 +
             ((fVar21 - fVar30) * unaff_ESI[2] + unaff_ESI[10] * fVar33 + unaff_ESI[6] * fVar27) *
             fVar2);
  param_4[1] = unaff_ESI[0xf] * fVar1 -
               ((fVar16 * fVar32 + fVar13 * fVar26 + fVar19 * (fVar22 - fVar29)) * fVar2 +
                (fVar31 * fVar41 + fVar12 * fVar15 + fVar18 * (fVar24 - fVar28)) * fVar2 +
               (fVar17 * fVar33 + fVar14 * fVar27 + fVar20 * (fVar21 - fVar30)) * fVar2);
  param_4[2] = fVar1 * unaff_ESI[0x1b] -
               ((fVar7 * fVar32 + fVar4 * fVar26 + fVar10 * (fVar22 - fVar29)) * fVar2 +
                (fVar31 * fVar6 + fVar3 * fVar15 + fVar9 * (fVar24 - fVar28)) * fVar2 +
               (fVar8 * fVar33 + fVar5 * fVar27 + fVar11 * (fVar21 - fVar30)) * fVar2);
  param_4[3] = DAT_01b055e0;
  return;
}

