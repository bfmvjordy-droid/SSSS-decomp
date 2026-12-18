// rea decompile_all
// name: FUN_008e69ce
// address: 0x8e69ce
// body: available
// range: 0x8e69ce-0x8e7438 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008e69ce(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int *unaff_EDI;
  
  *param_2 = 0;
  *unaff_EDI = 0;
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 0x5d:
  case 0x86:
  case 0x87:
  case 0x8b:
    if (*(int *)(in_ECX + 0x138) == 0) {
      puVar2 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(in_ECX + 0x138) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar2 = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x138) + 4) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x138) + 8) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x138) + 0xc) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x138) + 0x10) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x138) + 0x14) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x138) + 0x18) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x138) + 0x1c) = 0x7fffffff;
    }
    if (param_1 < 0x5e) {
      if (param_1 == 0x5d) {
        *param_2 = *(int *)(in_ECX + 0x138) + 0x14;
        param_1 = *(int *)(in_ECX + 0x138);
LAB_008e6af1:
        param_1 = param_1 + 0x25;
      }
      else {
        if (param_1 != 0) {
          if (param_1 != 1) {
            if (param_1 == 2) {
              *param_2 = *(int *)(in_ECX + 0x138) + 0x1c;
              param_1 = *(int *)(in_ECX + 0x138);
              goto LAB_008e6aa9;
            }
            if (param_1 != 3) {
              return 1;
            }
            *param_2 = *(int *)(in_ECX + 0x138) + 4;
            param_1 = *(int *)(in_ECX + 0x138);
            goto LAB_008e6a90;
          }
          *param_2 = *(int *)(in_ECX + 0x138) + 0x18;
          param_1 = *(int *)(in_ECX + 0x138);
          goto LAB_008e6ac2;
        }
        *param_2 = *(int *)(in_ECX + 0x138);
        param_1 = *(int *)(in_ECX + 0x138);
LAB_008e6ad8:
        param_1 = param_1 + 0x20;
      }
    }
    else if (param_1 == 0x86) {
      *param_2 = *(int *)(in_ECX + 0x138) + 8;
      param_1 = *(int *)(in_ECX + 0x138);
LAB_008e6b4f:
      param_1 = param_1 + 0x22;
    }
    else {
      if (param_1 != 0x87) {
        if (param_1 != 0x8b) {
          return 1;
        }
        *param_2 = *(int *)(in_ECX + 0x138) + 0x10;
        param_1 = *(int *)(in_ECX + 0x138);
        goto LAB_008e6b1d;
      }
      *param_2 = *(int *)(in_ECX + 0x138) + 0xc;
      param_1 = *(int *)(in_ECX + 0x138);
LAB_008e6b36:
      param_1 = param_1 + 0x23;
    }
    break;
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x5e:
  case 0x5f:
  case 0x60:
    if (*(int *)(in_ECX + 0x14c) == 0) {
      puVar2 = (undefined4 *)FUN_008e659f(0x34);
      *(undefined4 **)(in_ECX + 0x14c) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar2 = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 4) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 8) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0xc) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0x10) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0x14) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0x18) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0x1c) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0x20) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x14c) + 0x24) = 0x7fffffff;
    }
    if (param_1 < 0xb) {
      if (param_1 == 10) {
        *param_2 = *(int *)(in_ECX + 0x14c) + 0x14;
        param_1 = *(int *)(in_ECX + 0x14c) + 0x2d;
      }
      else if (param_1 == 4) {
        *param_2 = *(int *)(in_ECX + 0x14c);
        param_1 = *(int *)(in_ECX + 0x14c);
LAB_008e6c9e:
        param_1 = param_1 + 0x28;
      }
      else {
        if (param_1 == 5) {
          *param_2 = *(int *)(in_ECX + 0x14c) + 4;
          param_1 = *(int *)(in_ECX + 0x14c);
          goto LAB_008e6c44;
        }
        if (param_1 == 6) {
          *param_2 = *(int *)(in_ECX + 0x14c) + 8;
          param_1 = *(int *)(in_ECX + 0x14c);
          goto LAB_008e6c2b;
        }
        if (param_1 == 8) {
          *param_2 = *(int *)(in_ECX + 0x14c) + 0xc;
          param_1 = *(int *)(in_ECX + 0x14c);
          goto LAB_008e6c12;
        }
        if (param_1 != 9) {
          return 1;
        }
        *param_2 = *(int *)(in_ECX + 0x14c) + 0x10;
        param_1 = *(int *)(in_ECX + 0x14c);
LAB_008e6bf9:
        param_1 = param_1 + 0x2c;
      }
    }
    else if (param_1 == 0xb) {
      *param_2 = *(int *)(in_ECX + 0x14c) + 0x18;
      param_1 = *(int *)(in_ECX + 0x14c) + 0x2e;
    }
    else if (param_1 == 0x5e) {
      *param_2 = *(int *)(in_ECX + 0x14c) + 0x1c;
      param_1 = *(int *)(in_ECX + 0x14c) + 0x2f;
    }
    else if (param_1 == 0x5f) {
      *param_2 = *(int *)(in_ECX + 0x14c) + 0x20;
      param_1 = *(int *)(in_ECX + 0x14c) + 0x30;
    }
    else {
      if (param_1 != 0x60) {
        return 1;
      }
      *param_2 = *(int *)(in_ECX + 0x14c) + 0x24;
      param_1 = *(int *)(in_ECX + 0x14c) + 0x31;
    }
    break;
  default:
    return 0;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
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
  case 0x1c:
  case 0x1d:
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
  case 0x29:
  case 0x2a:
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
    uVar3 = param_1 - 0xc;
    uVar5 = uVar3 & 0x80000007;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
    }
    piVar1 = (int *)(in_ECX + 0x16c + ((int)(uVar3 + ((int)uVar3 >> 0x1f & 7U)) >> 3) * 4);
    if (*piVar1 == 0) {
      iVar4 = FUN_008e659f(0x28);
      *piVar1 = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + *piVar1) = 0x7fffffff;
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x20);
    }
    *param_2 = *piVar1 + uVar5 * 4;
    param_1 = uVar5 + 0x20 + *piVar1;
    break;
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
    if (*(int *)(in_ECX + 0x144) == 0) {
      puVar2 = (undefined4 *)FUN_008e659f(0x20);
      *(undefined4 **)(in_ECX + 0x144) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar2 = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + 4) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + 8) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0xc) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0x10) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0x14) = 0x7fffffff;
    }
    if (param_1 == 0x4c) {
      *param_2 = *(int *)(in_ECX + 0x144);
      param_1 = *(int *)(in_ECX + 0x144);
LAB_008e6f68:
      param_1 = param_1 + 0x18;
    }
    else if (param_1 == 0x4d) {
      *param_2 = *(int *)(in_ECX + 0x144) + 4;
      param_1 = *(int *)(in_ECX + 0x144) + 0x19;
    }
    else if (param_1 == 0x4e) {
      *param_2 = *(int *)(in_ECX + 0x144) + 8;
      param_1 = *(int *)(in_ECX + 0x144) + 0x1a;
    }
    else if (param_1 == 0x4f) {
      *param_2 = *(int *)(in_ECX + 0x144) + 0xc;
      param_1 = *(int *)(in_ECX + 0x144) + 0x1b;
    }
    else if (param_1 == 0x50) {
      *param_2 = *(int *)(in_ECX + 0x144) + 0x10;
      param_1 = *(int *)(in_ECX + 0x144) + 0x1c;
    }
    else {
      if (param_1 != 0x51) {
        return 1;
      }
      *param_2 = *(int *)(in_ECX + 0x144) + 0x14;
      param_1 = *(int *)(in_ECX + 0x144) + 0x1d;
    }
    break;
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x5b:
    if (*(int *)(in_ECX + 0x150) == 0) {
      iVar4 = FUN_008e659f(0x28);
      *(int *)(in_ECX + 0x150) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      *(undefined4 *)(iVar4 + 4) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x150) + 8) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x150) + 0xc) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x150) + 0x10) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x150) + 0x14) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x150) + 0x18) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x150) + 0x1c) = 0x7fffffff;
      **(undefined4 **)(in_ECX + 0x150) = 0x7fffffff;
    }
    if (param_1 < 0x57) {
      if (param_1 == 0x56) {
        *param_2 = *(int *)(in_ECX + 0x150) + 0x14;
        param_1 = *(int *)(in_ECX + 0x150);
        goto LAB_008e6af1;
      }
      if (param_1 != 0x52) {
        if (param_1 == 0x53) {
          *param_2 = *(int *)(in_ECX + 0x150) + 8;
          param_1 = *(int *)(in_ECX + 0x150);
          goto LAB_008e6b4f;
        }
        if (param_1 == 0x54) {
          *param_2 = *(int *)(in_ECX + 0x150) + 0xc;
          param_1 = *(int *)(in_ECX + 0x150);
          goto LAB_008e6b36;
        }
        if (param_1 != 0x55) {
          return 1;
        }
        *param_2 = *(int *)(in_ECX + 0x150) + 0x10;
        param_1 = *(int *)(in_ECX + 0x150);
        goto LAB_008e6b1d;
      }
      *param_2 = *(int *)(in_ECX + 0x150) + 4;
      param_1 = *(int *)(in_ECX + 0x150);
LAB_008e6a90:
      param_1 = param_1 + 0x21;
    }
    else {
      if (param_1 == 0x57) {
        *param_2 = *(int *)(in_ECX + 0x150) + 0x18;
        param_1 = *(int *)(in_ECX + 0x150);
        goto LAB_008e6ac2;
      }
      if (param_1 == 0x5b) {
        *param_2 = *(int *)(in_ECX + 0x150);
        param_1 = *(int *)(in_ECX + 0x150);
        goto LAB_008e6ad8;
      }
      if (param_1 != 0x5c) {
        return 1;
      }
      *param_2 = *(int *)(in_ECX + 0x150) + 0x1c;
      param_1 = *(int *)(in_ECX + 0x150);
LAB_008e6aa9:
      param_1 = param_1 + 0x27;
    }
    break;
  case 0x58:
    iVar4 = in_ECX + 0x128;
    iVar6 = in_ECX + 0x135;
    goto LAB_008e7193;
  case 0x59:
    iVar4 = in_ECX + 300;
    iVar6 = in_ECX + 0x136;
    goto LAB_008e7193;
  case 0x5a:
    iVar4 = in_ECX + 0x130;
    iVar6 = in_ECX + 0x137;
    goto LAB_008e7193;
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
    if (*(int *)(in_ECX + 0x158) == 0) {
      puVar2 = (undefined4 *)FUN_008e659f(0x28);
      *(undefined4 **)(in_ECX + 0x158) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar2 = 0x3f800000;
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x158)) = 0x7fffffff;
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x20);
    }
    *param_2 = *(int *)(in_ECX + 0x158) + -0x184 + param_1 * 4;
    param_1 = *(int *)(in_ECX + 0x158) + -0x41 + param_1;
    break;
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
    if (*(int *)(in_ECX + 0x15c) == 0) {
      iVar4 = FUN_008e659f(0x28);
      *(int *)(in_ECX + 0x15c) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x15c)) = 0x7fffffff;
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x20);
    }
    *param_2 = *(int *)(in_ECX + 0x15c) + -0x1a4 + param_1 * 4;
    param_1 = *(int *)(in_ECX + 0x15c) + -0x49 + param_1;
    break;
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x83:
  case 0x85:
  case 0x93:
  case 0xa4:
  case 0xa5:
    if (*(int *)(in_ECX + 0x13c) == 0) {
      puVar2 = (undefined4 *)FUN_008e659f(0x30);
      *(undefined4 **)(in_ECX + 0x13c) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar2 = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 4) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 8) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 0xc) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 0x10) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 0x14) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 0x18) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 0x1c) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x13c) + 0x20) = 0x7fffffff;
    }
    if (param_1 < 0x84) {
      if (param_1 == 0x83) {
        *param_2 = *(int *)(in_ECX + 0x13c);
        param_1 = *(int *)(in_ECX + 0x13c);
LAB_008e6b1d:
        param_1 = param_1 + 0x24;
      }
      else if (param_1 == 0x71) {
        *param_2 = *(int *)(in_ECX + 0x13c) + 0x14;
        param_1 = *(int *)(in_ECX + 0x13c);
LAB_008e6c44:
        param_1 = param_1 + 0x29;
      }
      else if (param_1 == 0x72) {
        *param_2 = *(int *)(in_ECX + 0x13c) + 0x18;
        param_1 = *(int *)(in_ECX + 0x13c);
LAB_008e6c2b:
        param_1 = param_1 + 0x2a;
      }
      else {
        if (param_1 != 0x73) {
          if (param_1 != 0x74) {
            return 1;
          }
          *param_2 = *(int *)(in_ECX + 0x13c) + 0x20;
          param_1 = *(int *)(in_ECX + 0x13c);
          goto LAB_008e6bf9;
        }
        *param_2 = *(int *)(in_ECX + 0x13c) + 0x1c;
        param_1 = *(int *)(in_ECX + 0x13c);
LAB_008e6c12:
        param_1 = param_1 + 0x2b;
      }
    }
    else {
      if (param_1 != 0x85) {
        if (param_1 != 0x93) {
          if (param_1 == 0xa4) {
            *param_2 = *(int *)(in_ECX + 0x13c) + 0x10;
            param_1 = *(int *)(in_ECX + 0x13c);
            goto LAB_008e6c9e;
          }
          if (param_1 != 0xa5) {
            return 1;
          }
          *param_2 = *(int *)(in_ECX + 0x13c) + 0xc;
          param_1 = *(int *)(in_ECX + 0x13c);
          goto LAB_008e6aa9;
        }
        *param_2 = *(int *)(in_ECX + 0x13c) + 4;
        param_1 = *(int *)(in_ECX + 0x13c);
        goto LAB_008e6af1;
      }
      *param_2 = *(int *)(in_ECX + 0x13c) + 8;
      param_1 = *(int *)(in_ECX + 0x13c);
LAB_008e6ac2:
      param_1 = param_1 + 0x26;
    }
    break;
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    if (*(int *)(in_ECX + 0x140) == 0) {
      puVar2 = (undefined4 *)FUN_008e659f(0x1c);
      *(undefined4 **)(in_ECX + 0x140) = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar2 = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x140) + 8) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x140) + 4) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x140) + 0xc) = 0x7fffffff;
      *(undefined4 *)(*(int *)(in_ECX + 0x140) + 0x10) = 0x7fffffff;
    }
    if (param_1 == 0x76) {
      *param_2 = *(int *)(in_ECX + 0x140);
      param_1 = *(int *)(in_ECX + 0x140) + 0x14;
    }
    else if (param_1 == 0x77) {
      *param_2 = *(int *)(in_ECX + 0x140) + 4;
      param_1 = *(int *)(in_ECX + 0x140) + 0x15;
    }
    else if (param_1 == 0x78) {
      *param_2 = *(int *)(in_ECX + 0x140) + 8;
      param_1 = *(int *)(in_ECX + 0x140) + 0x16;
    }
    else {
      if (param_1 != 0x79) {
        if (param_1 != 0x7a) {
          return 1;
        }
        *param_2 = *(int *)(in_ECX + 0x140) + 0x10;
        param_1 = *(int *)(in_ECX + 0x140);
        goto LAB_008e6f68;
      }
      *param_2 = *(int *)(in_ECX + 0x140) + 0xc;
      param_1 = *(int *)(in_ECX + 0x140) + 0x17;
    }
    break;
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    if (*(int *)(in_ECX + 0x154) == 0) {
      iVar4 = FUN_008e659f(0x28);
      *(int *)(in_ECX + 0x154) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x154)) = 0x7fffffff;
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x20);
    }
    *param_2 = *(int *)(in_ECX + 0x154) + -0x1ec + param_1 * 4;
    param_1 = *(int *)(in_ECX + 0x154) + -0x5b + param_1;
    break;
  case 0x84:
    iVar4 = in_ECX + 0x124;
    iVar6 = in_ECX + 0x134;
