// rea decompile_all
// name: FUN_00dbac00
// address: 0xdbac00
// body: available
// range: 0xdbac00-0xdbb1ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdbb18d with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dbac00(int *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  code *pcVar5;
  byte bVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 auStack_1ac [4];
  uint auStack_19c [4];
  uint auStack_18c [68];
  undefined4 uStack_7c;
  int *piStack_78;
  byte *pbStack_74;
  byte local_62;
  byte local_61;
  uint local_5c;
  int local_50 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_62 = param_2[1];
  bVar4 = *param_2;
  local_61 = param_2[3];
  bVar6 = param_2[2];
  if (*(char *)(in_ECX + 0x40) != '\0') {
switchD_00dbac4f_caseD_0:
    return;
  }
  do {
    local_5c = (uint)bVar4;
    switch(local_5c) {
    case 0:
      goto switchD_00dbac4f_caseD_0;
    case 1:
    case 2:
    case 3:
    case 4:
      local_20 = param_1[0xc] + (uint)local_62 << (bVar4 & 0x1f);
      local_1c = param_1[0xd] + (uint)bVar6 << (bVar4 & 0x1f);
      local_18 = param_1[0xe] + (uint)local_61 << (bVar4 & 0x1f);
      local_10 = param_1[0x10] + local_5c;
      bVar6 = 0x10 - (char)(param_1[0x10] + local_5c);
      local_40 = (*(int *)(in_ECX + 0x20) >> (bVar6 & 0x1f)) - local_20;
      local_3c = (*(int *)(in_ECX + 0x24) >> (bVar6 & 0x1f)) - local_1c;
      local_38 = (*(int *)(in_ECX + 0x28) >> (bVar6 & 0x1f)) - local_18;
      local_50[0] = ((*(int *)(in_ECX + 0x10) >> (bVar6 & 0x1f)) + 1) - local_20;
      local_50[1] = ((*(int *)(in_ECX + 0x14) >> (bVar6 & 0x1f)) + 1) - local_1c;
      local_50[2] = ((*(int *)(in_ECX + 0x18) >> (bVar6 & 0x1f)) + 1) - local_18;
      local_30 = (*(int *)(in_ECX + 0x30) >> (bVar6 & 0x1f)) - local_20;
      local_2c = (*(int *)(in_ECX + 0x34) >> (bVar6 & 0x1f)) - local_1c;
      local_28 = (*(int *)(in_ECX + 0x38) >> (bVar6 & 0x1f)) - local_18;
      local_24 = (*(int *)(in_ECX + 0x3c) >> (bVar6 & 0x1f)) + 1;
      local_c = param_1[0x11];
      local_14 = param_1[0xf];
      param_1 = local_50;
      param_2 = param_2 + 4;
      break;
    case 5:
      param_2 = param_2 + local_62 + 2;
      break;
    case 6:
      param_2 = param_2 + (uint)local_62 * 0x100 + bVar6 + 3;
      break;
    case 7:
      param_2 = param_2 + (uint)CONCAT11(local_62,bVar6) * 0x100 + local_61 + 4;
      break;
    case 8:
      param_2 = param_2 + (uint)CONCAT21(CONCAT11(local_62,bVar6),local_61) * 0x100 + param_2[4] + 5
      ;
      break;
    case 9:
      if (param_1 != local_50) {
        piVar10 = local_50;
        for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = *param_1;
          param_1 = param_1 + 1;
          piVar10 = piVar10 + 1;
        }
        param_1 = local_50;
      }
      local_14 = local_14 + (uint)local_62;
      param_2 = param_2 + 2;
      break;
    case 10:
      if (param_1 != local_50) {
        piVar10 = local_50;
        for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = *param_1;
          param_1 = param_1 + 1;
          piVar10 = piVar10 + 1;
        }
        param_1 = local_50;
      }
      local_14 = local_14 + (uint)CONCAT11(local_62,bVar6);
      param_2 = param_2 + 3;
      break;
    case 0xb:
      bVar4 = param_2[4];
      if (param_1 != local_50) {
        piVar10 = local_50;
        for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = *param_1;
          param_1 = param_1 + 1;
          piVar10 = piVar10 + 1;
        }
        param_1 = local_50;
      }
      local_14 = CONCAT31(CONCAT21(CONCAT11(local_62,bVar6),local_61),bVar4);
      param_2 = param_2 + 5;
      break;
    default:
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    case 0x10:
    case 0x11:
    case 0x12:
      param_2 = param_2 + 4;
      if (((int)(uint)bVar6 < param_1[local_5c - 0x10]) &&
         (param_2 = param_2 + local_61, param_1[local_5c - 0xc] < (int)(uint)local_62)) {
        pbStack_74 = param_2 + -(uint)local_61;
        uStack_7c = 0xdbadfd;
        piStack_78 = param_1;
        FUN_00dbac00();
      }
      break;
    case 0x13:
      local_5c = (uint)local_62 * 2;
      iVar8 = param_1[10] + param_1[9];
      iVar9 = (uint)bVar6 * 2;
      iVar7 = (param_1[0xb] >> 1) + 1 + param_1[0xb];
      goto LAB_00dbad80;
    case 0x14:
      iVar8 = param_1[9];
      goto LAB_00dbac86;
    case 0x15:
      local_5c = (uint)local_62 * 2;
      iVar8 = param_1[10] + param_1[8];
      iVar9 = (uint)bVar6 * 2;
      iVar7 = (param_1[0xb] >> 1) + 1 + param_1[0xb];
      goto LAB_00dbad80;
    case 0x16:
      iVar8 = param_1[8];
