// rea decompile_all
// name: FUN_005910f0
// address: 0x5910f0
// body: available
// range: 0x5910f0-0x5911d7 inclusive
// range: 0x5911e0-0x591240 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x59115a to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x59121e to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x59123c to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005910f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(in_ECX + 0x17c);
  if (iVar1 == 1) {
    iVar1 = FUN_0058ff50();
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0x17c) = 2;
    }
  }
  else if (iVar1 == 2) {
    uVar2 = *(undefined4 *)(in_ECX + 0x180);
    uVar4 = 0;
    uVar3 = 0x10;
    FUN_005ee3d0(uVar2,0x10,0);
    iVar1 = FUN_005edb70(uVar2,uVar3,uVar4);
    if ((iVar1 != 0) && (*(int *)(in_ECX + 0x164) != 0)) {
      FUN_0058e590();
    }
    uVar2 = *(undefined4 *)(in_ECX + 0x180);
    uVar4 = 0;
    uVar3 = 0x20;
    FUN_005ee3d0(uVar2,0x20,0);
    iVar1 = FUN_005edb70(uVar2,uVar3,uVar4);
    if ((iVar1 != 0) && (*(int *)(in_ECX + 0x164) != 0)) {
      FUN_0058e5a0();
    }
    uVar2 = *(undefined4 *)(in_ECX + 0x180);
    FUN_005ee3d0(uVar2);
    iVar1 = FUN_005ee130(uVar2);
    if (*(int *)(in_ECX + 0x18c) != iVar1) {
      iVar1 = 0;
      do {
        FUN_00590650(*(undefined4 *)(in_ECX + 0x180),*(int *)(in_ECX + 0x184) + iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 4);
      uVar2 = *(undefined4 *)(in_ECX + 0x180);
      FUN_005ee3d0(uVar2);
      uVar2 = FUN_005ee130(uVar2);
      *(undefined4 *)(in_ECX + 0x18c) = uVar2;
      FUN_00545fa0();
      return;
    }
  }
  else if (iVar1 == 3) {
    iVar1 = FUN_0058ff50();
    if (iVar1 == 1) {
      FUN_0058e4d0(1);
      FUN_0058e300(1);
      iVar1 = 4;
      do {
        FUN_0058ea50(1);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *(undefined4 *)(in_ECX + 0x17c) = 0;
      FUN_00545fa0();
      return;
    }
  }
  FUN_00545fa0();
  return;
}

