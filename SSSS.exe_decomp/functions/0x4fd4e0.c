// rea decompile_all
// name: FUN_004fd4e0
// address: 0x4fd4e0
// body: available
// range: 0x4fd4e0-0x4fd652 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fd4e0(int *param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58;
  uint local_50;
  undefined **local_40;
  undefined **local_3c;
  int *local_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f27d50;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_6c;
  uVar3 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x78U;
  ExceptionList = &local_c;
  local_34 = unaff_ESI + 4;
  local_64 = param_3;
  local_6c = 0;
  local_40 = CryptoPP::ByteQueue::Walker::vftable;
  local_3c = CryptoPP::ByteQueue::Walker::vftable;
  FUN_004fbc50(DAT_026b68cc);
  FUN_004fdf90(uVar3);
  local_68 = 0;
  uVar3 = local_50;
  do {
    if (local_68 < param_2) {
      local_6c = local_6c | 1;
      iVar4 = FUN_004fdfb0();
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
      if (uVar3 == *(uint *)(iVar4 + 8)) goto LAB_004fd58b;
      bVar1 = true;
    }
    else {
LAB_004fd58b:
      bVar1 = false;
    }
    uVar2 = local_64;
    if ((local_6c & 1) != 0) {
      local_6c = local_6c & 0xfffffffe;
    }
    if (!bVar1) {
      ExceptionList = local_c;
      __security_check_cookie(local_10 ^ (uint)&local_6c);
      return;
    }
    if (local_58 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *local_58;
    }
    uVar5 = uVar3 >> 1;
    if (*(uint *)(iVar4 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(iVar4 + 8);
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 4) + uVar5 * 4);
    local_60 = *(undefined4 *)(iVar4 + (uVar3 & 1) * 8);
    local_5c = *(undefined4 *)(iVar4 + 4 + (uVar3 & 1) * 8);
    (*(code *)local_40[0x1f])(param_1,&local_60,local_64,1);
    iVar4 = (**(code **)(*unaff_ESI + 0x38))();
    if (iVar4 != 0) {
      iVar4 = (**(code **)(*unaff_ESI + 0x38))();
      if (iVar4 + -1 < 0) {
        iVar4 = -1;
      }
      (**(code **)(*param_1 + 0x88))(uVar2,0,0,iVar4,1);
    }
    local_68 = local_68 + 1;
    uVar3 = uVar3 + 1;
  } while( true );
}

