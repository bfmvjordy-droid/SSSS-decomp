// rea decompile_all
// name: FUN_00c47a20
// address: 0xc47a20
// body: available
// range: 0xc47a20-0xc47bb9 inclusive
// range: 0xc47bc0-0xc47bdc inclusive
// range: 0xc47be0-0xc47c35 inclusive
// range: 0xc47c40-0xc47f7e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c47a20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int in_ECX;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  code *pcVar15;
  int unaff_retaddr;
  int local_834;
  undefined4 local_830;
  undefined1 local_824 [4];
  int local_820;
  undefined4 local_81c;
  undefined1 *local_818;
  uint local_814;
  undefined4 local_810;
  undefined1 local_80c [1024];
  undefined1 *puStack_40c;
  uint uStack_408;
  uint uStack_404;
  undefined1 auStack_400 [1024];
  
  pcVar15 = TlsGetValue_exref;
  if (*(int *)(in_ECX + 0x8c) != 0) {
    local_820 = param_1;
    local_824[0] = 0x13;
    local_81c._0_2_ = CONCAT11((undefined1)param_3,(undefined1)param_2);
    FUN_00c45190(local_824);
    return;
  }
  local_830 = in_ECX;
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar7 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar7 = "LtUpdateFilterOnEntity";
    puVar7[3] = "Stinit";
    uVar4 = rdtsc();
    local_834 = (int)uVar4;
    puVar7[1] = local_834;
    *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 4;
  }
  *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
  if (*(char *)(param_1 + 0xe8) == '\x05') {
    FUN_00ed8390();
  }
  local_818 = local_80c;
  local_814 = 0;
  local_810 = 0x80000080;
  if (param_2 == 0) {
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar7 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar7 = "Stbroadphase";
      uVar4 = rdtsc();
      local_834 = (int)uVar4;
      puVar7[1] = local_834;
      *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 3;
    }
    (**(code **)(**(int **)(in_ECX + 0x58) + 0x50))(param_1 + 0x24,&local_818);
    pvVar5 = TlsGetValue(DAT_022a7d4c);
    puVar7 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar7 = "Stphantom";
      uVar4 = rdtsc();
      local_834 = (int)uVar4;
      puVar7[1] = local_834;
      *(undefined4 **)((int)pvVar5 + 4) = puVar7 + 3;
    }
    uVar12 = 0;
    uVar10 = local_814;
    if (0 < (int)local_814) {
      do {
        iVar6 = (int)*(char *)(*(int *)(local_818 + uVar12 * 8 + 4) + 5) +
                *(int *)(local_818 + uVar12 * 8 + 4);
        if ((*(char *)(iVar6 + 0x18) == '\x02') &&
           (piVar14 = (int *)(*(char *)(iVar6 + 0x10) + iVar6), piVar14 != (int *)0x0)) {
          FUN_00c453a0(*(undefined4 *)(local_830 + 0x74));
          if (param_3 != 0) {
            (**(code **)(*piVar14 + 0x38))();
          }
          uVar10 = local_814 - 1;
          if (uVar10 != uVar12) {
            puVar7 = (undefined4 *)(local_818 + uVar12 * 8);
            iVar6 = uVar10 * 8 - (int)puVar7;
            iVar11 = 2;
            do {
              *puVar7 = *(undefined4 *)(local_818 + iVar6 + (int)puVar7);
              puVar7 = puVar7 + 1;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          uVar12 = uVar12 - 1;
          local_814 = uVar10;
        }
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < (int)uVar10);
    }
    piVar14 = (int *)FUN_00ed8360();
    puStack_40c = auStack_400;
    uStack_408 = 0;
    uStack_404 = 0x80000080;
    iVar6 = 0;
    if (0 < piVar14[1]) {
      do {
        if (uStack_408 == (uStack_404 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&puStack_40c,8);
        }
        iVar11 = uStack_408 * 8;
        uStack_408 = uStack_408 + 1;
        *(int *)(puStack_40c + iVar11) = *(int *)(*(int *)(*piVar14 + iVar6 * 8) + 0x10) + 0x14;
        iVar1 = iVar6 * 8;
        iVar6 = iVar6 + 1;
        *(int *)((int)(puStack_40c + iVar11) + 4) =
             *(int *)(*(int *)(*piVar14 + iVar1) + 0x14) + 0x14;
      } while (iVar6 < piVar14[1]);
    }
    FUN_00ed7d90(&puStack_40c,&local_818);
    uStack_408 = 0;
    if (-1 < (int)uStack_404) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_40c,uStack_404 * 8);
    }
    in_ECX = local_830;
    pcVar15 = TlsGetValue_exref;
  }
  iVar6 = (*pcVar15)(DAT_022a7d4c);
  puVar7 = *(undefined4 **)(iVar6 + 4);
  if (puVar7 < *(undefined4 **)(iVar6 + 0xc)) {
    *puVar7 = "StcheckAgts";
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)(iVar6 + 4) = puVar7 + 3;
  }
  cVar3 = *(char *)(param_1 + 0x2a);
  piVar14 = (int *)FUN_00ed8360();
  iVar6 = 0;
  if (0 < piVar14[1]) {
    do {
      iVar11 = iVar6 * 8;
      piVar13 = (int *)(*piVar14 + iVar11);
      pcVar8 = (char *)(**(code **)(*(int *)(*(int *)(local_834 + 0x74) + 8) + 4))
                                 ((int)&local_830 + 3,unaff_retaddr + 0x10,
                                  *(undefined4 *)(*piVar14 + 4 + iVar11));
      if (*pcVar8 == '\0') {
LAB_00c47e0d:
        FUN_00c7f630(*piVar13);
        iVar6 = iVar6 + -1;
        *(byte *)(*(int *)(unaff_retaddr + 200) + 0x25) =
             *(byte *)(*(int *)(unaff_retaddr + 200) + 0x25) & 0xfd | 1;
      }
      else {
        iVar1 = piVar13[1];
        uVar10 = (uint)*(char *)((int)*(char *)(iVar1 + 0x1a) + cVar3 * 10 + 0x1e60 +
                                *(int *)(local_834 + 0x78));
        if (uVar10 == 0) goto LAB_00c47e0d;
        if (uVar10 != *(byte *)(*piVar13 + 0xc)) {
          if (local_818 == (undefined1 *)(local_814 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_81c,8);
          }
          piVar2 = (int *)(local_81c + (int)local_818 * 8);
          local_818 = local_818 + 1;
          *piVar2 = *(int *)(*(int *)(iVar11 + *piVar14) + 0x10) + 0x14;
          piVar2[1] = *(int *)(*(int *)(iVar11 + *piVar14) + 0x14) + 0x14;
          goto LAB_00c47e0d;
        }
        if (param_2 == 1) {
          if (*(char *)(unaff_retaddr + 0xe8) == '\x05') {
            uVar9 = *(undefined4 *)(*(char *)(iVar1 + 0x10) + 200 + iVar1);
          }
          else {
            uVar9 = *(undefined4 *)(unaff_retaddr + 200);
          }
          FUN_00c2bcb0(*piVar13,*(undefined4 *)(local_834 + 0x70),uVar9);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar14[1]);
    in_ECX = local_834;
    pcVar15 = TlsGetValue_exref;
  }
  if (0 < (int)local_818) {
    iVar6 = (*pcVar15)(DAT_022a7d4c);
    puVar7 = *(undefined4 **)(iVar6 + 4);
    if (puVar7 < *(undefined4 **)(iVar6 + 0xc)) {
      *puVar7 = "StaddAgts";
      uVar4 = rdtsc();
      puVar7[1] = (int)uVar4;
      *(undefined4 **)(iVar6 + 4) = puVar7 + 3;
    }
    if (*(int *)(in_ECX + 0x74) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x74) + 8;
    }
    FUN_00ed7ce0(local_81c,local_818,iVar6);
  }
  piVar14 = (int *)(in_ECX + 0x8c);
  *piVar14 = *piVar14 + -1;
  if ((*piVar14 == 0) && (*(char *)(in_ECX + 0x94) == '\0')) {
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  local_818 = (undefined1 *)0x0;
  if (-1 < (int)local_814) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_81c,local_814 * 8);
  }
  iVar6 = (*pcVar15)(DAT_022a7d4c);
  puVar7 = *(undefined4 **)(iVar6 + 4);
  if (puVar7 < *(undefined4 **)(iVar6 + 0xc)) {
    *puVar7 = &DAT_019d89b0;
    uVar4 = rdtsc();
    puVar7[1] = (int)uVar4;
    *(undefined4 **)(iVar6 + 4) = puVar7 + 3;
  }
  return;
}

