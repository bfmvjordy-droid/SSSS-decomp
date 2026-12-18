// rea decompile_all
// name: FUN_004fb9b0
// address: 0x4fb9b0
// body: available
// range: 0x4fb9b0-0x4fbab8 inclusive
// range: 0x4fbac0-0x4fbb95 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fb9b0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_d4 [2];
  char local_d2;
  char local_d1;
  int local_d0 [4];
  undefined **local_c0;
  undefined **local_bc;
  char *local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined **local_a0;
  undefined **local_9c;
  char *local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined **local_80;
  undefined **local_7c;
  int local_74;
  undefined **local_50;
  undefined **local_4c;
  int local_44;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f282e0;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)auStack_d4;
  uVar4 = DAT_01ed6da0 ^ (uint)(auStack_d4 + -0xc);
  ExceptionList = &local_14;
  piVar5 = *(int **)(param_1 + 0x14);
  uVar6 = 0;
  iVar8 = 0;
  if (piVar5 != (int *)0x0) {
    iVar8 = 0;
    do {
      piVar1 = piVar5 + 5;
      piVar2 = piVar5 + 4;
      piVar5 = (int *)*piVar5;
      bVar10 = CARRY4(uVar6,*piVar1 - *piVar2);
      uVar6 = uVar6 + (*piVar1 - *piVar2);
      iVar8 = iVar8 + (uint)bVar10;
    } while (piVar5 != (int *)0x0);
  }
  uVar7 = 0;
  iVar9 = 0;
  for (puVar3 = *(undefined4 **)(param_2 + 0x14); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    bVar10 = CARRY4(uVar7,puVar3[5] - puVar3[4]);
    uVar7 = uVar7 + (puVar3[5] - puVar3[4]);
    iVar9 = iVar9 + (uint)bVar10;
  }
  if ((*(uint *)(param_1 + 0x20) + uVar6 == *(uint *)(param_2 + 0x20) + uVar7) &&
     (iVar8 + (uint)CARRY4(*(uint *)(param_1 + 0x20),uVar6) ==
      iVar9 + (uint)CARRY4(*(uint *)(param_2 + 0x20),uVar7))) {
    local_74 = param_1;
    local_80 = CryptoPP::ByteQueue::Walker::vftable;
    local_7c = CryptoPP::ByteQueue::Walker::vftable;
    FUN_004fbc50(DAT_026b68cc);
    local_50 = CryptoPP::ByteQueue::Walker::vftable;
    local_4c = CryptoPP::ByteQueue::Walker::vftable;
    local_44 = param_2;
    FUN_004fbc50(DAT_026b68cc);
    while( true ) {
      local_94 = &local_d2;
      local_a0 = CryptoPP::ArraySink::vftable;
      local_9c = CryptoPP::ArraySink::vftable;
      local_90 = 1;
      local_88 = 0;
      local_84 = 0;
      local_d0[2] = 1;
      local_d0[3] = 0;
      (*(code *)local_80[0x1f])(&local_a0,local_d0 + 2,&DAT_01ed9720,1,uVar4);
      if (local_d0[2] == 0) break;
      local_b4 = &local_d1;
      local_c0 = CryptoPP::ArraySink::vftable;
      local_bc = CryptoPP::ArraySink::vftable;
      local_b0 = 1;
      local_a8 = 0;
      local_a4 = 0;
      local_d0[0] = 1;
      local_d0[1] = 0;
      (*(code *)local_50[0x1f])(local_d0 + 4,local_d0,&DAT_01ed9720,1);
      if ((local_d0[0] == 0) || (local_d2 != local_d1)) break;
    }
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)auStack_d4);
  return;
}

