// rea decompile_all
// name: FUN_00c621c0
// address: 0xc621c0
// body: available
// range: 0xc621c0-0xc62561 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00c621c0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_30d0;
  uint local_30cc;
  uint local_30c8;
  int local_30c4;
  int local_30c0;
  undefined4 local_30bc;
  undefined4 local_30b8;
  undefined4 local_30b4;
  int local_30b0;
  undefined4 uStack_30ac;
  int *local_30a8;
  int local_30a4;
  undefined1 *puStack_30a0;
  undefined4 uStack_309c;
  undefined1 auStack_3090 [12320];
  undefined4 uStack_70;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xc621d0;
  local_30b0 = in_ECX;
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "TtRecollide PSI";
    uVar4 = rdtsc();
    local_30c4 = (int)uVar4;
    puVar2[1] = local_30c4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  piVar10 = (int *)(*(int *)(in_ECX + 0xc) + 0x8c);
  *piVar10 = *piVar10 + 1;
  iVar11 = param_2[2];
  local_30c0 = 0;
  local_30bc = 0;
  local_30b8 = 0;
  local_30b4 = 0xffffffff;
  local_30d0 = 0;
  local_30cc = 0;
  local_30c8 = 0x80000000;
  if (-1 < iVar11) {
    piVar10 = (int *)*param_2;
    do {
      if (*piVar10 != -1) break;
      local_30c0 = local_30c0 + 1;
      piVar10 = piVar10 + 2;
    } while (local_30c0 <= iVar11);
  }
  if (local_30c0 <= iVar11) {
    do {
      piVar10 = *(int **)(*param_2 + 4 + local_30c0 * 8);
      local_30a8 = (int *)FUN_00ed8350();
      local_30a4 = local_30a8[1];
      local_30c4 = 0;
      if (0 < local_30a4) {
        do {
          iVar12 = local_30c4;
          iVar11 = *(int *)(*local_30a8 + local_30c4 * 8);
          iVar6 = FUN_009ddf50(iVar11,0);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*(int *)(local_30b0 + 0xc) + 0x78);
            iVar7 = *(char *)(iVar11 + 0xc) * 0x40;
            if ((*(int *)(iVar7 + iVar6 + 0x1ee0) == 0) ||
               ((*(char *)(iVar7 + 0x1ee4 + iVar6) != '\0' && ((float)piVar10[0x53] == 0.0)))) {
              iVar12 = piVar10[0x32];
              if ((char)piVar10[0x3a] == '\x05') {
                iVar12 = *(int *)(((int)*(char *)(*(int *)(iVar11 + 0x14) + 0x10) +
                                   *(int *)(iVar11 + 0x14) ^
                                   (int)*(char *)(*(int *)(iVar11 + 0x10) + 0x10) +
                                   *(int *)(iVar11 + 0x10) ^ (uint)piVar10) + 200);
              }
              FUN_009dde90(&PTR_vftable_01b05524,iVar11,1);
              if (local_30cc == (local_30c8 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_30d0,8);
              }
              piVar1 = (int *)(local_30d0 + local_30cc * 8);
              local_30cc = local_30cc + 1;
              piVar1[1] = iVar12;
              *piVar1 = iVar11;
              iVar12 = local_30c4;
            }
          }
          local_30c4 = iVar12 + 1;
        } while (local_30c4 < local_30a4);
      }
      if (*(short *)((int)piVar10 + 6) != 0) {
        do {
          uVar3 = piVar10[1];
          uVar9 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          uVar8 = piVar10[1];
          if (uVar3 == uVar8) {
            piVar10[1] = uVar9;
            uVar8 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar8 != uVar3);
        if ((short)uVar9 == 0) {
          (**(code **)(*piVar10 + 0xc))();
        }
      }
      iVar11 = param_2[2];
      local_30c0 = local_30c0 + 1;
      if (local_30c0 <= iVar11) {
        piVar10 = (int *)(*param_2 + local_30c0 * 8);
        do {
          if (*piVar10 != -1) break;
          local_30c0 = local_30c0 + 1;
          piVar10 = piVar10 + 2;
        } while (local_30c0 <= iVar11);
      }
    } while (local_30c0 <= iVar11);
  }
  FUN_009de0e0();
  iVar11 = 0;
  if (0 < (int)local_30cc) {
    do {
      iVar12 = *(int *)(local_30d0 + iVar11 * 8);
      uStack_309c = *(undefined4 *)(local_30d0 + 4 + iVar11 * 8);
      uStack_50 = 0;
      uStack_4c = 0;
      puStack_30a0 = auStack_3090;
      uStack_70 = 0x7f7fffee;
      uStack_20 = 0;
      param_1[0x18] = *param_1 + 0x1f10;
      param_1[6] = *(int *)(*(char *)(iVar12 + 0xc) * 0x40 + 0x1ee0 + *param_1);
      FUN_00c2bef0(iVar12,param_1,&puStack_30a0,*(undefined4 *)(iVar12 + 8));
      if (DAT_022a7dcc == 1) break;
      if (puStack_30a0 != auStack_3090) {
        (**(code **)(**(int **)(iVar12 + 8) + 0x1c))
                  (*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(iVar12 + 0x14),param_1,
                   &puStack_30a0);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)local_30cc);
  }
  iVar11 = *(int *)(local_30b0 + 0xc);
  piVar10 = (int *)(iVar11 + 0x8c);
  *piVar10 = *piVar10 + -1;
  if ((*piVar10 == 0) && (*(char *)(iVar11 + 0x94) == '\0')) {
    if (*(int *)(iVar11 + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(iVar11 + 0x9c) == 1) && (*(int *)(iVar11 + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar4 = rdtsc();
    uStack_30ac = (undefined4)uVar4;
    puVar2[1] = uStack_30ac;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  local_30cc = 0;
  if (-1 < (int)local_30c8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_30d0,local_30c8 * 8);
  }
  local_30d0 = 0;
  local_30c8 = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return;
}

