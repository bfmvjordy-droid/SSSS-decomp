// rea decompile_all
// name: FUN_009d4a50
// address: 0x9d4a50
// body: available
// range: 0x9d4a50-0x9d4afe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d4a50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar3 == param_1) {
    iVar3 = *(int *)(param_1 + 0x14);
    piVar5 = (int *)(param_1 + 0x14);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      piVar5 = (int *)(param_1 + 0x10);
      if (iVar3 == 0) goto LAB_009d4aa1;
    }
    while ((piVar4 = (int *)(iVar3 + 0x14), *(int *)(iVar3 + 0x14) != 0 ||
           (piVar4 = (int *)(iVar3 + 0x10), *(int *)(iVar3 + 0x10) != 0))) {
      piVar5 = piVar4;
      iVar3 = *piVar4;
    }
    *piVar5 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    *(int *)(iVar2 + 0xc) = iVar3;
    *(int *)(iVar3 + 8) = iVar2;
  }
LAB_009d4aa1:
  if (iVar1 != 0) {
    if (param_1 == *(int *)(in_ECX + 0x1c + *(int *)(param_1 + 0x1c) * 4)) {
      *(int *)(in_ECX + 0x1c + *(int *)(param_1 + 0x1c) * 4) = iVar3;
      if (iVar3 == 0) {
        *(uint *)(in_ECX + 0xc) =
             *(uint *)(in_ECX + 0xc) & ~(1 << ((byte)*(undefined4 *)(param_1 + 0x1c) & 0x1f));
        return;
      }
    }
    else {
      if (*(int *)(iVar1 + 0x10) == param_1) {
        *(int *)(iVar1 + 0x10) = iVar3;
      }
      else {
        *(int *)(iVar1 + 0x14) = iVar3;
      }
      if (iVar3 == 0) {
        return;
      }
    }
    *(int *)(iVar3 + 0x18) = iVar1;
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      *(int *)(iVar3 + 0x10) = iVar1;
      *(int *)(iVar1 + 0x18) = iVar3;
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      *(int *)(iVar3 + 0x14) = iVar1;
      *(int *)(iVar1 + 0x18) = iVar3;
    }
  }
  return;
}

