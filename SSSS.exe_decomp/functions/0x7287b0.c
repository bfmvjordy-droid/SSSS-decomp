// rea decompile_all
// name: FUN_007287b0
// address: 0x7287b0
// body: available
// range: 0x7287b0-0x728855 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x728851 to 0x728610 FUN_00728610 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007287b0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  
  if (*(int **)(in_ECX + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x2c) + 8))();
    if (*(undefined4 **)(in_ECX + 0x2c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x2c))(1);
      *(undefined4 *)(in_ECX + 0x2c) = 0;
    }
  }
  if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x30) + 8))();
    if (*(undefined4 **)(in_ECX + 0x30) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0x30))(1);
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
  }
  uVar5 = 0;
  iVar1 = FUN_00727300();
  if (iVar1 != 0) {
    do {
      piVar2 = (int *)FUN_00727310(uVar5);
      if (*piVar2 != 0) {
        piVar2 = (int *)FUN_00727310(uVar5);
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        puVar3 = (undefined4 *)FUN_00727310(uVar5);
        *puVar3 = 0;
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_00727300();
    } while (uVar5 < uVar4);
  }
  FUN_00728610();
  return;
}

