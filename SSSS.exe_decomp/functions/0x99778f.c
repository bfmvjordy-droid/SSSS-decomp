// rea decompile_all
// name: FUN_0099778f
// address: 0x99778f
// body: available
// range: 0x99778f-0x9978ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0099778f(int param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 *puVar2;
  int *piVar3;
  int *local_8;
  
  if (*(int *)(param_1 + 0x18) == 4) {
    local_8 = in_ECX;
    if (*(int *)(*(int *)(param_1 + 0x3c) + 0x1e8) != 0) {
      FUN_009a04eb(*(int *)(param_1 + 0x3c) + 0x28);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x1e8) + 8) != 0) {
        local_8 = (int *)0x0;
        iVar1 = FUN_0099d4e6(&local_8);
        if (iVar1 != 0) {
          FUN_0091ebbb(0,"E2009061210:Cannot Create LoaderHn for close the primary cpk filehn.");
        }
        if (local_8 != (int *)0x0) {
          iVar1 = FUN_00997726(local_8,*(undefined4 *)
                                        (*(int *)(*(int *)(param_1 + 0x3c) + 0x1e8) + 0xc));
          if (iVar1 != 0) {
            FUN_009961be(local_8);
          }
          FUN_0099d2a7(local_8);
        }
      }
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x1e8) = 0;
    }
    FUN_0099f887(*(int *)(param_1 + 0x3c) + 0x28);
  }
  else if (*(int *)(param_1 + 0x18) == 5) {
    local_8 = *(int **)(param_1 + 0x3c);
    if (local_8[2] != 0) {
      if (local_8[3] != -1) {
        piVar3 = (int *)(local_8[3] * 0x40 + local_8[1]);
        FUN_00996825(local_8[2],piVar3);
        while ((*piVar3 != 2 && (*piVar3 != 6))) {
          FUN_0099bf21();
          FUN_0091f002(1);
          FUN_00996825(local_8[2],piVar3);
        }
      }
      piVar3 = local_8;
      if (0 < *local_8) {
        puVar2 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 4) + 0x34);
        param_1 = *local_8;
        do {
          piVar3 = local_8;
          iVar1 = FUN_00997726(local_8[2],*puVar2);
          if (iVar1 == 1) {
            FUN_009961be(piVar3[2]);
          }
          puVar2 = puVar2 + 0x10;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
      }
      FUN_0099d2a7(piVar3[2]);
      piVar3[2] = 0;
    }
  }
  return;
}

