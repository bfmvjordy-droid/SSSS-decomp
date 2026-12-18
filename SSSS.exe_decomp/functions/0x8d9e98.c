// rea decompile_all
// name: FUN_008d9e98
// address: 0x8d9e98
// body: available
// range: 0x8d9e98-0x8d9f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008d9e98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  iVar1 = FUN_008db1f5();
  if (iVar1 == 0) {
    pcVar4 = "E2010021505:Need to initialize the library before registering ACF.";
  }
  else {
    iVar1 = FUN_008d965b(0);
    if (iVar1 == 0) {
      iVar1 = FUN_008cef6b();
      if (iVar1 == 0) {
        DAT_01ff3d94 = 3;
        iVar1 = FUN_008d9469(param_1,param_2);
        if (-1 < iVar1) {
          iVar2 = FUN_008dd869(param_3,param_4,iVar1,&DAT_01ff3d9c);
          if (iVar2 != 0) {
            uVar3 = iVar2 + 0x7ffU & 0xfffff800;
            iVar2 = FUN_008d9523(param_1,param_2,uVar3,iVar1 + -0x800);
            if ((iVar2 < 1) ||
               (iVar1 = FUN_008d9e2f(uVar3,iVar2,iVar2 + uVar3,(iVar1 + -0x800) - iVar2), iVar1 == 0
               )) {
              FUN_008d95c2();
              return 0;
            }
            return 1;
          }
          FUN_0091ec08(0,"E2010031630",0xfffffffd);
        }
        FUN_008d95c2();
        return 0;
      }
      pcVar4 = "E2010110403:ACB is already loaded. Register ACF before loading ACB.";
    }
    else {
      pcVar4 = "E2010030612:ACF is already registered.";
    }
  }
  FUN_0091ebbb(0,pcVar4);
  return 0;
}

