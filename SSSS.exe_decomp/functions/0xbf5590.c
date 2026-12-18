// rea decompile_all
// name: FUN_00bf5590
// address: 0xbf5590
// body: available
// range: 0xbf5590-0xbf5640 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bf5590(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar6 = in_ECX[1];
  if (iVar1 <= in_ECX[1]) {
    iVar6 = iVar1;
  }
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar1) {
    FUN_009afb80(&param_1,param_1);
  }
  puVar4 = (undefined4 *)*in_ECX;
  if (0 < iVar6) {
    iVar2 = *piVar5 - (int)puVar4;
    iVar3 = iVar6;
    do {
      *puVar4 = *(undefined4 *)(iVar2 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar4);
      puVar4[2] = *(undefined4 *)(iVar2 + 8 + (int)puVar4);
      puVar4 = puVar4 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    piVar5 = param_2;
  }
  iVar3 = iVar1 - iVar6;
  puVar4 = (undefined4 *)(*in_ECX + iVar6 * 0xc);
  if (0 < iVar3) {
    iVar6 = (*piVar5 + iVar6 * 0xc) - (int)puVar4;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
        puVar4[1] = *(undefined4 *)(iVar6 + 4 + (int)puVar4);
        puVar4[2] = *(undefined4 *)(iVar6 + 8 + (int)puVar4);
      }
      puVar4 = puVar4 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  in_ECX[1] = iVar1;
  return;
}

