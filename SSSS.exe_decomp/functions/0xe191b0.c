// rea decompile_all
// name: FUN_00e191b0
// address: 0xe191b0
// body: available
// range: 0xe191b0-0xe19630 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e191b0(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  LPVOID pvVar7;
  int *piVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_104;
  int local_100;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float afStack_c0 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_30;
  float local_2c [4];
  undefined4 local_1c;
  
  iVar16 = *(int *)(param_1 + 0x1c);
  local_e4 = *(float *)(iVar16 + 0xb0);
  iVar6 = *(int *)(param_1 + 0x18);
  local_a0 = *(undefined4 *)(iVar6 + 0x170);
  local_9c = *(undefined4 *)(iVar6 + 0x174);
  local_98 = *(undefined4 *)(iVar6 + 0x178);
  local_94 = *(undefined4 *)(iVar6 + 0x17c);
  local_f0 = *(float *)(iVar6 + 0xf0) * local_e4;
  local_ec = *(float *)(iVar6 + 0xf4) * local_e4;
  local_e8 = *(float *)(iVar6 + 0xf8) * local_e4;
  local_e4 = local_e4 * *(float *)(iVar6 + 0xfc);
  local_d4 = *(float *)(iVar16 + 0xb4);
  local_e0 = *(float *)(iVar6 + 0x100) * local_d4;
  local_dc = *(float *)(iVar6 + 0x104) * local_d4;
  local_d8 = *(float *)(iVar6 + 0x108) * local_d4;
  local_d4 = local_d4 * *(float *)(iVar6 + 0x10c);
  local_c4 = *(float *)(iVar16 + 0xb8);
  local_d0 = local_c4 * *(float *)(iVar6 + 0x110);
  local_cc = *(float *)(iVar6 + 0x114) * local_c4;
  local_c8 = *(float *)(iVar6 + 0x118) * local_c4;
  local_c4 = local_c4 * *(float *)(iVar6 + 0x11c);
  FUN_009cc3b0(&local_f0,iVar6 + 0xf0);
  local_30 = *(undefined4 *)(iVar6 + 0x1ac);
  local_70 = ABS(*(float *)(iVar16 + 0x30));
  local_6c = ABS(*(float *)(iVar16 + 0x34));
  local_68 = ABS(*(float *)(iVar16 + 0x38));
  local_64 = ABS(*(float *)(iVar16 + 0x3c));
  local_80 = ABS(*(float *)(iVar16 + 0x40));
  local_7c = ABS(*(float *)(iVar16 + 0x44));
  local_78 = ABS(*(float *)(iVar16 + 0x48));
  iVar11 = (int)*(char *)(iVar16 + 0x20);
  local_74 = ABS(*(float *)(iVar16 + 0x4c));
  iVar5 = 0;
  local_90 = ABS(*(float *)(iVar16 + 0x50));
  local_8c = ABS(*(float *)(iVar16 + 0x54));
  local_88 = ABS(*(float *)(iVar16 + 0x58));
  local_84 = ABS(*(float *)(iVar16 + 0x5c));
  local_1c = *(undefined4 *)(iVar16 + 0x80);
  local_2c[0] = 0.0;
  local_2c[1] = 0.0;
  iVar6 = iVar5;
  if (3 < iVar11) {
    iVar2 = *(int *)(param_1 + 0x34);
    local_104 = (iVar11 - 4U >> 2) + 1;
    iVar6 = local_104 * 4;
    pfVar10 = (float *)(*(int *)(iVar16 + 0x8c) + 4);
    do {
      iVar14 = (int)*(char *)(pfVar10 + 8);
      local_2c[iVar14 + 2] = pfVar10[-1];
      pfVar12 = (float *)(*(int *)(iVar2 + 8) + iVar5);
      fVar1 = pfVar12[8];
      afStack_c0[iVar14 * 4] = fVar1 * pfVar12[4] + *pfVar12;
      afStack_c0[iVar14 * 4 + 1] = pfVar12[5] * fVar1 + pfVar12[1];
      afStack_c0[iVar14 * 4 + 2] = pfVar12[6] * fVar1 + pfVar12[2];
      afStack_c0[iVar14 * 4 + 3] = fVar1 * pfVar12[7] + pfVar12[3];
      local_2c[iVar14] = *pfVar10 * pfVar10[-1] + local_2c[iVar14];
      iVar15 = (int)*(char *)(pfVar10 + 0x12);
      local_2c[iVar15 + 2] = pfVar10[9];
      iVar14 = *(int *)(iVar2 + 8) + iVar5;
      fVar1 = *(float *)(iVar14 + 0x50);
      afStack_c0[iVar15 * 4] = fVar1 * *(float *)(iVar14 + 0x40) + *(float *)(iVar14 + 0x30);
      afStack_c0[iVar15 * 4 + 1] = *(float *)(iVar14 + 0x44) * fVar1 + *(float *)(iVar14 + 0x34);
      afStack_c0[iVar15 * 4 + 2] = *(float *)(iVar14 + 0x48) * fVar1 + *(float *)(iVar14 + 0x38);
      afStack_c0[iVar15 * 4 + 3] = fVar1 * *(float *)(iVar14 + 0x4c) + *(float *)(iVar14 + 0x3c);
      local_2c[iVar15] = pfVar10[10] * pfVar10[9] + local_2c[iVar15];
      iVar15 = (int)*(char *)(pfVar10 + 0x1c);
      local_2c[iVar15 + 2] = pfVar10[0x13];
      iVar14 = *(int *)(iVar2 + 8);
      fVar1 = *(float *)(iVar14 + 0x80 + iVar5);
      afStack_c0[iVar15 * 4] =
           fVar1 * *(float *)(iVar14 + 0x70 + iVar5) + *(float *)(iVar14 + 0x60 + iVar5);
      afStack_c0[iVar15 * 4 + 1] =
           *(float *)(iVar14 + 0x74 + iVar5) * fVar1 + *(float *)(iVar14 + 100 + iVar5);
      afStack_c0[iVar15 * 4 + 2] =
           *(float *)(iVar14 + 0x78 + iVar5) * fVar1 + *(float *)(iVar14 + 0x68 + iVar5);
      afStack_c0[iVar15 * 4 + 3] =
           fVar1 * *(float *)(iVar14 + 0x7c + iVar5) + *(float *)(iVar14 + 0x6c + iVar5);
      iVar5 = iVar5 + 0xc0;
      local_2c[iVar15] = pfVar10[0x14] * pfVar10[0x13] + local_2c[iVar15];
      iVar15 = (int)*(char *)(pfVar10 + 0x26);
      local_104 = local_104 + -1;
      local_2c[iVar15 + 2] = pfVar10[0x1d];
      iVar14 = *(int *)(iVar2 + 8);
      fVar1 = *(float *)(iVar14 + -0x10 + iVar5);
      afStack_c0[iVar15 * 4] =
           fVar1 * *(float *)(iVar14 + -0x20 + iVar5) + *(float *)(iVar14 + -0x30 + iVar5);
      afStack_c0[iVar15 * 4 + 1] =
           *(float *)(iVar14 + -0x1c + iVar5) * fVar1 + *(float *)(iVar14 + -0x2c + iVar5);
      afStack_c0[iVar15 * 4 + 2] =
           *(float *)(iVar14 + -0x18 + iVar5) * fVar1 + *(float *)(iVar14 + -0x28 + iVar5);
      afStack_c0[iVar15 * 4 + 3] =
           fVar1 * *(float *)(iVar14 + -0x14 + iVar5) + *(float *)(iVar14 + -0x24 + iVar5);
      local_2c[iVar15] = pfVar10[0x1e] * pfVar10[0x1d] + local_2c[iVar15];
      pfVar10 = pfVar10 + 0x28;
    } while (local_104 != 0);
  }
  local_100 = iVar11;
  if (iVar6 < iVar11) {
    local_100 = *(int *)(param_1 + 0x34);
    iVar5 = iVar6 * 0x30;
    iVar11 = iVar11 - iVar6;
    pfVar10 = (float *)(*(int *)(iVar16 + 0x8c) + iVar6 * 0x28);
    do {
      iVar16 = (int)*(char *)(pfVar10 + 9);
      local_2c[iVar16 + 2] = *pfVar10;
      pfVar12 = (float *)(*(int *)(local_100 + 8) + iVar5);
      fVar1 = pfVar12[8];
      iVar5 = iVar5 + 0x30;
      iVar11 = iVar11 + -1;
      afStack_c0[iVar16 * 4] = fVar1 * pfVar12[4] + *pfVar12;
      afStack_c0[iVar16 * 4 + 1] = pfVar12[5] * fVar1 + pfVar12[1];
      afStack_c0[iVar16 * 4 + 2] = pfVar12[6] * fVar1 + pfVar12[2];
      afStack_c0[iVar16 * 4 + 3] = fVar1 * pfVar12[7] + pfVar12[3];
      local_2c[iVar16] = pfVar10[1] * *pfVar10 + local_2c[iVar16];
      pfVar10 = pfVar10 + 10;
    } while (iVar11 != 0);
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  piVar8 = (int *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0xd8);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8[1] = -0xffff;
    *piVar8 = (int)hkpVehicleFrictionDescription::vftable;
  }
  piVar3 = *(int **)(local_100 + 0x50);
  if (((piVar3 != (int *)0x0) && (piVar3 != piVar8)) && (*(short *)((int)piVar3 + 6) != 0)) {
    do {
      uVar4 = piVar3[1];
      uVar13 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar9 = piVar3[1];
      if (uVar4 == uVar9) {
        piVar3[1] = uVar13;
        uVar9 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar9 != uVar4);
    if ((uVar13 & 0xffff) == 0) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  *(int **)(local_100 + 0x50) = piVar8;
  FUN_00ef5960(&local_c4,piVar8);
  return;
}

