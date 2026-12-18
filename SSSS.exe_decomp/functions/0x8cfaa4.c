// rea decompile_all
// name: FUN_008cfaa4
// address: 0x8cfaa4
// body: available
// range: 0x8cfaa4-0x8cfb31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008cfaa4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_10 [4];
  byte *local_c;
  int local_8;
  
  iVar2 = 0;
  if (param_2 == 0) {
    pcVar3 = "E2010120826";
  }
  else {
    if ((param_1 != 0) || (param_1 = FUN_008cf50f(param_2), param_1 != 0)) {
      iVar1 = FUN_008e0268(*(undefined4 *)(param_1 + 0xc),param_2,&local_c,&local_8,local_10);
      if (iVar1 == 0) {
        return -1;
      }
      if (local_8 < 1) {
        return 0;
      }
      do {
        iVar1 = 0;
        do {
          if (((uint)*local_c & 1 << ((byte)iVar1 & 0x1f)) != 0) {
            iVar2 = iVar2 + 1;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 8);
        local_c = local_c + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      return iVar2;
    }
    pcVar3 = "E2010120803";
  }
  FUN_0091ec08(0,pcVar3,0xfffffffe);
  return -1;
}

