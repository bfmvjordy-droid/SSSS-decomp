// rea decompile_all
// name: FUN_00520360
// address: 0x520360
// body: available
// range: 0x520360-0x520570 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00520360(char *param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  size_t _Size;
  void *_Src;
  undefined1 local_234 [428];
  undefined1 local_88 [28];
  int local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = local_88 + 0x84;
  local_14 = -1;
  puStack_18 = &LAB_00f058e9;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  puVar1 = local_88 + 0x84;
  if (param_2 != 0) {
    ExceptionList = &local_1c;
    iVar3 = strncmp(param_1 + 1,"ODB",3);
    puVar1 = puStack_20;
    if (iVar3 != 0) {
      local_60 = 0x44685869;
      local_5c = 0x4a347078;
      local_34 = 0x68534368;
      local_58 = 0;
      local_30 = 0x5a366271;
      local_28 = 0x775a4e7a;
      local_2c = 0x4c777965;
      local_24 = 0;
      FUN_0040e660();
      local_48 = local_5c;
      local_4c = local_60;
      local_44 = local_34;
      local_3c = local_2c;
      local_14 = 0;
      local_54 = 0x55353762;
      local_50 = 0x55577273;
      local_40 = local_30;
      local_38 = local_28;
      FUN_0051ffc0();
      local_14._0_1_ = 1;
      FUN_0051ef10(&local_54,0x10,&local_44);
      local_6c = FUN_0040e980(0x10);
      local_14._0_1_ = 2;
      if (local_6c == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_0051f140(local_88);
      }
      local_14._0_1_ = 1;
      FUN_004f44c0(local_234,uVar4,4,0);
      local_14._0_1_ = 3;
      FUN_004ede50(param_1,param_2,1);
      FUN_004fa2a0(0xffffffff,1);
      _Size = FUN_0040e790();
      _Src = (void *)FUN_0040e6b0();
      memcpy(param_1,_Src,_Size);
      local_14._0_1_ = 1;
      FUN_004f47f0();
      local_14 = (uint)local_14._1_3_ << 8;
      FUN_0051fed0();
      FUN_0040e6c0();
      puVar1 = puStack_20;
    }
  }
  puStack_20 = puVar1;
  if (*param_1 != '!') {
    iVar3 = strncmp(param_1 + 1,"ODB",3);
    if (iVar3 == 0) {
      iVar3 = FUN_00428840(*(undefined2 *)(param_1 + 4));
      if (iVar3 != 0) {
        *param_1 = '!';
        cVar2 = FUN_0051f0d0();
        if (cVar2 != '\0') {
          iVar3 = FUN_0051f0c0();
          *(char **)(param_1 + 0x10) = param_1 + iVar3;
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

