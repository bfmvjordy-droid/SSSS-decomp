// rea decompile_all
// name: FUN_009c3800
// address: 0x9c3800
// body: available
// range: 0x9c3800-0x9c3a2c inclusive
// range: 0x9c3a30-0x9c3b38 inclusive
// range: 0x9c3b40-0x9c3e3c inclusive
// range: 0x9c3e40-0x9c400d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c3800(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,char param_7)

{
  uint uVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  size_t sVar5;
  LPVOID pvVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *_Dst;
  char *pcVar14;
  int iVar15;
  int local_ec;
  float local_e8;
  char *local_e4;
  float local_e0;
  undefined4 *local_dc;
  int local_d8;
  uint local_d4;
  undefined4 *local_d0;
  uint local_cc;
  int *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_9c;
  undefined1 local_90 [144];
  
  FUN_009b8270(param_1,"Havok version: %s\n");
  local_e0 = 0.0;
  iVar4 = *(int *)*param_2;
  piVar11 = (int *)(iVar4 + 0x60);
  local_c8 = piVar11;
  FUN_009bf8f0(0,&DAT_018673cc,1);
  local_e4 = *(char **)(iVar4 + 100);
  fVar2 = (float)(int)local_e4;
  iVar12 = 0;
  if (0 < (int)local_e4) {
    do {
      FUN_009c0030(local_90);
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(iVar4 + 100));
  }
  pfVar3 = (float *)FUN_009bf180((ulonglong)CONCAT14(1,param_6));
  if (pfVar3 != (float *)0x0) {
    do {
      local_e0 = *pfVar3 * (1.0 / fVar2) + local_e0;
      pfVar3 = (float *)FUN_009bf1e0();
    } while (pfVar3 != (float *)0x0);
    if (0.0 < local_e0) goto LAB_009c38d8;
  }
  local_e0 = 1000.0;
LAB_009c38d8:
  if ((param_5 & 1) != 0) {
    FUN_009b8270(param_1);
    FUN_009b8270(param_1,"*********************************\n");
    FUN_009b8270(param_1,"********** Total Times    *******\n");
    FUN_009b8270(param_1,"*********************************\n");
    FUN_009b8270(param_1,"Timers are added together\n");
    FUN_009bef10(param_1,local_90,0);
  }
  FUN_009bf980();
  if ((param_5 & 2) != 0) {
    FUN_009b8270(param_1);
    FUN_009b8270(param_1,"*********************************\n");
    FUN_009b8270(param_1,"********** Per Frame Time *******\n");
    FUN_009b8270(param_1,"*********************************\n");
    FUN_009b8270(param_1,"Ascii Art all frames overview\n");
    memset(&local_c4,0x20,0x28);
    local_9c = 0;
    local_ec = 0;
    if (0 < *(int *)(iVar4 + 100)) {
      do {
        if (*(int *)(*(int *)(*piVar11 + local_ec * 4) + 100) != 0) {
          local_e8 = 0.0;
          local_e4 = "Unknown";
          pfVar3 = (float *)FUN_009bf180(CONCAT35((int3)((uint)*piVar11 >> 8),CONCAT14(1,param_6)));
          while (pfVar3 != (float *)0x0) {
            local_e4 = (char *)pfVar3[0x1f];
            local_e8 = *pfVar3 + local_e8;
            pfVar3 = (float *)FUN_009bf1e0();
          }
          iVar4 = FUN_00e6bbf0();
          if (iVar4 < 0) {
            iVar4 = 0;
          }
          else if (0x27 < iVar4) {
            iVar4 = 0x27;
          }
          iVar12 = 0;
          puVar13 = &local_c4;
          if (4 < iVar4) {
            iVar8 = 4;
            do {
              *(undefined1 *)puVar13 = 9;
              iVar8 = iVar8 + 4;
              puVar13 = (undefined4 *)((int)puVar13 + 1);
              iVar12 = iVar12 + 4;
            } while (iVar8 < iVar4);
          }
          iVar8 = iVar12;
          if (iVar12 < iVar4) {
            sVar5 = iVar4 - iVar12;
            memset(puVar13,0x20,sVar5);
            puVar13 = (undefined4 *)((int)puVar13 + sVar5);
            iVar8 = sVar5 + iVar12;
            piVar11 = local_c8;
          }
          *(undefined1 *)puVar13 = 0x23;
          iVar12 = iVar12 + 4;
          _Dst = (undefined1 *)((int)puVar13 + 1);
          if (iVar8 + 1 < iVar12) {
            sVar5 = iVar12 - (iVar8 + 1);
            memset(_Dst,0x20,sVar5);
            _Dst = _Dst + sVar5;
            piVar11 = local_c8;
          }
          if (iVar12 < 0x28) {
            sVar5 = (0x27U - iVar12 >> 2) + 1;
            memset(_Dst,9,sVar5);
            _Dst = _Dst + sVar5;
            piVar11 = local_c8;
          }
          *_Dst = 0;
          FUN_009b8270(CONCAT44(&local_c4,param_1));
          FUN_009b8270(param_1,"%i %-12s %f\n",local_ec,local_e4,(double)local_e8);
        }
        local_ec = local_ec + 1;
      } while (local_ec < piVar11[1]);
    }
  }
  if ((param_5 & 4) != 0) {
    iVar4 = param_2[1];
    if ((iVar4 == 1) || (param_7 == '\0')) {
      iVar12 = 0;
      if (0 < *(int *)(*(int *)*param_2 + 100)) {
        do {
          iVar8 = 0;
          if (0 < iVar4) {
            do {
              iVar4 = *(int *)(*param_2 + iVar8 * 4);
              if (iVar12 < *(int *)(iVar4 + 100)) {
                FUN_009bf8f0(0,&DAT_018673cc,1);
                FUN_009c0030(local_90);
                FUN_009b8270(param_1,&DAT_018668f8);
                FUN_009b8270(param_1,"****************************************\n");
                FUN_009b8270(param_1,"****** Summary Frame:%i Thread:%i ******\n",iVar12,iVar8);
                FUN_009b8270(param_1,"****************************************\n");
                FUN_009b8270(param_1,&DAT_0186622c,
                             *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x60) + iVar12 * 4) + 0x7c));
                FUN_009bef10(param_1,local_90);
                if ((param_5 & 8) != 0) {
                  FUN_009c3560(param_1);
                }
                FUN_009bf980();
              }
              iVar4 = param_2[1];
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar4);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(*(int *)*param_2 + 100));
      }
    }
    else {
      local_e8 = 0.0;
      if (0 < *(int *)(*(int *)*param_2 + 100)) {
        do {
          FUN_009b8270(param_1);
          FUN_009b8270(param_1,"****************************************\n");
          FUN_009b8270(param_1,"****** Summary Frame:%i ******\n",local_e8);
          FUN_009b8270(param_1,"****************************************\n");
          uVar10 = param_2[1];
          puVar13 = (undefined4 *)0x0;
          local_dc = (undefined4 *)0x0;
          local_d8 = 0;
          local_d4 = 0x80000000;
          local_cc = uVar10;
          if (uVar10 != 0) {
            pvVar6 = TlsGetValue(DAT_022a13a8);
            puVar13 = *(undefined4 **)((int)pvVar6 + 0xc);
            uVar9 = uVar10 * 4 + 0x7f & 0xffffff80;
            uVar1 = (int)puVar13 + uVar9;
            if ((*(int *)((int)pvVar6 + 8) < (int)uVar9) || (*(uint *)((int)pvVar6 + 0x10) < uVar1))
            {
              puVar13 = (undefined4 *)FUN_009bc150();
            }
            else {
              *(uint *)((int)pvVar6 + 0xc) = uVar1;
            }
          }
          iVar4 = param_2[1];
          local_d4 = uVar10 | 0x80000000;
          local_dc = puVar13;
          local_d0 = puVar13;
          if ((int)(uVar10 & 0x3fffffff) < iVar4) {
            iVar12 = (uVar10 & 0x3fffffff) * 2;
            if (iVar12 <= iVar4) {
              iVar12 = iVar4;
            }
            FUN_009afb80(&local_e4,&PTR_vftable_01b05524,&local_dc,iVar12);
          }
          else {
            local_e4 = (char *)0x0;
          }
          iVar12 = 0;
          local_d8 = iVar4;
          if (0 < param_2[1]) {
            do {
              pvVar6 = TlsGetValue(DAT_022a13a8);
              iVar4 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))();
              if (iVar4 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_009bf8f0(0,&DAT_019f0ff4,1);
              }
              local_dc[iVar12] = uVar7;
              if ((int)local_e8 < *(int *)(*(int *)(*param_2 + iVar12 * 4) + 100)) {
                FUN_009c0030(local_dc[iVar12]);
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < param_2[1]);
          }
          local_c4 = 0;
          local_b0 = 0;
          local_bc = 4;
          local_b8 = 2;
          local_c0 = 0x10;
          local_b4 = 0;
          local_ac = 0x5f3e;
          if (1 < local_d8) {
            iVar4 = 1;
            do {
              FUN_009bfc10(*local_dc,local_dc[iVar4],iVar4,0);
              iVar4 = iVar4 + 1;
            } while (iVar4 < local_d8);
          }
          FUN_009bfea0(*local_dc,param_3,param_4,param_1);
          if ((param_5 & 8) != 0) {
            FUN_009c3560(param_1,*local_dc);
          }
          iVar4 = 0;
          if (0 < param_2[1]) {
            do {
              iVar12 = local_dc[iVar4];
              if (iVar12 != 0) {
                FUN_009bf980();
                pvVar6 = TlsGetValue(DAT_022a13a8);
                (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(iVar12);
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < param_2[1]);
          }
          uVar10 = local_cc;
          puVar13 = local_d0;
          if (local_d0 == local_dc) {
            local_d8 = 0;
          }
          pvVar6 = TlsGetValue(DAT_022a13a8);
          uVar10 = uVar10 * 4 + 0x7f & 0xffffff80;
          if (((*(int *)((int)pvVar6 + 8) < (int)uVar10) ||
              (uVar10 + (int)puVar13 != *(int *)((int)pvVar6 + 0xc))) ||
             (*(undefined4 **)((int)pvVar6 + 0x14) == puVar13)) {
            FUN_009bc380(puVar13,uVar10);
          }
          else {
            *(undefined4 **)((int)pvVar6 + 0xc) = puVar13;
          }
          local_d8 = 0;
          if (-1 < (int)local_d4) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_dc);
          }
          local_e8 = (float)((int)local_e8 + 1);
        } while ((int)local_e8 < *(int *)(*(int *)*param_2 + 100));
      }
    }
  }
  if (((param_5 & 0x10) != 0) && (iVar4 = 0, 0 < *(int *)(*(int *)*param_2 + 100))) {
    do {
      iVar12 = 0;
      if (0 < param_2[1]) {
        local_ec = -param_3;
        do {
          iVar8 = *(int *)(*param_2 + iVar12 * 4);
          if (iVar4 < *(int *)(iVar8 + 100)) {
            FUN_009b8270(param_1,&DAT_018669cc);
            FUN_009b8270(param_1,"***************************************\n");
            if (iVar12 < param_3) {
              pcVar14 = "***** Details Frame-%i Thread:%i ******\n";
              iVar15 = iVar12;
            }
            else {
              pcVar14 = "***** Details Frame-%i Spu:%i ******\n";
              iVar15 = local_ec;
            }
            FUN_009b8270(param_1,pcVar14,CONCAT44(iVar15,iVar4));
            FUN_009b8270(param_1);
            FUN_009b8270(param_1,&DAT_0186622c,
                         *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x60) + iVar4 * 4) + 0x7c));
            FUN_009bef10(param_1,*(undefined4 *)(*(int *)(iVar8 + 0x60) + iVar4 * 4));
          }
          local_ec = local_ec + 1;
          iVar12 = iVar12 + 1;
        } while (iVar12 < param_2[1]);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(*(int *)*param_2 + 100));
  }
  return;
}

