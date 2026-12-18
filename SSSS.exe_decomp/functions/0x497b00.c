// rea decompile_all
// name: FUN_00497b00
// address: 0x497b00
// body: available
// range: 0x497b00-0x497c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00497b00(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short *unaff_ESI;
  uint uVar4;
  int local_8;
  
  param_1[0x14] = in_ECX;
  *param_1 = &PTR_LAB_01a80d6c;
  param_1[1] = unaff_ESI;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  puVar2 = (undefined4 *)((int)param_1 + 99U & 0xfffffff0);
  uVar4 = *unaff_ESI * 4 + 0x2bU & 0xfffffff0;
  puVar3 = param_1 + 3;
  local_8 = 4;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_LAB_01a80d60;
      puVar2[2] = (int)*unaff_ESI;
      puVar2[1] = puVar2 + 7;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 1;
      puVar2[6] = 0;
      puVar1 = puVar2;
    }
    puVar2 = (undefined4 *)((int)puVar2 + uVar4);
    puVar3[-1] = puVar1;
    if (puVar2 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_LAB_01a80d60;
      puVar2[2] = (int)*unaff_ESI;
      puVar2[1] = puVar2 + 7;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 1;
      puVar2[6] = 0;
      puVar1 = puVar2;
    }
    puVar2 = (undefined4 *)((int)puVar2 + uVar4);
    *puVar3 = puVar1;
    if (puVar2 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_LAB_01a80d60;
      puVar2[2] = (int)*unaff_ESI;
      puVar2[1] = puVar2 + 7;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 1;
      puVar2[6] = 0;
      puVar1 = puVar2;
    }
    puVar2 = (undefined4 *)((int)puVar2 + uVar4);
    puVar3[1] = puVar1;
    if (puVar2 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_LAB_01a80d60;
      puVar2[2] = (int)*unaff_ESI;
      puVar2[1] = puVar2 + 7;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 1;
      puVar2[6] = 0;
      puVar1 = puVar2;
    }
    puVar3[2] = puVar1;
    puVar2 = (undefined4 *)((int)puVar2 + uVar4);
    puVar3 = puVar3 + 4;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return param_1;
}

