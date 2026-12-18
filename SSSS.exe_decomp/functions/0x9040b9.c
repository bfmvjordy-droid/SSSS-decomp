// rea decompile_all
// name: FUN_009040b9
// address: 0x9040b9
// body: available
// range: 0x9040b9-0x9041d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009040b9(int *param_1,ushort param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  
  puVar4 = param_3;
  uVar10 = (uint)param_2;
  if (uVar10 < (uint)param_1[0xc]) {
    iVar2 = *param_1;
    puVar8 = (undefined1 *)
             (*(int *)(iVar2 + 8) +
             *(int *)(iVar2 + 0x14) * uVar10 + (uint)**(ushort **)(iVar2 + 0x24));
    *param_3 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
    uVar9 = FUN_009228b2(*param_1,uVar10,1);
    puVar4[3] = uVar9 & 0xff;
    uVar6 = FUN_009228f7(*param_1,uVar10,2);
    *(undefined2 *)(puVar4 + 1) = uVar6;
    uVar7 = FUN_00922a33(*param_1,uVar10,3);
    puVar4[2] = uVar7;
    uVar6 = FUN_009228f7(*param_1,uVar10,4);
    *(undefined2 *)((int)puVar4 + 6) = uVar6;
    if (*(ushort *)(*param_1 + 0x18) < 7) {
      puVar4[5] = 0;
    }
    else {
      uVar7 = FUN_00922955(*param_1,uVar10,6);
      puVar4[5] = uVar7;
    }
    iVar2 = *param_1;
    if (*(ushort *)(iVar2 + 0x18) < 8) {
      iVar3 = *(int *)(iVar2 + 0x14);
      uVar1 = *(ushort *)(*(int *)(iVar2 + 0x24) + 10);
      iVar2 = *(int *)(iVar2 + 8);
      *(undefined1 *)(puVar4 + 7) = 4;
      puVar4[4] = iVar3 * uVar10 + (uint)uVar1 + iVar2;
      puVar4[6] = 1;
    }
    else {
      FUN_00922a9a(iVar2,uVar10,5,puVar4 + 4,&param_2);
      uVar5 = FUN_009228b2(*param_1,uVar10,7);
      puVar4[6] = 0;
      *(undefined1 *)(puVar4 + 7) = uVar5;
    }
    if (*(ushort *)(*param_1 + 0x18) < 9) {
      *(undefined1 *)((int)puVar4 + 0x1d) = 1;
    }
    else {
      uVar5 = FUN_009228b2(*param_1,uVar10,8);
      *(undefined1 *)((int)puVar4 + 0x1d) = uVar5;
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

