// rea decompile_all
// name: FUN_009a9db0
// address: 0x9a9db0
// body: available
// range: 0x9a9db0-0x9a9e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_009a9db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10,undefined4 param_11,uint param_12,int param_13,
            undefined4 param_14,uint param_15,int param_16)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[2];
  if (((iVar1 != 0) && (iVar1 != 6)) && (iVar1 != 7)) {
    FUN_0091ebbb(0,"E2008090102:Write function has been called though previous I/O requests remain."
                );
    return 0xffffffff;
  }
  if ((param_13 < param_16) || ((param_13 <= param_16 && (param_12 <= param_15)))) {
    *param_1 = param_2;
    param_1[4] = param_7;
    param_1[0x17] = param_8;
    param_1[1] = param_3;
    *(undefined1 *)((int)param_1 + 0x55) = param_9;
    *(undefined1 *)((int)param_1 + 0x56) = param_4;
    *(undefined1 *)((int)param_1 + 0x57) = param_5;
    *(undefined1 *)(param_1 + 0x16) = param_6;
    param_1[6] = param_10;
    param_1[7] = param_11;
    param_1[9] = param_13;
    param_1[8] = param_12;
    param_1[0x14] = param_14;
    param_1[0x12] = param_15;
    param_1[0x13] = param_16;
    *(undefined1 *)((int)param_1 + 0x59) = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[3] = 0;
    param_1[2] = 1;
    uVar2 = 0;
  }
  else {
    FUN_0091ebbb(0,"E2008090103:Buffer size is smaller than write size.");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

