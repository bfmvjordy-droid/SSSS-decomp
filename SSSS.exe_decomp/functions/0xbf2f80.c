// rea decompile_all
// name: FUN_00bf2f80
// address: 0xbf2f80
// body: available
// range: 0xbf2f80-0xbf321d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bf2f80(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int unaff_EBX;
  int iVar8;
  int iVar9;
  LPVOID local_254;
  undefined4 uStack_250;
  int local_24c;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined1 local_230 [20];
  undefined1 auStack_21c [536];
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtBvTree";
    puVar1[3] = "StQueryTree";
    uVar3 = rdtsc();
    local_254 = (LPVOID)uVar3;
    puVar1[1] = local_254;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  FUN_00bf2d40(param_1,param_2,param_3,local_230);
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_24c = *(int *)((int)pvVar4 + 0xc);
  if ((*(int *)((int)pvVar4 + 8) < 0x2000) || (*(uint *)((int)pvVar4 + 0x10) < local_24c + 0x2000U))
  {
    local_24c = FUN_009bc150(0x2000);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = local_24c + 0x2000U;
  }
  iVar8 = local_24c;
  piVar6 = (int *)*param_2;
  iVar5 = (**(code **)(*piVar6 + 0x50))(local_230,local_24c,0x800);
  if (iVar5 == 0) {
    pvVar4 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar4 + 8) < 0x2000) || (iVar8 + 0x2000 != *(int *)((int)pvVar4 + 0xc))) ||
       (*(int *)((int)pvVar4 + 0x14) == iVar8)) {
      FUN_009bc380(iVar8,0x2000);
    }
    else {
      *(int *)((int)pvVar4 + 0xc) = iVar8;
    }
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = &DAT_019d89b0;
      uVar3 = rdtsc();
      puVar1[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      return;
    }
  }
  else {
    if (0x7ff < iVar5) {
      iVar5 = 0x800;
    }
    local_254 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)local_254 + 4);
    if (puVar1 < *(undefined4 **)((int)local_254 + 0xc)) {
      *puVar1 = "StNarrowPhase";
      uVar3 = rdtsc();
      puVar1[1] = (int)uVar3;
      *(undefined4 **)((int)local_254 + 4) = puVar1 + 3;
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x3c))();
    uStack_244 = param_2[2];
    puStack_240 = param_2;
    local_254 = (LPVOID)(uint)*(byte *)(*param_1 + 8);
    iVar9 = 0;
    if (0 < iVar5) {
      do {
        uVar2 = *(undefined4 *)(iVar8 + iVar9 * 4);
        if (param_3[4] != 0) {
          pcVar7 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                     ((int)&uStack_250 + 3,param_3,param_1,param_2,piVar6,uVar2);
          if (*pcVar7 != '\0') {
            local_254 = (LPVOID)(**(code **)(*piVar6 + 0x14))(uVar2,auStack_21c);
            uStack_250 = uVar2;
            (**(code **)(*param_3 + 0xb3c +
                        (uint)*(byte *)(iVar9 * 0x23 + 0x1a0 +
                                       (uint)*(byte *)((int)local_254 + 8) + *param_3) * 0x14))
                      (param_1,&local_254,param_3,param_4);
          }
        }
        iVar9 = iVar9 + 1;
        iVar8 = unaff_EBX;
      } while (iVar9 < iVar5);
    }
    pvVar4 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar4 + 8) < 0x2000) || (iVar8 + 0x2000 != *(int *)((int)pvVar4 + 0xc))) ||
       (*(int *)((int)pvVar4 + 0x14) == iVar8)) {
      FUN_009bc380(iVar8,0x2000);
    }
    else {
      *(int *)((int)pvVar4 + 0xc) = iVar8;
    }
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = &DAT_019d89b0;
      uVar3 = rdtsc();
      puVar1[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
  }
  return;
}

