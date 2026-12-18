// rea decompile_all
// name: FUN_005c2c80
// address: 0x5c2c80
// body: available
// range: 0x5c2c80-0x5c2e42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5c2e22 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5c2e3e to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c2c80(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (*(int *)(in_ECX + 0x294) == 1) {
    iVar1 = FUN_005c2c60();
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0x294) = 2;
    }
  }
  else if (*(int *)(in_ECX + 0x294) == 3) {
    iVar1 = FUN_005c2c60();
    if (iVar1 == 1) {
      (**(code **)(**(int **)(in_ECX + 0x164) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(1);
      puVar2 = (undefined4 *)(in_ECX + 0x188);
      iVar1 = 8;
      do {
        (**(code **)(*(int *)*puVar2 + 0x14))(1);
        puVar2 = puVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      puVar2 = (undefined4 *)(in_ECX + 0x1a8);
      iVar1 = 8;
      do {
        (**(code **)(*(int *)*puVar2 + 0x14))(1);
        puVar2 = puVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      puVar2 = (undefined4 *)(in_ECX + 0x1c8);
      iVar1 = 8;
      do {
        (**(code **)(*(int *)*puVar2 + 0x14))(1);
        puVar2 = puVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      puVar2 = (undefined4 *)(in_ECX + 0x1e8);
      iVar1 = 8;
      do {
        (**(code **)(*(int *)*puVar2 + 0x14))(1);
        puVar2 = puVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      puVar2 = (undefined4 *)(in_ECX + 0x208);
      iVar1 = 8;
      do {
        (**(code **)(*(int *)*puVar2 + 0x14))(1);
        puVar2 = puVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      puVar2 = (undefined4 *)(in_ECX + 0x228);
      iVar1 = 8;
      do {
        (**(code **)(*(int *)*puVar2 + 0x14))(1);
        puVar2 = puVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      (**(code **)(**(int **)(in_ECX + 0x248) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x24c) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x250) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x178) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x17c) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x14))(1);
      (**(code **)(**(int **)(in_ECX + 0x184) + 0x14))(1);
      *(undefined4 *)(in_ECX + 0x294) = 0;
      FUN_00545fa0();
      return;
    }
  }
  FUN_00545fa0();
  return;
}

