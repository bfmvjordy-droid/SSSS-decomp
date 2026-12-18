// rea decompile_all
// name: FUN_008692a0
// address: 0x8692a0
// body: available
// range: 0x8692a0-0x8693e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008692a0(byte param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 local_8;
  
  FUN_008683e0();
  fVar2 = (float)*(int *)(in_ECX + 4);
  if (*(int *)(in_ECX + 4) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(float *)(in_ECX + 0x30) = *(float *)(in_ECX + 0x24) / fVar2;
  switch(iVar1) {
  case 0:
    if (*(int *)(in_ECX + 0x18) == 0x11) {
      *(uint *)(in_ECX + 0x48) = ((char)param_2 == '\0') + 1;
    }
    break;
  case 1:
    *(uint *)(in_ECX + 0x48) = (uint)(1 < *(int *)(in_ECX + 0x18));
    break;
  case 2:
  case 5:
    *(undefined4 *)(in_ECX + 0x48) = 1;
    break;
  case 3:
    local_8 = 2;
    puVar3 = &param_2;
    if (1 < *(int *)(in_ECX + 0x18) + -1) {
      puVar3 = &local_8;
    }
    *(undefined4 *)(in_ECX + 0x48) = *puVar3;
    break;
  case 4:
    *(uint *)(in_ECX + 0x48) = (*(int *)(in_ECX + 0x18) < 4) - 1 & 4;
    break;
  case 6:
    *(undefined4 *)(in_ECX + 0x48) = 3;
    break;
  case 7:
    *(undefined4 *)(in_ECX + 0x48) = 4;
  }
  if ((((((iVar1 == 0) && (0x10 < *(int *)(in_ECX + 0x18))) || (iVar1 == 1)) ||
       ((iVar1 == 2 || (iVar1 == 3)))) || ((iVar1 == 4 && (8 < *(int *)(in_ECX + 0x18))))) ||
     (iVar1 == 5)) {
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
  }
  else if (*(int *)(in_ECX + 0x48) == 0) {
    *(undefined4 *)(in_ECX + 0x48) = 1;
  }
  if (((param_1 & 2) != 0) && ((param_1 & 4) == 0)) {
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 1;
  }
  if (*(int *)(in_ECX + 0x28) == 0) {
    *(undefined4 *)(in_ECX + 0x50) = 0;
  }
  else if (*(int *)(in_ECX + 0x28) == 1) {
    *(undefined4 *)(in_ECX + 0x50) = 1;
    return 0;
  }
  return 0;
}

