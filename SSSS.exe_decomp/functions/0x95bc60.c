// rea decompile_all
// name: FUN_0095bc60
// address: 0x95bc60
// body: available
// range: 0x95bc60-0x95be46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095bc60(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_50;
  undefined **local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined2 local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined1 local_20 [8];
  int local_18;
  int local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20 + 0x1c);
  FUN_0095cd10(param_1);
  if (*(int *)(param_1 + 0x16b8) != 0) {
    FUN_00949350(*(int *)(param_1 + 0x16b8),*(undefined4 *)(param_1 + 0x1444));
    local_44 = *(undefined4 *)(param_1 + 0x15e0);
    local_40 = *(undefined4 *)(param_1 + 0x1460);
    local_50 = param_1;
    local_4c = &PTR_FUN_01b041e0;
    local_48 = 1;
    FUN_00949860(*(undefined4 *)(param_1 + 0x16b8),param_2,param_1 + 0x14f0,&local_50);
    if (local_3c != 0) {
      *(int *)(param_1 + 0x14e8) = *(int *)(param_1 + 0x14e8) + local_38;
      *(int *)(param_1 + 0x14ec) = *(int *)(param_1 + 0x14ec) + local_34;
      *(undefined2 *)(param_1 + 0x152c) = local_30;
      __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
      return;
    }
  }
  iVar3 = 0;
  local_24 = 0x101;
  *(undefined2 *)(param_1 + 0x152c) = 0;
  if (*(int *)(param_1 + 0x16b4) == 0) {
    while( true ) {
      iVar1 = FUN_0094bc30(param_1,0xffffffff,param_2);
      if (iVar1 != 0) {
        FUN_0094a190(param_1,iVar1);
        __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
        return;
      }
      (**(code **)(*param_2 + 0x18))(param_2,1,0x7fffffff,&local_2c);
      (**(code **)(*param_2 + 0x1c))(param_2,1,&local_2c);
      if (local_28 < 4) break;
      uVar2 = FUN_00949fe0(local_2c);
      if ((uVar2 & 1) == 0) break;
      uVar2 = *(byte *)(local_2c + 3) | 0x100;
      if (uVar2 < local_24) {
        *(int *)(param_1 + 0x14e8) = *(int *)(param_1 + 0x14e8) + 1;
        break;
      }
      *(short *)(param_1 + 0x152c) = *(short *)(param_1 + 0x152c) + 1;
      local_24 = uVar2;
      FUN_0095b8c0(param_1,param_2,local_20);
      iVar3 = iVar3 + local_18;
      if (local_c != 0) break;
      if (*(int *)(param_1 + 0x16b4) != 0) {
        __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
        return;
      }
    }
    if (*(int *)(param_1 + 0x15d4) != *(int *)(param_1 + 0x15e0)) {
      *(int *)(param_1 + 0x14e8) = *(int *)(param_1 + 0x14e8) + 1;
      *(int *)(param_1 + 0x15d4) = *(int *)(param_1 + 0x15e0) + 1;
      *(undefined4 *)(param_1 + 0x15d8) = *(undefined4 *)(param_1 + 0x1468);
      *(undefined4 *)(param_1 + 0x15dc) = 0;
      (**(code **)(param_1 + 0x1698))(param_1);
    }
    if (iVar3 != 0) {
      *(int *)(param_1 + 0x14e8) = *(int *)(param_1 + 0x14e8) + iVar3;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}

