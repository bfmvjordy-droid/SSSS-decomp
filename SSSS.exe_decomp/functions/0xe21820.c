// rea decompile_all
// name: FUN_00e21820
// address: 0xe21820
// body: available
// range: 0xe21820-0xe219ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e21820(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_74;
  int local_70;
  int local_6c;
  int local_60;
  int local_5c;
  int local_58;
  int *piStack_54;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  iVar6 = param_7[1];
  FUN_00e217c0(param_6,param_3,&local_60,param_7);
  iVar3 = 0;
  iVar5 = 0;
  local_6c = 0;
  local_74 = local_5c;
  local_70 = local_58;
  if (0 < iVar6) {
    do {
      iVar2 = *(int *)(*param_7 + iVar5 * 4);
      iVar4 = (**(code **)(**(int **)(iVar2 + 0x3c) + 0x3c))(iVar2,uVar1,local_60,local_74,local_70)
      ;
      iVar3 = local_6c + iVar4;
      local_60 = local_60 + (uint)*(byte *)(*(int *)(iVar2 + 0x1c) + 0x20) * 0x50;
      local_74 = local_74 + iVar4 * 0x40;
      local_70 = local_70 + iVar4 * 0x30;
      iVar5 = iVar5 + 1;
      local_6c = iVar3;
    } while (iVar5 < iVar6);
  }
  if (iVar3 <= param_3) {
    param_3 = iVar3;
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar6 = 0;
  local_6c = local_5c;
  piVar7 = piStack_54;
  if (0 < param_3) {
    do {
      uStack_30 = 0;
      uStack_2c = 0x34000000;
      uStack_4a = 0xffff;
      uStack_28 = 0x3c23d70a;
      uStack_40 = param_5;
      uStack_4c = 0x40;
      uStack_50 = 0x203;
      iVar5 = (uint)(iVar6 < iVar3 % param_3) + iVar3 / param_3;
      uStack_4e = 2;
      uStack_38 = *(undefined4 *)(param_1 + 0x70);
      iStack_1c = local_6c;
      uStack_34 = 0;
      uStack_20 = 0x80;
      uStack_24 = 10;
      *piVar7 = ((int)(iVar5 + -1 + (iVar5 + -1 >> 0x1f & 0x7fU)) >> 7) + 1;
      piStack_3c = piVar7;
      iStack_18 = iVar5;
      FUN_00ed8310();
      FUN_009b0780(&uStack_50,1);
      local_6c = local_6c + iVar5 * 0x40;
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 4;
    } while (iVar6 < param_3);
  }
  return param_3;
}

