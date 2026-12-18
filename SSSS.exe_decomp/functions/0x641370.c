// rea decompile_all
// name: FUN_00641370
// address: 0x641370
// body: available
// range: 0x641370-0x641422 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00641370(void)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int *piVar5;
  undefined1 local_60 [76];
  int *local_14;
  
  *(undefined2 *)(in_ECX + 0xc) = *(undefined2 *)((int)in_ECX + 0x2e);
  local_14 = in_ECX;
  uVar2 = FUN_00640f50();
  piVar3 = (int *)FUN_0041c4f0(local_60,uVar2);
  piVar1 = local_14;
  piVar5 = in_ECX + 0x20;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar4 = 0;
  if (local_14[0x32] != 0) {
    uVar2 = FUN_00640b50(*local_14,*(undefined4 *)(*local_14 + 0x10));
    FUN_006493c0(uVar2);
  }
  if (local_14[0x37] != 0) {
    FUN_0063c300();
  }
  if (0 < local_14[0x38]) {
    local_14 = (int *)0x0;
    do {
      FUN_00620760(piVar1);
      local_14 = (int *)((int)local_14 + 0x200);
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[0x38]);
  }
  return;
}

