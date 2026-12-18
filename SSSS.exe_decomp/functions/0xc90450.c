// rea decompile_all
// name: FUN_00c90450
// address: 0xc90450
// body: available
// range: 0xc90450-0xc90c30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00c90450(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  LPVOID pvVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint local_3394;
  int local_3390;
  uint local_338c;
  uint local_337c;
  uint *local_3378;
  undefined4 local_3374;
  uint local_336c;
  int local_3360 [6];
  undefined4 local_3348;
  undefined4 local_3310;
  undefined4 local_330c;
  undefined4 local_3308;
  undefined4 local_3304;
  int local_3300;
  int local_32fc;
  undefined4 local_32f8;
  undefined1 local_32f4;
  undefined1 local_32f3;
  undefined4 local_32f0;
  undefined **local_32e0;
  undefined4 local_32dc;
  int local_32d8;
  int local_32d4;
  int local_32d0;
  int local_32cc;
  int local_32c8;
  undefined4 local_32c4;
  int local_32c0;
  uint local_32b0 [132];
  undefined1 *local_30a0;
  undefined ***local_309c;
  undefined1 local_3090 [12320];
  float local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc90460;
  piVar13 = param_1 + 0x1c;
  piVar15 = local_3360;
  for (iVar11 = 0x14; iVar11 != 0; iVar11 = iVar11 + -1) {
    *piVar15 = *piVar13;
    piVar13 = piVar13 + 1;
    piVar15 = piVar15 + 1;
  }
  iVar11 = 0;
  local_32fc = 0;
  FUN_00c5f3f0(param_1 + 0x1c);
  local_3300 = param_1[0x34];
  local_32f8 = param_1[0x36];
  local_32f4 = *(undefined1 *)(param_1 + 0x37);
  local_32f0 = param_1[0x38];
  local_32f3 = *(undefined1 *)((int)param_1 + 0xdd);
  local_3310 = *(undefined4 *)(param_3 + 0x30);
  local_3308 = *(undefined4 *)(param_3 + 0x38);
  local_330c = *(undefined4 *)(param_3 + 0x34);
  local_3304 = *(undefined4 *)(param_3 + 0x3c);
  local_32dc = 0xffff0001;
  local_32e0 = hkpDeferredConstraintOwner::vftable;
  FUN_00c90d10();
  local_70 = 3.40282e+38;
  local_309c = &local_32e0;
  local_32d8 = 0;
  local_50 = 0;
  local_32d4 = 0;
  local_4c = 0;
  local_32d0 = 0;
  local_32cc = 0;
  local_32c8 = 0;
  local_32c0 = 0;
  if (*param_3 != '\r') {
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar12 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar12 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar12 = "TtNarrowPhaseTOI";
      uVar4 = rdtsc();
      puVar12[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar12 + 3;
    }
    if (*(short *)(param_3 + 0x26) != 0) {
      do {
        cVar1 = param_3[0x44];
        iVar7 = *(int *)(*(int *)(param_3 + 0x2c) + iVar11 * 4);
        if (cVar1 == '\0') {
          local_3300 = *(char *)(iVar7 + 0xc) * 0x40 + 0x1ed0 + local_3360[0];
        }
        else if (cVar1 == '\x01') {
          local_3300 = local_3360[0] + 0x1f10;
        }
        else if ((cVar1 == '\x02') &&
                (local_3300 = local_3360[0] + 0x2090, *(char *)(iVar7 + 0xc) == '\x06')) {
          local_3300 = local_3360[0] + 0x2050;
        }
        local_3348 = *(undefined4 *)(*(char *)(iVar7 + 0xc) * 0x40 + 0x1ee0 + local_3360[0]);
        local_30a0 = local_3090;
        local_70 = 3.40282e+38;
        local_20 = 0;
        FUN_00c2bef0(iVar7,local_3360,&local_30a0,*(undefined4 *)(iVar7 + 8));
        if (local_30a0 != local_3090) {
          (**(code **)(**(int **)(iVar7 + 8) + 0x1c))
                    (*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),local_3360,
                     &local_30a0);
        }
        if (local_70 != 3.40282e+38) {
          FUN_00c5bcf0(&local_30a0,iVar7,param_1[0x3c] + 0x100);
        }
        if (local_32c8 == 0) {
          local_32c0 = local_32c8;
        }
        else {
          if (local_32c8 < 1) {
            iVar7 = local_32b0[0] + local_32b0[1];
            local_3374 = CONCAT31(local_3374._1_3_,1);
            *(undefined4 *)((int)local_32b0 + iVar7) = local_3374;
            *(undefined4 *)((int)local_32b0 + iVar7 + 4) = local_32c4;
          }
          else {
            iVar7 = local_32b0[1] + local_32b0[0];
            local_336c = local_336c & 0xffffff00;
            *(uint *)((int)local_32b0 + iVar7) = local_336c;
            *(undefined4 *)((int)local_32b0 + iVar7 + 4) = local_32c4;
            *(int *)((int)local_32b0 + iVar7 + 8) = local_32c0;
            local_32c0 = 0;
          }
          local_32b0[1] = local_32b0[1] + 0x10;
        }
        local_32c8 = 0;
      } while ((DAT_022a7dcc != 1) &&
              (iVar11 = iVar11 + 1, iVar11 < (int)(uint)*(ushort *)(param_3 + 0x26)));
    }
    piVar13 = *(int **)(*(int *)(param_3 + 0x20) + 0x14 + *(short *)(param_3 + 0x24) * 4);
    *piVar13 = local_32d8;
    piVar13[1] = local_32d4;
    piVar13[2] = local_32d0;
    piVar13[3] = local_32cc;
    if (local_32b0[1] != 0) {
      iVar11 = (int)local_32b0[1] >> 4;
      puVar12 = (undefined4 *)((int)local_32b0 + local_32b0[0]);
      puVar9 = (undefined4 *)(piVar13[4] + (int)(piVar13 + 4));
      do {
        uVar10 = puVar12[3];
        uVar2 = puVar12[2];
        uVar3 = *puVar12;
        puVar9[1] = puVar12[1];
        *puVar9 = uVar3;
        puVar9[2] = uVar2;
        puVar9[3] = uVar10;
        iVar11 = iVar11 + -1;
        puVar9 = puVar9 + 4;
        puVar12 = puVar12 + 4;
      } while (0 < iVar11);
      piVar13[5] = local_32b0[1];
    }
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar12 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar12 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar12 = "EtNarrowPhaseTOI";
      uVar4 = rdtsc();
      puVar12[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar6 + 4) = puVar12 + 3;
    }
    goto LAB_00c90927;
  }
  iVar11 = *(int *)(param_3 + 0x14);
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar12 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar12 = "TtNarrowPhase";
    uVar4 = rdtsc();
    puVar12[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar12 + 3;
  }
  local_3390 = *(ushort *)(param_3 + 0x26) - 1;
  local_3378 = *(uint **)(param_3 + 0x2c);
  uVar14 = *local_3378;
  iVar7 = (uint)*(byte *)(uVar14 + 0xe) * 0x40;
  local_3394 = 0x200;
  if (*(ushort *)(param_3 + 0x26) < 2) {
    local_3394 = (uint)*(ushort *)(param_3 + 0x44);
  }
  local_3394 = local_3394 + uVar14;
  local_337c = iVar7 + uVar14;
  local_338c = iVar7 + local_337c;
  if (local_337c < local_3394) {
    if (local_3394 <= local_338c) goto LAB_00c905ec;
  }
  else {
    local_337c = 0;
LAB_00c905ec:
    local_338c = 0;
  }
  do {
    uVar5 = local_337c;
    iVar8 = param_1[0x3c];
    uVar10 = *(undefined4 *)(uVar14 + 0x10);
    uVar2 = *(undefined4 *)(uVar14 + 0x14);
    local_3300 = *(char *)(uVar14 + 0xc) * 0x40 + 0x1ed0 + local_3360[0];
    local_3348 = *(undefined4 *)(local_3300 + 0x10);
    local_30a0 = local_3090;
    local_70 = 3.40282e+38;
    local_20 = 0;
    FUN_00c2bef0(uVar14,local_3360,&local_30a0,*(undefined4 *)(uVar14 + 8));
    if (local_30a0 != local_3090) {
      (**(code **)(**(int **)(uVar14 + 8) + 0x1c))(uVar10,uVar2,local_3360,&local_30a0);
    }
    if (local_70 != 3.40282e+38) {
      FUN_00c5bcf0(&local_30a0,uVar14,iVar8 + 0x100);
    }
    if (local_32c8 == 0) {
      local_32c0 = 0;
    }
    else {
      if (local_32c8 < 1) {
        iVar8 = local_32b0[0] + local_32b0[1];
        local_3374 = CONCAT31(local_3374._1_3_,1);
        *(undefined4 *)((int)local_32b0 + iVar8) = local_3374;
        *(undefined4 *)((int)local_32b0 + iVar8 + 4) = local_32c4;
      }
      else {
        iVar8 = local_32b0[1] + local_32b0[0];
        local_336c = local_336c & 0xffffff00;
        *(uint *)((int)local_32b0 + iVar8) = local_336c;
        *(undefined4 *)((int)local_32b0 + iVar8 + 4) = local_32c4;
        *(int *)((int)local_32b0 + iVar8 + 8) = local_32c0;
        local_32c0 = 0;
      }
      local_32b0[1] = local_32b0[1] + 0x10;
    }
    local_32c8 = 0;
    local_337c = local_338c;
    if (DAT_022a7dcc == 1) break;
    if ((local_338c != 0) && (local_338c = local_338c + iVar7, local_3394 <= local_338c)) {
      local_3378 = local_3378 + 1;
      local_3390 = local_3390 + -1;
      if (local_3390 < 0) {
        local_338c = 0;
      }
      else {
        local_338c = *local_3378;
        if (local_3390 < 1) {
          local_3394 = local_338c + *(ushort *)(param_3 + 0x44);
        }
        else {
          local_3394 = local_338c + 0x200;
        }
      }
    }
    uVar14 = uVar5;
  } while (uVar5 != 0);
  if (*(int *)(param_3 + 0x20) == 0) {
    if ((((local_32cc != 0 || local_32d0 != 0) || local_32d4 != 0) || local_32d8 != 0) ||
       (local_32b0[1] != 0)) {
      FUN_00c45200(iVar11);
      iVar7 = *(int *)(iVar11 + 8);
      if (*(int *)(iVar11 + 8) <= local_32d8) {
        iVar7 = local_32d8;
      }
      *(int *)(iVar11 + 8) = iVar7;
      *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + local_32d4;
      *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + local_32d0;
      *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + local_32cc;
      if (local_32b0[1] != 0) {
        FUN_00ca2ae0(*param_1,(int)local_32b0 + local_32b0[0],local_32b0[1]);
      }
      FUN_00c46400(iVar11);
    }
  }
  else {
    piVar13 = *(int **)(*(int *)(param_3 + 0x20) + 0x14 + *(short *)(param_3 + 0x24) * 4);
    *piVar13 = local_32d8;
    piVar13[1] = local_32d4;
    piVar13[2] = local_32d0;
    piVar13[3] = local_32cc;
    if (local_32b0[1] != 0) {
      iVar11 = (int)local_32b0[1] >> 4;
      puVar12 = (undefined4 *)((int)local_32b0 + local_32b0[0]);
      puVar9 = (undefined4 *)(piVar13[4] + (int)(piVar13 + 4));
      do {
        uVar10 = puVar12[3];
        uVar2 = puVar12[2];
        uVar3 = *puVar12;
        puVar9[1] = puVar12[1];
        *puVar9 = uVar3;
        puVar9[2] = uVar2;
        puVar9[3] = uVar10;
        iVar11 = iVar11 + -1;
        puVar9 = puVar9 + 4;
        puVar12 = puVar12 + 4;
      } while (0 < iVar11);
      piVar13[5] = local_32b0[1];
    }
  }
  pvVar6 = TlsGetValue(DAT_022a7d4c);
  puVar12 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar12 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar12 = "EtNarrowPhase";
    uVar4 = rdtsc();
    puVar12[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar12 + 3;
  }
LAB_00c90927:
  uVar10 = FUN_009b0a60(param_3,param_3,0);
  local_32e0 = hkBaseObject::vftable;
  if (local_32fc != 0) {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 8))(local_32fc,0x200);
  }
  return uVar10;
}

