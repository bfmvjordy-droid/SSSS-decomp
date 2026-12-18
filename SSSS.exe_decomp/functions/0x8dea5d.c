// rea decompile_all
// name: FUN_008dea5d
// address: 0x8dea5d
// body: available
// range: 0x8dea5d-0x8deb06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_008dea5d(int param_1,uint param_2,short param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined1 local_1c [4];
  short local_18;
  int local_14;
  uint local_10;
  
  bVar4 = (param_2 & 0xc000) == 0;
  if (bVar4) {
    FUN_009052df(param_1 + 0x55c,param_2,local_1c,*(undefined4 *)(param_1 + 0x38));
  }
  else {
    FUN_008e26cc(param_2,local_1c);
  }
  if ((local_18 == param_3) && (_param_3 = 0, (local_10 & 0xfffffffe) != 0)) {
    puVar3 = (undefined1 *)(local_14 + -1);
    do {
      puVar1 = puVar3 + 1;
      puVar3 = puVar3 + 2;
      iVar2 = FUN_008de869(CONCAT11(*puVar1,*puVar3),param_4,param_5,!bVar4);
      if (iVar2 != 0) {
        return 1;
      }
      _param_3 = _param_3 + 1;
    } while ((_param_3 & 0xffff) < local_10 >> 1);
  }
  return 0;
}

