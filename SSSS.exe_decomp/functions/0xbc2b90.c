// rea decompile_all
// name: FUN_00bc2b90
// address: 0xbc2b90
// body: available
// range: 0xbc2b90-0xbc2bb9 inclusive
// range: 0xbc2bc0-0xbc2ca3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc2b90(uint param_1,undefined2 param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 local_4 [4];
  
  if (*(int *)(in_ECX + 0xd4) == 0) {
    iVar7 = 0;
    iVar8 = 0;
    if (0 < *(int *)(in_ECX + 0xbc)) {
      iVar3 = *(int *)(in_ECX + 0xb8);
      iVar5 = 0;
      do {
        *(int *)(iVar5 + 0x28 + iVar3) = iVar8;
        iVar3 = *(int *)(in_ECX + 0xb8);
        iVar8 = iVar8 + *(int *)(iVar5 + 0x14 + iVar3);
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + 0x70;
      } while (iVar7 < *(int *)(in_ECX + 0xbc));
    }
    piVar1 = (int *)(in_ECX + 0xd0);
    if ((int)(*(uint *)(in_ECX + 0xd8) & 0x3fffffff) < iVar8) {
      FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,iVar8,2);
    }
    uVar4 = *(uint *)(in_ECX + 0xd8) & 0x3fffffff;
    if ((int)uVar4 < iVar8) {
      iVar7 = uVar4 * 2;
      if (iVar7 <= iVar8) {
        iVar7 = iVar8;
      }
      FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,iVar7,2);
    }
    uVar4 = iVar8 - *(int *)(in_ECX + 0xd4);
    if (0 < (int)uVar4) {
      puVar9 = (undefined4 *)(*piVar1 + *(int *)(in_ECX + 0xd4) * 2);
      for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined2 *)puVar9 = 0;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    *(int *)(in_ECX + 0xd4) = iVar8;
  }
  if (-1 < (int)param_1) {
    bVar2 = (byte)*(undefined4 *)(in_ECX + 0xb4);
    *(undefined2 *)
     (*(int *)(in_ECX + 0xd0) +
     ((0xffffffffU >> (bVar2 & 0x1f) & param_1) +
     *(int *)(((param_1 & 0x7fffffff) >> (0x20 - bVar2 & 0x1f)) * 0x70 + 0x28 +
             *(int *)(in_ECX + 0xb8))) * 2) = param_2;
  }
  return;
}

