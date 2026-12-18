// rea decompile_all
// name: FUN_00904f16
// address: 0x904f16
// body: available
// range: 0x904f16-0x9050bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00904f16(int *param_1,uint param_2,int *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint local_8;
  
  local_8 = 0;
  param_2 = param_2 & 0xffff;
  uVar2 = FUN_009228f7(*param_1,param_2,0);
  *(undefined2 *)(param_3 + 6) = uVar2;
  iVar3 = *param_1;
  iVar3 = *(int *)(iVar3 + 8) +
          (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 2) + *(int *)(iVar3 + 0x14) * param_2;
  param_3[2] = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 5)),
                                 *(undefined1 *)(iVar3 + 6)),*(undefined1 *)(iVar3 + 7));
  iVar3 = *param_1;
  puVar4 = (undefined1 *)
           ((uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 2) + *(int *)(iVar3 + 0x14) * param_2 +
           *(int *)(iVar3 + 8));
  *param_3 = CONCAT31(CONCAT21(CONCAT11(*puVar4,puVar4[1]),puVar4[2]),puVar4[3]) +
             *(int *)(iVar3 + 0x10);
  uVar2 = FUN_009228f7(*param_1,param_2,2);
  *(undefined2 *)((int)param_3 + 0x22) = uVar2;
  uVar1 = FUN_009228b2(*param_1,param_2,3);
  *(undefined1 *)(param_3 + 5) = uVar1;
  uVar2 = FUN_009228f7(*param_1,param_2,4);
  *(undefined2 *)((int)param_3 + 0x1a) = uVar2;
  uVar1 = FUN_009228b2(*param_1,param_2,5);
  *(undefined1 *)((int)param_3 + 0x15) = uVar1;
  uVar2 = FUN_009228f7(*param_1,param_2,6);
  *(undefined2 *)(param_3 + 7) = uVar2;
  uVar1 = FUN_009228b2(*param_1,param_2,7);
  *(undefined1 *)((int)param_3 + 0x16) = uVar1;
  uVar1 = FUN_009228b2(*param_1,param_2,8);
  *(undefined1 *)((int)param_3 + 0x17) = uVar1;
  iVar3 = *param_1;
  puVar4 = (undefined1 *)
           (*(int *)(iVar3 + 8) +
           (uint)*(ushort *)(*(int *)(iVar3 + 0x24) + 0x12) + *(int *)(iVar3 + 0x14) * param_2);
  *(ushort *)((int)param_3 + 0x1e) = CONCAT11(*puVar4,puVar4[1]);
  iVar3 = FUN_00922955(*param_1,param_2,10);
  param_3[3] = iVar3;
  iVar3 = FUN_00922955(*param_1,param_2,0xb);
  param_3[4] = iVar3;
  if (*(ushort *)(*param_1 + 0x18) < 0xd) {
    param_3[1] = 0;
    uVar2 = 0;
  }
  else {
    FUN_00922a9a(*param_1,param_2,0xc,param_3 + 1,&local_8);
    uVar2 = (undefined2)(local_8 >> 1);
  }
  *(undefined2 *)(param_3 + 8) = uVar2;
  if (*(ushort *)(*param_1 + 0x18) < 0xf) {
    *(undefined2 *)(param_3 + 9) = 0xffff;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_009228f7(*param_1,param_2,0xd);
    *(undefined2 *)(param_3 + 9) = uVar2;
    uVar2 = FUN_009228f7(*param_1,param_2,0xe);
  }
  *(undefined2 *)((int)param_3 + 0x26) = uVar2;
  return;
}

