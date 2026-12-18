// rea decompile_all
// name: FUN_00950740
// address: 0x950740
// body: available
// range: 0x950740-0x950c8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00950740(int param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  *(int *)(param_1 + 0xc8c) = *(int *)(param_1 + 0xc8c) + 1;
  *(undefined4 *)(param_1 + 0xc68) = 3;
  if (((*(int *)(param_1 + 0x708) != 0) && (*(int *)(param_1 + 0x708) != 4)) ||
     (*(int *)(param_1 + 0x70c) != 0)) {
    *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
  }
  puVar5 = (undefined1 *)(param_2 & 0xfffffffc);
  iVar9 = (param_2 - (int)puVar5) * 8;
  uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar5,puVar5[1]),puVar5[2]),puVar5[3]) <<
          ((byte)iVar9 & 0x1f);
  uVar10 = CONCAT31(CONCAT21(CONCAT11(puVar5[4],puVar5[5]),puVar5[6]),puVar5[7]);
  if (iVar9 != 0) {
    uVar7 = uVar10 >> ((char)(param_2 - (int)puVar5) * -8 + 0x20U & 0x1f) | uVar7;
    uVar10 = uVar10 << ((byte)iVar9 & 0x1f);
  }
  *(uint *)(param_1 + 0x2d8) = uVar7;
  uVar7 = CONCAT31(CONCAT21(CONCAT11(puVar5[8],puVar5[9]),puVar5[10]),puVar5[0xb]);
  puVar6 = puVar5 + 0xc;
  if (iVar9 < 0x16) {
    iVar9 = iVar9 + 10;
    *(uint *)(param_1 + 0x2dc) = uVar10 >> 0x16;
    uVar10 = uVar10 << 10;
  }
  else {
    iVar9 = iVar9 + -0x16;
    if (iVar9 == 0) {
      *(uint *)(param_1 + 0x2dc) = uVar10 >> 0x16;
      uVar10 = uVar7;
    }
    else {
      *(uint *)(param_1 + 0x2dc) = (uVar7 >> (10 - (byte)iVar9 & 0x1f) | uVar10) >> 0x16;
      uVar10 = uVar7 << ((byte)iVar9 & 0x1f);
    }
    uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar5[0xd]),puVar5[0xe]),puVar5[0xf]);
    puVar6 = puVar5 + 0x10;
  }
  if (iVar9 < 0x1d) {
    iVar9 = iVar9 + 3;
    *(uint *)(param_1 + 0x2e0) = uVar10 >> 0x1d;
    uVar10 = uVar10 * 8;
  }
  else {
    iVar9 = iVar9 + -0x1d;
    if (iVar9 == 0) {
      *(uint *)(param_1 + 0x2e0) = uVar10 >> 0x1d;
      uVar10 = uVar7;
    }
    else {
      *(uint *)(param_1 + 0x2e0) = (uVar7 >> (3 - (byte)iVar9 & 0x1f) | uVar10) >> 0x1d;
      uVar10 = uVar7 << ((byte)iVar9 & 0x1f);
    }
    uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar9 < 0x10) {
    iVar9 = iVar9 + 0x10;
    *(uint *)(param_1 + 0x2e4) = uVar10 >> 0x10;
    uVar10 = uVar10 << 0x10;
  }
  else {
    iVar9 = iVar9 + -0x10;
    if (iVar9 == 0) {
      *(uint *)(param_1 + 0x2e4) = uVar10 >> 0x10;
      uVar10 = uVar7;
    }
    else {
      *(uint *)(param_1 + 0x2e4) = (uVar7 >> (0x10 - (byte)iVar9 & 0x1f) | uVar10) >> 0x10;
      uVar10 = uVar7 << ((byte)iVar9 & 0x1f);
    }
    uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  uVar8 = *(uint *)(param_1 + 0x2e0);
  if ((uVar8 == 0) || (3 < uVar8)) {
    *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
  }
  if ((uVar8 == 1) || (uVar8 == 2)) {
    *(int *)(param_1 + 0xcf0) = *(int *)(param_1 + 0xcf0) + 1;
    *(undefined4 *)(param_1 + 0xcf4) = 0;
    uVar8 = *(int *)(param_1 + 0xcf0) << 0x10;
  }
  else {
    *(int *)(param_1 + 0xcf4) = *(int *)(param_1 + 0xcf4) + 1;
    uVar8 = *(int *)(param_1 + 0xcf0) * 0x10000 - 0x10000U | *(uint *)(param_1 + 0xcf4);
  }
  *(uint *)(param_1 + 0xcf8) = uVar8;
  if ((*(int *)(param_1 + 0x2e0) == 2) || (*(int *)(param_1 + 0x2e0) == 3)) {
    if (iVar9 < 0x1f) {
      iVar9 = iVar9 + 1;
      *(uint *)(param_1 + 0x2e8) = uVar10 >> 0x1f;
      uVar10 = uVar10 * 2;
    }
    else {
      iVar9 = iVar9 + -0x1f;
      if (iVar9 == 0) {
        *(uint *)(param_1 + 0x2e8) = uVar10 >> 0x1f;
        uVar10 = uVar7;
      }
      else {
        *(uint *)(param_1 + 0x2e8) = (uVar7 >> (1 - (byte)iVar9 & 0x1f) | uVar10) >> 0x1f;
        uVar10 = uVar7 << ((byte)iVar9 & 0x1f);
      }
      uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
      puVar6 = puVar6 + 4;
    }
    if (iVar9 < 0x1d) {
      iVar9 = iVar9 + 3;
      *(uint *)(param_1 + 0x2ec) = uVar10 >> 0x1d;
      uVar10 = uVar10 * 8;
    }
    else {
      iVar9 = iVar9 + -0x1d;
      if (iVar9 == 0) {
        *(uint *)(param_1 + 0x2ec) = uVar10 >> 0x1d;
        uVar10 = uVar7;
      }
      else {
        *(uint *)(param_1 + 0x2ec) = (uVar7 >> (3 - (byte)iVar9 & 0x1f) | uVar10) >> 0x1d;
        uVar10 = uVar7 << ((byte)iVar9 & 0x1f);
      }
      uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
      puVar6 = puVar6 + 4;
    }
  }
  uVar8 = uVar7;
  if (*(int *)(param_1 + 0x2e0) != 3) goto LAB_00950b70;
  if (iVar9 < 0x1f) {
    iVar9 = iVar9 + 1;
    *(uint *)(param_1 + 0x2f0) = uVar10 >> 0x1f;
    uVar10 = uVar10 * 2;
  }
  else {
    iVar9 = iVar9 + -0x1f;
    if (iVar9 == 0) {
      *(uint *)(param_1 + 0x2f0) = uVar10 >> 0x1f;
      uVar10 = uVar7;
    }
    else {
      *(uint *)(param_1 + 0x2f0) = (uVar7 >> (1 - (byte)iVar9 & 0x1f) | uVar10) >> 0x1f;
      uVar10 = uVar7 << ((byte)iVar9 & 0x1f);
    }
    uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    puVar6 = puVar6 + 4;
  }
  if (iVar9 < 0x1d) {
    iVar9 = iVar9 + 3;
    *(uint *)(param_1 + 0x2f4) = uVar10 >> 0x1d;
    uVar10 = uVar10 * 8;
    uVar8 = uVar7;
    goto LAB_00950b70;
  }
  iVar9 = iVar9 + -0x1d;
  if (iVar9 == 0) {
    *(uint *)(param_1 + 0x2f4) = uVar10 >> 0x1d;
  }
  else {
    *(uint *)(param_1 + 0x2f4) = (uVar7 >> (3 - (byte)iVar9 & 0x1f) | uVar10) >> 0x1d;
    uVar7 = uVar7 << ((byte)iVar9 & 0x1f);
  }
  do {
    uVar4 = *puVar6;
    puVar5 = puVar6 + 1;
    puVar1 = puVar6 + 2;
    puVar2 = puVar6 + 3;
    puVar6 = puVar6 + 4;
    uVar8 = CONCAT31(CONCAT21(CONCAT11(uVar4,*puVar5),*puVar1),*puVar2);
    uVar10 = uVar7;
LAB_00950b70:
    while( true ) {
      uVar7 = uVar8;
      if (iVar9 < 0x1f) {
        iVar9 = iVar9 + 1;
        *(uint *)(param_1 + 0x2f8) = uVar10 >> 0x1f;
        uVar10 = uVar10 * 2;
      }
      else {
        iVar9 = iVar9 + -0x1f;
        if (iVar9 == 0) {
          *(uint *)(param_1 + 0x2f8) = uVar10 >> 0x1f;
          uVar10 = uVar7;
        }
        else {
          *(uint *)(param_1 + 0x2f8) = (uVar7 >> (1 - (byte)iVar9 & 0x1f) | uVar10) >> 0x1f;
          uVar10 = uVar7 << ((byte)iVar9 & 0x1f);
        }
        uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        puVar6 = puVar6 + 4;
      }
      if (*(int *)(param_1 + 0x2f8) == 0) {
        piVar3 = (int *)(param_1 + 0xc90 + *(int *)(param_1 + 0x2e0) * 4);
        *piVar3 = *piVar3 + 1;
        iVar9 = iVar9 + -0x39 + ((int)puVar6 - param_2) * 8;
        *(undefined4 *)(param_1 + 0x708) = 0x10;
        *(undefined4 *)(param_1 + 0x70c) = 8;
        return ((int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3) + param_2;
      }
      if (0x17 < iVar9) break;
      iVar9 = iVar9 + 8;
      *(uint *)(param_1 + 0x2fc) = uVar10 >> 0x18;
      uVar10 = uVar10 << 8;
      uVar8 = uVar7;
    }
    iVar9 = iVar9 + -0x18;
    if (iVar9 == 0) {
      *(uint *)(param_1 + 0x2fc) = uVar10 >> 0x18;
    }
    else {
      *(uint *)(param_1 + 0x2fc) = (uVar7 >> (8 - (byte)iVar9 & 0x1f) | uVar10) >> 0x18;
      uVar7 = uVar7 << ((byte)iVar9 & 0x1f);
    }
  } while( true );
}

