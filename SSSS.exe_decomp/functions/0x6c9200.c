// rea decompile_all
// name: FUN_006c9200
// address: 0x6c9200
// body: available
// range: 0x6c9200-0x6c99fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c9200(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  
  switch(*(undefined4 *)(in_ECX + 0x1e0)) {
  case 0:
    uVar3 = FUN_006c82b0(0);
    *(undefined4 *)(in_ECX + 0x1cc) = uVar3;
    switch(uVar3) {
    case 2:
      FUN_006c8390(2);
      return;
    case 4:
      FUN_006c8390(1);
      return;
    case 8:
      FUN_006c8390(3);
      return;
    case 0x10:
      if (*(int *)(in_ECX + 0x204) != -1) {
        iVar2 = FUN_007e1f90();
        if (iVar2 != 0) {
          FUN_007e3510(0,0x13,0,0,0,0,0);
        }
        if ((*(int *)(in_ECX + 0x1e8) != 0) && (iVar2 = FUN_007e1010(), iVar2 == 0)) {
          FUN_007e2600(500);
        }
        uVar3 = 0x139c;
        switch(*(undefined4 *)(in_ECX + 0x204)) {
        case 1:
          uVar3 = 0x139e;
          break;
        case 2:
          uVar3 = 0x139f;
          break;
        case 3:
          uVar3 = 0x139d;
        }
        FUN_007e1f90();
        uVar3 = FUN_007e3510(7,uVar3,0,0,0,0,0);
        uVar6 = 1;
        *(undefined4 *)(in_ECX + 0x1e8) = uVar3;
        uVar3 = FUN_00547b90(1);
        FUN_005d84b0(*(undefined4 *)(&DAT_01af0c18 + *(int *)(in_ECX + 0x204) * 4),&DAT_01af0c2c,2,
                     uVar3,uVar6);
        FUN_005d7b00(1);
        uVar3 = 0;
        iVar2 = FUN_006c83f0(0);
        fVar4 = (float10)FUN_00546d60();
        fVar5 = (float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5);
        iVar2 = FUN_006c83e0(fVar5);
        fVar4 = (float10)FUN_00546d50();
        FUN_00546d20((float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5),fVar5,uVar3);
        if (*(int *)(in_ECX + 0x1bc) != 0) {
          FUN_0056a8c0(0x2003,0,0);
          uVar6 = 0;
          uVar3 = FUN_00547b90(0);
          FUN_0056aeb0(1,DAT_01af0c04,uVar3,uVar6);
          uVar6 = 0;
          uVar3 = FUN_00547b90(0);
          FUN_0056aeb0(2,DAT_01af0c08,uVar3,uVar6);
          uVar6 = 0;
          uVar3 = FUN_00547b90(0);
          FUN_0056aeb0(0x2000,DAT_01af0c00,uVar3,uVar6);
        }
        *(undefined4 *)(in_ECX + 0x1e0) = 1;
        return;
      }
    case 1:
      FUN_006c8390(0);
      return;
    case 0x20:
      iVar2 = FUN_007e1f90();
      if (iVar2 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
      }
      if ((*(int *)(in_ECX + 0x1e8) != 0) && (iVar2 = FUN_007e1010(), iVar2 == 0)) {
        FUN_007e2600(500);
      }
      FUN_007e1f90();
      uVar3 = FUN_007e3510(7,0x13a1,0,0,0,0,0);
      *(undefined4 *)(in_ECX + 0x1e8) = uVar3;
      *(undefined4 *)(in_ECX + 0x1d0) = 1;
      *(undefined4 *)(in_ECX + 0x1d4) = 1;
      FUN_005ed1c0(5);
      return;
    case 0x40:
      iVar2 = FUN_007e1f90();
      if (iVar2 != 0) {
        FUN_007e3510(0,0x13,0,0,0,0,0);
      }
      uVar6 = 1;
      uVar3 = FUN_00547b90(1);
      FUN_005d84b0(DAT_01af0c28,&DAT_01af0c2c,2,uVar3,uVar6);
      FUN_005d7b00(1);
      uVar3 = 0;
      iVar2 = FUN_006c83f0(0);
      fVar4 = (float10)FUN_00546d60();
      fVar5 = (float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5);
      iVar2 = FUN_006c83e0(fVar5);
      fVar4 = (float10)FUN_00546d50();
      FUN_00546d20((float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5),fVar5,uVar3);
      if (*(int *)(in_ECX + 0x1bc) != 0) {
        FUN_0056a8c0(0x2003,0,0);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af0c04,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af0c08,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(0x2000,DAT_01af0c00,uVar3,uVar6);
      }
      *(undefined4 *)(in_ECX + 0x1e0) = 5;
      return;
    }
    break;
  case 1:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x1e0) = 2;
      return;
    }
    break;
  case 2:
    uVar1 = FUN_006c82b0(0);
    *(uint *)(in_ECX + 0x1cc) = uVar1;
    if (uVar1 == 0x10) {
      FUN_005d66f0();
      iVar2 = FUN_005d6790();
      if (iVar2 == 1) {
        *(undefined4 *)(in_ECX + 0x1cc) = 0x20;
      }
      *(undefined4 *)(in_ECX + 0x1e0) = 3;
      return;
    }
    if (uVar1 == 0x20) {
      *(undefined4 *)(in_ECX + 0x1e0) = 3;
      return;
    }
    goto LAB_006c988b;
  case 3:
    iVar2 = FUN_00547d00();
    if (iVar2 != 0) {
      FUN_005d79b0();
      *(undefined4 *)(in_ECX + 0x1e0) = 4;
      return;
    }
    break;
  case 4:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      if ((*(int *)(in_ECX + 0x1e8) != 0) && (iVar2 = FUN_007e1010(), iVar2 == 0)) {
        FUN_007e2600(500);
      }
      if (*(int *)(in_ECX + 0x1cc) == 0x10) {
        FUN_007e1f90();
        uVar3 = FUN_007e3510(7,0x13a0,0,0,0,0,0);
        *(undefined4 *)(in_ECX + 0x1e8) = uVar3;
        FUN_0057d680(*(undefined4 *)(in_ECX + 0x204));
        *(undefined4 *)(in_ECX + 0x1d0) = 1;
        *(undefined4 *)(in_ECX + 0x1e0) = 0;
        FUN_005ed1c0(5);
      }
      else {
        *(undefined4 *)(in_ECX + 0x1cc) = 0;
        *(undefined4 *)(in_ECX + 0x1e0) = 0;
      }
      if (*(int *)(in_ECX + 0x1bc) != 0) {
        FUN_0056a8c0(0x4003,0,0);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af0c04,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af0c08,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(0x4000,DAT_01af0c00,uVar3,uVar6);
        FUN_0056a980(4,0,0);
        uVar6 = 1;
        uVar3 = FUN_00547b90(1);
        FUN_0056aeb0(4,DAT_01af0c14,uVar3,uVar6);
        return;
      }
    }
    break;
  case 5:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x1e0) = 6;
      return;
    }
    break;
  case 6:
    uVar1 = FUN_006c82b0(0);
    *(uint *)(in_ECX + 0x1cc) = uVar1;
    if (uVar1 == 0x10) {
      FUN_005d66f0();
      iVar2 = FUN_005d6790();
      if (iVar2 == 1) {
        *(undefined4 *)(in_ECX + 0x1cc) = 0x20;
      }
LAB_006c9875:
      *(undefined4 *)(in_ECX + 0x1e0) = 7;
      return;
    }
    if (uVar1 == 0x20) goto LAB_006c9875;
