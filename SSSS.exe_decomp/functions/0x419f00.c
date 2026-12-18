// rea decompile_all
// name: FUN_00419f00
// address: 0x419f00
// body: available
// range: 0x419f00-0x41a048 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00419f00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 *local_88 [33];
  
  local_88[0] = (undefined4 *)0xbf800000;
  local_88[1] = (undefined4 *)0xbf800000;
  local_88[2] = (undefined4 *)0xbf800000;
  local_88[4] = (undefined4 *)0x3f800000;
  local_88[3] = (undefined4 *)0xff00ff00;
  local_88[5] = (undefined4 *)0xbf800000;
  local_88[7] = (undefined4 *)0xff00ff00;
  local_88[6] = (undefined4 *)0xbf800000;
  local_88[0xb] = (undefined4 *)0xff00ff00;
  local_88[0xf] = (undefined4 *)0xff00ff00;
  local_88[8] = (undefined4 *)0x3f800000;
  local_88[0x13] = (undefined4 *)0xff00ff00;
  local_88[10] = (undefined4 *)0x3f800000;
  local_88[0x17] = (undefined4 *)0xff00ff00;
  local_88[0x1b] = (undefined4 *)0xff00ff00;
  local_88[9] = (undefined4 *)0xbf800000;
  local_88[0x1f] = (undefined4 *)0xff00ff00;
  local_88[0xc] = (undefined4 *)0xbf800000;
  local_88[0xd] = (undefined4 *)0xbf800000;
  local_88[0xe] = (undefined4 *)0x3f800000;
  local_88[0x10] = (undefined4 *)0xbf800000;
  local_88[0x12] = (undefined4 *)0xbf800000;
  local_88[0x11] = (undefined4 *)0x3f800000;
  local_88[0x14] = (undefined4 *)0x3f800000;
  local_88[0x15] = (undefined4 *)0x3f800000;
  local_88[0x16] = (undefined4 *)0xbf800000;
  local_88[0x18] = (undefined4 *)0x3f800000;
  local_88[0x19] = (undefined4 *)0x3f800000;
  local_88[0x1a] = (undefined4 *)0x3f800000;
  local_88[0x1c] = (undefined4 *)0xbf800000;
  local_88[0x1d] = (undefined4 *)0x3f800000;
  local_88[0x1e] = (undefined4 *)0x3f800000;
  if (*(int *)(param_1 + 0xa6c) == 0) {
    local_88[0x20] = (undefined4 *)0x0;
  }
  else {
    local_88[0x20] = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x80,0x10);
  }
  ppuVar4 = local_88;
  puVar3 = local_88[0x20];
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *ppuVar4;
    ppuVar4 = ppuVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  if (*(int *)(param_1 + 0xa6c) == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x14))(0x30,0x10);
  }
  puVar1 = &DAT_01a7eab4;
  puVar5 = puVar3;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xa6c) + 0x10))(8,4);
  puVar1[6] = puVar3;
  *puVar1 = 0x220008;
  puVar1[1] = 2;
  puVar1[2] = 0xc;
  puVar1[3] = 0;
  puVar1[4] = 0x10;
  puVar1[5] = 8;
  puVar1[7] = local_88[0x20];
  return;
}

