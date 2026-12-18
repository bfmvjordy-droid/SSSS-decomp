// rea decompile_all
// name: FUN_008826a0
// address: 0x8826a0
// body: available
// range: 0x8826a0-0x88278c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008826a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  piVar4 = (int *)**(int **)(in_ECX + 0x20);
  local_c = 0;
  if (piVar4 != *(int **)(in_ECX + 0x20)) {
    do {
      iVar1 = piVar4[2];
      iVar3 = 0;
      if (0 < param_1) {
        do {
          piVar5 = *(int **)(param_2 + iVar3 * 4);
          if ((piVar5 != (int *)0x0) && (piVar2 = *(int **)(iVar1 + 4), piVar2 == piVar5)) {
            piVar5 = piVar2 + 1;
            *piVar5 = *piVar5 + -1;
            if (*piVar5 == 0) {
              (**(code **)(*piVar2 + 0x10))(0);
              FUN_007e9450(piVar2);
              local_c = local_c + 1;
              *(undefined4 *)(iVar1 + 4) = 0;
              if (piVar4[2] != 0) {
                FUN_007e9450(piVar4[2]);
              }
              piVar4[2] = 0;
              piVar5 = (int *)*piVar4;
              if (piVar4 != *(int **)(in_ECX + 0x20)) {
                *(int **)piVar4[1] = piVar5;
                *(int *)(*piVar4 + 4) = piVar4[1];
                FUN_00404200(piVar4);
                *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -1;
              }
              goto LAB_00882705;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_1);
      }
      piVar5 = piVar4;
      if (piVar4 != *(int **)(in_ECX + 0x20)) {
        piVar5 = (int *)*piVar4;
      }
LAB_00882705:
      piVar4 = piVar5;
    } while (piVar5 != *(int **)(in_ECX + 0x20));
  }
  return local_c;
}