LAB_00dbac86:
      iVar8 = iVar8 - param_1[10];
LAB_00dbac92:
      iVar8 = iVar8 + 0xff;
LAB_00dbac97:
      iVar9 = (uint)bVar6 * 2;
      local_5c = (uint)local_62 * 2;
      iVar7 = (param_1[0xb] >> 1) + 1 + param_1[0xb];
      goto LAB_00dbad80;
    case 0x17:
      iVar8 = param_1[9] + param_1[8];
      goto LAB_00dbac97;
    case 0x18:
      iVar8 = param_1[8] - param_1[9];
      goto LAB_00dbac92;
    case 0x19:
      iVar8 = param_1[10] + param_1[9] + param_1[8];
      goto LAB_00dbad6a;
    case 0x1a:
      local_5c = (uint)local_62 * 3;
      iVar8 = (param_1[9] - param_1[10]) + 0xff + param_1[8];
      goto LAB_00dbad76;
    case 0x1b:
      local_5c = (uint)local_62 * 3;
      iVar8 = (param_1[10] - param_1[9]) + 0xff + param_1[8];
      goto LAB_00dbad76;
    case 0x1c:
      iVar8 = ((param_1[8] - param_1[10]) - param_1[9]) + 0x1fe;
LAB_00dbad6a:
      local_5c = (uint)local_62 * 3;
LAB_00dbad76:
      iVar7 = param_1[0xb] * 4;
      iVar9 = (uint)bVar6 * 3;
LAB_00dbad80:
      param_2 = param_2 + 4;
      if ((iVar9 < iVar7 + iVar8) && (param_2 = param_2 + local_61, iVar8 < (int)(iVar7 + local_5c))
         ) {
        pbStack_74 = param_2 + -(uint)local_61;
        uStack_7c = 0xdbadc1;
        piStack_78 = param_1;
        FUN_00dbac00();
      }
      break;
    case 0x20:
    case 0x21:
    case 0x22:
      param_2 = param_2 + 3;
      if (((int)(uint)local_62 < param_1[local_5c - 0x20]) &&
         (param_2 = param_2 + bVar6, param_1[local_5c - 0x1c] <= (int)(uint)local_62)) {
        pbStack_74 = param_2 + -(uint)bVar6;
        uStack_7c = 0xdbae34;
        piStack_78 = param_1;
        FUN_00dbac00();
      }
      break;
    case 0x23:
    case 0x24:
    case 0x25:
      pbVar1 = param_2 + 4;
      pbVar2 = param_2 + 6;
      pbVar3 = param_2 + 5;
      if ((int)(uint)bVar6 < param_1[local_5c - 0x23]) {
        param_2 = param_2 + CONCAT11(*pbVar3,*pbVar2) + 7;
        if (param_1[local_5c - 0x1f] < (int)(uint)local_62) {
          pbStack_74 = param_2 + ((uint)CONCAT11(local_61,*pbVar1) - (uint)CONCAT11(*pbVar3,*pbVar2)
                                 );
          uStack_7c = 0xdbae9a;
          piStack_78 = param_1;
          FUN_00dbac00();
        }
      }
      else {
        param_2 = param_2 + CONCAT11(local_61,*pbVar1) + 7;
      }
      break;
    case 0x26:
    case 0x27:
    case 0x28:
      if (param_1[local_5c - 0x26] < (int)(uint)local_62) {
        return;
      }
      if ((int)(uint)bVar6 <= param_1[local_5c - 0x22]) {
        return;
      }
      param_2 = param_2 + 3;
      break;
    case 0x29:
    case 0x2a:
    case 0x2b:
      if (*(int *)(in_ECX + -0x94 + local_5c * 4) <
          (int)(uint)CONCAT21(CONCAT11(local_62,bVar6),local_61)) {
        return;
      }
      if ((int)(uint)CONCAT21(CONCAT11(param_2[4],param_2[5]),param_2[6]) <
          *(int *)(in_ECX + -0x84 + local_5c * 4)) {
        return;
      }
      param_2 = param_2 + 7;
      break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      *(undefined1 *)(in_ECX + 0x40) = 1;
      return;
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
      param_2 = param_2 + 2;
      auStack_18c[local_5c] = (uint)local_62;
      goto LAB_00dbb16c;
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
      auStack_19c[local_5c] = (uint)CONCAT11(local_62,bVar6);
      param_2 = param_2 + 3;
      goto LAB_00dbb16c;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      auStack_1ac[local_5c] = CONCAT31(CONCAT21(CONCAT11(local_62,bVar6),local_61),param_2[4]);
      param_2 = param_2 + 5;
LAB_00dbb16c:
      if (param_1 != local_50) {
        piVar10 = local_50;
        for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar10 = *param_1;
          param_1 = param_1 + 1;
          piVar10 = piVar10 + 1;
        }
        param_1 = local_50;
      }
    }
    local_62 = param_2[1];
    bVar4 = *param_2;
    local_61 = param_2[3];
    bVar6 = param_2[2];
    if (*(char *)(in_ECX + 0x40) != '\0') {
      return;
    }
  } while( true );
}

