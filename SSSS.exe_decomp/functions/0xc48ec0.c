// rea decompile_all
// name: FUN_00c48ec0
// address: 0xc48ec0
// body: available
// range: 0xc48ec0-0xc49321 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c48ec0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int iStack_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar6 = param_2;
  if (0 < (int)param_2) {
    if (*(int *)(in_ECX + 0x90) + *(int *)(in_ECX + 0x8c) != 0) {
      local_48 = CONCAT31(local_48._1_3_,0x10);
      local_44 = param_1;
      local_40 = CONCAT22(local_40._2_2_,(short)param_2);
      FUN_00c45190(&local_48);
      return;
    }
    *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0x80000000;
    local_4 = param_2;
    pvVar3 = TlsGetValue(DAT_022a13a8);
    local_8 = *(uint *)((int)pvVar3 + 0xc);
    uVar5 = param_2 * 4 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar3 + 8) < (int)uVar5) ||
       (*(uint *)((int)pvVar3 + 0x10) < local_8 + uVar5)) {
      local_8 = FUN_009bc150(uVar5);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = local_8 + uVar5;
    }
    local_28 = 0;
    local_24 = 0;
    uVar7 = param_2 | 0x80000000;
    local_20 = 0x80000000;
    local_18 = param_2;
    local_14 = local_8;
    local_c = uVar7;
    pvVar3 = TlsGetValue(DAT_022a13a8);
    local_1c = *(uint *)((int)pvVar3 + 0xc);
    uVar5 = param_2 * 0x20 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar3 + 8) < (int)uVar5) ||
       (*(uint *)((int)pvVar3 + 0x10) < local_1c + uVar5)) {
      local_1c = FUN_009bc150(uVar5);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = local_1c + uVar5;
    }
    local_24 = param_2;
    local_10 = param_2;
    local_4c = 0;
    local_28 = local_1c;
    local_20 = uVar7;
    if (0 < (int)param_2) {
      param_2 = 0;
      do {
        piVar1 = *(int **)(param_1 + local_4c * 4);
        if (piVar1[6] == 0) {
          iVar4 = (**(code **)(*piVar1 + 0x18))();
          piVar1[6] = iVar4;
        }
        piVar1[2] = in_ECX;
        *(int **)(local_14 + local_4c * 4) = piVar1 + 9;
        (**(code **)(*piVar1 + 0x20))(param_2 + local_28);
        FUN_00c7e6b0(param_2 + local_28);
        if (*(short *)((int)piVar1 + 6) != 0) {
          do {
            uVar7 = piVar1[1];
            LOCK();
            uVar5 = piVar1[1];
            if (uVar7 == uVar5) {
              piVar1[1] = (uVar7 + 1 ^ uVar7) & 0xffff ^ uVar7;
              uVar5 = uVar7;
            }
            else {
            }
            UNLOCK();
          } while (uVar5 != uVar7);
        }
        if (*(uint *)(in_ECX + 0x118) == (*(uint *)(in_ECX + 0x11c) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x114),4);
        }
        *(int **)(*(int *)(in_ECX + 0x114) + *(int *)(in_ECX + 0x118) * 4) = piVar1;
        *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + 1;
        FUN_00c74400(in_ECX,piVar1);
        FUN_00c7e430();
        param_2 = param_2 + 0x20;
        local_4c = local_4c + 1;
      } while (local_4c < (int)uVar6);
    }
    uVar6 = *(uint *)(in_ECX + 0x368);
    local_3c = 0;
    local_38 = 0;
    local_34 = 0x80000000;
    local_2c = uVar6;
    if (uVar6 == 0) {
      iStack_30 = 0;
    }
    else {
      pvVar3 = TlsGetValue(DAT_022a13a8);
      iStack_30 = *(int *)((int)pvVar3 + 0xc);
      uVar5 = uVar6 * 8 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar3 + 8) < (int)uVar5) ||
         (*(uint *)((int)pvVar3 + 0x10) < uVar5 + iStack_30)) {
        iStack_30 = FUN_009bc150(uVar5);
      }
      else {
        *(uint *)((int)pvVar3 + 0xc) = uVar5 + iStack_30;
      }
    }
    local_34 = uVar6 | 0x80000000;
    local_3c = iStack_30;
    (**(code **)(**(int **)(in_ECX + 0x58) + 0x20))(&local_14,&local_28,&local_3c);
    if (*(int *)(in_ECX + 0x74) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x74) + 8;
    }
    FUN_00ed7ce0(local_48,local_44,iVar4);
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
    iVar2 = local_38;
    iVar4 = local_3c;
    if (local_3c == local_48) {
      local_44 = 0;
    }
    pvVar3 = TlsGetValue(DAT_022a13a8);
    uVar6 = iVar2 * 8 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar3 + 8) < (int)uVar6) || (uVar6 + iVar4 != *(int *)((int)pvVar3 + 0xc)))
       || (*(int *)((int)pvVar3 + 0x14) == iVar4)) {
      FUN_009bc380(iVar4,uVar6);
    }
    else {
      *(int *)((int)pvVar3 + 0xc) = iVar4;
    }
    local_44 = 0;
    if (-1 < local_40) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_48,local_40 * 8);
    }
    uVar5 = local_24;
    uVar6 = local_28;
    local_48 = 0;
    local_40 = 0x80000000;
    if (local_28 == local_34) {
      iStack_30 = 0;
    }
    pvVar3 = TlsGetValue(DAT_022a13a8);
    uVar5 = uVar5 * 0x20 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar3 + 8) < (int)uVar5) || (uVar5 + uVar6 != *(int *)((int)pvVar3 + 0xc)))
       || (*(uint *)((int)pvVar3 + 0x14) == uVar6)) {
      FUN_009bc380(uVar6,uVar5);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = uVar6;
    }
    iStack_30 = 0;
    if (-1 < (int)local_2c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_34,local_2c << 5);
    }
    uVar5 = local_10;
    uVar6 = local_14;
    local_34 = 0;
    local_2c = 0x80000000;
    if (local_14 == local_20) {
      local_1c = 0;
    }
    pvVar3 = TlsGetValue(DAT_022a13a8);
    uVar5 = uVar5 * 4 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar3 + 8) < (int)uVar5) || (uVar5 + uVar6 != *(int *)((int)pvVar3 + 0xc)))
       || (*(uint *)((int)pvVar3 + 0x14) == uVar6)) {
      FUN_009bc380(uVar6,uVar5);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = uVar6;
    }
    local_1c = 0;
    if (-1 < (int)local_18) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20,local_18 * 4);
    }
  }
  return;
}

