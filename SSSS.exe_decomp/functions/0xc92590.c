// rea decompile_all
// name: FUN_00c92590
// address: 0xc92590
// body: available
// range: 0xc92590-0xc92736 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c92590(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 local_90;
  undefined1 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined1 local_54;
  
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar6 = "LtIntegrate";
    puVar6[3] = "StSolve";
    uVar4 = rdtsc();
    puVar6[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar6 + 4;
  }
  iVar1 = *(int *)(param_3 + 0x20);
  iVar2 = *(int *)(param_3 + 0x28);
  iVar3 = *(int *)(param_3 + 0x2c);
  puVar6 = (undefined4 *)(*(int *)(param_3 + 0x30) + iVar1);
  uVar7 = (*(int *)(param_3 + 0x38) * 4 + 0xfU >> 4) - 1;
  if (-1 < (int)uVar7) {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar9 = puVar6;
    puVar10 = puVar6 + 4;
    for (iVar8 = (uVar7 & 0xfffffff) * 4; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  FUN_00d69300(*param_1 + 0x1f0,iVar3 + iVar1,iVar2 + iVar1,puVar6);
  iVar1 = *(int *)(param_3 + 0x18);
  local_80 = *(undefined2 *)(param_3 + 0x10);
  local_8c = 0x40;
  local_7c = *(undefined4 *)(param_3 + 0x14);
  local_70 = *(undefined4 *)(iVar1 + 0x78);
  local_8a = 0xffff;
  local_74 = *(undefined4 *)(param_3 + 0x1c);
  local_60 = *(undefined4 *)(iVar1 + 0x14);
  local_5a = 0;
  local_54 = 0;
  local_5c = *(undefined2 *)(iVar1 + 0x54);
  local_90 = 0xb;
  local_8e = 2;
  local_78 = iVar1;
  FUN_009b0740(&local_90,0);
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar6 = "StSolverExport";
    uVar4 = rdtsc();
    puVar6[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar6 + 3;
  }
  thunk_FUN_00d90450(*param_1 + 0x1f0,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x3c),
                     *(undefined4 *)(iVar1 + 0x30));
  pvVar5 = TlsGetValue(DAT_022a7d4c);
  puVar6 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar6 = &DAT_019d89b0;
    uVar4 = rdtsc();
    puVar6[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar6 + 3;
  }
  FUN_009b0a60(param_3,param_3,0);
  return;
}

