// rea decompile_all
// name: FUN_009a19cb
// address: 0x9a19cb
// body: available
// range: 0x9a19cb-0x9a1a84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009a19cb(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  uVar6 = in_EAX - 1U & 0xffff;
  if (in_EAX < 1) {
    uVar2 = 0x80000000;
  }
  else {
    uVar2 = in_EAX - 1U >> 1 & 0x7fff;
    while( true ) {
      uVar1 = (ushort)uVar2;
      uVar3 = FUN_00e6e27f(param_1,uVar2,0);
      uVar3 = uVar3 & 0xffff;
      if (uVar3 == param_2) break;
      uVar4 = (ushort)uVar5;
      if ((ushort)uVar6 <= uVar4) {
LAB_009a1a40:
        if ((uVar4 == 0) && ((int)param_2 < (int)uVar3)) {
          return 0x80000000;
        }
        if ((uVar1 != 0) &&
           (uVar5 = FUN_00e6e27f(param_1,uVar2,0), (int)param_2 < (int)(uVar5 & 0xffff))) {
          uVar2 = uVar2 + 0xffff;
        }
        return -(uVar2 & 0xffff) - 1;
      }
      if ((int)param_2 < (int)uVar3) {
        if (uVar1 != 0) {
          if (uVar1 == uVar4) goto LAB_009a1a40;
          uVar2 = uVar2 + 0xffff;
        }
        uVar6 = uVar2 & 0xffff;
      }
      else {
        uVar5 = uVar2 + 1 & 0xffff;
      }
      uVar2 = (uVar6 + uVar5) / 2;
    }
  }
  return uVar2;
}

