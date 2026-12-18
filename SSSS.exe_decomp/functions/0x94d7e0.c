// rea decompile_all
// name: FUN_0094d7e0
// address: 0x94d7e0
// body: available
// range: 0x94d7e0-0x9502f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0094d7e0(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  *(int *)(param_1 + 0xc84) = *(int *)(param_1 + 0xc84) + 1;
  puVar6 = (undefined1 *)(param_2 & 0xfffffffc);
  iVar3 = (param_2 - (int)puVar6) * 8;
  uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]) <<
          ((byte)iVar3 & 0x1f);
  uVar4 = CONCAT31(CONCAT21(CONCAT11(puVar6[4],puVar6[5]),puVar6[6]),puVar6[7]);
  if (iVar3 != 0) {
    uVar5 = uVar4 >> ((char)(param_2 - (int)puVar6) * -8 + 0x20U & 0x1f) | uVar5;
    uVar4 = uVar4 << ((byte)iVar3 & 0x1f);
  }
  *(uint *)(param_1 + 0x234) = uVar5;
  uVar5 = CONCAT31(CONCAT21(CONCAT11(puVar6[8],puVar6[9]),puVar6[10]),puVar6[0xb]);
  puVar7 = puVar6 + 0xc;
  if (iVar3 < 0x1c) {
    local_8 = (uint *)(iVar3 + 4);
    *(uint *)(param_1 + 0x240) = uVar4 >> 0x1c;
    uVar4 = uVar4 << 4;
  }
  else {
    local_8 = (uint *)(iVar3 + -0x1c);
    if (local_8 == (uint *)0x0) {
      *(uint *)(param_1 + 0x240) = uVar4 >> 0x1c;
    }
    else {
      *(uint *)(param_1 + 0x240) = (uVar5 >> (4 - (byte)local_8 & 0x1f) | uVar4) >> 0x1c;
      uVar5 = uVar5 << ((byte)local_8 & 0x1f);
    }
    uVar1 = *puVar7;
    puVar7 = puVar6 + 0x10;
    uVar4 = uVar5;
    uVar5 = CONCAT31(CONCAT21(CONCAT11(uVar1,puVar6[0xd]),puVar6[0xe]),puVar6[0xf]);
  }
  if (((*(int *)(param_1 + 0x708) != 0) && (*(int *)(param_1 + 0x708) != 0x10)) ||
     ((*(int *)(param_1 + 0x70c) != 0 && (*(int *)(param_1 + 0x70c) != *(int *)(param_1 + 0x240)))))
  {
    *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
  }
  iVar3 = *(int *)(param_1 + 0xc68);
  if (((iVar3 != 1) &&
      ((*(int *)(param_1 + 0x240) == 1 ||
       ((iVar3 != 1 &&
        ((*(int *)(param_1 + 0x240) == 2 || ((iVar3 != 1 && (*(int *)(param_1 + 0x240) == 5)))))))))
      ) || ((iVar3 != 3 &&
            ((*(int *)(param_1 + 0x240) == 3 ||
             ((iVar3 != 3 &&
              ((*(int *)(param_1 + 0x240) == 4 ||
               ((iVar3 != 3 &&
                ((*(int *)(param_1 + 0x240) == 7 ||
                 ((iVar3 != 3 &&
                  ((*(int *)(param_1 + 0x240) == 8 ||
                   ((iVar3 != 3 &&
                    ((*(int *)(param_1 + 0x240) == 9 ||
                     ((iVar3 != 3 && (*(int *)(param_1 + 0x240) == 10)))))))))))))))))))))))) {
    *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
  }
  switch(*(undefined4 *)(param_1 + 0x240)) {
  case 1:
    if ((int)local_8 < 0x18) {
      iVar3 = (int)local_8 + 8;
      *(uint *)(param_1 + 0x244) = uVar4 >> 0x18;
      uVar4 = uVar4 << 8;
    }
    else {
      iVar3 = (int)local_8 + -0x18;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x244) = uVar4 >> 0x18;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x244) = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x248) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x248) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x248) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1e) {
      iVar3 = iVar3 + 2;
      *(uint *)(param_1 + 0x24c) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = iVar3 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x24c) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x24c) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1e) {
      iVar3 = iVar3 + 2;
      *(uint *)(param_1 + 0x250) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = iVar3 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x250) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x250) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1e) {
      iVar3 = iVar3 + 2;
      *(uint *)(param_1 + 0x254) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = iVar3 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x254) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x254) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x14) {
      iVar3 = iVar3 + 0xc;
      *(uint *)(param_1 + 600) = uVar4 >> 0x14;
      uVar4 = uVar4 << 0xc;
    }
    else {
      iVar3 = iVar3 + -0x14;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 600) = uVar4 >> 0x14;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 600) = (uVar5 >> (0xc - (byte)iVar3 & 0x1f) | uVar4) >> 0x14;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x18) {
      iVar3 = iVar3 + 8;
      *(uint *)(param_1 + 0x25c) = uVar4 >> 0x18;
      uVar4 = uVar4 << 8;
    }
    else {
      iVar3 = iVar3 + -0x18;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x25c) = uVar4 >> 0x18;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x25c) = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x260) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x260) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x260) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1e) {
      iVar3 = iVar3 + 2;
      *(uint *)(param_1 + 0x264) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = iVar3 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x264) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x264) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1b) {
      local_8 = (uint *)(iVar3 + 5);
      *(uint *)(param_1 + 0x268) = uVar4 >> 0x1b;
    }
    else {
      local_8 = (uint *)(iVar3 + -0x1b);
      if (local_8 == (uint *)0x0) {
        *(uint *)(param_1 + 0x268) = uVar4 >> 0x1b;
        puVar7 = puVar7 + 4;
      }
      else {
        *(uint *)(param_1 + 0x268) = (uVar5 >> (5U - (char)local_8 & 0x1f) | uVar4) >> 0x1b;
        puVar7 = puVar7 + 4;
      }
    }
    if (*(int *)(param_1 + 0x24c) != 1) {
      *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
      *(undefined4 *)(param_1 + 0x24c) = 1;
    }
    *(undefined4 *)(param_1 + 0x718) =
         *(undefined4 *)(&DAT_0185d400 + *(int *)(param_1 + 0x24c) * 4);
    iVar3 = FUN_0094cb70();
    *(uint *)(iVar3 + 0x6d4) = *(int *)(iVar3 + 600) << 0x12 | *(uint *)(iVar3 + 0x14);
    *(uint *)(iVar3 + 0x6d8) = *(int *)(iVar3 + 0x25c) << 10 | *(uint *)(iVar3 + 0x1c);
    break;
  case 2:
    if ((int)local_8 < 0x1d) {
      iVar3 = (int)local_8 + 3;
      *(uint *)(param_1 + 0x26c) = uVar4 >> 0x1d;
      uVar4 = uVar4 * 8;
    }
    else {
      iVar3 = (int)local_8 + -0x1d;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x26c) = uVar4 >> 0x1d;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x26c) = (uVar5 >> (3 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1d;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x270) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x270) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x270) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (*(int *)(param_1 + 0x270) != 0) {
      if (iVar3 < 0x18) {
        iVar3 = iVar3 + 8;
        *(uint *)(param_1 + 0x274) = uVar4 >> 0x18;
        uVar4 = uVar4 << 8;
      }
      else {
        iVar3 = iVar3 + -0x18;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x274) = uVar4 >> 0x18;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x274) = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x18) {
        iVar3 = iVar3 + 8;
        *(uint *)(param_1 + 0x278) = uVar4 >> 0x18;
        uVar4 = uVar4 << 8;
      }
      else {
        iVar3 = iVar3 + -0x18;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x278) = uVar4 >> 0x18;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x278) = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x18) {
        iVar3 = iVar3 + 8;
        *(uint *)(param_1 + 0x27c) = uVar4 >> 0x18;
        uVar4 = uVar4 << 8;
      }
      else {
        iVar3 = iVar3 + -0x18;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x27c) = uVar4 >> 0x18;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x27c) = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
    }
    if (iVar3 < 0x12) {
      iVar3 = iVar3 + 0xe;
      *(uint *)(param_1 + 0x280) = uVar4 >> 0x12;
      uVar4 = uVar4 << 0xe;
    }
    else {
      iVar3 = iVar3 + -0x12;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x280) = uVar4 >> 0x12;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x280) = (uVar5 >> (0xe - (byte)iVar3 & 0x1f) | uVar4) >> 0x12;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x12) {
      local_8 = (uint *)(iVar3 + 0xe);
      *(uint *)(param_1 + 0x284) = uVar4 >> 0x12;
    }
    else {
      local_8 = (uint *)(iVar3 + -0x12);
      if (local_8 == (uint *)0x0) {
        *(uint *)(param_1 + 0x284) = uVar4 >> 0x12;
        puVar7 = puVar7 + 4;
      }
      else {
        *(uint *)(param_1 + 0x284) = (uVar5 >> (0xeU - (char)local_8 & 0x1f) | uVar4) >> 0x12;
        puVar7 = puVar7 + 4;
      }
    }
    break;
  case 3:
    if ((int)local_8 < 0x1f) {
      iVar3 = (int)local_8 + 1;
      *(uint *)(param_1 + 0x24) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = (int)local_8 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x24) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x24) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      local_8 = (uint *)(param_1 + 0x2c);
      local_10 = 0x10;
      do {
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[-1] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[-1] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[-1] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          *local_8 = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            *local_8 = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            *local_8 = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[1] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[1] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[1] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[2] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[2] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[2] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        local_8 = local_8 + 4;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x128) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x128) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x128) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      local_8 = (uint *)(param_1 + 0x130);
      local_10 = 0x10;
      do {
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[-1] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[-1] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[-1] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          *local_8 = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            *local_8 = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            *local_8 = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[1] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[1] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[1] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[2] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[2] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[2] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        local_8 = local_8 + 4;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x358) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x358) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x358) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (*(int *)(param_1 + 0x358) != 0) {
      local_8 = (uint *)(param_1 + 0x360);
      local_10 = 0x10;
      do {
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[-1] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[-1] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[-1] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          *local_8 = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            *local_8 = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            *local_8 = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[1] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[1] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[1] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_8[2] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_8[2] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_8[2] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        local_8 = local_8 + 4;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    if (iVar3 < 0x1f) {
      local_8 = (uint *)(iVar3 + 1);
      *(uint *)(param_1 + 0x45c) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      local_8 = (uint *)(iVar3 + -0x1f);
      if (local_8 == (uint *)0x0) {
        *(uint *)(param_1 + 0x45c) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x45c) = (uVar5 >> (1 - (byte)local_8 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)local_8 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (*(int *)(param_1 + 0x45c) != 0) {
      local_c = (uint *)(param_1 + 0x464);
      local_10 = 0x10;
      do {
        if ((int)local_8 < 0x18) {
          iVar3 = (int)local_8 + 8;
          local_c[-1] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = (int)local_8 + -0x18;
          if (iVar3 == 0) {
            local_c[-1] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_c[-1] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          *local_c = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            *local_c = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            *local_c = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          iVar3 = iVar3 + 8;
          local_c[1] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          iVar3 = iVar3 + -0x18;
          if (iVar3 == 0) {
            local_c[1] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_c[1] = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar3 < 0x18) {
          local_8 = (uint *)(iVar3 + 8);
          local_c[2] = uVar4 >> 0x18;
          uVar4 = uVar4 << 8;
        }
        else {
          local_8 = (uint *)(iVar3 + -0x18);
          if (local_8 == (uint *)0x0) {
            local_c[2] = uVar4 >> 0x18;
            uVar4 = uVar5;
          }
          else {
            local_c[2] = (uVar5 >> (8 - (byte)local_8 & 0x1f) | uVar4) >> 0x18;
            uVar4 = uVar5 << ((byte)local_8 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        local_c = local_c + 4;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    FUN_0094ccb0();
    break;
  case 4:
    if ((int)local_8 < 0x1f) {
      iVar3 = (int)local_8 + 1;
      *(uint *)(param_1 + 0x59c) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = (int)local_8 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x59c) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x59c) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x18) {
      iVar3 = iVar3 + 8;
      *(uint *)(param_1 + 0x5a0) = uVar4 >> 0x18;
      uVar4 = uVar4 << 8;
    }
    else {
      iVar3 = iVar3 + -0x18;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x5a0) = uVar4 >> 0x18;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x5a0) = (uVar5 >> (8 - (byte)iVar3 & 0x1f) | uVar4) >> 0x18;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x5a4) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x5a4) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x5a4) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x19) {
      iVar3 = iVar3 + 7;
      *(uint *)(param_1 + 0x5a8) = uVar4 >> 0x19;
      uVar4 = uVar4 << 7;
    }
    else {
      iVar3 = iVar3 + -0x19;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x5a8) = uVar4 >> 0x19;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x5a8) = (uVar5 >> (7 - (byte)iVar3 & 0x1f) | uVar4) >> 0x19;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0xc) {
      iVar3 = iVar3 + 0x14;
      *(uint *)(param_1 + 0x5ac) = uVar4 >> 0xc;
      uVar4 = uVar4 << 0x14;
    }
    else {
      iVar3 = iVar3 + -0xc;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x5ac) = uVar4 >> 0xc;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x5ac) = (uVar5 >> (0x14 - (byte)iVar3 & 0x1f) | uVar4) >> 0xc;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 10) {
      iVar3 = iVar3 + 0x16;
      *(uint *)(param_1 + 0x5b0) = uVar4 >> 10;
      uVar4 = uVar4 << 0x16;
    }
    else {
      iVar3 = iVar3 + -10;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x5b0) = uVar4 >> 10;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x5b0) = (uVar5 >> (0x16 - (byte)iVar3 & 0x1f) | uVar4) >> 10;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 10) {
      local_8 = (uint *)(iVar3 + 0x16);
      *(uint *)(param_1 + 0x5b4) = uVar4 >> 10;
    }
    else {
      local_8 = (uint *)(iVar3 + -10);
      if (local_8 == (uint *)0x0) {
        *(uint *)(param_1 + 0x5b4) = uVar4 >> 10;
        puVar7 = puVar7 + 4;
      }
      else {
        *(uint *)(param_1 + 0x5b4) = (uVar5 >> (0x16U - (char)local_8 & 0x1f) | uVar4) >> 10;
        puVar7 = puVar7 + 4;
      }
    }
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x710) = 1;
    if ((int)local_8 < 0x1e) {
      iVar3 = (int)local_8 + 2;
      *(uint *)(param_1 + 0x288) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = (int)local_8 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x288) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x288) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1c) {
      local_8 = (uint *)(iVar3 + 4);
      *(uint *)(param_1 + 0x28c) = uVar4 >> 0x1c;
      uVar4 = uVar4 << 4;
    }
    else {
      local_8 = (uint *)(iVar3 + -0x1c);
      if (local_8 == (uint *)0x0) {
        *(uint *)(param_1 + 0x28c) = uVar4 >> 0x1c;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x28c) = (uVar5 >> (4 - (byte)local_8 & 0x1f) | uVar4) >> 0x1c;
        uVar4 = uVar5 << ((byte)local_8 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (*(int *)(param_1 + 0x288) == 1) {
      if ((int)local_8 < 0x12) {
        iVar3 = (int)local_8 + 0xe;
        *(uint *)(param_1 + 0x290) = uVar4 >> 0x12;
        uVar4 = uVar4 << 0xe;
      }
      else {
        iVar3 = (int)local_8 + -0x12;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x290) = uVar4 >> 0x12;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x290) = (uVar5 >> (0xe - (byte)iVar3 & 0x1f) | uVar4) >> 0x12;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x1f) {
        iVar3 = iVar3 + 1;
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar4 * 2;
      }
      else {
        iVar3 = iVar3 + -0x1f;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x12) {
        iVar3 = iVar3 + 0xe;
        *(uint *)(param_1 + 0x294) = uVar4 >> 0x12;
        uVar4 = uVar4 << 0xe;
      }
      else {
        iVar3 = iVar3 + -0x12;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x294) = uVar4 >> 0x12;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x294) = (uVar5 >> (0xe - (byte)iVar3 & 0x1f) | uVar4) >> 0x12;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x1b) {
        iVar3 = iVar3 + 5;
        *(uint *)(param_1 + 0x298) = uVar4 >> 0x1b;
        uVar4 = uVar4 << 5;
      }
      else {
        iVar3 = iVar3 + -0x1b;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x298) = uVar4 >> 0x1b;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x298) = (uVar5 >> (5 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1b;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x1b) {
        iVar3 = iVar3 + 5;
        *(uint *)(param_1 + 0x29c) = uVar4 >> 0x1b;
        uVar4 = uVar4 << 5;
      }
      else {
        iVar3 = iVar3 + -0x1b;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x29c) = uVar4 >> 0x1b;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x29c) = (uVar5 >> (5 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1b;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x1b) {
        iVar3 = iVar3 + 5;
        *(uint *)(param_1 + 0x2a0) = uVar4 >> 0x1b;
        uVar4 = uVar4 << 5;
      }
      else {
        iVar3 = iVar3 + -0x1b;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x2a0) = uVar4 >> 0x1b;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x2a0) = (uVar5 >> (5 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1b;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x1b) {
        local_8 = (uint *)(iVar3 + 5);
        *(uint *)(param_1 + 0x2a4) = uVar4 >> 0x1b;
      }
      else {
        local_8 = (uint *)(iVar3 + -0x1b);
        if (local_8 == (uint *)0x0) {
          *(uint *)(param_1 + 0x2a4) = uVar4 >> 0x1b;
          puVar7 = puVar7 + 4;
        }
        else {
          *(uint *)(param_1 + 0x2a4) = (uVar5 >> (5U - (char)local_8 & 0x1f) | uVar4) >> 0x1b;
          puVar7 = puVar7 + 4;
        }
      }
    }
    else if (*(int *)(param_1 + 0x288) == 3) {
      if ((int)local_8 < 0x1f) {
        iVar3 = (int)local_8 + 1;
        *(uint *)(param_1 + 0x2a8) = uVar4 >> 0x1f;
        uVar4 = uVar4 * 2;
      }
      else {
        iVar3 = (int)local_8 + -0x1f;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x2a8) = uVar4 >> 0x1f;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x2a8) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (*(int *)(param_1 + 0x2a8) != 0) {
        if (iVar3 < 0x1f) {
          iVar3 = iVar3 + 1;
          *(uint *)(param_1 + 0x2ac) = uVar4 >> 0x1f;
          uVar4 = uVar4 * 2;
        }
        else {
          iVar3 = iVar3 + -0x1f;
          if (iVar3 == 0) {
            *(uint *)(param_1 + 0x2ac) = uVar4 >> 0x1f;
            uVar4 = uVar5;
          }
          else {
            *(uint *)(param_1 + 0x2ac) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
            uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
      }
      if (iVar3 < 0x1d) {
        iVar3 = iVar3 + 3;
        *(uint *)(param_1 + 0x2b0) = uVar4 >> 0x1d;
        uVar4 = uVar4 * 8;
      }
      else {
        iVar3 = iVar3 + -0x1d;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x2b0) = uVar4 >> 0x1d;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x2b0) = (uVar5 >> (3 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1d;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x1d) {
        local_8 = (uint *)(iVar3 + 3);
        *(uint *)(param_1 + 0x2b4) = uVar4 >> 0x1d;
      }
      else {
        local_8 = (uint *)(iVar3 + -0x1d);
        if (local_8 == (uint *)0x0) {
          *(uint *)(param_1 + 0x2b4) = uVar4 >> 0x1d;
          puVar7 = puVar7 + 4;
        }
        else {
          *(uint *)(param_1 + 0x2b4) = (uVar5 >> (3U - (char)local_8 & 0x1f) | uVar4) >> 0x1d;
          puVar7 = puVar7 + 4;
        }
      }
    }
    break;
  default:
    *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
    break;
  case 7:
    iVar3 = FUN_0094cbf0();
    local_10 = 0;
    if (0 < *(int *)(iVar3 + 0x238)) {
      local_c = (uint *)(iVar3 + 0x56c);
      do {
        if ((int)local_8 < 0x10) {
          iVar2 = (int)local_8 + 0x10;
          local_c[-3] = uVar4 >> 0x10;
          uVar4 = uVar4 << 0x10;
          iVar3 = param_1;
        }
        else {
          iVar2 = (int)local_8 + -0x10;
          if (iVar2 == 0) {
            local_c[-3] = uVar4 >> 0x10;
            uVar4 = uVar5;
          }
          else {
            local_c[-3] = (uVar5 >> (0x10 - (byte)iVar2 & 0x1f) | uVar4) >> 0x10;
            iVar3 = param_1;
            uVar4 = uVar5 << ((byte)iVar2 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar2 < 0x1f) {
          iVar2 = iVar2 + 1;
          *(uint *)(iVar3 + 0x18) = uVar4 >> 0x1f;
          uVar4 = uVar4 * 2;
        }
        else {
          iVar2 = iVar2 + -0x1f;
          if (iVar2 == 0) {
            *(uint *)(iVar3 + 0x18) = uVar4 >> 0x1f;
            uVar4 = uVar5;
          }
          else {
            *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar2 & 0x1f) | uVar4) >> 0x1f;
            iVar3 = param_1;
            uVar4 = uVar5 << ((byte)iVar2 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar2 < 0x10) {
          iVar2 = iVar2 + 0x10;
          *local_c = uVar4 >> 0x10;
          uVar4 = uVar4 << 0x10;
          iVar3 = param_1;
        }
        else {
          iVar2 = iVar2 + -0x10;
          if (iVar2 == 0) {
            *local_c = uVar4 >> 0x10;
            uVar4 = uVar5;
          }
          else {
            *local_c = (uVar5 >> (0x10 - (byte)iVar2 & 0x1f) | uVar4) >> 0x10;
            iVar3 = param_1;
            uVar4 = uVar5 << ((byte)iVar2 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        if (iVar2 < 0x1f) {
          local_8 = (uint *)(iVar2 + 1);
          *(uint *)(iVar3 + 0x18) = uVar4 >> 0x1f;
          uVar4 = uVar4 * 2;
        }
        else {
          local_8 = (uint *)(iVar2 + -0x1f);
          if (local_8 == (uint *)0x0) {
            *(uint *)(iVar3 + 0x18) = uVar4 >> 0x1f;
            uVar4 = uVar5;
          }
          else {
            *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)local_8 & 0x1f) | uVar4) >> 0x1f;
            iVar3 = param_1;
            uVar4 = uVar5 << ((byte)local_8 & 0x1f);
          }
          uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
          puVar7 = puVar7 + 4;
        }
        local_10 = local_10 + 1;
        local_c = local_c + 1;
      } while (local_10 < *(int *)(iVar3 + 0x238));
    }
    break;
  case 8:
    if ((int)local_8 < 0x1c) {
      iVar3 = (int)local_8 + 4;
      *(uint *)(param_1 + 0x304) = uVar4 >> 0x1c;
      uVar4 = uVar4 << 4;
    }
    else {
      iVar3 = (int)local_8 + -0x1c;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x304) = uVar4 >> 0x1c;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x304) = (uVar5 >> (4 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1c;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1c) {
      iVar3 = iVar3 + 4;
      *(uint *)(param_1 + 0x308) = uVar4 >> 0x1c;
      uVar4 = uVar4 << 4;
    }
    else {
      iVar3 = iVar3 + -0x1c;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x308) = uVar4 >> 0x1c;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x308) = (uVar5 >> (4 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1c;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1c) {
      iVar3 = iVar3 + 4;
      *(uint *)(param_1 + 0x30c) = uVar4 >> 0x1c;
      uVar4 = uVar4 << 4;
    }
    else {
      iVar3 = iVar3 + -0x1c;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x30c) = uVar4 >> 0x1c;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x30c) = (uVar5 >> (4 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1c;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1c) {
      iVar3 = iVar3 + 4;
      *(uint *)(param_1 + 0x310) = uVar4 >> 0x1c;
      uVar4 = uVar4 << 4;
    }
    else {
      iVar3 = iVar3 + -0x1c;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x310) = uVar4 >> 0x1c;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x310) = (uVar5 >> (4 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1c;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1e) {
      iVar3 = iVar3 + 2;
      *(uint *)(param_1 + 0x314) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = iVar3 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x314) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x314) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1e) {
      iVar3 = iVar3 + 2;
      *(uint *)(param_1 + 0x318) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = iVar3 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x318) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x318) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x31c) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x31c) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x31c) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 800) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 800) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 800) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x324) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x324) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x324) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x328) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x328) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x328) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x32c) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x32c) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x32c) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x330) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x330) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x330) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x334) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x334) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x334) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x338) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x338) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x338) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x33c) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x33c) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x33c) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      local_8 = (uint *)(iVar3 + 1);
      *(uint *)(param_1 + 0x340) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      local_8 = (uint *)(iVar3 + -0x1f);
      if (local_8 == (uint *)0x0) {
        *(uint *)(param_1 + 0x340) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x340) = (uVar5 >> (1 - (byte)local_8 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)local_8 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (*(int *)(param_1 + 0x340) != 0) {
      if ((int)local_8 < 0x1f) {
        iVar3 = (int)local_8 + 1;
        *(uint *)(param_1 + 0x344) = uVar4 >> 0x1f;
        uVar4 = uVar4 * 2;
      }
      else {
        iVar3 = (int)local_8 + -0x1f;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x344) = uVar4 >> 0x1f;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x344) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x1d) {
        iVar3 = iVar3 + 3;
        *(uint *)(param_1 + 0x348) = uVar4 >> 0x1d;
        uVar4 = uVar4 * 8;
      }
      else {
        iVar3 = iVar3 + -0x1d;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x348) = uVar4 >> 0x1d;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x348) = (uVar5 >> (3 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1d;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x1f) {
        iVar3 = iVar3 + 1;
        *(uint *)(param_1 + 0x34c) = uVar4 >> 0x1f;
        uVar4 = uVar4 * 2;
      }
      else {
        iVar3 = iVar3 + -0x1f;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x34c) = uVar4 >> 0x1f;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x34c) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x19) {
        iVar3 = iVar3 + 7;
        *(uint *)(param_1 + 0x350) = uVar4 >> 0x19;
        uVar4 = uVar4 << 7;
      }
      else {
        iVar3 = iVar3 + -0x19;
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x350) = uVar4 >> 0x19;
          uVar4 = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x350) = (uVar5 >> (7 - (byte)iVar3 & 0x1f) | uVar4) >> 0x19;
          uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
        puVar7 = puVar7 + 4;
      }
      if (iVar3 < 0x18) {
        local_8 = (uint *)(iVar3 + 8);
        *(uint *)(param_1 + 0x354) = uVar4 >> 0x18;
      }
      else {
        local_8 = (uint *)(iVar3 + -0x18);
        if (local_8 == (uint *)0x0) {
          *(uint *)(param_1 + 0x354) = uVar4 >> 0x18;
          puVar7 = puVar7 + 4;
        }
        else {
          *(uint *)(param_1 + 0x354) = (uVar5 >> (8U - (char)local_8 & 0x1f) | uVar4) >> 0x18;
          puVar7 = puVar7 + 4;
        }
      }
    }
    FUN_0094cb70();
    iVar3 = FUN_0094cc30();
    if (*(int *)(iVar3 + 0xc0c) == 0) {
      *(undefined4 *)(iVar3 + 0x1b6c) = 0;
    }
    break;
  case 9:
    *(undefined4 *)(param_1 + 0x714) = 1;
    if ((int)local_8 < 0x16) {
      iVar3 = (int)local_8 + 10;
      *(uint *)(param_1 + 0x584) = uVar4 >> 0x16;
      uVar4 = uVar4 << 10;
    }
    else {
      iVar3 = (int)local_8 + -0x16;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x584) = uVar4 >> 0x16;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x584) = (uVar5 >> (10 - (byte)iVar3 & 0x1f) | uVar4) >> 0x16;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x11) {
      iVar3 = iVar3 + 0xf;
      *(uint *)(param_1 + 0x588) = uVar4 >> 0x11;
      uVar4 = uVar4 << 0xf;
    }
    else {
      iVar3 = iVar3 + -0x11;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x588) = uVar4 >> 0x11;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x588) = (uVar5 >> (0xf - (byte)iVar3 & 0x1f) | uVar4) >> 0x11;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x11) {
      iVar3 = iVar3 + 0xf;
      *(uint *)(param_1 + 0x58c) = uVar4 >> 0x11;
      uVar4 = uVar4 << 0xf;
    }
    else {
      iVar3 = iVar3 + -0x11;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x58c) = uVar4 >> 0x11;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x58c) = (uVar5 >> (0xf - (byte)iVar3 & 0x1f) | uVar4) >> 0x11;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1e) {
      iVar3 = iVar3 + 2;
      *(uint *)(param_1 + 0x590) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = iVar3 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x590) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x590) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x594) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x594) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x594) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      local_8 = (uint *)(iVar3 + 1);
      *(uint *)(param_1 + 0x598) = uVar4 >> 0x1f;
    }
    else {
      local_8 = (uint *)(iVar3 + -0x1f);
      if (local_8 == (uint *)0x0) {
        *(uint *)(param_1 + 0x598) = uVar4 >> 0x1f;
        puVar7 = puVar7 + 4;
      }
      else {
        *(uint *)(param_1 + 0x598) = (uVar5 >> (1U - (char)local_8 & 0x1f) | uVar4) >> 0x1f;
        puVar7 = puVar7 + 4;
      }
    }
    break;
  case 10:
    if ((int)local_8 < 0x1e) {
      iVar3 = (int)local_8 + 2;
      *(uint *)(param_1 + 0x578) = uVar4 >> 0x1e;
      uVar4 = uVar4 * 4;
    }
    else {
      iVar3 = (int)local_8 + -0x1e;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x578) = uVar4 >> 0x1e;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x578) = (uVar5 >> (2 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1e;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x16) {
      iVar3 = iVar3 + 10;
      *(uint *)(param_1 + 0x57c) = uVar4 >> 0x16;
      uVar4 = uVar4 << 10;
    }
    else {
      iVar3 = iVar3 + -0x16;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x57c) = uVar4 >> 0x16;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x57c) = (uVar5 >> (10 - (byte)iVar3 & 0x1f) | uVar4) >> 0x16;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x1f) {
      iVar3 = iVar3 + 1;
      *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
      uVar4 = uVar4 * 2;
    }
    else {
      iVar3 = iVar3 + -0x1f;
      if (iVar3 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 >> 0x1f;
        uVar4 = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x18) = (uVar5 >> (1 - (byte)iVar3 & 0x1f) | uVar4) >> 0x1f;
        uVar4 = uVar5 << ((byte)iVar3 & 0x1f);
      }
      uVar5 = CONCAT31(CONCAT21(CONCAT11(*puVar7,puVar7[1]),puVar7[2]),puVar7[3]);
      puVar7 = puVar7 + 4;
    }
    if (iVar3 < 0x16) {
      local_8 = (uint *)(iVar3 + 10);
      *(uint *)(param_1 + 0x580) = uVar4 >> 0x16;
    }
    else {
      local_8 = (uint *)(iVar3 + -0x16);
      if (local_8 == (uint *)0x0) {
        *(uint *)(param_1 + 0x580) = uVar4 >> 0x16;
        puVar7 = puVar7 + 4;
      }
      else {
        *(uint *)(param_1 + 0x580) = (uVar5 >> (10U - (char)local_8 & 0x1f) | uVar4) >> 0x16;
        puVar7 = puVar7 + 4;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x708) = 0;
  *(undefined4 *)(param_1 + 0x70c) = 0;
  iVar3 = (int)local_8 + -0x39 + ((int)puVar7 - param_2) * 8;
  return ((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3) + param_2;
}