LAB_006c988b:
    if ((uVar1 & 1) != 0) {
      FUN_005d7cc0(1);
      return;
    }
    if ((uVar1 & 2) != 0) {
      FUN_005d7c80(1);
      return;
    }
    break;
  case 7:
    iVar2 = FUN_00547d00();
    if (iVar2 != 0) {
      FUN_005d79b0();
      *(undefined4 *)(in_ECX + 0x1e0) = 8;
      return;
    }
    break;
  case 8:
    iVar2 = FUN_00547d20();
    if (iVar2 != 0) {
      if (*(int *)(in_ECX + 0x1cc) == 0x10) {
        *(undefined4 *)(in_ECX + 0x1e0) = 0;
        *(undefined4 *)(in_ECX + 0x1cc) = 0x40;
        *(undefined4 *)(in_ECX + 0x1d0) = 1;
        FUN_005ed1c0(5);
      }
      else {
        *(undefined4 *)(in_ECX + 0x1cc) = 0;
        *(undefined4 *)(in_ECX + 0x1e0) = 0;
      }
      if (*(int *)(in_ECX + 0x1bc) != 0) {
        FUN_0056a8c0(0x4003,0,0);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,DAT_01af0c04,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(2,DAT_01af0c08,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(0x4000,DAT_01af0c00,uVar3,uVar6);
        FUN_0056a980(4,0,0);
        uVar6 = 1;
        uVar3 = FUN_00547b90(1);
        FUN_0056aeb0(4,DAT_01af0c14,uVar3,uVar6);
      }
    }
    break;
  default:
    goto switchD_006c9218_default;
  }
switchD_006c9218_default:
  return;
}

