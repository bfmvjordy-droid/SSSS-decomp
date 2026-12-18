// rea decompile_all
// name: FUN_0064e5b0
// address: 0x64e5b0
// body: available
// range: 0x64e5b0-0x64e68c inclusive
// range: 0x64e690-0x64e714 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064e5b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_00649e70();
  uVar2 = FUN_00649e70();
  if (2 < uVar2) {
    iVar3 = FUN_00649e70();
    while ((iVar3 != 0 && (iVar4 = FUN_00649e70(), iVar4 != 2))) {
      iVar3 = iVar3 + -1;
    }
    FUN_0064e420(iVar3);
    uVar2 = FUN_00649e70();
    if (2 < uVar2) {
      FUN_0064e420(iVar1 + 1);
      FUN_00649e80(iVar1);
      iVar1 = FUN_00649e70();
      FUN_00649e80(iVar1 + -1);
      uVar2 = FUN_00649e90();
      if (1 < uVar2) {
        uVar5 = FUN_00649eb0(0);
        FUN_0064c5e0(uVar5);
        uVar5 = FUN_00649eb0(1);
        FUN_0064c5e0(uVar5);
        FUN_0064cb50();
        iVar1 = FUN_00649e70();
        while (iVar1 != 0) {
          iVar1 = FUN_00649e90();
          puVar6 = (undefined4 *)FUN_00649eb0(iVar1 + -1);
          iVar1 = FUN_0064d0f0(param_2,*puVar6,puVar6[1],puVar6[2],puVar6[3]);
          if (-1 < iVar1) {
            uVar2 = iVar1 + 1U & 0x80000001;
            if ((int)uVar2 < 0) {
              uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
            }
            iVar1 = FUN_00649e70(uVar2);
            FUN_00649e80(iVar1 + -1);
            uVar5 = FUN_00649eb0(uVar2);
            FUN_0064c5e0(uVar5);
          }
          FUN_0064cb50();
          iVar1 = FUN_00649e70();
        }
        FUN_0064bdf0();
      }
    }
  }
  return;
}

