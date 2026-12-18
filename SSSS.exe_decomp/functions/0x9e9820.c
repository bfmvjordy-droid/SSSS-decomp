// rea decompile_all
// name: FUN_009e9820
// address: 0x9e9820
// body: available
// range: 0x9e9820-0x9e994b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e9820(void)

{
  float10 fVar1;
  float10 fVar2;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar3;
  float10 in_ST2;
  float10 fVar4;
  float10 fVar5;
  float10 in_ST3;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (float10)FUN_009e94b0();
  fVar4 = fVar1 * (float10)2.0 - (float10)1;
  fVar5 = extraout_ST1;
  FUN_009e94b0();
  FUN_009e94b0();
  fVar1 = (float10)FUN_009e94b0();
  fVar5 = fVar1 * in_ST2 - fVar5;
  fVar3 = fVar5 * fVar5 + extraout_ST1_00 * extraout_ST1_00 + fVar4 * fVar4 + in_ST3 * in_ST3;
  fVar1 = (float10)0;
  if (fVar1 < fVar3) {
    fVar1 = fVar3 * (float10)0.5;
    fVar3 = (float10)(float)(0x5f375a86U - ((int)(float)fVar3 >> 1) &
                            (int)(float)fVar3 + 0x7f800000 >> 0x1f);
    fVar2 = (float10)1.5;
    fVar3 = fVar3 * fVar2 - fVar3 * fVar1 * fVar3 * fVar3;
    fVar3 = fVar3 * fVar2 - fVar3 * fVar1 * fVar3 * fVar3;
    fVar1 = fVar2 * fVar3 - fVar3 * fVar3 * fVar3 * fVar1;
    fVar5 = (float10)(float)fVar5;
  }
  local_20 = (float)(in_ST3 * fVar1);
  local_1c = (float)(fVar1 * fVar4);
  local_18 = (float)(fVar1 * extraout_ST1_00);
  local_14 = (float)(fVar5 * fVar1);
  FUN_009b6fd0(&local_20);
  return;
}

