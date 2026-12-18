// rea decompile_all
// name: FUN_0099dd21
// address: 0x99dd21
// body: available
// range: 0x99dd21-0x99ddaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0099dd21(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0091ec08(0,"E2011051333",0xfffffffe);
    uVar3 = 0xfffffffe;
  }
  else {
    if (DAT_0229fa8c != 0) {
      iVar1 = FUN_009a6b0a(0);
      if (iVar1 == 0) {
        pcVar2 = "E2011010508:%s";
      }
      else {
        iVar1 = FUN_009a776c(iVar1);
        if (iVar1 != 0) {
          uVar3 = FUN_0091f40e(iVar1);
          *param_1 = uVar3;
          return 0;
        }
        pcVar2 = "E2011010509:%s";
      }
      FUN_0091ebd3(0,pcVar2,PTR_s_This_function_is_available_only_o_01b046b8);
      return 0xffffffff;
    }
    FUN_0091ec08(0,"E2011010507",0xfffffffa);
    uVar3 = 0xfffffffa;
  }
  return uVar3;
}

