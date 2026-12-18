// rea decompile_all
// name: FUN_00906466
// address: 0x906466
// body: available
// range: 0x906466-0x906642 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00906466(int *param_1,ushort param_2,int *param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  uVar7 = (uint)param_2;
  if ((uint)param_1[0xc] <= uVar7) {
    return 0;
  }
  iVar1 = *param_1;
  puVar4 = (undefined1 *)
           (*(int *)(iVar1 + 8) + (uint)**(ushort **)(iVar1 + 0x24) + *(int *)(iVar1 + 0x14) * uVar7
           );
  *(ushort *)(param_4 + 0x29) = CONCAT11(*puVar4,puVar4[1]);
  FUN_009229b9(*param_1,uVar7,1,param_4 + 1);
  FUN_009229b9(*param_1,uVar7,2,param_4 + 2);
  FUN_009229b9(*param_1,uVar7,3,param_4 + 3);
  FUN_009229b9(*param_1,uVar7,4,param_4 + 4);
  sVar3 = FUN_009228f7(*param_1,uVar7,5);
  cVar2 = FUN_009228b2(*param_1,uVar7,6);
  uVar7 = 0;
  *(char *)((int)param_4 + 0xa6) = cVar2;
  if (cVar2 == '\0') {
LAB_00906531:
    puVar8 = (undefined4 *)((int)param_4 + uVar7 * 2 + 0x14);
    for (uVar6 = 8 - uVar7 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = 0xffffffff;
      puVar8 = puVar8 + 1;
    }
    for (uVar7 = (uint)((8 - uVar7 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined2 *)puVar8 = 0xffff;
      puVar8 = (undefined4 *)((int)puVar8 + 2);
    }
  }
  else {
    piVar5 = param_4 + 5;
    do {
      *(short *)piVar5 = sVar3;
      uVar7 = uVar7 + 1;
      piVar5 = (int *)((int)piVar5 + 2);
      sVar3 = sVar3 + 1;
    } while (uVar7 < *(byte *)((int)param_4 + 0xa6));
    if (uVar7 < 8) goto LAB_00906531;
  }
  sVar3 = FUN_009228f7(*param_1,param_2,7);
  cVar2 = FUN_009228b2(*param_1,param_2,8);
  uVar7 = 0;
  *(char *)((int)param_4 + 0xa7) = cVar2;
  if (cVar2 != '\0') {
    piVar5 = param_4 + 9;
    do {
      *(short *)piVar5 = sVar3;
      uVar7 = uVar7 + 1;
      piVar5 = (int *)((int)piVar5 + 2);
      sVar3 = sVar3 + 1;
    } while (uVar7 < *(byte *)((int)param_4 + 0xa7));
    if (0x3f < uVar7) goto LAB_009065bc;
  }
  puVar8 = (undefined4 *)((int)param_4 + uVar7 * 2 + 0x24);
  for (uVar6 = 0x40 - uVar7 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar8 = 0xffffffff;
    puVar8 = puVar8 + 1;
  }
  for (uVar7 = (uint)((0x40 - uVar7 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined2 *)puVar8 = 0xffff;
    puVar8 = (undefined4 *)((int)puVar8 + 2);
  }
LAB_009065bc:
  iVar1 = *param_1;
  if (*(short *)(iVar1 + 0x18) == 0xb) {
    puVar4 = (undefined1 *)
             (*(int *)(iVar1 + 8) +
             (uint)*(ushort *)(*(int *)(iVar1 + 0x24) + 0x14) +
             *(int *)(iVar1 + 0x14) * (uint)param_2);
    iVar1 = *param_3;
    puVar4 = (undefined1 *)
             ((uint)CONCAT11(*puVar4,puVar4[1]) * *(int *)(iVar1 + 0x14) +
              (uint)**(ushort **)(iVar1 + 0x24) + *(int *)(iVar1 + 8));
    *param_4 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) +
               *(int *)(iVar1 + 0xc);
  }
  else {
    *param_4 = (int)(&PTR_DAT_01b03c00)[*(ushort *)(param_4 + 0x29)];
  }
  return 1;
}

