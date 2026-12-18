// rea decompile_all
// name: FUN_006910d0
// address: 0x6910d0
// body: available
// range: 0x6910d0-0x691204 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006910d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_18;
  int local_14;
  
  if (DAT_01ee7a4c == 0) {
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x230) = param_1;
  *(undefined4 *)(in_ECX + 0x234) = param_2;
  *(undefined4 *)(in_ECX + 0x238) = param_3;
  *(undefined4 *)(in_ECX + 0x23c) = 0x3f800000;
  FUN_00443840();
  piVar5 = &local_14;
  piVar4 = &local_18;
  FUN_00412980(piVar4,piVar5);
  FUN_004138b0(piVar4,piVar5);
  pfVar3 = (float *)FUN_00795700(local_40,(undefined4 *)(in_ECX + 0x230),in_ECX + 0x90,in_ECX + 0xd0
                                );
  local_30 = *pfVar3;
  local_2c = pfVar3[1];
  local_28 = pfVar3[2];
  local_24 = pfVar3[3];
  if ((0.0 <= local_28) && (local_28 < 1.0)) {
    fVar1 = (float)local_14;
    if (local_14 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)local_18;
    if (local_18 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    FUN_007e4480(DAT_01ee7a4c,local_30 / fVar2,local_2c / fVar1);
    return 1;
  }
  FUN_007e4480(DAT_01ee7a4c,0x7f7fffff,0x7f7fffff);
  return 1;
}

