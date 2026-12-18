// rea decompile_all
// name: FUN_00549d20
// address: 0x549d20
// body: available
// range: 0x549d20-0x54a2da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00549d20(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  
  switch(*(undefined4 *)(in_ECX + 0x1ac)) {
  case 0:
    iVar2 = FUN_00547d50();
    if ((iVar2 != 0) && (iVar2 = FUN_00595540(), iVar2 != 0)) {
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      return;
    }
    break;
  case 1:
    uVar1 = FUN_00547420(*(undefined4 *)(in_ECX + 0x278));
    *(uint *)(in_ECX + 0x1ec) = uVar1;
    if (uVar1 == 0x10) {
      iVar2 = FUN_005e1950();
      if (iVar2 == 7) {
        FUN_005e18b0();
        *(undefined4 *)(in_ECX + 0x1ac) = 100;
        return;
      }
    }
    else {
      if (uVar1 == 0x20) {
        iVar2 = FUN_005477e0();
        if (iVar2 != 0) {
          *(undefined4 *)(in_ECX + 0x1ac) = 10;
          return;
        }
        goto LAB_0054a1c6;
      }
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) != 0) {
          FUN_005e4180(1);
          uVar6 = 0xffffffff;
          iVar2 = FUN_005e1950(0xffffffff);
          uVar3 = *(undefined4 *)(&DAT_01ad64ec + iVar2 * 4);
          goto LAB_00549e31;
        }
      }
      else {
        FUN_005e41c0(1);
        uVar6 = 0xffffffff;
        iVar2 = FUN_005e1950(0xffffffff);
        uVar3 = *(undefined4 *)(&DAT_01ad64ec + iVar2 * 4);
LAB_00549e31:
        FUN_00547b90(uVar3);
        uVar3 = FUN_007dedb0(uVar3,uVar6);
        FUN_00595190(uVar3);
      }
      if ((*(uint *)(in_ECX + 0x1ec) & 4) != 0) {
        FUN_005e4270(1);
        return;
      }
      if ((*(uint *)(in_ECX + 0x1ec) & 8) != 0) {
        FUN_005e4200(1);
        return;
      }
    }
    break;
  case 2:
    iVar2 = FUN_00547d30();
    if (iVar2 != 0) {
      FUN_005e1710();
      FUN_005954b0();
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      return;
    }
    break;
  case 3:
    iVar2 = FUN_00547d50();
    goto LAB_0054a017;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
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
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    break;
  case 10:
    iVar2 = FUN_00547d30();
    if (iVar2 != 0) {
      FUN_005e1710();
      FUN_005954b0();
      if (*(int *)(in_ECX + 0x17c) == 0) goto LAB_0054a14c;
      uVar6 = 2;
      uVar3 = FUN_00547b90(2);
      FUN_005d84b0(DAT_01ad64ac,&DAT_01ad64a0,2,uVar3,uVar6);
      FUN_005d7b00(0);
      uVar3 = 0;
      iVar2 = FUN_00547b30(0);
      fVar4 = (float10)FUN_00546d60();
      fVar5 = (float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5);
      iVar2 = FUN_00547b20(fVar5);
      fVar4 = (float10)FUN_00546d50();
      fVar4 = (float10)(iVar2 / 2) - fVar4 * (float10)0.5;
LAB_0054a141:
      FUN_00546d20((float)fVar4,fVar5,uVar3);
LAB_0054a14c:
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      return;
    }
    break;
  case 0xb:
  case 0x66:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      return;
    }
    break;
  case 0xc:
    uVar1 = FUN_00547420(*(undefined4 *)(in_ECX + 0x278));
    *(uint *)(in_ECX + 0x1ec) = uVar1;
    if (uVar1 == 0x10) {
      iVar2 = FUN_005d6790();
      if (iVar2 != 1) {
        FUN_00548d20();
        FUN_005d66f0();
        *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
        return;
      }
      iVar2 = FUN_007e1f90();
      if (iVar2 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x20;
      return;
    }
    goto LAB_0054a1c1;
  case 0xd:
  case 0x68:
    iVar2 = FUN_00547d00();
    if (iVar2 != 0) {
      FUN_005d79b0();
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      return;
    }
    break;
  case 0xe:
    iVar2 = FUN_00547d20();
LAB_0054a017:
    if ((iVar2 != 0) && (iVar2 = FUN_00595540(), iVar2 != 0)) {
      FUN_00547ba0(0);
      *(undefined4 *)(in_ECX + 0x1ec) = 0;
      FUN_00547180(3);
      return;
    }
    break;
  case 100:
    iVar2 = FUN_00547d30();
    if (iVar2 != 0) {
      FUN_005e1710();
      FUN_005954b0();
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      return;
    }
    break;
  case 0x65:
    iVar2 = FUN_00547d50();
    if ((iVar2 != 0) && (iVar2 = FUN_00595540(), iVar2 != 0)) {
      FUN_00404d30();
      uVar6 = 2;
      uVar3 = FUN_00547b90(2);
      FUN_005d84b0(DAT_01ad64a8,&DAT_01ad6498,2,uVar3,uVar6);
      FUN_005d7b00(1);
      uVar3 = 0;
      iVar2 = FUN_00547b30(0);
      fVar4 = (float10)FUN_00546d60();
      fVar5 = (float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5);
      iVar2 = FUN_00547b20(fVar5);
      fVar4 = (float10)FUN_00546d50();
      fVar4 = (float10)(iVar2 / 2) - fVar4 * (float10)0.5;
      goto LAB_0054a141;
    }
    break;
  case 0x67:
    uVar1 = FUN_00547420(*(undefined4 *)(in_ECX + 0x278));
    *(uint *)(in_ECX + 0x1ec) = uVar1;
    if (uVar1 == 0x10) {
      FUN_005d66f0();
      iVar2 = FUN_005d6790();
      if (iVar2 == 1) {
        *(undefined4 *)(in_ECX + 0x1ec) = 0x20;
      }
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      return;
    }
LAB_0054a1c1:
    if (uVar1 == 0x20) {
LAB_0054a1c6:
      iVar2 = FUN_007e1f90();
      if (iVar2 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      *(int *)(in_ECX + 0x1ac) = *(int *)(in_ECX + 0x1ac) + 1;
      return;
    }
    if ((uVar1 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    if ((uVar1 & 2) != 0) {
      FUN_005d7c80(1);
      return;
    }
    break;
  case 0x69:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      if (*(int *)(in_ECX + 0x1ec) == 0x10) {
        FUN_00548fb0();
      }
      FUN_005e5080(DAT_01ee35f0,2);
      FUN_005e3890(7);
      FUN_00595450();
      uVar6 = 0xffffffff;
      iVar2 = FUN_005e1950(0xffffffff);
      uVar3 = *(undefined4 *)(&DAT_01ad64ec + iVar2 * 4);
      FUN_00547b90(uVar3);
      uVar3 = FUN_007dedb0(uVar3,uVar6);
      FUN_00595190(uVar3);
      *(undefined4 *)(in_ECX + 0x1ac) = 0;
    }
    break;
  default:
    goto switchD_00549d3e_default;
  }
switchD_00549d3e_default:
  return;
}

