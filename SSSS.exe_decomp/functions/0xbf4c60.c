// rea decompile_all
// name: FUN_00bf4c60
// address: 0xbf4c60
// body: available
// range: 0xbf4c60-0xbf4e45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bf4c60(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  char *pcVar6;
  uint *puVar7;
  undefined4 uStack_460;
  uint local_45c;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined1 local_440 [24];
  uint *puStack_428;
  int iStack_424;
  undefined1 *local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 local_414 [508];
  undefined1 auStack_218 [532];
  
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "LtBvTree";
    puVar2[3] = "StQueryTree";
    uVar3 = rdtsc();
    local_45c = (uint)uVar3;
    puVar2[1] = local_45c;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 4;
  }
  FUN_00bf2b50(param_1,param_2,param_3,local_440);
  piVar5 = (int *)*param_2;
  local_420 = local_414;
  local_41c = 0;
  local_418 = 0x80000080;
  (**(code **)(*piVar5 + 0x48))(local_440,&local_420);
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar7 = puStack_428;
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = "StNarrowPhase";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  local_45c = (uint)*(byte *)(*param_1 + 8);
  puVar1 = puStack_428 + iStack_424;
  uStack_450 = param_2[2];
  puStack_44c = param_2;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x3c))();
  for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    pcVar6 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                               ((int)&uStack_460 + 3,param_3,param_1,param_2,piVar5,*puVar7);
    if (*pcVar6 != '\0') {
      uStack_460 = (**(code **)(*piVar5 + 0x14))(*puVar7,auStack_218);
      local_45c = *puVar7;
      (**(code **)(*param_3 +
                  ((uint)*(byte *)((int)puVar1 * 0x23 + 0x1a0 +
                                  (uint)*(byte *)(uStack_460 + 8) + *param_3) * 5 + 0x2d0) * 4))
                (param_1,&uStack_460,param_3,param_4,param_5);
    }
  }
  pvVar4 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar2 = &DAT_019d89b0;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
  }
  iStack_424 = 0;
  if (-1 < (int)local_420) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_428,(int)local_420 * 4);
  }
  return;
}

