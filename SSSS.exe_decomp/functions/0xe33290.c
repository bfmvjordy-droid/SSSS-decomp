// rea decompile_all
// name: FUN_00e33290
// address: 0xe33290
// body: available
// range: 0xe33290-0xe333ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e33290(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 local_4 [4];
  
  iVar8 = *(int *)(in_ECX + 8);
  if (iVar8 != 0) {
    iVar2 = FUN_00e2cc90(1,0);
    iVar8 = *(int *)(iVar8 + 0x44);
    if ((iVar2 != 0) && (0 < iVar8)) {
      puVar3 = (undefined4 *)FUN_00e2c290(iVar2);
      iVar1 = *(int *)(iVar2 + 8);
      iVar7 = param_1[1];
      iVar2 = iVar7 + iVar8;
      if ((int)(param_1[2] & 0x3fffffffU) < iVar2) {
        iVar5 = (param_1[2] & 0x3fffffffU) * 2;
        if (iVar5 <= iVar2) {
          iVar5 = iVar2;
        }
        FUN_009afb80(local_4,&PTR_vftable_01b05524,param_1,iVar5,0x10);
      }
      param_1[1] = iVar7 + iVar8;
      iVar2 = 0;
      if (3 < iVar8) {
        iVar5 = iVar7 << 4;
        iVar6 = (iVar8 - 4U >> 2) + 1;
        iVar2 = iVar6 * 4;
        do {
          iVar4 = *param_1;
          *(undefined4 *)(iVar4 + iVar5) = *puVar3;
          iVar4 = iVar4 + iVar5;
          *(undefined4 *)(iVar4 + 4) = puVar3[1];
          *(undefined4 *)(iVar4 + 8) = puVar3[2];
          puVar9 = (undefined4 *)((int)puVar3 + iVar1);
          *(undefined4 *)(iVar4 + 0xc) = puVar3[3];
          puVar3 = (undefined4 *)(iVar5 + 0x10 + *param_1);
          *puVar3 = *puVar9;
          puVar3[1] = puVar9[1];
          puVar3[2] = puVar9[2];
          puVar10 = (undefined4 *)((int)puVar9 + iVar1);
          puVar3[3] = puVar9[3];
          puVar3 = (undefined4 *)(iVar5 + 0x20 + *param_1);
          *puVar3 = *puVar10;
          puVar3[1] = puVar10[1];
          puVar3[2] = puVar10[2];
          puVar11 = (undefined4 *)((int)puVar10 + iVar1);
          puVar3[3] = puVar10[3];
          puVar9 = (undefined4 *)(iVar5 + 0x30 + *param_1);
          *puVar9 = *puVar11;
          iVar5 = iVar5 + 0x40;
          puVar9[1] = puVar11[1];
          puVar9[2] = puVar11[2];
          puVar3 = (undefined4 *)((int)puVar11 + iVar1);
          iVar6 = iVar6 + -1;
          puVar9[3] = puVar11[3];
        } while (iVar6 != 0);
      }
      if (iVar2 < iVar8) {
        iVar7 = (iVar7 + iVar2) * 0x10;
        puVar3 = puVar3 + 2;
        iVar8 = iVar8 - iVar2;
        do {
          puVar10 = (undefined4 *)(*param_1 + iVar7);
          *puVar10 = puVar3[-2];
          iVar7 = iVar7 + 0x10;
          puVar10[1] = puVar3[-1];
          puVar10[2] = *puVar3;
          puVar9 = puVar3 + 1;
          puVar3 = (undefined4 *)((int)puVar3 + iVar1);
          iVar8 = iVar8 + -1;
          puVar10[3] = *puVar9;
        } while (iVar8 != 0);
      }
    }
  }
  return;
}

