// rea decompile_all
// name: FUN_0065fb70
// address: 0x65fb70
// body: available
// range: 0x65fb70-0x65ff36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0065fb70(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 uVar5;
  float fVar6;
  
  uVar1 = FUN_00547b90();
  switch(*(undefined4 *)(in_ECX + 0x18)) {
  default:
    uVar3 = 0x72;
    goto LAB_0065feab;
  case 1:
    uVar3 = 0x59;
    break;
  case 2:
    uVar3 = 7;
    break;
  case 4:
  case 0x16:
    uVar3 = 0x17;
    break;
  case 5:
  case 0x17:
    uVar3 = 0x5c;
    break;
  case 6:
  case 7:
  case 0x18:
    uVar3 = 8;
    break;
  case 8:
    uVar3 = 10;
    break;
  case 9:
    uVar3 = 0xc;
    break;
  case 10:
    uVar3 = 0xd;
    break;
  case 0xb:
    uVar3 = 0xe;
    break;
  case 0xc:
    uVar3 = 0xf;
    break;
  case 0xd:
    uVar3 = 0x10;
    break;
  case 0xe:
    uVar3 = 0x12;
    break;
  case 0xf:
    uVar3 = 0x56;
    break;
  case 0x10:
    uVar3 = 0x11;
    goto LAB_0065feab;
  case 0x11:
    uVar3 = 0xf;
    goto LAB_0065feab;
  case 0x12:
    uVar3 = 0x5b;
    break;
  case 0x13:
  case 0x1a:
    uVar3 = 0xb;
    break;
  case 0x14:
    uVar3 = 0x5a;
    break;
  case 0x15:
    uVar3 = 0x19;
    break;
  case 0x19:
    uVar3 = 0x5d;
    break;
  case 0x1b:
    uVar3 = 0x1a;
    break;
  case 0x1c:
    uVar3 = 0x1b;
    break;
  case 0x1d:
    uVar3 = 0x3d;
    goto LAB_0065feab;
  case 0x1e:
    uVar3 = 100;
    break;
  case 0x1f:
  case 0x22:
    uVar3 = 0x1d;
    break;
  case 0x20:
    uVar3 = 0x1c;
    break;
  case 0x21:
    uVar3 = 0x57;
    break;
  case 0x23:
    uVar3 = 0x1e;
    break;
  case 0x24:
    uVar3 = 0x1f;
    break;
  case 0x25:
    uVar3 = 0x20;
    break;
  case 0x26:
  case 0x28:
    uVar3 = 0x62;
    break;
  case 0x27:
    uVar3 = 0x22;
    break;
  case 0x29:
    uVar3 = 0x24;
    break;
  case 0x2a:
    uVar3 = 0x25;
    break;
  case 0x2b:
    uVar3 = 0x26;
    break;
  case 0x2c:
    uVar3 = 0x27;
    break;
  case 0x2d:
    uVar3 = 0x28;
    break;
  case 0x2e:
    uVar3 = 0x29;
    break;
  case 0x2f:
    uVar3 = 0x2a;
    break;
  case 0x30:
    uVar3 = 0x2b;
    break;
  case 0x31:
    uVar3 = 0x2c;
    break;
  case 0x32:
    uVar3 = 0x2d;
    break;
  case 0x33:
    uVar3 = 0x2e;
    break;
  case 0x34:
    uVar3 = 0x2f;
    break;
  case 0x35:
    uVar3 = 0x30;
    break;
  case 0x36:
    uVar3 = 0x31;
    break;
  case 0x37:
    uVar3 = 0x32;
    break;
  case 0x38:
    uVar3 = 0x33;
    break;
  case 0x39:
    uVar3 = 0x34;
    break;
  case 0x3a:
    uVar3 = 0x36;
    break;
  case 0x3b:
    uVar3 = 0x37;
    break;
  case 0x3c:
    uVar3 = 0x38;
    break;
  case 0x3d:
    uVar3 = 0x39;
    break;
  case 0x3e:
    uVar3 = 0x3a;
    break;
  case 0x3f:
    uVar3 = 0x3b;
    break;
  case 0x40:
    uVar3 = 0x3c;
    break;
  case 0x41:
    uVar3 = 0x3d;
    break;
  case 0x42:
    uVar3 = 0x3e;
    break;
  case 0x43:
    uVar3 = 0x3f;
    break;
  case 0x44:
    uVar3 = 0x40;
    break;
  case 0x45:
    uVar3 = 0x41;
    break;
  case 0x46:
    uVar3 = 0x42;
    break;
  case 0x47:
    uVar3 = 0x43;
    break;
  case 0x48:
    uVar3 = 0x44;
    break;
  case 0x49:
    uVar3 = 0x45;
    break;
  case 0x4a:
    uVar3 = 0x46;
    break;
  case 0x4b:
    uVar3 = 0x47;
    break;
  case 0x4c:
    uVar3 = 0x48;
    break;
  case 0x4d:
  case 0x4e:
    uVar3 = 0x49;
    break;
  case 0x4f:
    uVar3 = 3;
    break;
  case 0x50:
    uVar3 = 5;
    break;
  case 0x51:
    uVar3 = 0x13;
    break;
  case 0x52:
    uVar3 = 0x14;
    break;
  case 0x53:
    uVar3 = 0x15;
    break;
  case 0x54:
    uVar3 = 6;
    goto LAB_0065feab;
  case 0x55:
    uVar3 = 0x43;
    goto LAB_0065feab;
  case 0x56:
    uVar3 = 0x46;
    goto LAB_0065feab;
  case 0x57:
    uVar3 = 0x45;
    goto LAB_0065feab;
  case 0x58:
    uVar3 = 0x4e;
    goto LAB_0065feab;
  case 0x59:
    uVar3 = 0x4b;
LAB_0065feab:
    uVar1 = FUN_00547b90();
  }
  FUN_00568f90(3);
  FUN_0056a8c0(1,0,0);
  uVar5 = 0;
  uVar2 = FUN_00547b90(0);
  FUN_0056aeb0(1,5,uVar2,uVar5);
  FUN_0065f6f0(uVar1);
  FUN_005d4550(uVar3,1,3,1,1);
  fVar4 = (float10)FUN_00546d10();
  fVar6 = (float)(((float10)720.0 - fVar4) * (float10)0.5);
  fVar4 = (float10)FUN_00546d00(fVar6);
  FUN_00546ce0((float)(((float10)1280.0 - fVar4) * (float10)0.5),fVar6);
  return;
}

