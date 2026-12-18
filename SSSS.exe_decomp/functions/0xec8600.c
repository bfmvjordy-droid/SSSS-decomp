// rea decompile_all
// name: FUN_00ec8600
// address: 0xec8600
// body: available
// range: 0xec8600-0xec87a4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec8600(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_retaddr;
  
  puVar3 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  piVar1 = in_ECX + 1;
  in_ECX[3] = 0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0x80000000;
  *in_ECX = *param_1;
  puVar6 = (undefined4 *)param_1[2];
  puVar10 = (undefined4 *)in_ECX[2];
  if ((int)puVar6 <= (int)in_ECX[2]) {
    puVar10 = puVar6;
  }
  if ((int)(in_ECX[3] & 0x3fffffff) < (int)puVar6) {
    puVar4 = (undefined4 *)((in_ECX[3] & 0x3fffffff) * 2);
    puVar7 = puVar6;
    if ((int)puVar6 < (int)puVar4) {
      puVar7 = puVar4;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar1,puVar7,0x18);
  }
  puVar4 = (undefined4 *)*piVar1;
  if (0 < (int)puVar10) {
    iVar8 = puVar3[1] - (int)puVar4;
    param_1 = puVar10;
    do {
      *puVar4 = *(undefined4 *)(iVar8 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar8 + 4 + (int)puVar4);
      puVar4[2] = *(undefined4 *)(iVar8 + 8 + (int)puVar4);
      puVar4[3] = *(undefined4 *)(iVar8 + 0xc + (int)puVar4);
      puVar4[4] = *(undefined4 *)(iVar8 + 0x10 + (int)puVar4);
      puVar4[5] = *(undefined4 *)(iVar8 + 0x14 + (int)puVar4);
      puVar4 = puVar4 + 6;
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (param_1 != (undefined4 *)0x0);
  }
  puVar4 = (undefined4 *)(*piVar1 + (int)puVar10 * 0x18);
  iVar8 = (int)puVar6 - (int)puVar10;
  if (0 < iVar8) {
    iVar9 = (puVar3[1] + (int)puVar10 * 0x18) - (int)puVar4;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)(iVar9 + (int)puVar4);
        puVar4[1] = *(undefined4 *)(iVar9 + 4 + (int)puVar4);
        puVar4[2] = *(undefined4 *)(iVar9 + 8 + (int)puVar4);
        puVar4[3] = *(undefined4 *)(iVar9 + 0xc + (int)puVar4);
        puVar4[4] = *(undefined4 *)(iVar9 + 0x10 + (int)puVar4);
        puVar4[5] = *(undefined4 *)(iVar9 + 0x14 + (int)puVar4);
      }
      puVar4 = puVar4 + 6;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  in_ECX[2] = puVar6;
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
  iVar8 = puVar3[5];
  puVar6 = (undefined4 *)in_ECX[4];
  in_ECX[5] = iVar8;
  if (0 < iVar8) {
    iVar9 = puVar3[4] - (int)puVar6;
    do {
      *puVar6 = *(undefined4 *)(iVar9 + (int)puVar6);
      puVar6 = puVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  in_ECX[7] = puVar3[7];
  in_ECX[8] = puVar3[8];
  *(undefined1 *)(in_ECX + 9) = *(undefined1 *)(puVar3 + 9);
  *(undefined1 *)((int)in_ECX + 0x25) = *(undefined1 *)((int)puVar3 + 0x25);
  *(undefined1 *)((int)in_ECX + 0x26) = *(undefined1 *)((int)puVar3 + 0x26);
  return;
}