LAB_008e7193:
    *param_2 = iVar4;
    *unaff_EDI = iVar6;
    return 1;
  case 0x88:
  case 0x89:
  case 0x8a:
    goto LAB_008e7435;
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
    if (*(int *)(in_ECX + 0x168) == 0) {
      iVar4 = FUN_008e659f(0x28);
      *(int *)(in_ECX + 0x168) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x168)) = 0x7fffffff;
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x20);
    }
    *param_2 = *(int *)(in_ECX + 0x168) + -0x230 + param_1 * 4;
    param_1 = *(int *)(in_ECX + 0x168) + -0x6c + param_1;
    break;
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
    if (*(int *)(in_ECX + 0x160) == 0) {
      iVar4 = FUN_008e659f(0x28);
      *(int *)(in_ECX + 0x160) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x160)) = 0x7fffffff;
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x20);
    }
    *param_2 = *(int *)(in_ECX + 0x160) + -0x250 + param_1 * 4;
    param_1 = param_1 + -0x74 + *(int *)(in_ECX + 0x160);
    break;
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
    if (*(int *)(in_ECX + 0x164) == 0) {
      iVar4 = FUN_008e659f(0x28);
      *(int *)(in_ECX + 0x164) = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = 0;
      do {
        *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x164)) = 0x7fffffff;
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x20);
    }
    *param_2 = *(int *)(in_ECX + 0x164) + -0x270 + param_1 * 4;
    param_1 = *(int *)(in_ECX + 0x164) + -0x7c + param_1;
  }
  *unaff_EDI = param_1;
LAB_008e7435:
  return 1;
}

