// rea decompile_all
// name: FUN_00904792
// address: 0x904792
// body: available
// range: 0x904792-0x904a6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009047d3) */

void FUN_00904792(int *param_1,uint param_2,int *param_3,int param_4)

{
  short sVar1;
  float fVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint local_8;
  
  local_8 = 0;
  param_2 = param_2 & 0xffff;
  sVar1 = *(short *)(*param_1 + 0x18);
  uVar3 = FUN_009228f7(*param_1,param_2,0);
  if (uVar3 == 0) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = (float)uVar3 * 0.01;
  }
  param_3[4] = (int)fVar2;
  uVar4 = FUN_009228f7(*param_1,param_2,1);
  *(undefined2 *)(param_3 + 7) = uVar4;
  iVar5 = *param_1;
  iVar5 = *(int *)(iVar5 + 8) +
          *(int *)(iVar5 + 0x14) * param_2 + (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 4);
  param_3[5] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5)),
                                 *(undefined1 *)(iVar5 + 6)),*(undefined1 *)(iVar5 + 7));
  iVar5 = *param_1;
  puVar7 = (undefined1 *)
           (*(int *)(iVar5 + 0x14) * param_2 + (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 4) +
           *(int *)(iVar5 + 8));
  *param_3 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]) +
             *(int *)(iVar5 + 0x10);
  uVar4 = FUN_009228f7(*param_1,param_2,3);
  *(undefined2 *)((int)param_3 + 0x22) = uVar4;
  if (*(ushort *)(*param_1 + 0x18) < 7) {
    *(undefined2 *)((int)param_3 + 0x1e) = 0xffff;
    *(undefined1 *)(param_3 + 6) = 0;
    *(undefined2 *)(param_3 + 8) = 0;
  }
  else {
    FUN_00922a9a(*param_1,param_2,4,param_3 + 1,&local_8);
    *(char *)(param_3 + 6) = (char)(local_8 >> 1);
    uVar4 = FUN_009228f7(*param_1,param_2,5);
    *(undefined2 *)((int)param_3 + 0x1e) = uVar4;
    uVar4 = FUN_009228f7(*param_1,param_2,6);
    *(undefined2 *)(param_3 + 8) = uVar4;
  }
  *(undefined2 *)((int)param_3 + 0x1a) = 0xffff;
  *(undefined2 *)(param_3 + 9) = 0xffff;
  *(undefined2 *)((int)param_3 + 0x26) = 0;
  param_3[2] = 0;
  param_3[10] = 0;
  param_3[3] = 0;
  *(undefined2 *)(param_3 + 0xb) = 0xffff;
  *(undefined2 *)((int)param_3 + 0x2e) = 0xffff;
  if (param_4 == 0) {
    if (7 < *(ushort *)(*param_1 + 0x18)) {
      uVar4 = FUN_009228f7(*param_1,param_2,7);
      *(undefined2 *)((int)param_3 + 0x1a) = uVar4;
    }
    if (9 < *(ushort *)(*param_1 + 0x18)) {
      uVar4 = FUN_009228f7(*param_1,param_2,8);
      *(undefined2 *)(param_3 + 9) = uVar4;
      uVar4 = FUN_009228f7(*param_1,param_2,9);
      *(undefined2 *)((int)param_3 + 0x26) = uVar4;
    }
    if (*(ushort *)(*param_1 + 0x18) < 0xe) {
      return;
    }
    FUN_00922a9a(*param_1,param_2,10,param_3 + 2,param_3 + 10);
    uVar6 = FUN_009228b2(*param_1,param_2,0xb);
  }
  else {
    if (sVar1 != 0xf) {
      if (sVar1 == 0xb) {
        uVar4 = FUN_009228f7(*param_1,param_2,7);
        *(undefined2 *)((int)param_3 + 0x1a) = uVar4;
        uVar4 = FUN_009228f7(*param_1,param_2,8);
        *(undefined2 *)(param_3 + 9) = uVar4;
        uVar4 = FUN_009228f7(*param_1,param_2,9);
        *(undefined2 *)((int)param_3 + 0x26) = uVar4;
        return;
      }
      if (sVar1 == 9) {
        uVar4 = FUN_009228f7(*param_1,param_2,7);
        *(undefined2 *)((int)param_3 + 0x1a) = uVar4;
        return;
      }
      return;
    }
    uVar4 = FUN_009228f7(*param_1,param_2,7);
    *(undefined2 *)((int)param_3 + 0x1a) = uVar4;
    uVar4 = FUN_009228f7(*param_1,param_2,8);
    *(undefined2 *)(param_3 + 9) = uVar4;
    uVar4 = FUN_009228f7(*param_1,param_2,9);
    *(undefined2 *)((int)param_3 + 0x26) = uVar4;
    FUN_00922a9a(*param_1,param_2,10,param_3 + 2,param_3 + 10);
    uVar6 = FUN_009228b2(*param_1,param_2,0xb);
  }
  param_3[3] = uVar6 & 0xff;
  iVar5 = *param_1;
  puVar7 = (undefined1 *)
           (*(int *)(iVar5 + 8) +
           *(int *)(iVar5 + 0x14) * param_2 + (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x18));
  *(ushort *)(param_3 + 0xb) = CONCAT11(*puVar7,puVar7[1]);
  iVar5 = *param_1;
  puVar7 = (undefined1 *)
           (*(int *)(iVar5 + 0x14) * param_2 + (uint)*(ushort *)(*(int *)(iVar5 + 0x24) + 0x1a) +
           *(int *)(iVar5 + 8));
  *(ushort *)((int)param_3 + 0x2e) = CONCAT11(*puVar7,puVar7[1]);
  return;
}

