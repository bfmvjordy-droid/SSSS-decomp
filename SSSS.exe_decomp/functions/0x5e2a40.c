// rea decompile_all
// name: FUN_005e2a40
// address: 0x5e2a40
// body: available
// range: 0x5e2a40-0x5e2b5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e2a40(void)

{
  float *pfVar1;
  int in_ECX;
  undefined4 *puVar2;
  float10 fVar3;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_1c;
  float *local_18;
  int local_14;
  
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x38c)) {
    puVar2 = (undefined4 *)(in_ECX + 0x300);
    local_1c = in_ECX;
    do {
      if (local_1c != 0) {
        pfVar1 = (float *)FUN_00540b60(local_50);
        local_40 = *pfVar1;
        local_3c = pfVar1[1];
        local_38 = pfVar1[2];
        local_34 = pfVar1[3];
        local_30 = local_40;
        local_2c = local_3c;
        local_28 = local_38;
        local_24 = local_34;
        local_18 = (float *)FUN_00540b60(local_60);
        fVar3 = (float10)FUN_00543a90();
        local_18 = (float *)(float)((float10)*local_18 - fVar3 * (float10)0.5);
        fVar3 = (float10)(**(code **)(*(int *)puVar2[-1] + 0x74))();
        local_40 = (float)((float10)(float)local_18 - fVar3);
        (**(code **)(*(int *)puVar2[-1] + 0x34))(&local_40);
        local_18 = (float *)FUN_00540b60(local_70);
        fVar3 = (float10)FUN_00543a90();
        local_18 = (float *)(float)(fVar3 * (float10)0.5 + (float10)*local_18);
        fVar3 = (float10)(**(code **)(*(int *)*puVar2 + 0x74))();
        local_30 = (float)(fVar3 + (float10)(float)local_18);
        (**(code **)(*(int *)*puVar2 + 0x34))(&local_30);
        in_ECX = local_1c;
      }
      local_14 = local_14 + 1;
      puVar2 = puVar2 + 2;
    } while (local_14 < *(int *)(in_ECX + 0x38c));
  }
  return;
}

