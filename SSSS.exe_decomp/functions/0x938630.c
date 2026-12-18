// rea decompile_all
// name: FUN_00938630
// address: 0x938630
// body: available
// range: 0x938630-0x9387c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00938630(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint local_34;
  uint local_10;
  
  FUN_0091eebb(*(undefined4 *)(in_ECX + 0x90));
  uVar1 = *(uint *)(in_ECX + 0x9c);
  FUN_0091ef07(*(undefined4 *)(in_ECX + 0x90));
  for (local_10 = 0; local_10 < uVar1; local_10 = local_10 + 1) {
    FUN_0091eebb(*(undefined4 *)(in_ECX + 0x90));
    piVar2 = *(int **)(in_ECX + 0x94);
    if (*(int *)(in_ECX + 0x94) != 0) {
      *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
      if (*(int *)(in_ECX + 0x94) == 0) {
        *(undefined4 *)(in_ECX + 0x98) = 0;
      }
      piVar2[1] = 0;
      *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x9c) + -1;
    }
    piVar2 = (int *)*piVar2;
    FUN_0091ef07(*(undefined4 *)(in_ECX + 0x90));
    *(undefined4 *)(in_ECX + 0x1f0) = 1;
    iVar3 = *piVar2;
    if (iVar3 == 0) {
      FUN_009387d0(piVar2[1]);
    }
    else if (iVar3 == 1) {
      if (((int)param_1 >> 0x1f < piVar2[5]) ||
         (((int)param_1 >> 0x1f <= piVar2[5] && (param_1 <= (uint)piVar2[4])))) {
        local_34 = param_1;
      }
      else {
        local_34 = piVar2[4];
      }
      FUN_00938900(piVar2[2],local_34,(int)local_34 >> 0x1f);
    }
    else if (iVar3 == 2) {
      FUN_009389a0();
    }
  }
  return;
}

