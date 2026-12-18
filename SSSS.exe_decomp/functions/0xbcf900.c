// rea decompile_all
// name: FUN_00bcf900
// address: 0xbcf900
// body: available
// range: 0xbcf900-0xbcf9d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bcf900(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined1 *)(in_ECX + 0x30);
    uVar1 = *(undefined4 *)(in_ECX + 0x2c);
    uVar3 = *(undefined2 *)(*(int *)(in_ECX + 0x14) + 0xc + param_1 * 0x10);
    param_2[1] = 0xffff0001;
    *(undefined2 *)(param_2 + 2) = 0x402;
    *(undefined2 *)((int)param_2 + 10) = 0;
    param_2[4] = uVar1;
    param_2[3] = 0;
    *param_2 = hkpTriangleShape::vftable;
    *(undefined2 *)(param_2 + 5) = uVar3;
    *(undefined1 *)((int)param_2 + 0x16) = uVar2;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(in_ECX + 0x14) + param_1 * 0x10) * 0x10 + *(int *)(in_ECX + 8));
  param_2[8] = *puVar4;
  param_2[9] = puVar4[1];
  param_2[10] = puVar4[2];
  param_2[0xb] = puVar4[3];
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(in_ECX + 0x14) + 4 + param_1 * 0x10) * 0x10 + *(int *)(in_ECX + 8));
  param_2[0xc] = *puVar4;
  param_2[0xd] = puVar4[1];
  param_2[0xe] = puVar4[2];
  param_2[0xf] = puVar4[3];
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(in_ECX + 0x14) + 8 + param_1 * 0x10) * 0x10 + *(int *)(in_ECX + 8));
  param_2[0x10] = *puVar4;
  param_2[0x11] = puVar4[1];
  param_2[0x12] = puVar4[2];
  param_2[0x13] = puVar4[3];
  return;
}

