// rea decompile_all
// name: FUN_00ae81d0
// address: 0xae81d0
// body: available
// range: 0xae81d0-0xae8287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ae81d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  
  iVar1 = param_1;
  iVar4 = param_1 + 0x1f >> 5;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0x80000000;
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    param_1 = iVar4 * 4;
    uVar2 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    uVar3 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
    if (uVar3 != 0) goto LAB_00ae8233;
  }
  uVar3 = 0x80000000;
LAB_00ae8233:
  in_ECX[2] = uVar3;
  *in_ECX = uVar2;
  in_ECX[1] = iVar4;
  in_ECX[3] = iVar1;
  if ((int)(uVar3 & 0x3fffffff) < iVar4) {
    FUN_009afb80(&param_1,&PTR_vftable_01b05524);
  }
  in_ECX[1] = iVar4;
  if (-1 < iVar4 + -1) {
    piVar5 = (int *)*in_ECX;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar5 = -param_2;
      piVar5 = piVar5 + 1;
    }
  }
  return;
}

