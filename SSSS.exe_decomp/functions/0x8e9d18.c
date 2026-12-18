// rea decompile_all
// name: FUN_008e9d18
// address: 0x8e9d18
// body: available
// range: 0x8e9d18-0x8e9dea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_008e9d18(void)

{
  byte bVar1;
  int *in_ECX;
  int *in_EDX;
  
  bVar1 = 0;
  *in_EDX = 0;
  in_EDX[7] = 0;
  in_EDX[8] = 0;
  in_EDX[1] = 0x3f800000;
  in_EDX[2] = 0x3f800000;
  in_EDX[3] = 0;
  in_EDX[4] = 0;
  in_EDX[5] = 0;
  in_EDX[6] = 0;
  in_EDX[9] = 0x3f800000;
  if (in_ECX != (int *)0x0) {
    if (*in_ECX != 0x7fffffff) {
      *in_EDX = *in_ECX;
      bVar1 = *(byte *)(in_ECX + 10);
    }
    if (in_ECX[1] != 0x7fffffff) {
      in_EDX[1] = in_ECX[1];
      bVar1 = bVar1 | *(byte *)((int)in_ECX + 0x29);
    }
    if (in_ECX[2] != 0x7fffffff) {
      in_EDX[2] = in_ECX[2];
      bVar1 = bVar1 | *(byte *)((int)in_ECX + 0x2a);
    }
    if (in_ECX[3] != 0x7fffffff) {
      in_EDX[3] = in_ECX[3];
      bVar1 = bVar1 | *(byte *)((int)in_ECX + 0x2b);
    }
    if (in_ECX[4] != 0x7fffffff) {
      in_EDX[4] = in_ECX[4];
      bVar1 = bVar1 | *(byte *)(in_ECX + 0xb);
    }
    if (in_ECX[5] != 0x7fffffff) {
      in_EDX[5] = in_ECX[5];
      bVar1 = bVar1 | *(byte *)((int)in_ECX + 0x2d);
    }
    if (in_ECX[6] != 0x7fffffff) {
      in_EDX[6] = in_ECX[6];
      bVar1 = bVar1 | *(byte *)((int)in_ECX + 0x2e);
    }
    if (in_ECX[7] != 0x7fffffff) {
      in_EDX[7] = in_ECX[7];
      bVar1 = bVar1 | *(byte *)((int)in_ECX + 0x2f);
    }
    if (in_ECX[8] != 0x7fffffff) {
      in_EDX[8] = in_ECX[8];
      bVar1 = bVar1 | *(byte *)(in_ECX + 0xc);
    }
    if (in_ECX[9] != 0x7fffffff) {
      in_EDX[9] = in_ECX[9];
      bVar1 = bVar1 | *(byte *)((int)in_ECX + 0x31);
    }
  }
  return bVar1;
}

