// rea decompile_all
// name: FUN_00c485e0
// address: 0xc485e0
// body: available
// range: 0xc485e0-0xc489c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c485e0(int *param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  LPVOID pvVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  int *piVar9;
  uint uVar10;
  code *pcVar11;
  int unaff_ESI;
  undefined1 local_40 [4];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_28;
  uint uStack_24;
  uint local_20;
  int *local_1c;
  uint local_18;
  int iStack_14;
  undefined4 uStack_10;
  
  pcVar11 = TlsGetValue_exref;
  if (0 < param_2) {
    if (*(int *)(in_ECX + 0x8c) != 0) {
      local_20 = CONCAT31(local_20._1_3_,8);
      local_1c = param_1;
      local_18 = CONCAT22(local_18._2_2_,(short)param_2);
      FUN_00c45190(&local_20);
      return;
    }
    *(undefined4 *)(in_ECX + 0x8c) = 1;
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "LtRemEntities";
      puVar3[3] = "StInit+CallBck";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 4;
    }
    (**(code **)(**(int **)(in_ECX + 8) + 0x34))(param_1,param_2);
    iStack_3c = 0;
    iStack_38 = 0;
    iStack_34 = -0x80000000;
    if (0 < param_2) {
      FUN_009afb80(local_40,&PTR_vftable_01b0551c,&iStack_3c,param_2,4);
    }
    piVar2 = param_1 + param_2;
    piVar9 = param_1;
    if (param_1 != piVar2) {
      do {
        if (*(int *)(*piVar9 + 0x10) != 0) {
          *(int *)(iStack_3c + iStack_38 * 4) = *piVar9 + 0x24;
          iStack_38 = iStack_38 + 1;
        }
        piVar9 = piVar9 + 1;
      } while (piVar9 != piVar2);
      pcVar11 = TlsGetValue_exref;
    }
    if (iStack_38 != 0) {
      iVar7 = (*pcVar11)(DAT_022a7d4c);
      puVar3 = *(undefined4 **)(iVar7 + 4);
      if (puVar3 < *(undefined4 **)(iVar7 + 0xc)) {
        *puVar3 = "StBroadPhase";
        uVar5 = rdtsc();
        uStack_10 = (undefined4)uVar5;
        puVar3[1] = uStack_10;
        *(undefined4 **)(iVar7 + 4) = puVar3 + 3;
      }
      uVar4 = *(uint *)(in_ECX + 0x368);
      local_1c = (int *)0x0;
      iStack_28 = 0;
      uStack_24 = 0;
      local_20 = 0x80000000;
      local_18 = uVar4;
      if (uVar4 != 0) {
        iVar7 = (*pcVar11)(DAT_022a13a8);
        local_1c = *(int **)(iVar7 + 0xc);
        uVar10 = uVar4 * 8 + 0x7f & 0xffffff80;
        if ((*(int *)(iVar7 + 8) < (int)uVar10) ||
           (*(uint *)(iVar7 + 0x10) < (int)local_1c + uVar10)) {
          local_1c = (int *)FUN_009bc150(uVar10);
        }
        else {
          *(uint *)(iVar7 + 0xc) = (int)local_1c + uVar10;
        }
      }
      local_20 = uVar4 | 0x80000000;
      iStack_28 = (int)local_1c;
      (**(code **)(**(int **)(in_ECX + 0x58) + 0x28))(local_40,&iStack_28);
      pvVar6 = TlsGetValue(DAT_022a7d4c);
      puVar3 = *(undefined4 **)((int)pvVar6 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
        *puVar3 = "StDelAgents";
        uVar5 = rdtsc();
        puVar3[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
      }
      FUN_00ed7d50(uStack_24,local_20);
      uVar4 = local_18;
      if (local_18 == uStack_24) {
        local_20 = 0;
      }
      pvVar6 = TlsGetValue(DAT_022a13a8);
      uVar10 = iStack_14 * 8 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar6 + 8) < (int)uVar10) ||
          (uVar10 + uVar4 != *(int *)((int)pvVar6 + 0xc))) ||
         (*(uint *)((int)pvVar6 + 0x14) == uVar4)) {
        FUN_009bc380(uVar4,uVar10);
      }
      else {
        *(uint *)((int)pvVar6 + 0xc) = uVar4;
      }
      local_20 = 0;
      if (-1 < (int)local_1c) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_24,(int)local_1c * 8);
      }
    }
    iStack_38 = 0;
    if (-1 < iStack_34) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_3c,iStack_34 * 4);
    }
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = "StRemoveCb";
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    for (; param_1 != piVar2; param_1 = param_1 + 1) {
      FUN_00c74220(in_ECX,*param_1);
      FUN_00c77b50(*param_1);
      FUN_00c78ae0(in_ECX,*param_1);
      if (*(int *)(*param_1 + 0x54) != 0) {
        FUN_00bb70d0();
      }
      if (*(short *)(*param_1 + 6) == 0) {
        (**(code **)(*(int *)*param_1 + 0x1c))();
      }
      piVar9 = (int *)*param_1;
      if (*(short *)((int)piVar9 + 6) != 0) {
        puVar1 = (uint *)(piVar9 + 1);
        do {
          uVar4 = *puVar1;
          uVar10 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
          LOCK();
          if (uVar4 == *puVar1) {
            *puVar1 = uVar10;
            uVar8 = uVar4;
          }
          else {
            uVar8 = *puVar1;
          }
          UNLOCK();
        } while (uVar8 != uVar4);
        if ((uVar10 & 0xffff) == 0) {
          (**(code **)(*piVar9 + 0xc))();
        }
        in_ECX = unaff_ESI;
      }
    }
    pvVar6 = TlsGetValue(DAT_022a7d4c);
    puVar3 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar3 = &DAT_019d89b0;
      uVar5 = rdtsc();
      puVar3[1] = (int)uVar5;
      *(undefined4 **)((int)pvVar6 + 4) = puVar3 + 3;
    }
    piVar2 = (int *)(in_ECX + 0x8c);
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (*(char *)(in_ECX + 0x94) == '\0')) {
      if (*(int *)(in_ECX + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
        FUN_00c45110();
      }
    }
  }
  return;
}

