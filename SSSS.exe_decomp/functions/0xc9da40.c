// rea decompile_all
// name: FUN_00c9da40
// address: 0xc9da40
// body: available
// range: 0xc9da40-0xc9dcd6 inclusive
// range: 0xc9dce0-0xc9e1c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00c9da40(undefined4 param_1,undefined4 param_2,int param_3,int param_4,float *param_5,
            int param_6,int *param_7,int param_8)

{
  undefined4 *puVar1;
  short *psVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  LPVOID pvVar6;
  float *pfVar7;
  undefined1 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  code *pcVar16;
  float *local_458;
  int local_454;
  int *local_44c;
  float *pfStack_448;
  int iStack_444;
  int iStack_440;
  float *local_43c;
  int local_438;
  float *local_434;
  undefined4 local_430;
  float *local_42c;
  float *local_428;
  int *piStack_424;
  int local_420;
  int local_41c;
  int local_418;
  int *piStack_414;
  float *pfStack_410;
  undefined1 *puStack_40c;
  uint uStack_408;
  uint uStack_404;
  undefined1 auStack_400 [1024];
  
  iVar5 = *(int *)(param_4 + 0xc) + 0x10;
  uVar14 = *(int *)(param_4 + 0x14) * 4 + 0x17U & 0xfffffff0;
  pfVar10 = (float *)0x0;
  iVar12 = param_8 * 0x80 + 0x90;
  iVar11 = uVar14 + iVar5 + iVar12;
  local_430 = 0;
  local_438 = 0;
  local_434 = (float *)0x0;
  local_420 = iVar12;
  local_41c = iVar11;
  if (param_5 == (float *)0x0) {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    local_418 = iVar11;
    param_5 = (float *)(**(code **)(**(int **)((int)pvVar6 + 0x34) + 0xc))(&local_418);
    local_41c = local_418;
    pfVar9 = (float *)(local_418 + (int)param_5);
    local_42c = param_5;
  }
  else {
    pfVar9 = (float *)((int)param_5 + param_6);
    local_42c = (float *)0x0;
  }
LAB_00c9dae0:
  pfVar7 = (float *)((int)param_5 + iVar12 + iVar5);
  local_43c = (float *)((int)param_5 + iVar12);
  do {
    local_458 = pfVar7;
    while( true ) {
      while( true ) {
        local_428 = pfVar7;
        if ((float *)((int)pfVar7 + uVar14) <= pfVar9) {
          *(undefined2 *)param_5 = 1;
          param_5[2] = 0.0;
          param_5[0xc] = 0.0;
          param_5[0xd] = 0.0;
          param_5[0xe] = 0.0;
          param_5[0xf] = 0.0;
          param_5[4] = 0.0;
          param_5[5] = 0.0;
          param_5[6] = 0.0;
          param_5[7] = 0.0;
          param_5[8] = 0.0;
          param_5[9] = 0.0;
          param_5[10] = 0.0;
          param_5[0xb] = 0.0;
          param_5[0x1c] = 0.0;
          param_5[0x1d] = 0.0;
          param_5[0x1e] = 0.0;
          param_5[0x1f] = 0.0;
          param_5[0x10] = DAT_01b05790;
          param_5[0x11] = DAT_01b05794;
          param_5[0x12] = DAT_01b05798;
          param_5[0x13] = DAT_01b0579c;
          param_5[0x14] = DAT_01b057a0;
          param_5[0x15] = DAT_01b057a4;
          param_5[0x16] = DAT_01b057a8;
          param_5[0x17] = DAT_01b057ac;
          param_5[0x18] = DAT_01b057b0;
          param_5[0x19] = DAT_01b057b4;
          param_5[0x1a] = DAT_01b057b8;
          param_5[0x1b] = DAT_01b057bc;
          iVar12 = 0;
          if (0 < param_8) {
            iVar5 = 0x80;
            do {
              if (iVar5 != *(int *)(param_7[iVar12] + 0xa0)) {
                *(int *)(param_7[iVar12] + 0xa0) = iVar5;
              }
              iVar12 = iVar12 + 1;
              iVar5 = iVar5 + 0x80;
            } while (iVar12 < param_8);
          }
          pfStack_410 = param_5 + 0x20;
          puVar8 = (undefined1 *)FUN_00c96ec0(param_1,param_7,param_8,0xe0,pfStack_410);
          *puVar8 = 3;
          iVar12 = *(int *)(param_4 + 0x14);
          if (-1 < iVar12 + -1) {
            pfVar9 = local_428;
            for (; iVar12 != 0; iVar12 = iVar12 + -1) {
              *pfVar9 = 0.0;
              pfVar9 = pfVar9 + 1;
            }
          }
          piStack_424 = param_7 + param_8;
          puStack_40c = auStack_400;
          pfStack_448 = local_43c;
          local_44c = param_7;
          uStack_408 = 0;
          uStack_404 = 0x80000100;
          pfVar9 = local_43c;
          if (param_7 < piStack_424) {
            do {
              piVar15 = *(int **)(*local_44c + 0xa8);
              piStack_414 = piVar15 + (uint)*(ushort *)(*local_44c + 0xac) * 0xc;
              if (piVar15 < piStack_414) {
                do {
                  if ((*(byte *)((int)piVar15 + 0x12) & 0xd) != 0) {
                    *(int *)(param_3 + 0x4c) = *piVar15;
                    iStack_444 = piVar15[9];
                    iVar12 = *(int *)(*piVar15 + 0x14);
                    iVar5 = *(int *)(*piVar15 + 0x18);
                    *(int *)(param_3 + 0x30) = *(int *)(iVar12 + 0xa0) + (int)param_5;
                    *(int *)(param_3 + 0x34) = *(int *)(iVar5 + 0xa0) + (int)param_5;
                    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(iVar12 + 0x18);
                    *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(iVar5 + 0x18);
                    if ((*(byte *)((int)piVar15 + 0x12) & 9) != 0) {
                      FUN_00ca1c60(*(int *)(*piVar15 + 0xc),param_3,
                                   *(undefined4 *)(*(int *)(*piVar15 + 0xc) + 0x28),2);
                      pfVar9 = pfStack_448;
                    }
                    if ((*(byte *)((int)piVar15 + 0x12) & 4) != 0) {
                      (**(code **)(**(int **)(*piVar15 + 0xc) + 100))(param_3,&pfStack_448);
                      pfVar9 = pfStack_448;
                    }
                  }
                  if (*(byte *)((int)piVar15 + 0x13) < 4) {
                    if (local_458 <= pfVar9) {
                      local_458 = (float *)0xffffffff;
                      *pfVar9 = *pfVar9 + 1.1920929e-07;
                      *(undefined1 *)pfVar9 = 2;
                      pfVar9[2] = (float)((int)local_434 - (int)pfVar9);
                      pfStack_448 = local_434;
                    }
                    iVar12 = piVar15[1];
                    iVar5 = piVar15[2];
                    *(int *)(param_3 + 0x30) = *(int *)(iVar12 + 0xa0) + (int)param_5;
                    *(int *)(param_3 + 0x34) = *(int *)(iVar5 + 0xa0) + (int)param_5;
                    *(int *)(param_3 + 0x38) = iVar12 + 0xf0;
                    *(int *)(param_3 + 0x3c) = iVar5 + 0xf0;
                    *(int *)(param_3 + 0x4c) = *piVar15;
                    iStack_444 = piVar15[9];
                    *(uint *)(param_3 + 0x54) = *(uint *)(iVar12 + 0xa0) >> 7 & 0xffff;
                    *(uint *)(param_3 + 0x58) = *(uint *)(iVar5 + 0xa0) >> 7 & 0xffff;
                    psVar2 = (short *)piVar15[3];
                    iStack_440 = iStack_444;
                    if (*psVar2 == 0x1e) {
                      local_420 = CONCAT31(local_420._1_3_,1);
                      FUN_00d8e7d0(psVar2,param_3,local_420);
                    }
                    else {
                      FUN_00d4a1b0(psVar2,(short)piVar15[4],param_3,&pfStack_448);
                    }
                  }
                  else {
                    if (uStack_408 == (uStack_404 & 0x3fffffff)) {
                      FUN_009afc20(&PTR_vftable_01b05524,&puStack_40c,4);
                    }
                    *(int **)(puStack_40c + uStack_408 * 4) = piVar15;
                    uStack_408 = uStack_408 + 1;
                  }
                  piVar15 = piVar15 + 0xc;
                  pfVar9 = pfStack_448;
                } while (piVar15 < piStack_414);
              }
              local_44c = local_44c + 1;
            } while (local_44c < piStack_424);
          }
          local_454 = 0;
          if (0 < (int)uStack_408) {
            do {
              puVar1 = *(undefined4 **)(puStack_40c + local_454 * 4);
              if (local_458 <= pfVar9) {
                pfVar9[2] = (float)((int)local_434 - (int)pfVar9);
                *pfVar9 = *pfVar9 + 1.1920929e-07;
                *(undefined1 *)pfVar9 = 2;
                pfStack_448 = local_434;
                local_458 = (float *)0xffffffff;
              }
              iVar12 = puVar1[1];
              iVar5 = puVar1[2];
              *(int *)(param_3 + 0x30) = *(int *)(iVar12 + 0xa0) + (int)param_5;
              *(int *)(param_3 + 0x34) = *(int *)(iVar5 + 0xa0) + (int)param_5;
              *(int *)(param_3 + 0x38) = iVar12 + 0xf0;
              *(int *)(param_3 + 0x3c) = iVar5 + 0xf0;
              *(undefined4 *)(param_3 + 0x4c) = *puVar1;
              iStack_444 = puVar1[9];
              *(uint *)(param_3 + 0x54) = *(uint *)(iVar12 + 0xa0) >> 7 & 0xffff;
              *(uint *)(param_3 + 0x58) = *(uint *)(iVar5 + 0xa0) >> 7 & 0xffff;
              psVar2 = (short *)puVar1[3];
              iStack_440 = iStack_444;
              if (*psVar2 == 0x1e) {
                piStack_424 = (int *)CONCAT31(piStack_424._1_3_,1);
                FUN_00d8e7d0(psVar2,param_3,piStack_424);
              }
              else {
                FUN_00d4a1b0(psVar2,*(undefined2 *)(puVar1 + 4),param_3,&pfStack_448);
              }
              local_454 = local_454 + 1;
              pfVar9 = pfStack_448;
            } while (local_454 < (int)uStack_408);
          }
          *pfVar9 = 0.0;
          uStack_408 = 0;
          if (-1 < (int)uStack_404) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_40c,uStack_404 * 4);
          }
          cVar4 = FUN_00d69300(param_2,local_43c,param_5,local_428);
          pcVar16 = TlsGetValue_exref;
          pvVar6 = TlsGetValue(DAT_022a7d4c);
          puVar1 = *(undefined4 **)((int)pvVar6 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
            iVar12 = *(int *)(param_4 + 0x10);
            *puVar1 = "MiNumJacobians";
            *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 2;
            puVar1[1] = (float)iVar12;
          }
          pvVar6 = TlsGetValue(DAT_022a7d4c);
          pfVar9 = local_43c;
          puVar1 = *(undefined4 **)((int)pvVar6 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
            *puVar1 = "MiNumEntities";
            *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 2;
            puVar1[1] = (float)param_8;
          }
          if (cVar4 != '\0') {
            thunk_FUN_00d90450(param_2,local_428,local_43c,param_5);
            local_430 = FUN_00c99fc0(param_2,param_1,pfStack_410,param_7,param_8,0xe0);
            FUN_00c7f810(*(undefined4 *)(*(int *)(*param_7 + 8) + 0x70),param_7,param_8);
            fVar3 = *pfVar9;
            if (fVar3 != 0.0) {
              FUN_00c75270(*(undefined4 *)(param_4 + 0x18),pfVar9 + 4,fVar3);
            }
            pcVar16 = TlsGetValue_exref;
          }
          if (pfVar10 != (float *)0x0) {
            iVar12 = (*pcVar16)(DAT_022a13a8);
            (**(code **)(**(int **)(iVar12 + 0x28) + 8))(pfVar10,local_43c);
          }
          pfVar10 = local_42c;
          if (local_42c != (float *)0x0) {
            iVar12 = (*pcVar16)(DAT_022a13a8);
            (**(code **)(**(int **)(iVar12 + 0x34) + 0x10))(pfVar10,local_420);
          }
          return local_430;
        }
        if (pfVar9 <= local_43c) {
          iVar12 = (int)((int)pfVar7 + uVar14) - (int)local_42c;
          local_438 = iVar12;
          pvVar6 = TlsGetValue(DAT_022a13a8);
          param_5 = (float *)(**(code **)(**(int **)((int)pvVar6 + 0x28) + 4))(iVar12);
          pfVar9 = (float *)(iVar12 + (int)param_5);
          pfVar10 = param_5;
          iVar12 = local_420;
          goto LAB_00c9dae0;
        }
        iVar12 = *(int *)(param_4 + 8) + 0x10;
        if (pfVar9 <= local_458) break;
        pvVar6 = TlsGetValue(DAT_022a13a8);
        pfVar7 = *(float **)((int)pvVar6 + 0xc);
        uVar13 = uVar14 + 0x7f & 0xffffff80;
        if ((*(int *)((int)pvVar6 + 8) < (int)uVar13) ||
           (*(uint *)((int)pvVar6 + 0x10) < uVar13 + (int)pfVar7)) {
          pfVar7 = (float *)FUN_009bc150(uVar13);
          pfVar9 = (float *)((int)pfVar7 + uVar14);
          pfVar10 = pfVar7;
        }
        else {
          *(uint *)((int)pvVar6 + 0xc) = uVar13 + (int)pfVar7;
          pfVar9 = (float *)((int)pfVar7 + uVar14);
          pfVar10 = pfVar7;
        }
      }
      local_458 = (float *)((int)pfVar9 - iVar12);
      uVar13 = (int)local_458 - (int)local_43c;
      iVar12 = (*(int *)(param_4 + 0xc) - (((int)uVar13 < 1) - 1 & uVar13)) + iVar12;
      iVar11 = iVar12 + uVar14;
      local_438 = iVar11;
      pvVar6 = TlsGetValue(DAT_022a13a8);
      pfVar10 = (float *)(**(code **)(**(int **)((int)pvVar6 + 0x28) + 4))(iVar11);
      pfVar9 = (float *)(local_438 + (int)pfVar10);
      if ((int)uVar13 < 0) break;
      pfVar7 = (float *)(iVar12 + (int)pfVar10);
      local_434 = pfVar10;
    }
    pfVar7 = (float *)(*(int *)(param_4 + 0xc) + 0x10 + (int)pfVar10);
    local_434 = (float *)0x0;
    local_43c = pfVar10;
  } while( true );
}

