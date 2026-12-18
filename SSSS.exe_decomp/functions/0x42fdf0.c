// rea decompile_all
// name: FUN_0042fdf0
// address: 0x42fdf0
// body: available
// range: 0x42fdf0-0x4307b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0042fdf0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  int in_EAX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 in_ECX;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  undefined4 unaff_EDI;
  float *pfVar12;
  bool bVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  uint local_134;
  float local_120 [29];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float afStack_a0 [8];
  float fStack_80;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float afStack_60 [23];
  
  if ((*(uint *)(param_1 + 0x6c) & 0x10000) != 0) {
    return 2;
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x884);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x888);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x88c);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x890);
  if ((in_EAX == 0) || (param_4 == 0)) {
    param_4 = 0;
    param_3 = 0xffffffff;
    in_EAX = 0;
  }
  uVar6 = FUN_00430dd0(param_1,param_2,in_ECX,in_EAX,param_3,param_4);
  local_134 = **(uint **)(param_1 + 0xd8);
  FUN_00434090(local_134,*(uint **)(param_1 + 0xd8),param_2,param_1,0);
  if ((uVar6 & 2) != 0) {
    *(undefined4 *)(param_2 + 0x884) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_2 + 0x888) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_2 + 0x88c) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_2 + 0x890) = *(undefined4 *)(param_1 + 0xa8);
    return uVar6;
  }
  *(uint *)(param_1 + 0xac) = uVar6 >> 2 & 1;
  if ((*(byte *)(param_1 + 0x6c) & 4) == 0) {
    uVar5 = *(undefined4 *)(param_2 + 0x83c);
    uVar18 = 4;
    uVar17 = 2;
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2);
    *puVar7 = 0xe0002;
    puVar7[1] = uVar5;
    uVar5 = *(undefined4 *)(param_2 + 0x844);
    uVar16 = 4;
    uVar15 = 3;
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
    *puVar7 = 0xf0003;
    puVar7[1] = uVar18;
    puVar7[2] = uVar5;
  }
  else {
    if ((*(uint *)(param_2 + 0xa70) & 0x100) != 0) {
      puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
      *puVar7 = 0x1e0002;
      puVar7[1] = 1;
    }
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0x83c);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0x840);
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0x844);
    uVar18 = 4;
    uVar17 = 2;
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2);
    *puVar7 = 0xe0002;
    puVar7[1] = 1;
    *(undefined4 *)(param_2 + 0x83c) = 1;
    bVar3 = *(byte *)(param_1 + 0x70);
    uVar16 = 4;
    uVar15 = 3;
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
    *puVar7 = 0xf0003;
    puVar7[1] = 7;
    puVar7[2] = (uint)bVar3;
    *(undefined4 *)(param_2 + 0x840) = 7;
    *(uint *)(param_2 + 0x844) = (uint)bVar3;
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 8) == 0) {
      FUN_00410410();
    }
    else {
      cVar4 = *(char *)(param_1 + 0x71);
      if ((*(uint *)(param_1 + 0x6c) & 0x1800) == 0) {
        if (cVar4 == '\0') {
          FUN_004103d0(0,0x6250625);
        }
        else if (cVar4 == '\x01') {
          FUN_004103d0(0,&DAT_02250225);
        }
        else if (cVar4 == '\x02') {
          FUN_004103d0(0,&DAT_02650265);
        }
      }
      else if (cVar4 == '\0') {
        FUN_004103d0(0,0x6210625);
      }
      else if (cVar4 == '\x01') {
        FUN_004103d0(0,&DAT_02210225);
      }
      else if (cVar4 == '\x02') {
        FUN_004103d0(0,&DAT_02650265);
      }
    }
  }
  if ((*(uint *)(param_1 + 0x6c) & 0xc) == 0) {
    FUN_00410370(0);
  }
  else {
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(8,0x10);
    *puVar7 = 0x2b0008;
    puVar7[1] = 0xc70001;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
  }
  if ((*(byte *)(param_2 + 0xa70) & 0x40) != 0) {
    uVar5 = *(undefined4 *)(param_2 + 0x80c);
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
    puVar7[1] = uVar5;
    *puVar7 = 0x100002;
    FUN_00410280();
    uVar17 = *(undefined4 *)(param_2 + 0x824);
    uVar16 = *(undefined4 *)(param_2 + 0x820);
    uVar5 = *(undefined4 *)(param_2 + 0x828);
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(4,4);
    *puVar7 = 0x130004;
    puVar7[1] = uVar18;
    puVar7[2] = unaff_EDI;
    puVar7[3] = uVar5;
  }
  if ((*(uint *)(param_1 + 0x6c) & 1) == 0) {
    uVar5 = *(undefined4 *)(param_2 + 0x858);
    puVar7 = (undefined4 *)
             (**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4,uVar15,uVar16,uVar17);
    *puVar7 = 0x150002;
    puVar7[1] = uVar5;
  }
  else {
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x858);
    if ((*(uint *)(param_1 + 0x6c) & 2) != 0) {
      local_134 = local_134 | 1;
    }
    if ((local_134 & 1) == 0) {
      FUN_004105e0(1);
    }
  }
  if ((*(uint *)(param_1 + 0x6c) & 0x200) != 0) {
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0x84c);
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
    *puVar7 = 0xa0003;
    puVar7[1] = 1;
    puVar7[2] = 8;
    *(undefined4 *)(param_2 + 0x84c) = 8;
  }
  uVar6 = *(uint *)(param_1 + 0x6c);
  if ((uVar6 & 0x60) == 0) {
    FUN_00410130();
    uVar5 = *(undefined4 *)(param_2 + 0x84c);
    puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
    *puVar7 = 0xa0003;
    puVar7[1] = 1;
    puVar7[2] = uVar5;
  }
  else {
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0x800);
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0x804);
    FUN_004100e0(~(uVar6 >> 5) & 1,~(uVar6 >> 6) & 1);
  }
  *(undefined4 *)(param_2 + 0xaf4) = *(undefined4 *)(param_1 + 0x90);
  pfVar9 = (float *)(param_2 + 0x10);
  if (((*(byte *)(param_1 + 0x6c) & 0x80) != 0) && (*(int *)(param_2 + 0x694) != 0)) {
    FUN_0043ec30(1);
  }
  iVar10 = *(int *)(param_2 + 0x698);
  *(int *)(param_1 + 200) = iVar10;
  if ((*(uint *)(param_1 + 0x6c) & 0x1800) == 0) {
    if (iVar10 != 0) {
      bVar13 = (*(uint *)(param_1 + 0x6c) & 0x40) == 0;
      goto LAB_0043028e;
    }
  }
  else {
    bVar13 = *(char *)(param_1 + 0x71) == '\0';
LAB_0043028e:
    if (!bVar13) {
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0x84c);
      puVar7 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
      *puVar7 = 0xa0003;
      puVar7[1] = 1;
      puVar7[2] = 7;
      *(undefined4 *)(param_2 + 0x84c) = 7;
    }
  }
  if (*(int *)(param_2 + 0x698) != 0) {
    FUN_0043ecb0(1);
  }
  if (*(short *)(param_1 + 0x74) != 0) {
    iVar10 = 0;
    uVar6 = 1;
    do {
      if ((uVar6 & *(ushort *)(param_1 + 0x74)) != 0) {
        bVar3 = *(byte *)(iVar10 + 0x76 + param_1);
        uVar8 = (uint)bVar3;
        if (3 < uVar8) {
          uVar8 = 4;
        }
        FUN_004106d0(iVar10,*(undefined4 *)(&DAT_01a7edfc + uVar8 * 4),2,
                     *(undefined4 *)(&DAT_01a7ee10 + uVar8 * 4),1 << (bVar3 & 0x1f));
      }
      iVar10 = iVar10 + 1;
      uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    } while (iVar10 < 4);
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    puVar7 = (undefined4 *)(param_1 + 0x80);
    iVar10 = 0;
    uVar6 = 1;
    do {
      if ((*(uint *)(param_1 + 0x7c) & uVar6) != 0) {
        FUN_004108b0((undefined4 *)(param_2 + 0x800),iVar10,*puVar7);
      }
      puVar7 = puVar7 + 1;
      iVar10 = iVar10 + 1;
      uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    } while (iVar10 < 4);
  }
  local_120[2] = 0.0;
  local_120[3] = 0.0;
  local_120[4] = 0.0;
  local_120[5] = 1.0;
  local_120[6] = 0.0;
  local_120[7] = 0.0;
  local_120[8] = 0.0;
  local_120[9] = 0.0;
  local_120[10] = 1.0;
  local_120[0xb] = 0.0;
  local_120[0xc] = 0.0;
  local_120[0xd] = 0.0;
  local_120[0xe] = 0.0;
  local_120[0] = 1.0;
  local_120[1] = 0.0;
  local_120[0xf] = 1.0;
  if ((*(uint *)(param_1 + 0x6c) & 0x4000) != 0) {
    local_120[0x10] = 1.0;
    local_120[0x11] = 0.0;
    local_120[0x13] = 0.0;
    pfVar11 = pfVar9;
    pfVar12 = local_120;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar12 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar12 = pfVar12 + 1;
    }
    local_120[0x12] = 0.0;
    local_120[0x14] = 0.0;
    local_120[0x16] = 0.0;
    local_120[0x15] = 1.0;
    local_120[0x17] = 0.0;
    local_120[0x19] = 0.0;
    local_120[0x18] = 0.0;
    local_120[0x1a] = 1.0;
    local_120[0x1c] = local_120[0xc];
    local_120[0x1b] = 0.0;
    uStack_ac = local_120[0xd];
    uStack_a8 = local_120[0xe];
    uStack_a4 = 0x3f800000;
    fVar14 = (float10)FUN_004133b0(local_120[9] * local_120[9] + local_120[8] * local_120[8] +
                                   local_120[10] * local_120[10]);
    fVar19 = (float)fVar14;
    fVar14 = (float10)FUN_004133b0(local_120[5] * local_120[5] + local_120[4] * local_120[4] +
                                   local_120[6] * local_120[6]);
    fVar1 = (float)fVar14;
    fVar14 = (float10)FUN_004133b0(local_120[1] * local_120[1] + local_120[0] * local_120[0] +
                                   local_120[2] * local_120[2]);
    fVar2 = (float)fVar14;
    cVar4 = *(char *)(param_1 + 0x72);
    local_120[0x10] = fVar2 * local_120[0x10];
    local_120[0x11] = fVar2 * local_120[0x11];
    local_120[0x12] = fVar2 * local_120[0x12];
    local_120[0x13] = fVar2 * local_120[0x13];
    local_120[0x14] = fVar1 * local_120[0x14];
    local_120[0x15] = fVar1 * local_120[0x15];
    local_120[0x16] = fVar1 * local_120[0x16];
    local_120[0x17] = fVar1 * local_120[0x17];
    local_120[0x18] = fVar19 * local_120[0x18];
    local_120[0x19] = fVar19 * local_120[0x19];
    local_120[0x1a] = fVar19 * local_120[0x1a];
    local_120[0x1b] = fVar19 * local_120[0x1b];
    pfVar11 = (float *)(param_2 + 0x50);
    pfVar12 = afStack_a0;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar12 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar12 = pfVar12 + 1;
    }
    if (cVar4 == '\0') {
      FUN_00434d20(afStack_a0);
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
    }
    else {
      if (cVar4 != '\x01') goto LAB_0043076a;
      fVar19 = 1.5707964;
      if (afStack_a0[0] <= 0.0) {
        if (afStack_a0[0] < 0.0) {
          fVar14 = (float10)_CIatan();
          fVar19 = 3.1415927 - (float)fVar14;
        }
        else if (0.0 < fStack_80) {
          fVar19 = 4.712389;
        }
      }
      else {
        fVar14 = (float10)_CIatan();
        fVar19 = -(float)fVar14;
      }
      FUN_00434ca0(fVar19);
    }
    pfVar11 = afStack_a0;
    pfVar12 = afStack_60;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar12 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar12 = pfVar12 + 1;
    }
    FUN_0041c3c0(afStack_60,afStack_60,local_120 + 0x10);
    *(uint *)(param_2 + 0x6c8) = *(uint *)(param_2 + 0x6c8) | 3;
    pfVar11 = afStack_60;
    pfVar12 = pfVar9;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar12 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar12 = pfVar12 + 1;
    }
  }
LAB_0043076a:
  FUN_00434090(**(undefined4 **)(param_1 + 0xe8),*(undefined4 **)(param_1 + 0xe8),param_2,param_1,1)
  ;
  if ((*(uint *)(param_1 + 0x6c) & 0x4000) != 0) {
    FUN_0043f780(pfVar9);
  }
  return local_134;
}

