// rea decompile_all
// name: FUN_0064f810
// address: 0x64f810
// body: available
// range: 0x64f810-0x64f90e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_0064f810(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined1 local_30 [20];
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = FUN_0064f800();
  if (iVar1 == 0) {
    return (float10)0;
  }
  local_14 = *(float *)(in_ECX + 0x6c);
  if ((float10)0 == (float10)local_14) {
    return (float10)*(float *)(in_ECX + 0x60);
  }
  uVar2 = *(uint *)(in_ECX + 0xa4) & 1;
  if (uVar2 == 0) {
    fVar4 = (float10)FUN_00429d10(param_1);
  }
  else {
    if (uVar2 != 1) {
      return (float10)0;
    }
    uVar3 = FUN_00413370(local_30,in_ECX + 0x40);
    fVar4 = (float10)FUN_004239a0(uVar3);
    fVar4 = fVar4 * fVar4;
  }
  fVar5 = (float10)local_14 * (float10)local_14;
  if ((NAN(fVar5) || NAN(fVar4)) || fVar5 < fVar4 == (fVar5 == fVar4)) {
    local_1c = *(float *)(in_ECX + 0x60);
    local_18 = *(float *)(in_ECX + 0x68);
    if (fVar4 <= (float10)local_18 * (float10)local_18) {
      return (float10)local_1c;
    }
    fVar4 = (float10)FUN_004133b0((float)fVar4);
    fVar4 = ((float10)local_14 - fVar4) / ((float10)local_14 - (float10)local_18);
    return fVar4 * fVar4 * (float10)local_1c;
  }
  return fVar5 - fVar4;
}

