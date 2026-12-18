// rea decompile_all
// name: FUN_00c61df0
// address: 0xc61df0
// body: available
// range: 0xc61df0-0xc621b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00c61df0(int *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  int local_30dc;
  int local_30d8;
  int local_30d4;
  int local_30d0;
  undefined4 local_30cc;
  int local_30c8;
  undefined4 local_30c4;
  int local_30c0;
  int local_30bc;
  void *local_30b8;
  uint local_30b0;
  uint local_30a4;
  undefined1 *local_30a0;
  int local_309c;
  undefined1 local_3090 [12320];
  float local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc61e00;
  local_30c0 = *(int *)(*param_1 + 200);
  uVar7 = *(uint *)(local_30c0 + 0x50);
  local_30a4 = uVar7;
  if (uVar7 == 0) {
    local_30b8 = (void *)0x0;
  }
  else {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    local_30b8 = *(void **)((int)pvVar5 + 0xc);
    uVar8 = uVar7 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar5 + 8) < (int)uVar8) ||
       (*(uint *)((int)pvVar5 + 0x10) < (int)local_30b8 + uVar8)) {
      local_30b8 = (void *)FUN_009bc150(uVar8);
    }
    else {
      *(uint *)((int)pvVar5 + 0xc) = (int)local_30b8 + uVar8;
    }
  }
  pvVar10 = local_30b8;
  local_30b0 = uVar7 | 0x80000000;
  memset(local_30b8,0,uVar7);
  local_70 = 3.40282e+38;
  local_50 = 0;
  local_4c = 0;
  local_309c = local_30c0;
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtNarrowPhaseTOI";
    uVar4 = rdtsc();
    local_30c4 = (undefined4)uVar4;
    puVar1[1] = local_30c4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  local_30d0 = 0;
  uVar7 = uVar7 | 0x80000000;
  if (0 < param_2) {
    do {
      iVar6 = local_30d0;
      iVar2 = param_1[local_30d0];
      *(undefined1 *)((uint)*(ushort *)(iVar2 + 0xa4) + (int)pvVar10) = 1;
      local_30dc = 0;
      local_30d8 = 0;
      local_30d4 = -0x80000000;
      FUN_00ed83e0(&local_30dc);
      local_30bc = 0;
      if (0 < local_30d8) {
        do {
          iVar11 = local_30bc;
          iVar6 = *(int *)(local_30dc + 4 + local_30bc * 8);
          iVar6 = *(char *)(iVar6 + 0x10) + iVar6;
          if ((*(int *)(iVar6 + 200) != local_30c0) ||
             (*(char *)((uint)*(ushort *)(iVar6 + 0xa4) + (int)local_30b8) == '\0')) {
            iVar6 = *(int *)(local_30dc + local_30bc * 8);
            iVar3 = *(int *)(*(int *)(local_30c8 + 0xc) + 0x78);
            iVar9 = *(char *)(iVar6 + 0xc) * 0x40;
            if ((*(int *)(iVar3 + 0x1ee0 + iVar9) == 0) ||
               (*(char *)(iVar3 + 0x1ee4 + iVar9) != '\0')) {
              iVar6 = FUN_009ddf50(*(undefined4 *)(iVar2 + 0xd0),0);
              if (iVar6 == 0) {
                if (*(short *)(iVar2 + 6) != 0) {
                  do {
                    uVar8 = *(uint *)(iVar2 + 4);
                    LOCK();
                    uVar7 = *(uint *)(iVar2 + 4);
                    if (uVar8 == uVar7) {
                      *(uint *)(iVar2 + 4) = (uVar8 + 1 ^ uVar8) & 0xffff ^ uVar8;
                      uVar7 = uVar8;
                    }
                    else {
                    }
                    UNLOCK();
                  } while (uVar7 != uVar8);
                  iVar11 = local_30bc;
                }
                FUN_009dde90(&PTR_vftable_01b05524,*(undefined4 *)(iVar2 + 0xd0),iVar2);
              }
            }
            else {
              local_30a0 = local_3090;
              local_70 = 3.40282e+38;
              local_20 = 0;
              iVar3 = *(char *)(iVar6 + 0xc) * 0x40 + 0x1ed0 + *param_3;
              param_3[0x18] = iVar3;
              param_3[6] = *(int *)(iVar3 + 0x10);
              FUN_00c2bef0(iVar6,param_3,&local_30a0,*(undefined4 *)(iVar6 + 8));
              if (DAT_022a7dcc == 1) {
                local_30d8 = 0;
                if (-1 < local_30d4) {
                  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_30dc,local_30d4 * 8);
                }
                goto LAB_00c62125;
              }
              if (local_30a0 != local_3090) {
                (**(code **)(**(int **)(iVar6 + 8) + 0x1c))
                          (*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),param_3,
                           &local_30a0);
              }
              if (local_70 != 3.40282e+38) {
                FUN_00c60350(&local_30a0,iVar6);
              }
            }
          }
          local_30bc = iVar11 + 1;
        } while (local_30bc < local_30d8);
        iVar6 = local_30d0;
      }
      local_30d8 = 0;
      if (-1 < local_30d4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_30dc,local_30d4 * 8);
      }
      local_30d0 = iVar6 + 1;
      local_30dc = 0;
      local_30d4 = -0x80000000;
      pvVar10 = local_30b8;
    } while (local_30d0 < param_2);
LAB_00c62125:
    pvVar10 = local_30b8;
    uVar7 = local_30b0;
  }
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar4 = rdtsc();
    local_30cc = (undefined4)uVar4;
    puVar1[1] = local_30cc;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  pvVar5 = TlsGetValue(DAT_022a13a8);
  uVar8 = local_30a4 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar5 + 8) < (int)uVar8) ||
      (uVar8 + (int)pvVar10 != *(int *)((int)pvVar5 + 0xc))) ||
     (*(void **)((int)pvVar5 + 0x14) == pvVar10)) {
    FUN_009bc380(pvVar10,uVar8);
  }
  else {
    *(void **)((int)pvVar5 + 0xc) = pvVar10;
  }
  if (-1 < (int)uVar7) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(pvVar10,uVar7 & 0x3fffffff);
  }
  return;
}

