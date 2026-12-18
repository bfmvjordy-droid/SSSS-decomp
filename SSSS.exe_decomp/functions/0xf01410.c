// rea decompile_all
// name: FUN_00f01410
// address: 0xf01410
// body: available
// range: 0xf01410-0xf014b5 inclusive
// range: 0xf014c0-0xf01847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00f01410(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_149b;
  char local_149a;
  char local_1499;
  undefined2 local_1498;
  char local_1496;
  undefined4 local_1494;
  undefined4 local_1490;
  undefined4 local_148c;
  undefined4 local_1488;
  undefined4 local_1484;
  undefined4 local_1480;
  undefined4 local_147c;
  undefined4 local_1478;
  undefined4 local_1474;
  undefined4 local_1470;
  undefined4 local_146c;
  undefined4 local_1468;
  undefined1 local_1464 [4];
  undefined1 local_1460 [16];
  undefined1 *local_1450;
  uint local_144c;
  uint local_1448;
  undefined1 local_1440 [1024];
  undefined1 *local_1040;
  undefined4 local_103c;
  int local_1038;
  undefined1 local_1030 [1024];
  undefined1 *local_c30;
  undefined4 local_c2c;
  int local_c28;
  undefined1 local_c20 [1024];
  undefined1 *local_820;
  undefined4 local_81c;
  int local_818;
  undefined1 local_810 [2044];
  undefined4 uStack_14;
  
  uStack_14 = 0xf01420;
  local_1494 = 0x37a7c5ac;
  local_1496 = param_5 == 2;
  local_148c = 0x358637bd;
  local_1488 = 0x3727c5ac;
  local_1450 = local_1440;
  local_1484 = 0x3d4ccccd;
  local_1480 = 0x358637bd;
  local_147c = 0x358637bd;
  local_1478 = 0x322bcc77;
  local_1498 = 0;
  local_144c = 0;
  local_1474 = 0x358637bd;
  local_1448 = 0x80000040;
  local_1470 = 0x38d1b717;
  local_146c = 0x3727c5ac;
  local_1468 = 0x37a7c5ac;
  local_1490 = 0x368637bd;
  if (0 < param_2) {
    puVar4 = param_1;
    iVar5 = param_2;
    while( true ) {
      if (local_144c == (local_1448 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_1450,0x10);
      }
      uVar1 = local_144c;
      puVar2 = (undefined4 *)(local_1450 + local_144c * 0x10);
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
      puVar2[2] = puVar4[2];
      puVar2[3] = puVar4[3];
      local_144c = local_144c + 1;
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) break;
      puVar4 = puVar4 + 4;
    }
    if (1 < (int)local_144c) {
      FUN_00f02570(local_1450,0,uVar1,&LAB_00ef98a0);
    }
  }
  FUN_00efa1d0(local_1494,&local_1450,local_1464);
  local_1040 = local_1030;
  local_103c = 0;
  *(undefined4 *)(param_4 + 4) = 0;
  local_1038 = -0x7fffffc0;
  FUN_00f01270(&local_1498,local_1450,local_144c,param_3,param_4);
  pcVar3 = (char *)FUN_00f04840(&local_149a,&local_1498,local_1450,local_144c,param_3,param_4);
  local_149a = *pcVar3;
  if (local_149a == '\0') {
    if (local_1496 != '\0') {
      local_103c = 0;
      local_1499 = '\0';
      local_81c = 0;
      local_820 = local_810;
      local_818 = -0x7fffffc0;
      FUN_00efd500(&local_149b,&local_1498,param_3,param_4,local_1460,&local_1499,&local_1040,
                   &local_820);
      if (local_1499 != '\0') {
        *(undefined4 *)(param_4 + 4) = 0;
        FUN_00efc730(&local_1450,0x3a83126f);
        local_c30 = local_c20;
        local_c2c = 0;
        local_c28 = -0x7fffffc0;
        FUN_00efba00(local_1460,local_1450,local_144c,param_4,&local_c30);
        pcVar3 = (char *)FUN_00f04840(&local_149b,&local_1498,param_1,param_2,param_3,param_4);
        local_149a = *pcVar3;
        local_c2c = 0;
        if (-1 < local_c28) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c30,local_c28 << 4);
        }
      }
      local_81c = 0;
      if (-1 < local_818) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_820,local_818 << 5);
      }
      goto LAB_00f0170f;
    }
  }
  else {
LAB_00f0170f:
    if (local_1496 != '\0') goto LAB_00f017cc;
  }
  local_1498 = CONCAT11(1,(undefined1)local_1498);
  if (local_149a == '\0') {
    local_1498 = 0x101;
    FUN_00f01270(&local_1498,param_1,param_2,param_3,param_4);
    pcVar3 = (char *)FUN_00f04840(&local_149b,&local_1498,param_1,param_2,param_3,param_4);
    if (*pcVar3 == '\0') {
      local_1490 = 0x3456bf95;
      FUN_00f01270(&local_1498,param_1,param_2,param_3,param_4);
      pcVar3 = (char *)FUN_00f04840(&local_149b,&local_1498,param_1,param_2,param_3,param_4);
      if (*pcVar3 == '\0') {
        local_1468 = 0x358637bd;
        FUN_00f01270(&local_1498,param_1,param_2,param_3,param_4);
        FUN_00f04840(&local_149b,&local_1498,param_1,param_2,param_3,param_4);
      }
    }
  }
LAB_00f017cc:
  local_103c = 0;
  if (-1 < local_1038) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1040,local_1038 << 4);
  }
  local_1040 = (undefined1 *)0x0;
  local_144c = 0;
  local_1038 = 0x80000000;
  if (-1 < (int)local_1448) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1450,local_1448 << 4);
  }
  return;
}

