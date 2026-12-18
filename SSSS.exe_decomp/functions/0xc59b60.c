// rea decompile_all
// name: FUN_00c59b60
// address: 0xc59b60
// body: available
// range: 0xc59b60-0xc59c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c59b60(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(param_1 + 0x80);
  piVar1 = (int *)(in_ECX + 0x7c);
  iVar7 = *(int *)(in_ECX + 0x80);
  if (iVar2 <= *(int *)(in_ECX + 0x80)) {
    iVar7 = iVar2;
  }
  uVar3 = *(uint *)(in_ECX + 0x84) & 0x3fffffff;
  if ((int)uVar3 < iVar2) {
    iVar6 = uVar3 * 2;
    if (iVar6 <= iVar2) {
      iVar6 = iVar2;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,iVar6,0x10);
  }
  puVar4 = (undefined4 *)*piVar1;
  if (0 < iVar7) {
    iVar5 = *(int *)(param_1 + 0x7c) - (int)puVar4;
    iVar6 = iVar7;
    do {
      *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar4);
      puVar4[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar4);
      puVar4[3] = *(undefined4 *)(iVar5 + 0xc + (int)puVar4);
      puVar4 = puVar4 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  puVar4 = (undefined4 *)(*piVar1 + iVar7 * 0x10);
  iVar6 = iVar2 - iVar7;
  if (0 < iVar6) {
    iVar7 = (*(int *)(param_1 + 0x7c) + iVar7 * 0x10) - (int)puVar4;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)(iVar7 + (int)puVar4);
        puVar4[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar4);
        puVar4[2] = *(undefined4 *)(iVar7 + 8 + (int)puVar4);
        puVar4[3] = *(undefined4 *)(iVar7 + 0xc + (int)puVar4);
      }
      puVar4 = puVar4 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  *(int *)(in_ECX + 0x80) = iVar2;
  return;
}

