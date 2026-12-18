// rea decompile_all
// name: FUN_008e111c
// address: 0x8e111c
// body: available
// range: 0x8e111c-0x8e11c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e111c(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined1 local_28 [28];
  undefined1 *local_c;
  short local_8;
  
  if (*(int *)(DAT_01ff3f68 + 0x44) != 0) {
    sVar1 = FUN_00906c1e(DAT_01ff3f68 + 0x504,param_1);
    if (sVar1 != -1) {
      FUN_00906b46(DAT_01ff3f68 + 0x504,sVar1,local_28);
      local_8 = -1;
      local_c = &DAT_019f0ff4;
      iVar2 = 0;
      if (*(short *)(DAT_01ff3f68 + 0x534) != 0) {
        do {
          FUN_00906c76(DAT_01ff3f68 + 0x55c,iVar2,&local_c);
          if (local_8 == sVar1) {
            return 1;
          }
          iVar2 = iVar2 + 1;
        } while ((ushort)iVar2 < *(ushort *)(DAT_01ff3f68 + 0x534));
      }
    }
  }
  FUN_0091ebd3(1,"W2013080811:Specified category(\'%s\') informarion is different from ACF.",param_2
              );
  return 0;
}

