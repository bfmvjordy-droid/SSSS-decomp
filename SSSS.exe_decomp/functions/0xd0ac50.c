// rea decompile_all
// name: FUN_00d0ac50
// address: 0xd0ac50
// body: available
// range: 0xd0ac50-0xd0ad1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d0ac50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_88;
  int local_84;
  undefined1 local_80 [16];
  undefined4 local_70 [12];
  undefined4 local_40;
  undefined4 local_1c;
  undefined4 local_18;
  
  pvVar2 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = "TtSCS::castRayWithCollector";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  local_88 = DAT_01b055f0;
  puVar4 = param_1;
  puVar5 = local_70;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  local_1c = param_2;
  local_18 = param_3;
  local_40 = 0;
  FUN_00d1b810(&local_84,local_84 + 0x40,param_1,param_1 + 4,local_80,&local_88);
  puVar4 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar4 + 3;
  }
  return;
}

