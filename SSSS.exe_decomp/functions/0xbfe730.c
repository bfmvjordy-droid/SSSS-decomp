// rea decompile_all
// name: FUN_00bfe730
// address: 0xbfe730
// body: available
// range: 0xbfe730-0xbfea53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00bfe730(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iStack_98;
  undefined4 auStack_90 [35];
  
  pvVar2 = TlsGetValue(DAT_022a7d4c);
  puVar10 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar10 = "LtProcessCollColl";
    puVar10[3] = "StInit";
    uVar1 = rdtsc();
    puVar10[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar10 + 4;
  }
  uVar3 = (**(code **)(**(int **)*param_1 + 0x3c))();
  uVar4 = (**(code **)(**(int **)param_1[1] + 0x3c))();
  pvVar5 = TlsGetValue(DAT_022a13a8);
  iStack_98 = *(int *)((int)pvVar5 + 0xc);
  if ((*(int *)((int)pvVar5 + 8) < 0x4000) || (*(uint *)((int)pvVar5 + 0x10) < iStack_98 + 0x4000U))
  {
    iStack_98 = FUN_009bc150(0x4000);
  }
  else {
    *(uint *)((int)pvVar5 + 0xc) = iStack_98 + 0x4000U;
  }
  puVar10 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar10 = "Stquery";
    uVar1 = rdtsc();
    puVar10[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar10 + 3;
  }
  iVar6 = FUN_00bfcdd0(param_1,uVar3,uVar4,iStack_98);
  if (iVar6 < 0) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar5 + 8) < 0x4000) || (iStack_98 + 0x4000 != *(int *)((int)pvVar5 + 0xc))
        ) || (*(int *)((int)pvVar5 + 0x14) == iStack_98)) {
      FUN_009bc380(iStack_98,0x4000);
    }
    else {
      *(int *)((int)pvVar5 + 0xc) = iStack_98;
    }
    puVar10 = *(undefined4 **)((int)pvVar2 + 4);
    if (puVar10 < *(undefined4 **)((int)pvVar2 + 0xc)) {
      *puVar10 = &DAT_019d89b0;
      uVar1 = rdtsc();
      puVar10[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar2 + 4) = puVar10 + 3;
      return param_3 + 0x10;
    }
  }
  else {
    if (param_1[2] == 0) {
      puVar10 = *(undefined4 **)((int)pvVar2 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar2 + 0xc)) {
        *puVar10 = "Stprocess";
        uVar1 = rdtsc();
        puVar10[1] = (int)uVar1;
        *(undefined4 **)((int)pvVar2 + 4) = puVar10 + 3;
      }
      FUN_00c17cc0(param_3 + 4,param_1,uVar3,uVar4,iStack_98,param_5);
    }
    else {
      puVar10 = *(undefined4 **)((int)pvVar2 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar2 + 0xc)) {
        *puVar10 = "Stshrink";
        uVar1 = rdtsc();
        puVar10[1] = (int)uVar1;
        *(undefined4 **)((int)pvVar2 + 4) = puVar10 + 3;
      }
      pvVar5 = TlsGetValue(DAT_022a13a8);
      iVar7 = *(int *)((int)pvVar5 + 0xc);
      uVar9 = iVar6 * 4 + 0x83U & 0xffffff80;
      if ((*(int *)((int)pvVar5 + 8) < (int)uVar9) ||
         (*(uint *)((int)pvVar5 + 0x10) < iVar7 + uVar9)) {
        iVar7 = FUN_009bc150(uVar9);
      }
      else {
        *(uint *)((int)pvVar5 + 0xc) = iVar7 + uVar9;
      }
      iVar8 = 0;
      if (-1 < iVar6) {
        puVar10 = (undefined4 *)(iStack_98 + 4);
        do {
          *(undefined4 *)(iVar7 + iVar8 * 4) = *puVar10;
          iVar8 = iVar8 + 1;
          puVar10 = puVar10 + 2;
        } while (iVar8 <= iVar6);
      }
      puVar10 = param_1;
      puVar11 = auStack_90;
      for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      auStack_90[0] = param_1[2];
      puVar10 = *(undefined4 **)((int)pvVar2 + 4);
      auStack_90[2] = 0;
      if (puVar10 < *(undefined4 **)((int)pvVar2 + 0xc)) {
        *puVar10 = "Stprocess";
        uVar1 = rdtsc();
        puVar10[1] = (int)uVar1;
        *(undefined4 **)((int)pvVar2 + 4) = puVar10 + 3;
      }
      FUN_00c16a40(param_3 + 4,auStack_90,uVar4,iVar7,param_5);
      pvVar5 = TlsGetValue(DAT_022a13a8);
      if (((*(int *)((int)pvVar5 + 8) < (int)uVar9) ||
          (uVar9 + iVar7 != *(int *)((int)pvVar5 + 0xc))) || (*(int *)((int)pvVar5 + 0x14) == iVar7)
         ) {
        FUN_009bc380(iVar7,uVar9);
      }
      else {
        *(int *)((int)pvVar5 + 0xc) = iVar7;
      }
    }
    pvVar5 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar5 + 8) < 0x4000) || (iStack_98 + 0x4000 != *(int *)((int)pvVar5 + 0xc))
        ) || (*(int *)((int)pvVar5 + 0x14) == iStack_98)) {
      FUN_009bc380(iStack_98,0x4000);
    }
    else {
      *(int *)((int)pvVar5 + 0xc) = iStack_98;
    }
    puVar10 = *(undefined4 **)((int)pvVar2 + 4);
    if (puVar10 < *(undefined4 **)((int)pvVar2 + 0xc)) {
      *puVar10 = &DAT_019d89b0;
      uVar1 = rdtsc();
      puVar10[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar2 + 4) = puVar10 + 3;
    }
  }
  return param_3 + 0x10;
}

