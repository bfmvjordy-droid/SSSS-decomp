// rea decompile_all
// name: FUN_006de190
// address: 0x6de190
// body: available
// range: 0x6de190-0x6de617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006de190(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  FUN_00607c90();
  iVar1 = FUN_00601ad0();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = FUN_005b0790();
  if (iVar1 != 0) {
    uVar2 = FUN_006d21f0();
    uVar7 = 9;
    FUN_00506da0(9);
    uVar7 = FUN_00506c10(uVar7);
    uVar2 = FUN_0054c0a0(uVar2);
    iVar1 = FUN_0053c3e0(uVar7,uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_0054c0c0(3);
      uVar2 = FUN_0054c0a0(uVar2);
      uVar2 = FUN_0054c050(uVar2);
      FUN_00723550(uVar2);
      uVar2 = FUN_0054c080();
      switch(uVar2) {
      case 0:
        iVar1 = 1;
        break;
      case 1:
        iVar1 = 2;
        break;
      case 2:
        iVar1 = 3;
        break;
      case 3:
        iVar1 = 4;
        break;
      case 4:
        iVar1 = 5;
        break;
      default:
        goto switchD_006de21a_default;
      }
      uVar2 = FUN_0054c0a0();
      uVar2 = FUN_0054c060(uVar2);
      iVar3 = FUN_007238a0(uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_0054c0a0();
        uVar2 = FUN_0054c060(uVar2);
        iVar3 = FUN_007238a0(uVar2);
        if (iVar3 <= iVar1) goto switchD_006de21a_default;
      }
      uVar2 = FUN_0054c0a0(iVar1);
      uVar2 = FUN_0054c060(uVar2);
      FUN_00723610(uVar2);
    }
  }
switchD_006de21a_default:
  iVar1 = 0;
  do {
    if ((((iVar1 < 4) && (iVar3 = FUN_005b0700(iVar1), 0 < iVar3)) &&
        (iVar4 = FUN_005b0720(iVar3), iVar4 == 0)) && (iVar3 = FUN_005b0710(iVar3), iVar3 != 0)) {
      FUN_00725c30(1);
      uVar2 = FUN_0054c0a0(iVar1,3);
      uVar2 = FUN_0054c060(uVar2);
      FUN_007235b0(uVar2);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  iVar1 = 0;
  do {
    if ((iVar1 < 4) && (iVar3 = FUN_005b0700(iVar1), 0 < iVar3)) {
      uVar2 = FUN_0054c0a0(iVar1);
      uVar2 = FUN_0054c060(uVar2);
      iVar3 = FUN_00723840(uVar2);
      if (iVar3 == 0) goto switchD_006de355_caseD_1f;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  iVar1 = FUN_0054c0a0();
  if (iVar1 < 0x123) {
    if (iVar1 == 0x122) {
      uVar2 = 0x213;
    }
    else {
      switch(iVar1) {
      case 0x1e:
        uVar2 = 0x201;
        break;
      default:
        goto switchD_006de355_caseD_1f;
      case 0x28:
        uVar2 = 0x202;
        break;
      case 0x32:
        uVar2 = 0x203;
        break;
      case 0x3c:
        uVar2 = 0x204;
        break;
      case 0x46:
        uVar2 = 0x205;
        break;
      case 0x50:
        uVar2 = 0x206;
        break;
      case 100:
        uVar2 = 0x207;
        break;
      case 0x78:
        uVar2 = 0x208;
        break;
      case 0x82:
        uVar2 = 0x209;
        break;
      case 0x8c:
        uVar2 = 0x20a;
        break;
      case 0x96:
        uVar2 = 0x20b;
        break;
      case 0xaa:
        uVar2 = 0x20c;
        break;
      case 0xe6:
        uVar2 = 0x20d;
        break;
      case 0xf0:
        uVar2 = 0x20e;
        break;
      case 0xfa:
        uVar2 = 0x20f;
        break;
      case 0x104:
        uVar2 = 0x210;
        break;
      case 0x10e:
        uVar2 = 0x211;
        break;
      case 0x118:
        uVar2 = 0x212;
      }
    }
  }
  else if (iVar1 < 0x231) {
    if (iVar1 == 0x230) {
      uVar2 = 0x225;
    }
    else {
      switch(iVar1) {
      case 300:
        uVar2 = 0x214;
        break;
      default:
        goto switchD_006de355_caseD_1f;
      case 0x136:
        uVar2 = 0x215;
        break;
      case 0x140:
        uVar2 = 0x216;
        break;
      case 0x14a:
        uVar2 = 0x217;
        break;
      case 0x154:
        uVar2 = 0x218;
        break;
      case 0x1a4:
        uVar2 = 0x219;
        break;
      case 0x1ae:
        uVar2 = 0x21a;
        break;
      case 0x1b8:
        uVar2 = 0x21b;
        break;
      case 0x1c2:
        uVar2 = 0x21c;
        break;
      case 0x1cc:
        uVar2 = 0x21d;
        break;
      case 0x1d6:
        uVar2 = 0x21e;
        break;
      case 0x1e0:
        uVar2 = 0x21f;
        break;
      case 500:
        uVar2 = 0x220;
        break;
      case 0x1fe:
        uVar2 = 0x221;
        break;
      case 0x208:
        uVar2 = 0x222;
        break;
      case 0x21c:
        uVar2 = 0x223;
        break;
      case 0x226:
        uVar2 = 0x224;
      }
    }
  }
  else {
    switch(iVar1) {
    case 0x244:
      uVar2 = 0x226;
      break;
    default:
      goto switchD_006de355_caseD_1f;
    case 0x24e:
      uVar2 = 0x227;
      break;
    case 600:
      uVar2 = 0x228;
      break;
    case 0x262:
      uVar2 = 0x229;
      break;
    case 0x2d0:
      uVar2 = 0x22a;
      break;
    case 0x2da:
      uVar2 = 0x22b;
      break;
    case 0x2e4:
      uVar2 = 0x22c;
      break;
    case 0x2ee:
      uVar2 = 0x22d;
      break;
    case 0x2f8:
      uVar2 = 0x22e;
      break;
    case 0x302:
      uVar2 = 0x22f;
      break;
    case 0x30c:
      uVar2 = 0x230;
      break;
    case 0x316:
      uVar2 = 0x231;
      break;
    case 800:
      uVar2 = 0x232;
      break;
    case 0x32a:
      uVar2 = 0x233;
    }
  }
  uVar7 = 0;
  FUN_007296e0(uVar2,0);
  FUN_007289a0(uVar2,uVar7);
switchD_006de355_caseD_1f:
  FUN_007296e0();
  uVar5 = FUN_00727b30();
  uVar6 = FUN_00725170();
  if (uVar5 <= uVar6) {
    uVar7 = 0;
    uVar2 = 0x71;
    FUN_007296e0(0x71,0);
    FUN_007289a0(uVar2,uVar7);
  }
  return;
}

