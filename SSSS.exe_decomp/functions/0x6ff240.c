// rea decompile_all
// name: FUN_006ff240
// address: 0x6ff240
// body: available
// range: 0x6ff240-0x6ff903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ff240(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x21c) == 0) {
    FUN_0066da30(0);
    *(undefined4 *)(in_ECX + 0x234) = 0;
    FUN_006fa430();
    FUN_006fa440();
    *(int *)(in_ECX + 0x21c) = *(int *)(in_ECX + 0x21c) + 1;
    *(undefined4 *)(in_ECX + 0x294) = 0;
    *(undefined4 *)(in_ECX + 0x220) = 0;
    *(undefined4 *)(in_ECX + 0x2b8) = 0;
    return;
  }
  if (*(int *)(in_ECX + 0x21c) != 1) {
    return;
  }
  FUN_0066e650();
  FUN_00663260();
  iVar2 = FUN_00661b20();
  if (iVar2 != 0) {
    local_8 = FUN_007dc9f0();
    iVar2 = FUN_0065d120();
    if (iVar2 != 0) {
      FUN_0065d130();
    }
    *(undefined4 *)(in_ECX + 0x2a0) = 1;
    puVar3 = (undefined4 *)FUN_00661c00();
    *(undefined4 *)(in_ECX + 0x8d58) = *puVar3;
    *(undefined4 *)(in_ECX + 0x8d5c) = puVar3[1];
    *(undefined4 *)(in_ECX + 0x8d60) = puVar3[2];
    *(undefined4 *)(in_ECX + 0x8d64) = puVar3[3];
    FUN_00661b30();
  }
  if ((*(int *)(in_ECX + 0x294) != 0) && (iVar2 = FUN_006f9d10(), iVar2 != 4)) {
    *(undefined4 *)(in_ECX + 0x294) = 0;
    FUN_00569220();
  }
  iVar2 = FUN_006f9d10();
  iVar4 = FUN_006f9d20();
  if (iVar2 != iVar4) {
    iVar2 = FUN_006f9d20();
    if (iVar2 == 7) {
      FUN_00569220();
    }
    else if ((iVar2 == 8) || (iVar2 == 10)) {
      FUN_00569220();
    }
    iVar2 = FUN_006f9d10();
    if (iVar2 == 7) {
      FUN_00569220();
      FUN_00568f90(1);
      FUN_0056a8c0(1,0,0);
      FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
    }
    else if (iVar2 == 8) {
      FUN_00569220();
      FUN_00568f90(1);
      FUN_0056a8c0(1,0,0);
      FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
    }
    else if (iVar2 == 10) {
      FUN_00569220();
      FUN_00568f90(1);
      FUN_0056a8c0(1,0,0);
      FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
    }
  }
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 2;
  uVar5 = FUN_006f9d10(2,0,0);
  FUN_006fa330(0x4d,uVar5,uVar7,uVar8,uVar9);
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 3;
  uVar5 = FUN_006f9d10(3,0,0);
  FUN_006fa330(0xd,uVar5,uVar7,uVar8,uVar9);
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 6;
  uVar5 = FUN_006f9d10(6,0,0);
  FUN_006fa330(0xd,uVar5,uVar7,uVar8,uVar9);
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 9;
  uVar5 = FUN_006f9d10(9,0,0);
  FUN_006fa330(100,uVar5,uVar7,uVar8,uVar9);
  uVar5 = FUN_006f9d10();
  switch(uVar5) {
  case 4:
    iVar2 = FUN_006fe540(0xb4,1);
    if (iVar2 == 0) {
      uVar5 = 1;
LAB_006ff4f4:
      FUN_0066e530(uVar5);
    }
    else if (iVar2 == 1) {
      uVar5 = 0;
      goto LAB_006ff4f4;
    }
    if (*(int *)(in_ECX + 0x294) == 0) {
      *(undefined4 *)(in_ECX + 0x294) = 1;
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(2,DAT_01af5168,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
    }
    break;
  case 5:
    switch(*(undefined4 *)(in_ECX + 0x220)) {
    case 0:
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      puVar3 = &local_2c;
      FUN_00663260(puVar3);
      FUN_00661e50(puVar3);
      uVar9 = 0x40a00000;
      uVar8 = 0;
      uVar7 = 1;
      FUN_00607c90(1,0,0x40a00000);
      uVar5 = FUN_006036d0();
      FUN_005a55c0(&local_2c,uVar5,uVar7,uVar8,uVar9);
      (**(code **)(**(int **)(in_ECX + 0x1ec) + 0x20))(1);
      FUN_00568f90(1);
      FUN_0056a8c0(0x2001,0,0);
      FUN_0056aeb0(1,DAT_01af5160,*(undefined4 *)(in_ECX + 0x1f0),0);
      FUN_0056aeb0(0x2000,DAT_01af515c,*(undefined4 *)(in_ECX + 0x1f0),0);
      *(int *)(in_ECX + 0x220) = *(int *)(in_ECX + 0x220) + 1;
      break;
    case 1:
      iVar2 = FUN_005a2420();
      if (iVar2 != 0) {
        *(int *)(in_ECX + 0x220) = *(int *)(in_ECX + 0x220) + 1;
      }
      break;
    case 2:
      uVar6 = FUN_006f9ff0(0);
      *(uint *)(in_ECX + 0x22c) = uVar6;
      if (uVar6 == 0x10) {
        cVar1 = FUN_005a4f40();
        if (cVar1 != '\0') {
          FUN_005a50b0(0x42c80000,0x42d20000);
          FUN_00569220();
          *(int *)(in_ECX + 0x220) = *(int *)(in_ECX + 0x220) + 1;
        }
      }
      else if ((uVar6 & 1) == 0) {
        if ((uVar6 & 2) == 0) {
          if ((uVar6 & 4) == 0) {
            if ((uVar6 & 8) != 0) {
              FUN_005a31c0();
            }
          }
          else {
            FUN_005a3210();
          }
        }
        else {
          FUN_005a3120(1);
        }
      }
      else {
        FUN_005a3170(1);
      }
      if ((*(uint *)(in_ECX + 0x22c) & 0x3000) == 0) {
        FUN_005a0380();
      }
      break;
    case 3:
      iVar2 = FUN_005a2420();
      if (iVar2 != 0) {
        FUN_00607c90();
        FUN_006036d0();
        FUN_006bcc10();
        FUN_006f9d00();
        local_8 = FUN_00669d40();
        FUN_0066e4f0(&local_8);
      }
    }
    break;
  case 7:
    iVar2 = FUN_006f9ff0(0);
    *(int *)(in_ECX + 0x22c) = iVar2;
    if ((iVar2 == 0x10) || (iVar2 = FUN_0065c6a0(), iVar2 == 1)) {
      FUN_0066d850();
    }
    break;
  case 8:
    iVar2 = FUN_006f9ff0(0);
    *(int *)(in_ECX + 0x22c) = iVar2;
    if ((iVar2 == 0x10) || (iVar2 = FUN_0065c6a0(), iVar2 == 1)) {
      FUN_0066d870();
    }
    break;
  case 10:
    iVar2 = FUN_006f9ff0(0);
    *(int *)(in_ECX + 0x22c) = iVar2;
    if ((iVar2 == 0x10) || (iVar2 = FUN_0065c6a0(), iVar2 == 1)) {
      FUN_0066d890(1,0);
    }
    break;
  case 0xb:
    if (*(int *)(in_ECX + 0x2a0) != 0) goto LAB_006ff877;
    *(undefined4 *)(in_ECX + 0x22c) = 0x10;
    goto LAB_006ff87d;
  case 0xc:
  case 0xf:
    *(undefined4 *)(in_ECX + 0x234) = 1;
    *(undefined4 *)(in_ECX + 0x2a0) = 0;
LAB_006ff877:
    *(undefined4 *)(in_ECX + 0x230) = 1;
LAB_006ff87d:
    FUN_005ed1c0(5);
    break;
  case 0xd:
    FUN_0066e480();
    break;
  case 0xe:
    if (*(int *)(in_ECX + 0x2b8) == 1) {
      FUN_00569220();
      *(undefined4 *)(in_ECX + 0x2b8) = 0;
    }
  }
  uVar8 = 0;
  uVar7 = 7;
  uVar5 = FUN_006f9d10(7,0);
  FUN_006fe180(0xd9,uVar5,uVar7,uVar8);
  uVar7 = 8;
  uVar5 = FUN_006f9d10(8);
  FUN_006fe250(0xdb,3000,uVar5,uVar7);
  return;
}

