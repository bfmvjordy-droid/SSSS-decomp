// rea decompile_all
// name: FUN_00942190
// address: 0x942190
// body: available
// range: 0x942190-0x9422c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00942190(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  if (0x15 < param_2) {
    *param_1 = 0x3a53464d;
    *(char *)(param_1 + 1) = "0123456789ABCDEFMFS:"[param_3._3_1_ >> 4];
    *(char *)((int)param_1 + 5) = "0123456789ABCDEFMFS:"[(int)(char)param_3._3_1_ & 0xf];
    *(char *)((int)param_1 + 6) = "0123456789ABCDEFMFS:"[param_3._2_1_ >> 4];
    *(char *)((int)param_1 + 7) = "0123456789ABCDEFMFS:"[(int)(char)param_3._2_1_ & 0xf];
    *(char *)(param_1 + 2) = "0123456789ABCDEFMFS:"[(param_3 >> 8 & 0xff) >> 4];
    *(char *)((int)param_1 + 9) = "0123456789ABCDEFMFS:"[(int)(char)(param_3 >> 8) & 0xf];
    *(char *)((int)param_1 + 10) = "0123456789ABCDEFMFS:"[(param_3 & 0xff) >> 4];
    *(char *)((int)param_1 + 0xb) = "0123456789ABCDEFMFS:"[(int)(char)param_3 & 0xf];
    *(undefined1 *)(param_1 + 3) = 0x2e;
    *(char *)((int)param_1 + 0xd) = "0123456789ABCDEFMFS:"[param_4._3_1_ >> 4];
    *(char *)((int)param_1 + 0xe) = "0123456789ABCDEFMFS:"[(int)(char)param_4._3_1_ & 0xf];
    *(char *)((int)param_1 + 0xf) = "0123456789ABCDEFMFS:"[param_4._2_1_ >> 4];
    *(char *)(param_1 + 4) = "0123456789ABCDEFMFS:"[(int)(char)param_4._2_1_ & 0xf];
    *(char *)((int)param_1 + 0x11) = "0123456789ABCDEFMFS:"[(param_4 >> 8 & 0xff) >> 4];
    *(char *)((int)param_1 + 0x12) = "0123456789ABCDEFMFS:"[(int)(char)(param_4 >> 8) & 0xf];
    *(char *)((int)param_1 + 0x13) = "0123456789ABCDEFMFS:"[(param_4 & 0xff) >> 4];
    *(char *)(param_1 + 5) = "0123456789ABCDEFMFS:"[(int)(char)param_4 & 0xf];
    *(undefined1 *)((int)param_1 + 0x15) = 0;
  }
  return;
}

