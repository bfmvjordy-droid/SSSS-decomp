// rea decompile_all
// name: FUN_004243a0
// address: 0x4243a0
// body: available
// range: 0x4243a0-0x42448a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004243a0(int param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *in_ECX;
  in_ECX[0x43] = (uint)(in_ECX[0x16] != 0);
  if (((byte)*(undefined4 *)(iVar3 + 0xa70) & 8) == 8) {
    if (in_ECX + 0x38 != (int *)0x0) {
      piVar4 = (int *)(iVar3 + 0xa84);
      piVar5 = in_ECX + 0x38;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    if (in_ECX + 0x28 != (int *)0x0) {
      piVar4 = (int *)(iVar3 + 0xab0);
      piVar5 = in_ECX + 0x28;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    if (in_ECX[0x43] == 0) {
      iVar3 = 1;
      goto LAB_0042440f;
    }
  }
  iVar3 = 0;
LAB_0042440f:
  in_ECX[0x42] = iVar3;
  if (in_ECX[0x44] != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x10);
    in_ECX[0x46] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      *(uint *)(*in_ECX + 0xa70) = *(uint *)(*in_ECX + 0xa70) & 0xfffffffd;
    }
    else {
      *(undefined4 *)(*in_ECX + 0xa78) = *puVar1;
      *(uint *)(*in_ECX + 0xa70) = *(uint *)(*in_ECX + 0xa70) | 2;
    }
  }
  if (in_ECX[0x45] != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      *(int *)(*in_ECX + 0xa74) = *(int *)(param_1 + 0x14);
      *(uint *)(*in_ECX + 0xa70) = *(uint *)(*in_ECX + 0xa70) | 1;
      return 1;
    }
    *(uint *)(*in_ECX + 0xa70) = *(uint *)(*in_ECX + 0xa70) & 0xfffffffe;
  }
  return 1;
}

