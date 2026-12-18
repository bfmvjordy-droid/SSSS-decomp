// rea decompile_all
// name: FUN_008f17d9
// address: 0x8f17d9
// body: available
// range: 0x8f17d9-0x8f1a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f17d9(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  char local_98 [24];
  undefined1 local_80 [4];
  int local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined2 local_64;
  ushort local_60;
  undefined2 uStack_5c;
  undefined2 local_5a;
  undefined2 uStack_58;
  undefined1 *local_54;
  uint local_50;
  int local_4c;
  undefined2 local_48 [2];
  undefined2 local_44 [2];
  undefined1 local_40 [56];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_40 + 0x3c);
  iVar2 = FUN_008efd83(param_1,param_2,local_40,local_80,local_48,param_4,local_44);
  if (iVar2 == 0) {
    if (0 < *(short *)(*(int *)(param_1 + 0x20) + 0x10c)) {
      *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x10c) = 0;
    }
  }
  else if (*(short *)(*(int *)(param_1 + 0x20) + 0x10c) < 1) {
    iVar2 = FUN_008f5e1d(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x44),
                         *(undefined4 *)(param_1 + 0x40));
    if (iVar2 == 0) {
      if (0 < *(short *)(*(int *)(param_1 + 0x20) + 0x10c)) {
        *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x10c) = 0;
      }
    }
    else {
      if (*(int *)(param_2 + 0x10) != 0) {
        iVar3 = FUN_008f60db();
        if (iVar3 == 0) {
          FUN_008f6a18(iVar2);
          goto LAB_008f1a92;
        }
        *(undefined4 *)(iVar3 + 8) = 2;
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x38);
        *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_1 + 0x3c);
        uVar5 = *(undefined4 *)(param_2 + 0x10);
        *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x2c) = uVar5;
        FUN_008f6792(iVar3);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 100) = 0xffffffff;
      iVar3 = iVar2 + 0x48;
      if (*(int *)(param_2 + 0x18) == 0) {
        *(int *)(param_2 + 0x14) = iVar3;
      }
      else {
        *(undefined4 *)(iVar2 + 0x4c) = 0;
        *(int *)(*(int *)(param_2 + 0x18) + 4) = iVar3;
      }
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
      *(int *)(param_2 + 0x18) = iVar3;
      if (*(int *)(param_1 + 0xc) != 0) {
        *(int *)(iVar2 + 0x28) =
             *(int *)(param_1 + 0xc) - *(int *)(*(int *)(param_2 + 0x24) + 0x104);
      }
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x40);
      FUN_008e851f(*(undefined4 *)(iVar2 + 0x54),*(undefined4 *)(*(int *)(param_2 + 0x24) + 0x54));
      FUN_008e9b38(*(undefined4 *)(iVar2 + 0x54));
      if ((*(short *)(*(int *)(param_2 + 0x24) + 0x3e) != -1) && (local_4c = 0, local_60 != 0)) {
        local_54 = (undefined1 *)(local_7c + -1);
        do {
          puVar1 = local_54 + 1;
          local_54 = local_54 + 2;
          local_50 = (uint)CONCAT11(*puVar1,*local_54);
          FUN_009052df(*(int *)(param_1 + 0x38) + 0x55c,local_50,local_98,
                       *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x38));
          iVar3 = FUN_008e9a3a(*(undefined4 *)(iVar2 + 0x54),local_50,
                               *(undefined4 *)(param_1 + 0x38));
          if (iVar3 == 1) {
            if (local_98[0] == '\x01') {
              *(undefined2 *)(iVar2 + 0x3e) = (undefined2)local_50;
            }
          }
          else {
            FUN_0091ebd3(1,"W2012122701:This sound uses AISAC more than %d.",8);
          }
          local_4c = local_4c + 1;
        } while ((ushort)local_4c < local_60);
      }
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined1 *)(iVar2 + 0x101) = local_6b;
      *(undefined2 *)(iVar2 + 0x10e) = local_64;
      *(undefined1 *)(iVar2 + 0x102) = local_6c;
      *(undefined1 *)(iVar2 + 0x103) = local_6a;
      *(undefined4 *)(iVar2 + 0x104) = local_74;
      *(undefined4 *)(iVar2 + 0x108) = local_70;
      *(undefined2 *)(iVar2 + 0x3c) = local_48[0];
      *(undefined2 *)(iVar2 + 0x110) = local_44[0];
      if (param_5 == 0) {
        *(int *)(param_2 + 0x24) = iVar2;
        *(undefined4 *)(iVar2 + 0x30) = param_3;
      }
      else {
        *(int *)(param_2 + 0x28) = iVar2;
        *(undefined4 *)(iVar2 + 0x120) = 1;
      }
      FUN_008f03dd(param_1,0,local_40,local_80,0,iVar2);
      for (piVar4 = *(int **)(iVar2 + 0xe8); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
        if (*(char *)(*piVar4 + 0xe) == '\x02') {
          *(undefined1 *)(iVar2 + 0x100) = 1;
        }
      }
      FUN_008f0d69(param_1,CONCAT22(local_5a,uStack_5c),CONCAT22(uStack_58,local_5a));
      if (param_5 == 0) {
        uVar5 = FUN_008f4679(*(undefined4 *)(param_1 + 0x40),local_44[0]);
        FUN_008d4f1f(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x44),uVar5);
      }
    }
  }
  else {
    *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x10c) = 0;
  }
LAB_008f1a92:
  __security_check_cookie(local_8 ^ (uint)(local_40 + 0x3c));
  return;
}

