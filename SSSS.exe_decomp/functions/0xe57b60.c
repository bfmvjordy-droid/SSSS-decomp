// rea decompile_all
// name: FUN_00e57b60
// address: 0xe57b60
// body: available
// range: 0xe57b60-0xe57d46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e57b60(undefined4 *param_1,undefined4 param_2,void *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  void *_Src;
  size_t _Size;
  uint uVar5;
  int *unaff_retaddr;
  undefined1 local_54;
  undefined1 local_53;
  undefined2 local_52;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  _Src = param_3;
  local_40 = 0x44434241;
  local_3c = 0x48474645;
  local_38 = 0x4c4b4a49;
  local_34 = 0x504f4e4d;
  local_30 = 0x54535251;
  local_2c = 0x58575655;
  local_28 = 0x62615a59;
  local_24 = 0x66656463;
  local_20 = 0x6a696867;
  local_1c = 0x6e6d6c6b;
  local_18 = 0x7271706f;
  local_14 = 0x76757473;
  local_10 = 0x7a797877;
  local_c = 0x33323130;
  local_8 = 0x37363534;
  local_4 = 0x2f2b3938;
  FUN_009dc8a0(param_2,0);
  iVar4 = 0x13;
  uVar5 = param_4;
  do {
    if ((int)uVar5 < 1) {
LAB_00e57d2a:
      puVar2 = param_1;
      *param_1 = 0;
      FUN_009dca20();
      return puVar2;
    }
    param_4 = param_4 & 0xff000000;
    _Size = 3;
    if ((int)uVar5 < 3) {
      _Size = uVar5;
    }
    memcpy(&param_4,_Src,_Size);
    local_54 = *(undefined1 *)((int)&local_40 + (param_4 >> 2 & 0x3f));
    local_53 = *(undefined1 *)((int)&local_40 + ((uint)(param_4._1_1_ >> 4) | (param_4 & 3) << 4));
    uVar1 = *(undefined1 *)
             ((int)&local_40 + ((uint)(param_4._2_1_ >> 6) | (param_4._1_1_ & 0xf) * 4));
    _Src = (void *)((int)_Src + _Size);
    uVar5 = uVar5 - _Size;
    local_52 = CONCAT11(*(undefined1 *)((int)&local_40 + (param_4._2_1_ & 0x3f)),uVar1);
    if ((int)_Size < 3) {
      if (_Size == 1) {
        local_52 = 0x3d3d;
      }
      else {
        if (_Size != 2) goto LAB_00e57d2a;
        local_52 = CONCAT11(0x3d,uVar1);
      }
      FUN_009dc870(&local_54,4);
      goto LAB_00e57d2a;
    }
    FUN_009dc870(&local_54,4);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      FUN_009dc870(&DAT_018668f8,1);
      iVar4 = 0x13;
    }
    pcVar3 = (char *)(**(code **)(*unaff_retaddr + 0x10))(&param_1);
    puVar2 = param_1;
    if (*pcVar3 == '\0') {
      *param_1 = 1;
      FUN_009dca20();
      return puVar2;
    }
  } while( true );
}

