// rea decompile_all
// name: FUN_0099ba7a
// address: 0x99ba7a
// body: available
// range: 0x99ba7a-0x99bb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0099ba7a(int param_1,int param_2,int param_3,void *param_4)

{
  size_t in_EAX;
  int iVar1;
  int local_8;
  
  if ((int)in_EAX < 0) {
    FUN_0091ec08(0,"E2010042701",0xfffffffe);
    return 0xfffffffe;
  }
  iVar1 = FUN_0099b9f7(param_1,param_2,param_3,&local_8);
  if ((iVar1 != 0) || ((int)in_EAX < local_8)) {
    FUN_0091ec08(0,"E2008071724",0xfffffffd);
    return 0xfffffffd;
  }
  if (in_EAX != 0) {
    memset(param_4,0,in_EAX);
    iVar1 = ((int)(param_3 + 7 + (param_3 + 7 >> 0x1f & 7U)) >> 3) * 8 + 0x140;
    if (0 < param_1) {
      local_8 = FUN_00e70999(iVar1,param_1);
      DAT_0229fa54 = FUN_00e70bda(iVar1,param_1,param_4);
      if (DAT_0229fa54 == 0) {
        return 0xffffffff;
      }
      param_4 = (void *)((int)param_4 + local_8);
      in_EAX = in_EAX - local_8;
    }
    if (0 < param_2) {
      FUN_00e70999(iVar1,param_2);
      DAT_0229fa58 = FUN_00e70bda(iVar1,param_2,param_4,in_EAX);
      if (DAT_0229fa58 == 0) {
        return 0xffffffff;
      }
    }
    DAT_0229fa5c = param_3;
  }
  return 0;
}

