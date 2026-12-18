// rea decompile_all
// name: FUN_00afc630
// address: 0xafc630
// body: available
// range: 0xafc630-0xafc6fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00afc630(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_4 [4];
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  iVar2 = param_1[3];
  piVar1 = in_ECX + 2;
  iVar6 = in_ECX[3];
  if (iVar2 <= (int)in_ECX[3]) {
    iVar6 = iVar2;
  }
  if ((int)(in_ECX[4] & 0x3fffffff) < iVar2) {
    iVar4 = (in_ECX[4] & 0x3fffffff) * 2;
    if (iVar4 <= iVar2) {
      iVar4 = iVar2;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,iVar4,0xc);
  }
  puVar5 = (undefined4 *)*piVar1;
  if (0 < iVar6) {
    iVar3 = param_1[2] - (int)puVar5;
    iVar4 = iVar6;
    do {
      *puVar5 = *(undefined4 *)(iVar3 + (int)puVar5);
      puVar5[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar5);
      puVar5[2] = *(undefined4 *)(iVar3 + 8 + (int)puVar5);
      puVar5 = puVar5 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = iVar2 - iVar6;
  puVar5 = (undefined4 *)(*piVar1 + iVar6 * 0xc);
  if (0 < iVar4) {
    iVar6 = (param_1[2] + iVar6 * 0xc) - (int)puVar5;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *(undefined4 *)(iVar6 + (int)puVar5);
        puVar5[1] = *(undefined4 *)(iVar6 + 4 + (int)puVar5);
        puVar5[2] = *(undefined4 *)(iVar6 + 8 + (int)puVar5);
      }
      puVar5 = puVar5 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  in_ECX[3] = iVar2;
  return in_ECX;
}

