// rea decompile_all
// name: FUN_006eb8d0
// address: 0x6eb8d0
// body: available
// range: 0x6eb8d0-0x6ebc81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006eb8d0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00607c90();
  FUN_0051e850();
  *(undefined2 *)(in_ECX + 0x3464) = *(undefined2 *)(in_ECX + 0x3468);
  *(undefined2 *)(in_ECX + 0x3462) = *(undefined2 *)(in_ECX + 0x3466);
  uVar2 = FUN_006dc140(0);
  *(ushort *)(in_ECX + 0x3466) = uVar2;
  uVar3 = FUN_006dc140(1);
  uVar1 = *(ushort *)(in_ECX + 0x3462);
  *(undefined2 *)(in_ECX + 0x3468) = uVar3;
  iVar4 = FUN_006db640();
  if (param_1 == 0) {
    uVar7 = *(undefined4 *)(&DAT_011ac978 + iVar4 * 0x1c);
  }
  else {
    uVar7 = *(undefined4 *)(&DAT_011ac974 + iVar4 * 0x1c);
  }
  FUN_00503f80();
  switch(*(undefined4 *)(in_ECX + 0x208)) {
  case 0:
    uVar6 = 0;
    uVar7 = 0;
    FUN_00528170(0,0);
    FUN_0079e960(uVar7,uVar6);
    FUN_00745290();
    FUN_00745120();
    FUN_0056bcd0();
    FUN_00559300(0);
    FUN_005593d0(0);
    FUN_0051d630(0x18,1);
    FUN_0051d630(0x29,1);
    iVar4 = FUN_00528170();
    if (iVar4 != 0) {
      uVar7 = FUN_005353d0();
      uVar6 = FUN_00535460();
      FUN_00536a50(uVar6);
      FUN_005353c0(uVar7);
      FUN_006538a0(uVar7);
    }
    iVar4 = 0;
    do {
      FUN_00518cc0(iVar4);
      FUN_0053b000();
      FUN_00780190();
      if (iVar4 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0x40490fdb;
      }
      FUN_0078b130(1,&DAT_011acd80 + iVar4 * 0x10,uVar7);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    iVar5 = 0;
    *(undefined4 *)(in_ECX + 0x33e0) = 0;
    *(undefined4 *)(in_ECX + 0x33dc) = 0;
    FUN_0056bcd0();
    FUN_0055b750();
    FUN_0055d440();
    *(undefined4 *)(in_ECX + 0x3462) = 0;
    iVar4 = FUN_00602fc0();
    if (0 < iVar4) {
      do {
        iVar4 = FUN_00518cc0(iVar5);
        if ((iVar4 != 0) && (iVar4 = FUN_0053b000(), iVar4 != 0)) {
          if (iVar5 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 0x40490fdb;
          }
          FUN_0078b130(1,&DAT_011acd80 + iVar5 * 0x10,uVar7);
        }
        iVar5 = iVar5 + 1;
        iVar4 = FUN_00602fc0();
      } while (iVar5 < iVar4);
    }
    FUN_00518cc0(1);
    FUN_0053b000();
    FUN_0078d740();
    iVar4 = FUN_00518cc0(0);
    if ((iVar4 != 0) && (iVar4 = FUN_0053b000(), iVar4 != 0)) {
      FUN_00602560();
    }
    FUN_006069a0(5,1,0,0xffffffff,0);
    *(undefined4 *)(in_ECX + 0x33d0) = 0;
    FUN_00568f90(1);
    FUN_0056a8c0(1,0,0);
    uVar6 = 0;
    uVar7 = FUN_00547b90(0);
    FUN_0056aeb0(1,0xd,uVar7,uVar6);
LAB_006ebb76:
    uVar7 = 1;
    break;
  case 1:
    uVar6 = 0x12;
    FUN_00506da0(0x12);
    uVar6 = FUN_00506c10(uVar6);
    iVar4 = FUN_005225d0(uVar6,*(undefined4 *)(in_ECX + 0x33d4),uVar7,
                         *(undefined4 *)(in_ECX + 0x33d0),0);
    if (iVar4 != 0) {
      *(undefined4 *)(in_ECX + 0x33cc) = *(undefined4 *)(iVar4 + 0x14);
      uVar6 = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(in_ECX + 0x33c0) = 0;
      *(undefined4 *)(in_ECX + 0x33c4) = uVar6;
      *(undefined4 *)(in_ECX + 0x33c8) = 0;
      FUN_006dadb0(2);
      goto switchD_006eb97e_caseD_2;
    }
    uVar7 = 3;
    break;
  case 2:
switchD_006eb97e_caseD_2:
    FUN_006e1f70(0);
    if ((~uVar1 & uVar2 & 0x200) == 0) goto switchD_006eb97e_default;
    FUN_007e2970(2,500);
    *(int *)(in_ECX + 0x33d0) = *(int *)(in_ECX + 0x33d0) + 1;
    uVar6 = 0x12;
    FUN_00506da0(0x12);
    uVar6 = FUN_00506c10(uVar6);
    iVar4 = FUN_00522510(uVar6,*(undefined4 *)(in_ECX + 0x33d4),uVar7);
    if (*(int *)(in_ECX + 0x33d0) < iVar4) goto LAB_006ebb76;
    FUN_0056bcd0();
    uVar7 = 3;
    break;
  case 3:
    FUN_00569220();
    FUN_006db3a0(0);
    if (param_1 == 0) {
      uVar7 = 0xd;
    }
    else {
      uVar7 = 0x11;
    }
    FUN_006dccd0(uVar7);
    uVar7 = 0;
    break;
  default:
    goto switchD_006eb97e_default;
  }
  FUN_006dadb0(uVar7);
switchD_006eb97e_default:
  FUN_0051d630(0x20,1);
  return;
}

