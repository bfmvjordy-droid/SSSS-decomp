// rea decompile_all
// name: FUN_00783f60
// address: 0x783f60
// body: available
// range: 0x783f60-0x78403a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00783f60(undefined4 param_1)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_c;
  float local_8;
  
  local_8 = 1.0;
  local_c = 1.0;
  uVar4 = *(undefined4 *)(in_ECX + 0xdc);
  if ((*(byte *)(in_ECX + 0xe8) & 1) != 0) {
    uVar4 = *(undefined4 *)(in_ECX + 0xe0);
  }
  iVar1 = FUN_00782e00(uVar4,8);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) && (iVar3 = *(int *)(iVar1 + 4), 0 < iVar3)) {
    pfVar2 = (float *)(*(int *)(iVar1 + 8) + 0x10);
    do {
      iVar1 = FUN_0077cde0(pfVar2 + -4);
      if ((iVar1 != 0) && (iVar1 = FUN_0077cdc0(param_1,pfVar2 + -4), iVar1 != 0)) {
        if (((uint)pfVar2[1] & 1) == 0) {
          local_8 = *pfVar2 * local_8;
        }
        else {
          local_c = *pfVar2 * local_c;
        }
      }
      pfVar2 = pfVar2 + 6;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar1 = FUN_00514060();
  if (iVar1 != 0) {
    local_8 = local_c * local_8;
    iVar1 = FUN_00782fd0();
    if (iVar1 != 0) {
      uVar5 = 0x2f;
      uVar4 = 1;
      FUN_005065b0(1,0x2f);
      pfVar2 = (float *)FUN_005068c0(uVar4,uVar5);
      return (float10)local_8 * (float10)*pfVar2;
    }
  }
  return (float10)local_8;
}

