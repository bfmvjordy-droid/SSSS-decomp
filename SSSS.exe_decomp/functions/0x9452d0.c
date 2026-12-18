// rea decompile_all
// name: FUN_009452d0
// address: 0x9452d0
// body: available
// range: 0x9452d0-0x945414 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009452d0(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined1 local_5c [4];
  int local_58;
  undefined1 local_38 [4];
  int local_34;
  char local_29;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  uVar1 = *(undefined4 *)(in_EAX + 0x11c);
  iVar3 = 0;
  iVar2 = FUN_00e7047f(uVar1,2);
  if (iVar2 != 0) {
    while( true ) {
      local_14 = 0;
      FUN_00e70437(uVar1,2,0xffffffff,&local_c);
      iVar2 = FUN_00e6f09b(local_c,local_8,local_38);
      if ((iVar2 != 0) && (local_29 == '\0')) break;
      iVar2 = FUN_00e6f09b(local_c,local_8,local_38);
      if ((iVar2 != 0) && (local_8 != local_34 + 8)) {
        iVar2 = FUN_00e7047f(uVar1,2);
        if (iVar2 == 0) {
          FUN_00e70451(uVar1,2,&local_c);
          return iVar3;
        }
        FUN_00e70437(uVar1,2,0xffffffff,&local_14);
        FUN_00e6f09b(local_c,local_8,local_5c);
        if ((uint)(local_10 + local_8) < local_58 + 8U) {
          FUN_0091eafb(0,"E08121602M : Video chunk might not be demuxed properly.\n",0,0,0);
        }
      }
      FUN_00e70468(uVar1,0,&local_c);
      if (local_14 != 0) {
        FUN_00e70468(uVar1,0,&local_14);
      }
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00e7047f(uVar1,2);
      if (iVar2 == 0) {
        return iVar3;
      }
    }
    FUN_00e70451(uVar1,2,&local_c);
  }
  return iVar3;
}

