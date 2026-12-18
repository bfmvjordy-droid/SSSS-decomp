// rea decompile_all
// name: FUN_009a0ea2
// address: 0x9a0ea2
// body: available
// range: 0x9a0ea2-0x9a0fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a0ea2(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_1 == 0x1a) || (*param_1 == -1)) {
    *param_1 = 0;
    FUN_0099f821();
  }
  if (*param_1 == 0) {
    FUN_0099f658(0);
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    param_1[0x57] = 0;
    iVar2 = FUN_00998bb4(param_3);
    if (iVar2 == 0) {
      param_1[0x52] = 0;
      param_1[0x53] = 0;
      param_1[0x51] = 0;
      param_1[0x50] = 0;
    }
    else {
      param_1[0x52] = param_3[2];
      param_1[0x53] = param_3[3];
      param_1[0x51] = *param_3;
      param_2 = param_3[1];
      param_1[0x50] = 1;
    }
    param_1[0x56] = param_2;
    FUN_009a2eda(param_1 + 9);
    FUN_009a2c72(param_1 + 0xc);
    FUN_009a1398(param_1 + 0x36);
    FUN_009a1cc8(param_1 + 0x39);
    FUN_009a1cf2(param_1 + 0x4d);
    FUN_009a1927(param_1 + 0x44);
    iVar2 = FUN_0099d4e6(param_1 + 1);
    if (iVar2 == 0) {
      iVar2 = FUN_0099dfed();
      FUN_0099bfc7(param_1[1],iVar2 == 2);
      *param_1 = 3;
      FUN_009a0923(param_1);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    FUN_0091ebbb(0,"E2007030220:Previous mount process is still working.");
    uVar1 = 0;
  }
  return uVar1;
}

