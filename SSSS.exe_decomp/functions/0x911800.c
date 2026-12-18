// rea decompile_all
// name: FUN_00911800
// address: 0x911800
// body: available
// range: 0x911800-0x9118d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00911800(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  float10 fVar3;
  
  if (param_2 == 1) {
    uVar1 = (uint)(param_3 != 0) << 0xb;
    uVar2 = *(uint *)(param_1 + 0x20) & 0xfffff7ff;
  }
  else if (param_2 == 2) {
    uVar1 = (uint)(param_3 != 0) << 0xc;
    uVar2 = *(uint *)(param_1 + 0x20) & 0xffffefff;
  }
  else {
    if (param_2 == 0xe) {
      if ((param_3 == 0) && ((*(uint *)(param_1 + 0x20) & 0x400) != 0)) {
        fVar3 = (float10)FUN_0091a4d8(*(undefined4 *)(param_1 + 0x38));
        FUN_0090fdee(*(undefined4 *)(param_1 + 8),(float)fVar3);
        FUN_0090fd32(*(undefined4 *)(param_1 + 8));
        if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
          FUN_0090fdee(*(undefined4 *)(param_1 + 8),0);
        }
      }
      *(uint *)(param_1 + 0x20) =
           (uint)(param_3 != 0) << 10 | *(uint *)(param_1 + 0x20) & 0xfffffbff;
      return;
    }
    if (param_2 != 0x12) {
      return;
    }
    uVar1 = (uint)(param_3 != 0) << 0xd;
    uVar2 = *(uint *)(param_1 + 0x20) & 0xffffdfff;
  }
  *(uint *)(param_1 + 0x20) = uVar1 | uVar2;
  return;
}

