// rea decompile_all
// name: FUN_00bed750
// address: 0xbed750
// body: available
// range: 0xbed750-0xbed8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00bed750(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_5c;
  undefined1 local_50 [76];
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "LtBvTree3";
    puVar1[3] = "StQueryTree";
    uVar2 = rdtsc();
    local_5c = (uint)uVar2;
    puVar1[1] = local_5c;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 4;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar4 = *(uint *)((int)pvVar3 + 0xc);
  if ((*(int *)((int)pvVar3 + 8) < 0x2000) || (*(uint *)((int)pvVar3 + 0x10) < uVar4 + 0x2000)) {
    uVar4 = FUN_009bc150(0x2000);
  }
  else {
    *(uint *)((int)pvVar3 + 0xc) = uVar4 + 0x2000;
  }
  FUN_009ae540(param_1 + 8);
  iVar5 = FUN_00beccb0(*param_1,param_1[1],local_50,param_1 + 0x1c,param_1[3],0,uVar4,0x800);
  local_5c = local_5c & 0xffffff00;
  if (1 < iVar5) {
    FUN_00a16dd0(uVar4,0,iVar5 + -1,local_5c);
  }
  uVar6 = (**(code **)(**(int **)param_1[1] + 0x3c))();
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "StNarrow";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_00c16a40(param_3 + 4,param_1,uVar6,(iVar5 < 0) - 1 & uVar4,param_5);
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_019d89b0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar3 + 8) < 0x2000) || (uVar4 + 0x2000 != *(int *)((int)pvVar3 + 0xc))) ||
     (*(uint *)((int)pvVar3 + 0x14) == uVar4)) {
    FUN_009bc380(uVar4,0x2000);
    return param_3 + 0x10;
  }
  *(uint *)((int)pvVar3 + 0xc) = uVar4;
  return param_3 + 0x10;
}

