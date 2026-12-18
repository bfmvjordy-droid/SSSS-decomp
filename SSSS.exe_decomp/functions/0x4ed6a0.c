// rea decompile_all
// name: FUN_004ed6a0
// address: 0x4ed6a0
// body: available
// range: 0x4ed6a0-0x4ed7c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ed6a0(uint param_1)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *unaff_EDI;
  undefined4 local_4c;
  undefined1 local_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  uint local_2c [5];
  uint local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = -1;
  puStack_8 = &LAB_00f25920;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_4c;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_48 + -0xc);
  local_4c = 0;
  if (param_1 == 0) {
    ExceptionList = &local_c;
    *(undefined4 *)(unaff_EDI + 0x14) = 0xf;
    *(undefined4 *)(unaff_EDI + 0x10) = 0;
    *unaff_EDI = 0;
    FUN_0040ee20(&DAT_01a82844,1);
  }
  else {
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = 0;
    local_4 = 0;
    ppvVar1 = &local_c;
    while (ExceptionList = ppvVar1, param_1 != 0) {
      uVar3 = param_1 / 10;
      uVar4 = FUN_004ed5e0(local_2c,(-(param_1 % 10 < 10) & 0xd9U) + 0x57 + (char)(param_1 % 10),
                           local_48,uVar2);
      local_4._0_1_ = 1;
      FUN_0040e580(uVar4);
      local_4 = (uint)local_4._1_3_ << 8;
      ppvVar1 = ExceptionList;
      param_1 = uVar3;
      if (0xf < local_18) {
        if ((&DAT_02480db0)[local_2c[0] >> 0x10] == '\0') {
          FUN_00402b90(local_2c[0]);
          ppvVar1 = ExceptionList;
        }
        else {
          FUN_00402af0(local_2c[0]);
          ppvVar1 = ExceptionList;
        }
      }
    }
    *(undefined4 *)(unaff_EDI + 0x14) = 0xf;
    *(undefined4 *)(unaff_EDI + 0x10) = 0;
    *unaff_EDI = 0;
    FUN_0040e580(local_48);
    FUN_0040e6c0();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_4c);
  return;
}

