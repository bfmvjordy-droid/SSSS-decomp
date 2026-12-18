// rea decompile_all
// name: FUN_005054f0
// address: 0x5054f0
// body: available
// range: 0x5054f0-0x505616 inclusive
// range: 0x505620-0x50566a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005054f0(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 local_14;
  float local_c;
  
  iVar1 = FUN_00607c90();
  if (((((iVar1 != 0) && (iVar1 = FUN_00601c90(), iVar1 != 0)) &&
       (iVar1 = FUN_0051e850(), iVar1 != 0)) && (iVar1 = FUN_005053d0(), iVar1 != 0)) ||
     (*(int *)(in_ECX + 0x80) == -1)) {
    return;
  }
  fVar2 = (float10)FUN_00504000();
  fVar2 = fVar2 + (float10)*(float *)(in_ECX + 0x84);
  *(float *)(in_ECX + 0x84) = (float)fVar2;
  if ((float10)*(float *)(in_ECX + 0x88) <= fVar2) {
    *(undefined4 *)(in_ECX + 0x80) = 1;
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x88);
  }
  FUN_007c2860();
  iVar1 = FUN_005053c0();
  if ((iVar1 != 0) &&
     (fVar2 = (float10)FUN_00505260(*(undefined4 *)(in_ECX + 0x84)),
     (float10)0 != (float10)*(float *)(in_ECX + 0x84) - fVar2)) {
    return;
  }
  local_c = *(float *)(in_ECX + 0x84) / *(float *)(in_ECX + 0x88);
  if (*(uint *)(in_ECX + 0x7c) < 2) {
    if ((*(uint *)(in_ECX + 0x7c) == 0) && (local_c = 1.0 - local_c, local_c < 0.0)) {
      local_c = 0.0;
      iVar1 = 4;
      goto LAB_00505623;
    }
    if (1.0 < local_c) {
      local_c = 1.0;
      iVar1 = 4;
      goto LAB_00505623;
    }
  }
  iVar1 = 4;
LAB_00505623:
  do {
    local_14 = (undefined4)(longlong)ROUND(local_c * (float)*(byte *)(in_ECX + 0x97));
    FUN_0041c280(local_14);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

