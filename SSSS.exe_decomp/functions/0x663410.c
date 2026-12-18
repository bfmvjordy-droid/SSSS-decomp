// rea decompile_all
// name: FUN_00663410
// address: 0x663410
// body: available
// range: 0x663410-0x663468 inclusive
// range: 0x663470-0x66363f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00663410(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int in_ECX;
  int iVar6;
  longlong lVar7;
  char local_40 [36];
  undefined4 local_1c;
  int local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12346;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00662930();
  piVar1 = (int *)FUN_00404d30();
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x1c))();
    *(undefined4 *)(in_ECX + 0x160) = *puVar2;
    *(undefined4 *)(in_ECX + 0x164) = puVar2[1];
  }
  iVar6 = 1;
  if (1 < *(int *)(in_ECX + 0x160)) {
    do {
      iVar3 = FUN_00502ed0(*(undefined4 *)(*(int *)(in_ECX + 0x164) + iVar6 * 4));
      if (iVar3 != 0) {
        pcVar5 = *(char **)(*(int *)(in_ECX + 0x164) + 4 + iVar6 * 4);
        if (pcVar5 != (char *)0x0) {
          lVar7 = _atoi64(pcVar5);
          FUN_00662910(lVar7);
          *(undefined4 *)(in_ECX + 0x168) = local_1c;
          *(int *)(in_ECX + 0x16c) = local_18;
          *(undefined4 *)(in_ECX + 0x114) = local_1c;
          *(int *)(in_ECX + 0x118) = local_18;
          FUN_007dc9f0();
          FUN_00662210();
        }
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x160));
  }
  FUN_00729a10();
  piVar1 = (int *)FUN_005ef120();
  uVar4 = (**(code **)(*piVar1 + 8))(local_14,0x1000000,1,4);
  FUN_005f5c60(uVar4);
  FUN_004181b0("NetManager::UpdateTask");
  FUN_00662b20(in_ECX,&LAB_00663400);
  *(ushort *)(in_ECX + 0xc) = *(ushort *)(in_ECX + 0xc) | 1;
  FUN_00661b10(0);
  *(undefined4 *)(in_ECX + 0x130) = 0;
  FUN_007dc9f0();
  iVar6 = FUN_0065d120();
  if (iVar6 != 0) {
    FUN_00661b10(1);
  }
  *(undefined1 *)(in_ECX + 0x141) = 0;
  FUN_0065f6c0();
  thunk_FUN_0065f640();
  local_18 = FUN_004046a0(0x44,0,0xffffffff,0);
  local_8 = 0;
  if (local_18 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0065f840();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x170) = uVar4;
  FUN_00660320();
  local_18 = FUN_004046a0(0x1c,0,0xffffffff,0);
  local_8 = 1;
  if (local_18 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00671e50();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x17c) = uVar4;
  FUN_006721e0();
  *(undefined4 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  puVar2 = (undefined4 *)SteamFriends();
  pcVar5 = (char *)(**(code **)*puVar2)();
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0x10] = '\0';
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  local_40[0x14] = '\0';
  local_40[0x15] = '\0';
  local_40[0x16] = '\0';
  local_40[0x17] = '\0';
  local_40[0x18] = '\0';
  local_40[0x19] = '\0';
  local_40[0x1a] = '\0';
  local_40[0x1b] = '\0';
  local_40[0x1c] = '\0';
  local_40[0x1d] = '\0';
  local_40[0x1e] = '\0';
  local_40[0x1f] = '\0';
  local_40[0x20] = 0;
  strncpy(local_40,pcVar5,0x21);
  FUN_00661e30(local_40);
  FUN_00662300(0);
  ExceptionList = local_10;
  return;
}

