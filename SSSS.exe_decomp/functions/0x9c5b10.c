// rea decompile_all
// name: FUN_009c5b10
// address: 0x9c5b10
// body: available
// range: 0x9c5b10-0x9c5bdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009c5b10(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c [2];
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    local_c[0] = param_1 * 8;
    local_10 = (**(code **)(PTR_vftable_01b05524 + 0xc))(local_c);
    iVar2 = (int)((local_c[0] >> 0x1f & 7U) + local_c[0]) >> 3;
    if (iVar2 != 0) goto LAB_009c5b76;
  }
  iVar2 = -0x80000000;
LAB_009c5b76:
  iVar3 = 0;
  in_ECX[2] = iVar2;
  *in_ECX = local_10;
  in_ECX[1] = param_1;
  if (3 < param_1) {
    iVar2 = (param_1 - 4U >> 2) + 1;
    iVar3 = iVar2 * 4;
    puVar1 = (undefined8 *)(local_10 + 0x10);
    do {
      iVar2 = iVar2 + -1;
      puVar1[-2] = *param_2;
      puVar1[-1] = *param_2;
      *puVar1 = *param_2;
      puVar1[1] = *param_2;
      puVar1 = puVar1 + 4;
    } while (iVar2 != 0);
  }
  while (iVar3 < param_1) {
    iVar3 = iVar3 + 1;
    *(undefined8 *)(local_10 + -8 + iVar3 * 8) = *param_2;
  }
  return;
}

