// rea decompile_all
// name: FUN_008a7a30
// address: 0x8a7a30
// body: available
// range: 0x8a7a30-0x8a7c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a7a30(undefined4 param_1,short *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 in_EDX;
  int iVar6;
  undefined4 extraout_EDX;
  uint uVar7;
  int iVar8;
  undefined1 local_88 [24];
  int local_70;
  undefined2 local_10;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_88 + 0x84);
  if ((param_2[1] == 0) || (*param_2 == 0)) {
    __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84),in_EDX,param_3);
    return;
  }
  iVar8 = param_3;
  iVar3 = FUN_008a6e00(local_88,param_2,param_1,param_3);
  if (iVar3 == 0) {
    iVar3 = *(int *)(local_70 + 200);
    uVar1 = *(undefined4 *)(local_70 + 0x194);
    bVar2 = false;
    uVar4 = FUN_0088f110(*(undefined4 *)(param_3 + 0x1a0),uVar1);
    uVar7 = uVar4 + 0x20 & 0xffffffc0;
    if ((uVar7 != 0) && (uVar4 != uVar7)) {
      bVar2 = true;
      uVar5 = FUN_0088efc0(uVar1,uVar7,uVar4);
      iVar6 = iVar3;
      if ((int)uVar7 < (int)uVar4) {
        iVar6 = (int)((ulonglong)((longlong)iVar3 * -0x51eb851f) >> 0x20);
        iVar6 = iVar3 + ((iVar6 >> 4) - (iVar6 >> 0x1f));
      }
      FUN_008a6410(local_70,iVar6,uVar5,0,0);
    }
    local_10 = 0x101;
    if ((param_4 == 2) || (param_4 == 3)) {
      local_e = 1;
    }
    else {
      local_e = 0;
    }
    if ((param_4 == 2) || (param_4 == 4)) {
      local_d = 1;
    }
    else {
      local_d = 0;
    }
    local_c = param_4 != 1;
    iVar6 = 0;
    do {
      FUN_008a6d50();
      FUN_008a7060(local_88);
      FUN_008a6b30(local_70,iVar6);
      FUN_008a7340();
      if (iVar6 == 1) {
        FUN_008a7470();
      }
      FUN_008a75a0();
      FUN_008a7650();
      FUN_008a7860();
      FUN_008a6da0(iVar6);
      if (bVar2) {
        FUN_008a6410(local_70,iVar3,uVar1,0,0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
  }
  FUN_008a6cc0();
  __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84),extraout_EDX,iVar8);
  return;
}

