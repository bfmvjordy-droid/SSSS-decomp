// rea decompile_all
// name: FUN_00790630
// address: 0x790630
// body: available
// range: 0x790630-0x79076e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00790630(float param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 *puVar3;
  undefined1 local_60 [76];
  undefined4 *local_14;
  
  if ((float)in_ECX[0x10] <= 0.0) {
    return;
  }
  if ((float)in_ECX[0x11] < (float)in_ECX[0x10]) {
    local_14 = in_ECX;
    puVar1 = (undefined4 *)
             FUN_00790450(local_60,in_ECX + 0x14,in_ECX + 0x24,
                          (float)in_ECX[0x11] / (float)in_ECX[0x10]);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *local_14 = *puVar1;
      puVar1 = puVar1 + 1;
      local_14 = local_14 + 1;
    }
    FUN_007900a0(1);
    in_ECX = extraout_ECX;
  }
  else {
    in_ECX[0x11] = 0;
    puVar1 = in_ECX + 0x24;
    puVar3 = in_ECX;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar2 = in_ECX[0x34];
    if (iVar2 == 0) {
      in_ECX[0x10] = 0;
      FUN_007900a0(0);
      *(float *)(extraout_EDX_01 + 0x44) = param_1 + *(float *)(extraout_EDX_01 + 0x44);
      return;
    }
    if (iVar2 == 1) {
      in_ECX[0x10] = 0;
      FUN_007900a0(1);
      *(float *)(extraout_EDX_00 + 0x44) = param_1 + *(float *)(extraout_EDX_00 + 0x44);
      return;
    }
    if (iVar2 == 2) {
      puVar1 = in_ECX + 0x14;
      puVar3 = in_ECX + 0x24;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar1 = in_ECX + 0x14;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = *in_ECX;
        in_ECX = in_ECX + 1;
        puVar1 = puVar1 + 1;
      }
      FUN_007900a0(1);
      *(float *)(extraout_EDX + 0x44) = param_1 + *(float *)(extraout_EDX + 0x44);
      return;
    }
  }
  in_ECX[0x11] = param_1 + (float)in_ECX[0x11];
  return;
}

