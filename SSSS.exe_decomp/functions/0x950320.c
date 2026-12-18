// rea decompile_all
// name: FUN_00950320
// address: 0x950320
// body: available
// range: 0x950320-0x950737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00950320(int param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  *(int *)(param_1 + 0xc88) = *(int *)(param_1 + 0xc88) + 1;
  *(undefined4 *)(param_1 + 0xc68) = 2;
  *(undefined4 *)(param_1 + 0xcf0) = 0;
  *(undefined4 *)(param_1 + 0xcf4) = 0;
  *(undefined4 *)(param_1 + 0xcf8) = 0;
  if (((*(int *)(param_1 + 0x708) != 0) && (*(int *)(param_1 + 0x708) != 8)) ||
     (*(int *)(param_1 + 0x70c) != 0)) {
    *(int *)(param_1 + 0xce0) = *(int *)(param_1 + 0xce0) + 1;
  }
  puVar1 = (undefined1 *)(param_2 & 0xfffffffc);
  iVar4 = (param_2 - (int)puVar1) * 8;
  uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]) <<
          ((byte)iVar4 & 0x1f);
  uVar5 = CONCAT31(CONCAT21(CONCAT11(puVar1[4],puVar1[5]),puVar1[6]),puVar1[7]);
  if (iVar4 != 0) {
    uVar3 = uVar5 >> ((char)(param_2 - (int)puVar1) * -8 + 0x20U & 0x1f) | uVar3;
    uVar5 = uVar5 << ((byte)iVar4 & 0x1f);
  }
  *(uint *)(param_1 + 0x2b8) = uVar3;
  uVar3 = CONCAT31(CONCAT21(CONCAT11(puVar1[8],puVar1[9]),puVar1[10]),puVar1[0xb]);
  puVar2 = puVar1 + 0xc;
  if (iVar4 < 0x1f) {
    iVar4 = iVar4 + 1;
    *(uint *)(param_1 + 700) = uVar5 >> 0x1f;
    uVar5 = uVar5 * 2;
  }
  else {
    iVar4 = iVar4 + -0x1f;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 700) = uVar5 >> 0x1f;
      uVar5 = uVar3;
    }
    else {
      *(uint *)(param_1 + 700) = (uVar3 >> (1 - (byte)iVar4 & 0x1f) | uVar5) >> 0x1f;
      uVar5 = uVar3 << ((byte)iVar4 & 0x1f);
    }
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar1[0xd]),puVar1[0xe]),puVar1[0xf]);
    puVar2 = puVar1 + 0x10;
  }
  if (iVar4 < 0x1b) {
    iVar4 = iVar4 + 5;
    *(uint *)(param_1 + 0x2c0) = uVar5 >> 0x1b;
    uVar5 = uVar5 << 5;
  }
  else {
    iVar4 = iVar4 + -0x1b;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0x2c0) = uVar5 >> 0x1b;
      uVar5 = uVar3;
    }
    else {
      *(uint *)(param_1 + 0x2c0) = (uVar3 >> (5 - (byte)iVar4 & 0x1f) | uVar5) >> 0x1b;
      uVar5 = uVar3 << ((byte)iVar4 & 0x1f);
    }
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]);
    puVar2 = puVar2 + 4;
  }
  if (iVar4 < 0x1a) {
    iVar4 = iVar4 + 6;
    *(uint *)(param_1 + 0x2c4) = uVar5 >> 0x1a;
    uVar5 = uVar5 << 6;
  }
  else {
    iVar4 = iVar4 + -0x1a;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0x2c4) = uVar5 >> 0x1a;
      uVar5 = uVar3;
    }
    else {
      *(uint *)(param_1 + 0x2c4) = (uVar3 >> (6 - (byte)iVar4 & 0x1f) | uVar5) >> 0x1a;
      uVar5 = uVar3 << ((byte)iVar4 & 0x1f);
    }
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]);
    puVar2 = puVar2 + 4;
  }
  if (iVar4 < 0x1f) {
    iVar4 = iVar4 + 1;
    *(uint *)(param_1 + 0x18) = uVar5 >> 0x1f;
    uVar5 = uVar5 * 2;
  }
  else {
    iVar4 = iVar4 + -0x1f;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0x18) = uVar5 >> 0x1f;
      uVar5 = uVar3;
    }
    else {
      *(uint *)(param_1 + 0x18) = (uVar3 >> (1 - (byte)iVar4 & 0x1f) | uVar5) >> 0x1f;
      uVar5 = uVar3 << ((byte)iVar4 & 0x1f);
    }
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]);
    puVar2 = puVar2 + 4;
  }
  if (iVar4 < 0x1a) {
    iVar4 = iVar4 + 6;
    *(uint *)(param_1 + 0x2c8) = uVar5 >> 0x1a;
    uVar5 = uVar5 << 6;
  }
  else {
    iVar4 = iVar4 + -0x1a;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0x2c8) = uVar5 >> 0x1a;
      uVar5 = uVar3;
    }
    else {
      *(uint *)(param_1 + 0x2c8) = (uVar3 >> (6 - (byte)iVar4 & 0x1f) | uVar5) >> 0x1a;
      uVar5 = uVar3 << ((byte)iVar4 & 0x1f);
    }
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]);
    puVar2 = puVar2 + 4;
  }
  if (iVar4 < 0x1a) {
    iVar4 = iVar4 + 6;
    *(uint *)(param_1 + 0x2cc) = uVar5 >> 0x1a;
    uVar5 = uVar5 << 6;
  }
  else {
    iVar4 = iVar4 + -0x1a;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0x2cc) = uVar5 >> 0x1a;
      uVar5 = uVar3;
    }
    else {
      *(uint *)(param_1 + 0x2cc) = (uVar3 >> (6 - (byte)iVar4 & 0x1f) | uVar5) >> 0x1a;
      uVar5 = uVar3 << ((byte)iVar4 & 0x1f);
    }
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]);
    puVar2 = puVar2 + 4;
  }
  if (iVar4 < 0x1f) {
    iVar4 = iVar4 + 1;
    *(uint *)(param_1 + 0x2d0) = uVar5 >> 0x1f;
    uVar5 = uVar5 * 2;
  }
  else {
    iVar4 = iVar4 + -0x1f;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0x2d0) = uVar5 >> 0x1f;
      uVar5 = uVar3;
    }
    else {
      *(uint *)(param_1 + 0x2d0) = (uVar3 >> (1 - (byte)iVar4 & 0x1f) | uVar5) >> 0x1f;
      uVar5 = uVar3 << ((byte)iVar4 & 0x1f);
    }
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]);
    puVar2 = puVar2 + 4;
  }
  if (iVar4 < 0x1f) {
    iVar4 = iVar4 + 1;
    *(uint *)(param_1 + 0x2d4) = uVar5 >> 0x1f;
  }
  else {
    iVar4 = iVar4 + -0x1f;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0x2d4) = uVar5 >> 0x1f;
      puVar2 = puVar2 + 4;
    }
    else {
      *(uint *)(param_1 + 0x2d4) = (uVar3 >> (1U - (char)iVar4 & 0x1f) | uVar5) >> 0x1f;
      puVar2 = puVar2 + 4;
    }
  }
  iVar4 = iVar4 + -0x39 + ((int)puVar2 - param_2) * 8;
  return ((int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3) + param_2;
}

