// rea decompile_all
// name: FUN_00ec6600
// address: 0xec6600
// body: available
// range: 0xec6600-0xec6794 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00ec6600(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_retaddr;
  undefined1 local_4 [4];
  
  puVar3 = param_1;
  *in_ECX = *param_1;
  iVar7 = param_1[2];
  piVar1 = in_ECX + 1;
  iVar8 = in_ECX[2];
  if (iVar7 <= (int)in_ECX[2]) {
    iVar8 = iVar7;
  }
  param_1 = (undefined4 *)iVar7;
  if ((int)(in_ECX[3] & 0x3fffffff) < iVar7) {
    iVar6 = (in_ECX[3] & 0x3fffffff) * 2;
    if (iVar6 <= iVar7) {
      iVar6 = iVar7;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,iVar6,0x18);
  }
  puVar4 = (undefined4 *)*piVar1;
  if (0 < iVar8) {
    iVar6 = puVar3[1] - (int)puVar4;
    iVar7 = iVar8;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar6 + 4 + (int)puVar4);
      puVar4[2] = *(undefined4 *)(iVar6 + 8 + (int)puVar4);
      puVar4[3] = *(undefined4 *)(iVar6 + 0xc + (int)puVar4);
      puVar4[4] = *(undefined4 *)(iVar6 + 0x10 + (int)puVar4);
      puVar4[5] = *(undefined4 *)(iVar6 + 0x14 + (int)puVar4);
      puVar4 = puVar4 + 6;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar7 = (int)param_1;
  }
  puVar4 = (undefined4 *)(*piVar1 + iVar8 * 0x18);
  iVar6 = iVar7 - iVar8;
  if (0 < iVar6) {
    iVar8 = (puVar3[1] + iVar8 * 0x18) - (int)puVar4;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)(iVar8 + (int)puVar4);
        puVar4[1] = *(undefined4 *)(iVar8 + 4 + (int)puVar4);
        puVar4[2] = *(undefined4 *)(iVar8 + 8 + (int)puVar4);
        puVar4[3] = *(undefined4 *)(iVar8 + 0xc + (int)puVar4);
        puVar4[4] = *(undefined4 *)(iVar8 + 0x10 + (int)puVar4);
        puVar4[5] = *(undefined4 *)(iVar8 + 0x14 + (int)puVar4);
      }
      puVar4 = puVar4 + 6;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  in_ECX[2] = iVar7;
  uVar2 = in_ECX[6];
  if ((int)(uVar2 & 0x3fffffff) < (int)puVar3[5]) {
    if (-1 < (int)uVar2) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[4],uVar2 * 4);
    }
    param_1 = (undefined4 *)(puVar3[5] * 4);
    uVar5 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    in_ECX[4] = uVar5;
    in_ECX[6] = (int)(unaff_retaddr + (unaff_retaddr >> 0x1f & 3U)) >> 2;
  }
  iVar7 = puVar3[5];
  puVar4 = (undefined4 *)in_ECX[4];
  in_ECX[5] = iVar7;
  if (0 < iVar7) {
    iVar8 = puVar3[4] - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar8 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  in_ECX[7] = puVar3[7];
  in_ECX[8] = puVar3[8];
  *(undefined1 *)(in_ECX + 9) = *(undefined1 *)(puVar3 + 9);
  *(undefined1 *)((int)in_ECX + 0x25) = *(undefined1 *)((int)puVar3 + 0x25);
  *(undefined1 *)((int)in_ECX + 0x26) = *(undefined1 *)((int)puVar3 + 0x26);
  return in_ECX;
}

