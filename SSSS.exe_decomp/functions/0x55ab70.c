// rea decompile_all
// name: FUN_0055ab70
// address: 0x55ab70
// body: available
// range: 0x55ab70-0x55b38a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0055ab70(void)

{
  undefined2 uVar1;
  float fVar2;
  int iVar3;
  undefined2 *puVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 local_70 [13];
  undefined1 local_3c [28];
  int local_20 [6];
  float local_8;
  
  local_20[3] = 0x40000;
  local_20[4] = 0x80000;
  local_20[5] = 0x20000;
  local_20[0] = 4;
  local_20[1] = 5;
  local_20[2] = 6;
  FUN_0051ed50(0,local_70);
  local_8 = (float)*(int *)(in_ECX + 0x184);
  uVar5 = 0;
  do {
    fVar2 = 92.0;
    uVar6 = local_70[local_20[uVar5]];
    switch(*(undefined4 *)(in_ECX + 0x184)) {
    case 0:
      local_8 = 1.0;
      break;
    case 1:
    case 2:
      switch(uVar6) {
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x7d:
        puVar7 = local_3c;
        FUN_005ee3d0(puVar7,uVar6);
        FUN_005eeae0(puVar7,uVar6);
        puVar4 = (undefined2 *)thunk_FUN_00543150();
        uVar1 = *puVar4;
        FUN_00544470();
        switch(uVar1) {
        case 0x21:
          local_8 = 116.0;
          break;
        case 0x22:
          local_8 = 123.0;
          break;
        default:
          goto switchD_0055afb6_caseD_23;
        case 0x24:
          local_8 = 117.0;
          break;
        case 0x26:
          local_8 = 121.0;
          break;
        case 0x27:
          local_8 = 124.0;
          break;
        case 0x28:
          local_8 = 130.0;
          break;
        case 0x29:
          local_8 = 125.0;
          break;
        case 0x2a:
          local_8 = 120.0;
          break;
        case 0x2b:
          local_8 = 62.0;
          break;
        case 0x2c:
          local_8 = 65.0;
          break;
        case 0x2d:
          local_8 = 57.0;
          break;
        case 0x2e:
          local_8 = 66.0;
          break;
        case 0x2f:
          local_8 = 67.0;
          break;
        case 0x30:
          local_8 = 30.0;
          break;
        case 0x31:
          local_8 = 21.0;
          break;
        case 0x32:
          local_8 = 22.0;
          break;
        case 0x33:
          local_8 = 23.0;
          break;
        case 0x34:
          local_8 = 24.0;
          break;
        case 0x35:
          local_8 = 25.0;
          break;
        case 0x36:
          local_8 = 26.0;
          break;
        case 0x37:
          local_8 = 27.0;
          break;
        case 0x38:
          local_8 = 28.0;
          break;
        case 0x39:
          local_8 = 29.0;
          break;
        case 0x3a:
          local_8 = 118.0;
          break;
        case 0x3b:
          local_8 = 63.0;
          break;
        case 0x3d:
          local_8 = 131.0;
          break;
        case 0x41:
          local_8 = 31.0;
          break;
        case 0x42:
          local_8 = 32.0;
          break;
        case 0x43:
          local_8 = 33.0;
          break;
        case 0x44:
          local_8 = 34.0;
          break;
        case 0x45:
          local_8 = 35.0;
          break;
        case 0x46:
          local_8 = 36.0;
          break;
        case 0x47:
          local_8 = 37.0;
          break;
        case 0x48:
          local_8 = 38.0;
          break;
        case 0x49:
          local_8 = 39.0;
          break;
        case 0x4a:
          local_8 = 40.0;
          break;
        case 0x4b:
          local_8 = 41.0;
          break;
        case 0x4c:
          local_8 = 42.0;
          break;
        case 0x4d:
          local_8 = 43.0;
          break;
        case 0x4e:
          local_8 = 44.0;
          break;
        case 0x4f:
          local_8 = 45.0;
          break;
        case 0x50:
          local_8 = 46.0;
          break;
        case 0x51:
          local_8 = 47.0;
          break;
        case 0x52:
          local_8 = 48.0;
          break;
        case 0x53:
          local_8 = 49.0;
          break;
        case 0x54:
          local_8 = 50.0;
          break;
        case 0x55:
          local_8 = 51.0;
          break;
        case 0x56:
          local_8 = 52.0;
          break;
        case 0x57:
          local_8 = 53.0;
          break;
        case 0x58:
          local_8 = 54.0;
          break;
        case 0x59:
          local_8 = 55.0;
          break;
        case 0x5a:
          local_8 = 56.0;
          break;
        case 0x5b:
          local_8 = 61.0;
          break;
        case 0x5c:
          local_8 = 59.0;
          break;
        case 0x5d:
          local_8 = 64.0;
          break;
        case 0x5e:
          local_8 = 119.0;
          break;
        case 0x5f:
          local_8 = 127.0;
          break;
        case 0x60:
          local_8 = 58.0;
          break;
        case 0x7e:
          local_8 = 60.0;
          break;
        case 0xa1:
          local_8 = 134.0;
          break;
        case 0xe0:
          local_8 = 129.0;
          break;
        case 0xe7:
          local_8 = 128.0;
          break;
        case 0xe8:
          local_8 = 126.0;
          break;
        case 0xe9:
          local_8 = 122.0;
          break;
        case 0xec:
          local_8 = 132.0;
          break;
        case 0xf1:
          local_8 = 135.0;
          break;
        case 0xf2:
          local_8 = 133.0;
          break;
        case 0xf9:
          local_8 = 115.0;
        }
        break;
      case 0xe:
        local_8 = 88.0;
        break;
      case 0xf:
        local_8 = 82.0;
        break;
      case 0x1c:
        local_8 = 69.0;
        break;
      case 0x1d:
        local_8 = 83.0;
        break;
      default:
switchD_0055afb6_caseD_23:
        local_8 = 114.0;
        break;
      case 0x36:
        local_8 = 87.0;
        break;
      case 0x37:
        local_8 = 110.0;
        break;
      case 0x38:
        local_8 = 85.0;
        break;
      case 0x39:
        local_8 = 68.0;
        break;
      case 0x3b:
        fVar2 = 70.0;
      case 0x53:
      case 0xd3:
        local_8 = fVar2;
        break;
      case 0x3c:
        local_8 = 71.0;
        break;
      case 0x3d:
        local_8 = 72.0;
        break;
      case 0x3e:
        local_8 = 73.0;
        break;
      case 0x3f:
        local_8 = 74.0;
        break;
      case 0x40:
        local_8 = 75.0;
        break;
      case 0x41:
        local_8 = 76.0;
        break;
      case 0x42:
        local_8 = 77.0;
        break;
      case 0x43:
        local_8 = 78.0;
        break;
      case 0x44:
        local_8 = 79.0;
        break;
      case 0x47:
        local_8 = 106.0;
        break;
      case 0x48:
        local_8 = 107.0;
        break;
      case 0x49:
        local_8 = 108.0;
        break;
      case 0x4a:
        local_8 = 111.0;
        break;
      case 0x4b:
        local_8 = 103.0;
        break;
      case 0x4c:
        local_8 = 104.0;
        break;
      case 0x4d:
        local_8 = 105.0;
        break;
      case 0x4e:
        local_8 = 112.0;
        break;
      case 0x4f:
        local_8 = 100.0;
        break;
      case 0x50:
        local_8 = 101.0;
        break;
      case 0x51:
        local_8 = 102.0;
        break;
      case 0x52:
        local_8 = 99.0;
        break;
      case 0x57:
        local_8 = 80.0;
        break;
      case 0x58:
        local_8 = 81.0;
        break;
      case 0x9d:
        local_8 = 84.0;
        break;
      case 0xb3:
        local_8 = 113.0;
        break;
      case 0xb5:
        local_8 = 109.0;
        break;
      case 0xb8:
        local_8 = 86.0;
        break;
      case 199:
        local_8 = 90.0;
        break;
      case 200:
        local_8 = 95.0;
        break;
      case 0xc9:
        local_8 = 91.0;
        break;
      case 0xcb:
        local_8 = 96.0;
        break;
      case 0xcd:
        local_8 = 97.0;
        break;
      case 0xcf:
        local_8 = 93.0;
        break;
      case 0xd0:
        local_8 = 98.0;
        break;
      case 0xd1:
        local_8 = 94.0;
        break;
      case 0xd2:
        local_8 = 89.0;
        break;
      case 0xee:
        local_8 = 18.0;
        break;
      case 0xef:
        local_8 = 19.0;
        break;
      case 0xf0:
        local_8 = 20.0;
      }
      break;
    case 3:
      if (*(int *)(in_ECX + 0x188) == 1) {
        FUN_00607c90();
        iVar3 = FUN_00601c90();
        if (iVar3 != 0) goto LAB_0055ac29;
        iVar3 = local_20[uVar5 + 3];
        uVar6 = 1;
        FUN_005ee3d0(1,iVar3);
        iVar3 = FUN_005edfc0(uVar6,iVar3);
        local_8 = (float)(iVar3 + 1);
        if (iVar3 + 1 < 0) {
          local_8 = local_8 + 4.2949673e+09;
          break;
        }
      }
      else {
LAB_0055ac29:
        iVar3 = local_20[uVar5 + 3];
        uVar6 = 0;
        FUN_005ee3d0(0,iVar3);
        iVar3 = FUN_005edfc0(uVar6,iVar3);
        local_8 = (float)(iVar3 + 1);
        if (iVar3 + 1 < 0) {
          local_8 = local_8 + 4.2949673e+09;
        }
      }
    }
    if (*(int *)(in_ECX + 0x174 + uVar5 * 4) != 0) {
      FUN_00541ae0(local_8);
    }
    uVar5 = uVar5 + 1;
    if (2 < uVar5) {
      return;
    }
  } while( true );
}

