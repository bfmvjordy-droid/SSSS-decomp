// rea decompile_all
// name: FUN_0065e820
// address: 0x65e820
// body: available
// range: 0x65e820-0x65e95a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x65e8e5 to 0x65e3f0 FUN_0065e3f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0065e820(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  uVar1 = FUN_00677f30();
  uVar4 = 0;
  iVar2 = FUN_005ee3d0();
  if (iVar2 != 0) {
    uVar4 = FUN_005edaf0(*(undefined4 *)(in_ECX + 0x3a0),0);
  }
  switch(*(undefined4 *)(in_ECX + 0x394)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x3ac) = 0;
    FUN_00677f90();
    *(undefined4 *)(in_ECX + 0x394) = 1;
    return;
  case 1:
    iVar2 = *(int *)(in_ECX + 8);
    iVar3 = FUN_00676eb0();
    if (iVar3 != iVar2) {
      FUN_00676ea0(iVar2);
    }
    *(undefined4 *)(in_ECX + 0x394) = 2;
    return;
  case 2:
    *(undefined4 *)(in_ECX + 0x38c) = 0;
    *(undefined4 *)(in_ECX + 0x388) = 0;
    *(undefined4 *)(in_ECX + 0x3b0) = 1;
    FUN_00676fa0(in_ECX + 0xc);
    *(undefined4 *)(in_ECX + 0x394) = 3;
    return;
  case 3:
    iVar2 = FUN_00676e70();
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x3b0) = 0;
      iVar2 = FUN_0065e560(uVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0065e3a0(uVar1);
        if (iVar2 != 0) {
          FUN_0065e380(5);
          return;
        }
        uVar1 = FUN_00677000();
        *(undefined4 *)(in_ECX + 0x388) = uVar1;
        FUN_00677010(in_ECX + 0x28,uVar1);
        if (*(int *)(in_ECX + 0x388) != 0) {
          FUN_0065e380(2);
          return;
        }
        *(undefined4 *)(in_ECX + 0x3a4) = 0x1b;
      }
      FUN_0065e380(7);
      return;
    }
    if ((uVar4 & 2) != 0) {
      FUN_0065e3f0();
      return;
    }
  }
  return;
}

