// rea decompile_all
// name: FUN_00a1be70
// address: 0xa1be70
// body: available
// range: 0xa1be70-0xa1c050 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a1be8a) */

void FUN_00a1be70(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  uVar6 = param_1;
  piVar1 = (int *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  iVar2 = param_1 + 8;
  uVar5 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
  if ((int)uVar5 < iVar2) {
    iVar8 = uVar5 * 2;
    if (iVar8 <= iVar2) {
      iVar8 = iVar2;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar1,iVar8,4);
  }
  iVar8 = iVar2 - *(int *)(in_ECX + 0xc);
  if (0 < iVar8) {
    puVar11 = (undefined4 *)(*piVar1 + *(int *)(in_ECX + 0xc) * 4);
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
  }
  *(int *)(in_ECX + 0xc) = iVar2;
  puVar4 = (uint *)*piVar1;
  puVar3 = puVar4 + uVar6 + 4;
  puVar4[2] = 4;
  puVar4[3] = puVar4[3] | 0x40000000;
  puVar4[6] = uVar6;
  puVar4[uVar6 + 3] = puVar4[uVar6 + 3] | 0x40000000;
  puVar4[uVar6 + 2] = uVar6;
  puVar3[2] = 4;
  puVar3[3] = puVar3[3] | 0x40000000;
  *puVar4 = *puVar4 & 0x7fffffff;
  puVar4[puVar4[2] - 1] = puVar4[puVar4[2] - 1] & 0x7fffffff;
  puVar4[4] = puVar4[4] | 0x80000000;
  puVar4[puVar4[6] + 3] = puVar4[puVar4[6] + 3] | 0x80000000;
  *puVar3 = *puVar3 & 0x7fffffff;
  puVar3[puVar3[2] - 1] = puVar3[puVar3[2] - 1] & 0x7fffffff;
  puVar4[1] = 0;
  puVar4[5] = 0;
  puVar3[1] = 0;
  *puVar4 = *puVar4 & 0xe0000000;
  puVar4[4] = puVar4[4] & 0xe0000000;
  *puVar3 = *puVar3 & 0xe0000000;
  iVar2 = *piVar1;
  uVar5 = *(uint *)(iVar2 + 0x18);
  uVar6 = uVar5 >> 1 | uVar5;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = uVar6 >> 0x10 | uVar6;
  uVar6 = uVar6 - (uVar6 >> 1 & 0x55555555);
  uVar6 = (uVar6 >> 2 & 0x33333333) + (uVar6 & 0x33333333);
  uVar6 = ((uVar6 >> 4) + uVar6 & 0xf0f0f0f) * 0x1010101;
  uVar9 = uVar6 >> 0x18;
  bVar7 = (char)(uVar6 >> 0x18) - 1;
  uVar6 = uVar9 - 3;
  uVar10 = uVar6;
  if (4 < uVar6) {
    uVar10 = 5;
  }
  uVar5 = (~(1 << (bVar7 & 0x1f)) & uVar5) >> (bVar7 - (char)uVar10 & 0x1f);
  piVar1 = (int *)(in_ECX + ((uVar9 - 2) * 0x20 + uVar5) * 4);
  iVar8 = *piVar1;
  *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) & 0xe0000000;
  *(int *)(iVar2 + 0x14) = iVar8;
  *(uint *)(iVar2 + iVar8 * 4) = *(uint *)(iVar2 + iVar8 * 4) & 0xe0000004 | 4;
  *piVar1 = 4;
  *(uint *)(in_ECX + 0x14) = *(uint *)(in_ECX + 0x14) | 1 << ((byte)uVar6 & 0x1f);
  puVar3 = (uint *)(in_ECX + 0x18 + uVar6 * 4);
  *puVar3 = *puVar3 | 1 << ((byte)uVar5 & 0x1f);
  return;
}

