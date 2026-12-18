// rea decompile_all
// name: FUN_00757ae0
// address: 0x757ae0
// body: available
// range: 0x757ae0-0x757c0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00757ae0(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  
  FUN_00745290();
  iVar1 = FUN_00739d40();
  iVar1 = *(int *)(*(int *)(param_1 + 0x130) * 0xd0 + 0x100 + iVar1);
  pfVar3 = (float *)(iVar1 + 0xd0);
  iVar2 = 7;
  do {
    *pfVar3 = *(float *)(iVar1 + 0xb0);
    pfVar3[1] = *(float *)(iVar1 + 0xb4);
    pfVar3[2] = *(float *)(iVar1 + 0xb8);
    pfVar3[3] = *(float *)(iVar1 + 0xbc);
    FUN_00722050();
    fVar4 = (float10)FUN_00721f20();
    if (fVar4 <= (float10)0.5) {
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = (float10)*pfVar3 - fVar4 * (float10)4.0;
    }
    else {
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = fVar4 * (float10)4.0 + (float10)*pfVar3;
    }
    *pfVar3 = (float)fVar4;
    FUN_00722050();
    fVar4 = (float10)FUN_00721f20();
    if (fVar4 <= (float10)0.5) {
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = (float10)pfVar3[1] - fVar4;
    }
    else {
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = fVar4 + (float10)pfVar3[1];
    }
    pfVar3[1] = (float)fVar4;
    FUN_00722050();
    fVar4 = (float10)FUN_00721f20();
    if (fVar4 <= (float10)0.5) {
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = (float10)pfVar3[2] - fVar4 * (float10)4.0;
    }
    else {
      FUN_00722050();
      fVar4 = (float10)FUN_00721f20();
      fVar4 = fVar4 * (float10)4.0 + (float10)pfVar3[2];
    }
    pfVar3[2] = (float)fVar4;
    pfVar3 = pfVar3 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

