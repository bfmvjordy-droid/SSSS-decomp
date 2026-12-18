// rea decompile_all
// name: FUN_008156b0
// address: 0x8156b0
// body: available
// range: 0x8156b0-0x81575c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 * FUN_008156b0(undefined8 *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  uint in_stack_00000018;
  char *in_stack_00000024;
  
  *param_1 = 0;
  param_1[1] = 0;
  if (in_stack_00000024 != (char *)0x0) {
    cVar3 = *in_stack_00000024;
    iVar4 = 0;
    in_stack_00000018 = -(uint)(in_stack_00000018 != 3) & in_stack_00000018;
    do {
      fVar1 = *(float *)(in_stack_00000024 + (in_stack_00000018 + iVar4 * 4) * 4 + 0xe4);
      if (fVar1 != 0.0) {
        if (iVar4 == 0) {
          fVar2 = 1.0;
        }
        else {
          fVar2 = *(float *)(in_stack_00000024 + in_stack_00000018 * 4 + 0x14);
        }
        fVar5 = (float10)_CIpow();
        param_1[cVar3 == '\0'] =
             (double)((float10)*(float *)(in_stack_00000024 + in_stack_00000018 * 4 + 4) *
                      (float10)fVar2 * fVar5 * (float10)fVar1 +
                     (float10)(double)param_1[cVar3 == '\0']);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xb);
  }
  return param_1;
}

