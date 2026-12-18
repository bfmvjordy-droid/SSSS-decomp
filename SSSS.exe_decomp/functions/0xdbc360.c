// rea decompile_all
// name: FUN_00dbc360
// address: 0xdbc360
// body: available
// range: 0xdbc360-0xdbc412 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbc360(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  
  iVar2 = *(int *)(in_ECX + 0x38);
  piVar1 = (int *)(in_ECX + 0x34);
  iVar5 = 0;
  if (0 < iVar2) {
    piVar6 = (int *)*piVar1;
    do {
      if (*piVar6 == param_1) {
        if (iVar5 != -1) goto LAB_00dbc3fc;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 < iVar2);
  }
  if ((*(char *)(in_ECX + 0xb8) == '\0') || (param_1 != *(int *)(in_ECX + 0xbc))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((*(char *)(in_ECX + 0xb8) == '\0') || (bVar3)) {
    FUN_00dbc320(CONCAT31((int3)((uint)iVar2 >> 8),1),param_1);
    if ((*(char *)(in_ECX + 0xb0) != '\0') || (bVar3)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    *(undefined1 *)(in_ECX + 0xb0) = uVar4;
  }
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
  }
  *(int *)(*piVar1 + *(int *)(in_ECX + 0x38) * 4) = param_1;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
LAB_00dbc3fc:
  if (*(char *)(in_ECX + 0xb0) != '\0') {
    *(undefined1 *)(in_ECX + 0xc0) = 1;
  }
  return;
}

