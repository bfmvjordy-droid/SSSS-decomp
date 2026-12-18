// rea decompile_all
// name: FUN_00e1caf0
// address: 0xe1caf0
// body: available
// range: 0xe1caf0-0xe1cc4c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1caf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  undefined1 *local_d0;
  int local_cc;
  undefined1 *local_c8;
  undefined1 local_c4 [68];
  undefined1 local_80 [32];
  undefined1 *local_60;
  int local_5c;
  undefined1 *local_58;
  undefined1 local_54 [80];
  
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtDoVehicle";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_5c = (int)*(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  local_60 = local_54;
  local_58 = &DAT_80000010;
  local_cc = (int)*(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  local_c8 = &DAT_80000010;
  local_d0 = local_c4;
  FUN_00e1c8b0(param_1,param_2,local_80,&local_60,&local_d0);
  FUN_00e1b760(param_1,local_80,&local_60,&local_d0,0);
  pvVar3 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_cc = 0;
  if (-1 < (int)local_c8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_d0,(int)local_c8 * 4);
  }
  local_d0 = (undefined1 *)0x0;
  local_c8 = (undefined1 *)0x80000000;
  local_5c = 0;
  if (-1 < (int)local_58) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_60,(int)local_58 * 4);
  }
  return;
}

