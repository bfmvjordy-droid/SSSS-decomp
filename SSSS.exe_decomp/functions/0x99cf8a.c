// rea decompile_all
// name: FUN_0099cf8a
// address: 0x99cf8a
// body: available
// range: 0x99cf8a-0x99d064 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0099cf8a(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                undefined4 param_5)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0091f2b1(in_EAX + 0xc4,1);
  if (iVar1 == 1) {
    FUN_0091ec08(0,"E2008071788",0xfffffffc);
    iVar2 = -4;
  }
  else {
    *(undefined4 *)(in_EAX + 0xdc) = *(undefined4 *)(in_EAX + 0xd4);
    *(undefined4 *)(in_EAX + 0xe0) = *(undefined4 *)(in_EAX + 0xd8);
    iVar2 = FUN_0099cc42(param_1,param_2,param_3,param_4,param_5);
    iVar1 = *(int *)(in_EAX + 0xb4);
    FUN_0091f2b1(in_EAX + 0xc4,0);
    if (iVar2 == 0) {
      if (((int)param_3 >> 0x1f <= DAT_0229fa6c) &&
         ((((int)param_3 >> 0x1f < DAT_0229fa6c || (param_3 <= DAT_0229fa68)) &&
          (iVar2 = FUN_0099d9bc(*(undefined4 *)(in_EAX + 0x100),*(undefined4 *)(in_EAX + 8)),
          iVar2 != 0)))) {
        FUN_0099cbd7();
        iVar1 = *(int *)(in_EAX + 0xb4);
      }
      if (iVar1 == 1) {
        FUN_009a6d08(*(undefined4 *)(in_EAX + 0xac),in_EAX + 0xc);
      }
      else {
        FUN_0099bdde();
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

