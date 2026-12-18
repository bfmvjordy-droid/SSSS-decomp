// rea decompile_all
// name: FUN_00702d20
// address: 0x702d20
// body: available
// range: 0x702d20-0x703346 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00702d20(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  undefined *puVar6;
  undefined4 uVar7;
  
  iVar2 = FUN_006fac50();
  if (iVar2 == 1) {
    return;
  }
  cVar1 = (**(code **)(*in_ECX + 0xb0))();
  if (cVar1 != '\0') {
    return;
  }
  uVar3 = FUN_006f9dc0();
  switch(uVar3) {
  case 1:
    if (in_ECX[0x87] == 0) {
      FUN_00598de0(&DAT_01af5044,5,0x40000000,1,0,0x41600000);
      FUN_00598880(in_ECX[0xb0]);
      FUN_00568f90(1);
      FUN_0056a8c0(0x200b,0,0);
      FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c],0);
      FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c],0);
      FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c],0);
      FUN_0056aeb0(8,DAT_01af5178,in_ECX[0x7c],0);
      FUN_00568540();
      FUN_00595450();
      FUN_00595110(&DAT_011af5ee);
      switch(in_ECX[0x86]) {
      case 4:
      case 7:
      case 10:
        if (in_ECX[0x8b] == 0x20) goto switchD_00702ef1_caseD_b;
        break;
      case 0xb:
switchD_00702ef1_caseD_b:
        FUN_006f9dd0();
      }
      FUN_006f9e20();
      in_ECX[0x87] = in_ECX[0x87] + 1;
      goto LAB_00703302;
    }
    iVar2 = in_ECX[0x87] + -1;
    if (iVar2 != 0) goto LAB_00703132;
    iVar2 = FUN_007022b0(1);
    iVar4 = FUN_00598470();
    if (((iVar4 == 0) || (iVar4 = FUN_00595540(), iVar4 == 0)) || (iVar2 == 0)) goto LAB_00703302;
    if (in_ECX[0x86] == 0) {
      FUN_00722050();
      uVar5 = FUN_00721f10();
      uVar7 = 0;
      uVar3 = *(undefined4 *)(&DAT_01af52b0 + (uVar5 % 3) * 4);
      goto LAB_007031a7;
    }
    goto LAB_007031b1;
  case 2:
  case 3:
    goto switchD_00702d5b_caseD_2;
  case 4:
    iVar2 = FUN_005a2420();
    break;
  case 5:
  case 6:
    iVar2 = in_ECX[0x87];
    if (iVar2 == 0) {
      iVar2 = FUN_006f9dc0();
      if (iVar2 == 5) {
        puVar6 = &DAT_01af5138;
LAB_00702fe6:
        FUN_00598de0(puVar6,3,0x40000000,1,0,0x41600000);
      }
      else if (iVar2 == 6) {
        puVar6 = &DAT_01af5144;
        goto LAB_00702fe6;
      }
      FUN_00598880(in_ECX[0xb1]);
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      iVar2 = FUN_006f9dc0();
      if (iVar2 == 5) {
        iVar2 = in_ECX[0x7c];
LAB_0070308d:
        FUN_0056aeb0(1,DAT_01af5160,iVar2,0);
      }
      else if (iVar2 == 6) {
        FUN_0056aeb0(8,DAT_01af52a4,in_ECX[0x7c],0);
        FUN_0056aeb0(4,DAT_01af52a8,in_ECX[0x7c],0);
        iVar2 = in_ECX[0x7c];
        goto LAB_0070308d;
      }
      FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c],0);
      FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c],0);
      FUN_00568540();
      FUN_00595450();
      FUN_00595110(&DAT_011af5ef);
      if ((in_ECX[0x86] == 8) || (in_ECX[0x86] == 0xb)) {
        FUN_006f9dd0();
      }
      FUN_006f9e20();
      in_ECX[0x87] = in_ECX[0x87] + 1;
    }
    else if (iVar2 == 1) {
      iVar2 = FUN_007022b0(1);
      iVar4 = FUN_00598470();
      if (((iVar4 != 0) && (iVar4 = FUN_00595540(), iVar4 != 0)) && (iVar2 != 0)) {
        in_ECX[0x87] = in_ECX[0x87] + 1;
      }
    }
    else if (iVar2 == 2) {
      FUN_005ed1c0(4);
      in_ECX[0x87] = 0;
    }
  case 10:
    if (in_ECX[0x87] == 0) {
      FUN_00598de0(&DAT_01af5294,2,0x40000000,1,0,0x41600000);
      FUN_00598880(in_ECX[0xb3]);
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c],0);
      FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c],0);
      FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c],0);
      FUN_00568540();
      FUN_00595450();
      FUN_00595110(&DAT_011af5fd);
      FUN_006f9dd0();
      FUN_006f9e20();
      in_ECX[0x87] = in_ECX[0x87] + 1;
    }
    else {
      iVar2 = in_ECX[0x87] + -1;
      if (iVar2 == 0) {
        iVar2 = FUN_007022b0(1);
        iVar4 = FUN_00598470();
        if (((iVar4 != 0) && (iVar4 = FUN_00595540(), iVar4 != 0)) && (iVar2 != 0)) {
          FUN_00722050();
          uVar5 = FUN_00721f10();
          uVar7 = 1;
          uVar3 = *(undefined4 *)(&DAT_01af52bc + (uVar5 % 3) * 4);
LAB_007031a7:
          FUN_006f9e70(0,uVar3,uVar7);
LAB_007031b1:
          in_ECX[0x87] = in_ECX[0x87] + 1;
        }
      }
      else {
LAB_00703132:
        if (iVar2 == 1) {
          FUN_005ed1c0(4);
          in_ECX[0x87] = 0;
        }
      }
    }
    goto LAB_00703302;
  case 7:
    iVar2 = FUN_005ac870();
    break;
  default:
    iVar2 = FUN_00598470();
    break;
  case 0xc:
  case 0xe:
    iVar2 = FUN_00547d50();
    if (iVar2 == 0) goto LAB_00703302;
    iVar2 = FUN_00595540();
  }
  if (iVar2 != 0) {
switchD_00702d5b_caseD_2:
    FUN_005ed1c0(4);
  }
LAB_00703302:
  iVar2 = FUN_006f9dc0();
  if (iVar2 - 0x11U < 3) {
    FUN_00607c90();
    iVar2 = FUN_00601ad0();
    if (iVar2 - 0xbU < 2) {
      uVar3 = 4;
      FUN_00663260(4);
      FUN_00661c20(uVar3);
      return;
    }
  }
  uVar3 = 2;
  FUN_00663260(2);
  FUN_00661c20(uVar3);
  return;
}

