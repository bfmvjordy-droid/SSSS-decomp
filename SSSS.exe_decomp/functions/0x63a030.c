// rea decompile_all
// name: FUN_0063a030
// address: 0x63a030
// body: available
// range: 0x63a030-0x63a0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0063a030(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  FUN_00639f90(param_1);
  if (*(float *)(in_ECX + 0x34) < *(float *)(in_ECX + 0x30)) {
    *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(in_ECX + 0x30);
  }
  if ((*(float *)(in_ECX + 0x3c) <= 0.0) || (*(float *)(in_ECX + 0x3c) < *(float *)(in_ECX + 0x38)))
  {
    *(undefined4 *)(in_ECX + 0x38) = 0x49742400;
    *(undefined4 *)(in_ECX + 0x3c) = 0x49742410;
  }
  *(int *)(in_ECX + 0x70) = param_2;
  *(int *)(in_ECX + 0x74) = param_3;
  if (param_3 == 0) {
    if (param_2 == 0) {
      return;
    }
    puVar2 = (undefined4 *)FUN_00632dc0();
  }
  else {
    uVar1 = FUN_00617c30();
    *(undefined4 *)(in_ECX + 0x70) = uVar1;
    puVar2 = (undefined4 *)FUN_0061e230();
  }
  *(undefined4 *)(in_ECX + 0x10) = *puVar2;
  *(undefined4 *)(in_ECX + 0x14) = puVar2[1];
  *(undefined4 *)(in_ECX + 0x18) = puVar2[2];
  *(undefined4 *)(in_ECX + 0x1c) = puVar2[3];
  return;
}

