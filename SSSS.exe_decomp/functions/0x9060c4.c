// rea decompile_all
// name: FUN_009060c4
// address: 0x9060c4
// body: available
// range: 0x9060c4-0x906296 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009060c4(int *param_1,ushort param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  undefined4 *puVar10;
  
  uVar8 = (uint)param_2;
  if ((uint)param_1[0xc] <= uVar8) {
    return 0;
  }
  iVar1 = *param_1;
  puVar6 = (undefined1 *)
           ((uint)**(ushort **)(iVar1 + 0x24) + *(int *)(iVar1 + 0x14) * uVar8 + *(int *)(iVar1 + 8)
           );
  *param_3 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]) +
             *(int *)(iVar1 + 0xc);
  iVar1 = *param_1;
  puVar6 = (undefined1 *)
           ((uint)*(ushort *)(*(int *)(iVar1 + 0x24) + 2) + *(int *)(iVar1 + 0x14) * uVar8 +
           *(int *)(iVar1 + 8));
  sVar9 = CONCAT11(*puVar6,puVar6[1]);
  cVar2 = FUN_009228b2(iVar1,uVar8,2);
  uVar8 = 0;
  *(char *)((int)param_3 + 0x106) = cVar2;
  if (cVar2 == '\0') {
LAB_0090616e:
    puVar10 = (undefined4 *)((int)param_3 + uVar8 * 2 + 4);
    for (uVar7 = 0x40 - uVar8 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 1;
    }
    for (uVar8 = (uint)((0x40 - uVar8 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined2 *)puVar10 = 0xffff;
      puVar10 = (undefined4 *)((int)puVar10 + 2);
    }
  }
  else {
    piVar5 = param_3 + 1;
    do {
      *(short *)piVar5 = sVar9;
      uVar8 = uVar8 + 1;
      piVar5 = (int *)((int)piVar5 + 2);
      sVar9 = sVar9 + 1;
    } while (uVar8 < *(byte *)((int)param_3 + 0x106));
    if (uVar8 < 0x40) goto LAB_0090616e;
  }
  if (*(ushort *)(*param_1 + 0x18) < 4) {
    sVar9 = 0;
    *(undefined1 *)((int)param_3 + 0x107) = 0;
  }
  else {
    sVar9 = FUN_009228f7(*param_1,param_2,3);
    uVar3 = FUN_009228b2(*param_1,param_2,4);
    *(undefined1 *)((int)param_3 + 0x107) = uVar3;
  }
  uVar8 = 0;
  if (*(char *)((int)param_3 + 0x107) == '\0') {
LAB_009061f2:
    puVar10 = (undefined4 *)((int)param_3 + uVar8 * 2 + 0x84);
    for (uVar7 = 0x40 - uVar8 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 1;
    }
    for (uVar8 = (uint)((0x40 - uVar8 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined2 *)puVar10 = 0xffff;
      puVar10 = (undefined4 *)((int)puVar10 + 2);
    }
  }
  else {
    piVar5 = param_3 + 0x21;
    do {
      *(short *)piVar5 = sVar9;
      uVar8 = uVar8 + 1;
      piVar5 = (int *)((int)piVar5 + 2);
      sVar9 = sVar9 + 1;
    } while (uVar8 < *(byte *)((int)param_3 + 0x107));
    if (uVar8 < 0x40) goto LAB_009061f2;
  }
  if (*(ushort *)(*param_1 + 0x18) < 6) {
    *(undefined2 *)(param_3 + 0x41) = 0xffff;
    sVar9 = 0;
  }
  else {
    uVar4 = FUN_009228f7(*param_1,param_2,5);
    *(undefined2 *)(param_3 + 0x41) = uVar4;
    sVar9 = FUN_009228f7(*param_1,param_2,6);
    *(short *)(param_3 + 0x42) = sVar9;
    if (sVar9 == 0) goto LAB_0090626b;
    *(short *)(param_3 + 0x41) = (short)param_3[0x41] + 1;
    sVar9 = sVar9 + -1;
  }
  *(short *)(param_3 + 0x42) = sVar9;
LAB_0090626b:
  if (*(ushort *)(*param_1 + 0x18) < 8) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_009228f7(*param_1,param_2,7);
  }
  *(undefined2 *)((int)param_3 + 0x10a) = uVar4;
  return 1;
}

