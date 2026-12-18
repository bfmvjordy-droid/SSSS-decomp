// rea decompile_all
// name: FUN_007b2520
// address: 0x7b2520
// body: available
// range: 0x7b2520-0x7b267e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b2520(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  float10 fVar4;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  float local_c;
  undefined1 local_8 [4];
  
  FUN_00607c90();
  fVar4 = (float10)thunk_FUN_00503f80();
  local_c = (float)fVar4;
  FUN_004181e0();
  FUN_007c2860();
  iVar2 = FUN_007c1d70();
  if ((iVar2 == 0) || (fVar4 = (float10)FUN_007b07b0(), fVar4 <= (float10)0.0)) {
    iVar2 = FUN_007af7a0();
    if (iVar2 == 0) {
      iVar2 = FUN_007ac580();
      if (*(int *)(iVar2 + 0x10) != 0) {
        local_c = 0.0;
      }
    }
    else {
      iVar2 = FUN_007af7b0();
      if (iVar2 == 0) {
        return;
      }
    }
    FUN_007b23b0(local_8);
    FUN_007b23e0(local_10);
    cVar1 = FUN_007b1c00(local_10);
    while (cVar1 != '\0') {
      puVar3 = (undefined1 *)thunk_FUN_007b1c80();
      iVar2 = *(int *)(puVar3 + 4);
      if (iVar2 == 0) {
        *(float *)(puVar3 + 8) = *(float *)(puVar3 + 8) - local_c * 30.0;
        if (*(float *)(puVar3 + 8) <= 0.0) {
          *(undefined4 *)(puVar3 + 8) = 0;
          *(undefined4 *)(puVar3 + 4) = 1;
          if (-1 < *(int *)(puVar3 + 0x1c)) {
            FUN_007b0c00(*(undefined4 *)(puVar3 + 0x18),*(int *)(puVar3 + 0x1c),
                         *(undefined4 *)(puVar3 + 0x24),*(undefined4 *)(puVar3 + 0x20),
                         *(undefined4 *)(puVar3 + 0x28));
          }
          if (-1 < *(int *)(puVar3 + 0x10)) {
            *puVar3 = 1;
          }
          goto LAB_007b2632;
        }
      }
      else if (iVar2 == 1) {
LAB_007b2632:
        *(float *)(puVar3 + 0xc) = *(float *)(puVar3 + 0xc) - local_c * 30.0;
        if (*(float *)(puVar3 + 0xc) <= 0.0) {
          *(undefined4 *)(puVar3 + 4) = 2;
        }
      }
      else if (iVar2 == 2) {
        *puVar3 = 0;
      }
      FUN_007b2080(local_14,0);
      cVar1 = FUN_007b1c00(local_10);
    }
  }
  return;
}

