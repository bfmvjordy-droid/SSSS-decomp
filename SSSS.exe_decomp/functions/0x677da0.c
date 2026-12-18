// rea decompile_all
// name: FUN_00677da0
// address: 0x677da0
// body: available
// range: 0x677da0-0x677f01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x677efc to 0x675810 FUN_00675810 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00677da0(void)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0x14);
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  if (*(int *)(in_ECX + 0xc) != 1) goto LAB_00677e97;
  if (*(int *)(in_ECX + 0xbc) == 0) {
    if (*(int *)(in_ECX + 0xc0) == 0) {
      if (*(int *)(in_ECX + 0x90) == 0) {
        if (*(int *)(in_ECX + 0x44) == 0) {
          if (*(int *)(in_ECX + 0x60) == 0) {
            if (*(int *)(in_ECX + 0x80) == 0) {
              if (*(int *)(in_ECX + 0xcc) == 0) goto LAB_00677e97;
              *(undefined4 *)(in_ECX + 0xcc) = 0;
              uVar1 = 7;
            }
            else {
              *(undefined4 *)(in_ECX + 0x80) = 0;
              FUN_006774a0();
              *(undefined4 *)(in_ECX + 0xa8) = 0;
              uVar1 = 4;
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0x60) = 0;
            FUN_006774a0();
            if (*(int *)(in_ECX + 0x18) == 0) goto LAB_00677e97;
            uVar1 = 3;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x44) = 0;
          FUN_006774a0();
          if (*(int *)(in_ECX + 0x18) == 0) goto LAB_00677e97;
          uVar1 = 2;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x90) = 0;
        FUN_006774a0();
        *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(in_ECX + 0x98);
        *(undefined4 *)(in_ECX + 0xa8) = 1;
        *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x94);
        uVar1 = 4;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0xc0) = 0;
      FUN_006774a0();
      uVar1 = 6;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    FUN_006774a0();
    uVar1 = 5;
  }
  FUN_00676e90(uVar1);
LAB_00677e97:
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 1:
    FUN_00677960();
    break;
  case 2:
    FUN_006779e0();
    break;
  case 3:
    FUN_00677a80();
    break;
  case 4:
    FUN_00677b50();
    break;
  case 5:
    FUN_00677c80();
    break;
  case 6:
    FUN_00677d00();
    break;
  case 7:
    FUN_00676ec0();
  }
  if (*(int *)(in_ECX + 0xd0) != 0) {
    FUN_0067cc80();
  }
  if (*(int *)(in_ECX + 0x18) == 0) {
    return;
  }
  FUN_00675810();
  return;
}

