// rea decompile_all
// name: FUN_0090fef8
// address: 0x90fef8
// body: available
// range: 0x90fef8-0x90ff9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090fef8(int param_1,float param_2,float param_3)

{
  int in_EAX;
  float *pfVar1;
  int in_ECX;
  float *pfVar2;
  float *in_EDX;
  
  if (in_EAX == 0) {
    param_2 = param_2 * param_3;
    if (param_1 != 0) {
      pfVar1 = in_EDX + 2;
      pfVar2 = (float *)(in_ECX + 0xc);
      do {
        pfVar1[-2] = pfVar2[-3] * param_2;
        pfVar1[-1] = pfVar2[-2] * param_2;
        *pfVar1 = *(float *)((in_ECX - (int)in_EDX) + (int)pfVar1) * param_2;
        param_1 = param_1 + -1;
        pfVar1[1] = *pfVar2 * param_2;
        pfVar1[2] = pfVar2[1] * param_2;
        pfVar1[3] = pfVar2[2] * param_2;
        pfVar1[4] = pfVar2[3] * param_2;
        pfVar1[5] = pfVar2[4] * param_2;
        pfVar1 = pfVar1 + 8;
        pfVar2 = pfVar2 + 8;
      } while (param_1 != 0);
    }
  }
  else {
    if (in_EAX == 1) {
      memset(in_EDX,0,param_1 << 5);
      param_2 = param_2 * param_3;
    }
    else if (in_EAX != 2) {
      return;
    }
    for (; param_1 != 0; param_1 = param_1 + -1) {
      *in_EDX = param_2;
      in_EDX = in_EDX + 9;
    }
  }
  return;
}

