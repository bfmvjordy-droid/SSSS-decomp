// rea decompile_all
// name: FUN_00e21290
// address: 0xe21290
// body: available
// range: 0xe21290-0xe212de inclusive
// range: 0xe212e0-0xe21424 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e21290(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int *param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_60;
  int local_5c;
  int local_50;
  int local_4c;
  int iStack_48;
  int *piStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  iVar4 = param_7[1];
  FUN_00e211e0(param_6,param_3,&local_50,param_7);
  iVar5 = 0;
  local_5c = 0;
  local_60 = local_4c;
  iVar2 = 0;
  iVar3 = local_50;
  if (0 < iVar4) {
    do {
      iVar2 = *(int *)(*param_7 + iVar5 * 4);
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x3c) + 0x34))(iVar2,uVar1,param_2,iVar3,local_60);
      if (iVar2 < 1) {
        *(undefined1 *)(iStack_48 + iVar5) = 0;
      }
      else {
        local_5c = local_5c + iVar2;
        *(char *)(iStack_48 + iVar5) = (char)iVar2;
        iVar3 = iVar3 + iVar2 * 0x50;
        local_60 = local_60 + iVar2 * 0x60;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
    iVar2 = local_5c;
  }
  if (iVar2 <= param_3) {
    param_3 = iVar2;
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar4 = 0;
  local_5c = local_50;
  piVar6 = piStack_44;
  if (0 < param_3) {
    do {
      uStack_3c = 0x30;
      uStack_3a = 0xffff;
      uStack_30 = param_5;
      uStack_40 = 0x300;
      iVar3 = (uint)(iVar4 < iVar2 % param_3) + iVar2 / param_3;
      uStack_28 = 0;
      uStack_24 = *(undefined4 *)(param_1 + 0x70);
      iStack_1c = local_5c;
      uStack_3e = 1;
      uStack_20 = 0x5a;
      *piVar6 = (iVar3 + -1) / 0x5a + 1;
      piStack_2c = piVar6;
      iStack_18 = iVar3;
      FUN_00bb9440();
      FUN_009b0780(&uStack_40,1);
      local_5c = local_5c + iVar3 * 0x50;
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 4;
    } while (iVar4 < param_3);
  }
  return param_3;
}

