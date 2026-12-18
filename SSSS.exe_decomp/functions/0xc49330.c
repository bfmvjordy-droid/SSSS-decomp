// rea decompile_all
// name: FUN_00c49330
// address: 0xc49330
// body: available
// range: 0xc49330-0xc493e8 inclusive
// range: 0xc493f0-0xc496b9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c49330(int param_1,uint param_2)

{
  int *piVar1;
  LPVOID pvVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int local_3c;
  undefined1 local_34 [4];
  int local_30;
  undefined2 local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  iVar7 = 0;
  if (0 < (int)param_2) {
    if (*(int *)(in_ECX + 0x90) + *(int *)(in_ECX + 0x8c) != 0) {
      local_34[0] = 0x11;
      local_30 = param_1;
      local_2c = (undefined2)param_2;
      FUN_00c45190(local_34);
      return;
    }
    *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x80000000;
    local_18 = param_2;
    pvVar2 = TlsGetValue(DAT_022a13a8);
    local_1c = *(int *)((int)pvVar2 + 0xc);
    uVar4 = param_2 * 4 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar2 + 8) < (int)uVar4) ||
       (*(uint *)((int)pvVar2 + 0x10) < local_1c + uVar4)) {
      local_1c = FUN_009bc150(uVar4);
    }
    else {
      *(uint *)((int)pvVar2 + 0xc) = local_1c + uVar4;
    }
    local_20 = param_2 | 0x80000000;
    local_28 = local_1c;
    if (0 < (int)param_2) {
      do {
        *(int *)(local_28 + local_24 * 4) = *(int *)(param_1 + iVar7 * 4) + 0x24;
        local_24 = local_24 + 1;
        FUN_00c744a0();
        FUN_00c7e3f0();
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)param_2);
    }
    iVar7 = 0;
    if (local_24 != 0) {
      uVar4 = *(uint *)(in_ECX + 0x368);
      local_14 = 0;
      local_10 = 0;
      local_c = 0x80000000;
      local_4 = uVar4;
      if (uVar4 != 0) {
        pvVar2 = TlsGetValue(DAT_022a13a8);
        iVar7 = *(int *)((int)pvVar2 + 0xc);
        uVar5 = uVar4 * 8 + 0x7f & 0xffffff80;
        if ((*(int *)((int)pvVar2 + 8) < (int)uVar5) ||
           (*(uint *)((int)pvVar2 + 0x10) < iVar7 + uVar5)) {
          iVar7 = FUN_009bc150(uVar5);
        }
        else {
          *(uint *)((int)pvVar2 + 0xc) = iVar7 + uVar5;
        }
      }
      local_c = uVar4 | 0x80000000;
      local_14 = iVar7;
      local_8 = iVar7;
      (**(code **)(**(int **)(in_ECX + 0x58) + 0x28))(&local_28,&local_14);
      FUN_00ed7d50(local_14,local_10);
      uVar4 = local_4;
      iVar7 = local_8;
      if (local_8 == local_14) {
        local_10 = 0;
      }
      pvVar2 = TlsGetValue(DAT_022a13a8);
      uVar4 = uVar4 * 8 + 0x7f & 0xffffff80;
      if (((*(int *)((int)pvVar2 + 8) < (int)uVar4) ||
          (uVar4 + iVar7 != *(int *)((int)pvVar2 + 0xc))) || (*(int *)((int)pvVar2 + 0x14) == iVar7)
         ) {
        FUN_009bc380(iVar7,uVar4);
      }
      else {
        *(int *)((int)pvVar2 + 0xc) = iVar7;
      }
      local_10 = 0;
      if (-1 < (int)local_c) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14,local_c * 8);
      }
    }
    local_3c = 0;
    if (0 < (int)param_2) {
      do {
        piVar1 = *(int **)(param_1 + local_3c * 4);
        iVar7 = 0;
        piVar1[2] = 0;
        if (0 < *(int *)(in_ECX + 0x118)) {
          piVar6 = *(int **)(in_ECX + 0x114);
          do {
            if ((int *)*piVar6 == piVar1) goto LAB_00c49576;
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 1;
          } while (iVar7 < *(int *)(in_ECX + 0x118));
        }
        iVar7 = -1;
LAB_00c49576:
        *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
        if (*(int *)(in_ECX + 0x118) != iVar7) {
          *(undefined4 *)(*(int *)(in_ECX + 0x114) + iVar7 * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x114) + *(int *)(in_ECX + 0x118) * 4);
        }
        if ((*(short *)((int)piVar1 + 6) != 0) ||
           ((**(code **)(*piVar1 + 0x3c))(), *(short *)((int)piVar1 + 6) != 0)) {
          do {
            uVar5 = piVar1[1];
            uVar3 = (uVar5 - 1 ^ uVar5) & 0xffff ^ uVar5;
            LOCK();
            uVar4 = piVar1[1];
            if (uVar5 == uVar4) {
              piVar1[1] = uVar3;
              uVar4 = uVar5;
            }
            else {
            }
            UNLOCK();
          } while (uVar4 != uVar5);
          if ((short)uVar3 == 0) {
            (**(code **)(*piVar1 + 0xc))();
          }
        }
        local_3c = local_3c + 1;
      } while (local_3c < (int)param_2);
    }
    piVar1 = (int *)(in_ECX + 0x8c);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(in_ECX + 0x94) == '\0')) {
      if (*(int *)(in_ECX + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
        FUN_00c45110();
      }
    }
    uVar4 = local_18;
    iVar7 = local_1c;
    if (local_1c == local_28) {
      local_24 = 0;
    }
    pvVar2 = TlsGetValue(DAT_022a13a8);
    uVar4 = uVar4 * 4 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar2 + 8) < (int)uVar4) || (uVar4 + iVar7 != *(int *)((int)pvVar2 + 0xc)))
       || (*(int *)((int)pvVar2 + 0x14) == iVar7)) {
      FUN_009bc380(iVar7,uVar4);
    }
    else {
      *(int *)((int)pvVar2 + 0xc) = iVar7;
    }
    local_24 = 0;
    if (-1 < (int)local_20) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_28,local_20 * 4);
    }
  }
  return;
}

