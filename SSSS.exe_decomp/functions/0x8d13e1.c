// rea decompile_all
// name: FUN_008d13e1
// address: 0x8d13e1
// body: available
// range: 0x8d13e1-0x8d17c0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d13e1(float param_1,float param_2,int param_3,int param_4)

{
  uint uVar1;
  ushort uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined1 local_1b8 [8];
  float local_1b0 [2];
  int local_1a8;
  uint local_1a4;
  uint local_1a0;
  byte local_19c [4];
  undefined4 local_198;
  undefined1 local_194 [256];
  undefined1 local_94 [16];
  undefined1 local_84 [16];
  float local_74 [4];
  float local_64 [3];
  float local_58 [5];
  undefined1 local_44 [12];
  float local_38;
  float local_34;
  float local_30;
  uint local_2c;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_18;
  ushort local_14 [6];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_14 + 8);
  local_1a8 = param_3;
  FUN_0091f259(param_4,0x124);
  local_1a0 = 0;
  if (*(char *)(param_3 + 0xa6) != '\0') {
    puVar6 = (undefined4 *)(param_4 + 0x104);
    puVar5 = (undefined2 *)(param_3 + 0x14);
    pfVar7 = (float *)(param_4 + 0x2c);
    do {
      uVar4 = FUN_008e15e8(*puVar5);
      pfVar7[-2] = param_1;
      pfVar7[-1] = param_2;
      local_198 = 0;
      switch(uVar4) {
      case 1:
        FUN_008e1627(*puVar5,local_1b8,8,&local_198);
        puVar6[-0x40] = 2;
        break;
      case 2:
        FUN_008e1627(*puVar5,local_84,0x10,&local_198);
        puVar6[-0x40] = 1;
        break;
      case 3:
        FUN_008e1627(*puVar5,local_1b0,8,&local_198);
        puVar6[-0x40] = 3;
        fVar3 = local_1b0[0];
        goto LAB_008d14ba;
      case 4:
        FUN_008e1627(*puVar5,local_64,0xc,&local_198);
        puVar6[-0x40] = 6;
        fVar3 = local_64[0];
        goto LAB_008d14ba;
      case 5:
        FUN_008e1627(*puVar5,&local_34,0x20,&local_198);
        puVar6[-0x40] = 9;
        *pfVar7 = local_34;
        pfVar7[1] = local_30;
        uVar1 = local_2c;
        goto LAB_008d148f;
      case 6:
        local_14[0] = 0x80;
        local_14[1] = 0x100;
        local_14[2] = 0x200;
        local_14[3] = 0x400;
        local_14[4] = 0x800;
        local_19c[0] = 1;
        local_19c[1] = 2;
        local_19c[2] = 4;
        local_19c[3] = 8;
        FUN_008e1627(*puVar5,local_28,0x14,&local_198);
        uVar2 = local_14[local_1c];
        local_1a4 = (uint)local_19c[local_18];
        puVar6[-0x40] = 4;
        *pfVar7 = (float)local_20;
        pfVar7[1] = (float)uVar2;
        uVar1 = local_1a4;
LAB_008d148f:
        pfVar7[2] = (float)(int)uVar1;
        break;
      case 7:
        FUN_008e1627(*puVar5,local_44,0x30,&local_198);
        puVar6[-0x40] = 0xd;
        fVar3 = 3.0;
        goto LAB_008d14ba;
      case 8:
        FUN_008e1627(*puVar5,&local_30,0x1c,&local_198);
        puVar6[-0x40] = 0xc;
        goto LAB_008d152d;
      case 9:
        FUN_008e1627(*puVar5,&local_38,0x24,&local_198);
        puVar6[-0x40] = 7;
        fVar3 = local_38;
        goto LAB_008d14ba;
      case 10:
        FUN_008e1627(*puVar5,&local_2c,0x18,&local_198);
        puVar6[-0x40] = 8;
        break;
      case 0xb:
        FUN_008e1627(*puVar5,local_94,0x10,&local_198);
        puVar6[-0x40] = 10;
        break;
      case 0xc:
        FUN_008e1627(*puVar5,0,0,&local_198);
        puVar6[-0x40] = 0x13;
        fVar3 = 256.0;
        goto LAB_008d14ba;
      case 0xd:
        FUN_008e1627(*puVar5,local_74,0x10,&local_198);
        puVar6[-0x40] = 0x14;
        fVar3 = local_74[0];
        goto LAB_008d14ba;
      case 0xe:
        FUN_008e1627(*puVar5,local_58,0x44,&local_198);
        puVar6[-0x40] = 0x17;
        break;
      case 0xf:
        FUN_008e1627(*puVar5,local_58,0x44,&local_198);
        puVar6[-0x40] = 0x1a;
        fVar3 = local_58[0];
LAB_008d14ba:
        *pfVar7 = fVar3;
        break;
      case 0x10:
        FUN_008e1627(*puVar5,&local_30,0x1c,&local_198);
        puVar6[-0x40] = 0xb;
LAB_008d152d:
        *pfVar7 = 256.0;
        pfVar7[1] = (float)local_18;
        break;
      case 0x11:
        FUN_008e1627(*puVar5,local_194,0x100,&local_198);
        puVar6[-0x40] = 0x1c;
        break;
      default:
        goto switchD_008d145a_default;
      }
      *puVar6 = local_198;
switchD_008d145a_default:
      local_1a0 = local_1a0 + 1;
      puVar5 = puVar5 + 1;
      pfVar7 = pfVar7 + 7;
      puVar6 = puVar6 + 1;
    } while (local_1a0 < *(byte *)(local_1a8 + 0xa6));
  }
  __security_check_cookie(local_8 ^ (uint)(local_14 + 8));
  return;
}

