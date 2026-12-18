// rea decompile_all
// name: FUN_006e2690
// address: 0x6e2690
// body: available
// range: 0x6e2690-0x6e2e74 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e2690(void)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined *local_10;
  int local_c;
  
  FUN_00607c90();
  FUN_00518cc0(0);
  FUN_00518cc0(1);
  fVar8 = (float10)FUN_00503f80();
  bVar2 = false;
  switch(*(undefined4 *)(in_ECX + 0x208)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x33c0) = 0;
    *(undefined4 *)(in_ECX + 0x33bc) = 0;
    *(undefined4 *)(in_ECX + 0x33c4) = 0;
    *(undefined4 *)(in_ECX + 0x33c8) = 0;
    *(undefined4 *)(in_ECX + 0x33cc) = 0xffffffff;
    FUN_00745290();
    FUN_00745120();
    FUN_0055b750();
    FUN_0055d440();
    bVar2 = false;
    if (*(int *)(in_ECX + 0x22c) == 1) {
      FUN_006dc780();
      FUN_006dc7e0();
    }
    else if (*(int *)(in_ECX + 0x22c) == 2) {
      FUN_006dc7c0();
      FUN_006dc7a0();
    }
    else {
      FUN_006dc7c0();
      FUN_006dc7e0();
      bVar2 = true;
    }
    if (*(int *)(in_ECX + 0x250) != 0) {
      FUN_007e2600(500);
    }
    if (bVar2) {
      FUN_006dadb0(4);
      return;
    }
    local_c = 0;
    iVar7 = FUN_00602fc0();
    if (0 < iVar7) {
      local_10 = &DAT_011acd80;
      do {
        iVar7 = FUN_00518cc0(local_c);
        if ((iVar7 != 0) && (iVar7 = FUN_0053b000(), iVar7 != 0)) {
          FUN_0078b130(1,local_10,0);
        }
        local_c = local_c + 1;
        local_10 = local_10 + 0x10;
        iVar7 = FUN_00602fc0();
      } while (local_c < iVar7);
    }
    iVar7 = FUN_00503bb0(2);
    if (iVar7 != 0) {
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 500;
      uVar12 = 500;
      uVar6 = 0xa1;
      FUN_00547b80(0xa1,500,500,0,0);
      FUN_007e2dd0(uVar6,uVar12,uVar9,uVar10,uVar11);
    }
    FUN_006dadb0(1);
    goto LAB_006e283e;
  case 1:
LAB_006e283e:
    cVar4 = FUN_005b0660();
    if (cVar4 == '\0') {
      FUN_0053b000();
      FUN_00602560();
      FUN_0053b000();
      FUN_0078d760();
      FUN_006069a0(5,1,1,0xffffffff,0);
      uVar6 = FUN_00601ad0();
      switch(uVar6) {
      case 1:
        uVar6 = FUN_006dc6d0();
        uVar6 = FUN_00526ea0(0,uVar6);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_005209a0(uVar6);
        break;
      case 2:
        uVar6 = FUN_005c6d30();
        uVar6 = FUN_00526ea0(0,uVar6);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_00520b70(uVar6);
        break;
      case 3:
        local_10 = (undefined *)FUN_005b0690();
        if (local_10 == (undefined *)0x5) {
          local_10 = (undefined *)0x4;
        }
        uVar6 = FUN_005b06b0();
        uVar6 = FUN_00526ea0(0,local_10,uVar6);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_00520a90(uVar6);
        break;
      case 4:
        uVar6 = FUN_00526ea0(0);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_00520cb0(uVar6);
        break;
      default:
        uVar6 = FUN_00526ea0(0);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_005208c0(uVar6);
      }
      *(undefined4 *)(in_ECX + 0x210) = 0;
      if (iVar7 != 0) {
        if (-1 < *(int *)(iVar7 + 0x20)) {
          *(int *)(in_ECX + 0x33cc) = *(int *)(iVar7 + 0x20);
        }
        if (-1 < *(int *)(iVar7 + 0x24)) {
          *(int *)(in_ECX + 0x33c4) = *(int *)(iVar7 + 0x24);
          *(float *)(in_ECX + 0x33c0) = (float)*(int *)(iVar7 + 0x28) * 0.016666668;
        }
        if (0.0 < *(float *)(iVar7 + 0x2c)) {
          *(undefined4 *)(in_ECX + 0x210) = *(undefined4 *)(iVar7 + 0x2c);
        }
      }
    }
    else {
      FUN_0053b000();
      FUN_00602560();
      FUN_0053b000();
      FUN_0078d760();
      FUN_006069a0(4,0,1,0xffffffff,0);
      uVar6 = FUN_00601ad0();
      switch(uVar6) {
      case 1:
        uVar6 = FUN_006dc6d0();
        uVar6 = FUN_00526ea0(1,uVar6);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_005209a0(uVar6);
        break;
      case 2:
        uVar6 = FUN_005c6d30();
        uVar6 = FUN_00526ea0(1,uVar6);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_00520b70(uVar6);
        break;
      case 3:
        local_10 = (undefined *)FUN_005b0690();
        if (local_10 == (undefined *)0x5) {
          local_10 = (undefined *)0x4;
        }
        uVar6 = FUN_005b06b0();
        uVar6 = FUN_00526ea0(1,local_10,uVar6);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_00520a90(uVar6);
        break;
      case 4:
        uVar6 = FUN_00526ea0(1);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_00520cb0(uVar6);
        break;
      default:
        uVar6 = FUN_00526ea0(1);
        uVar6 = FUN_00526e90(uVar6);
        uVar12 = 0x10;
        FUN_005701d0(0x10,1,uVar6);
        uVar6 = FUN_00503c10(uVar12);
        iVar7 = FUN_005208c0(uVar6);
      }
      *(undefined4 *)(in_ECX + 0x210) = 0;
      if (iVar7 != 0) {
        if (-1 < *(int *)(iVar7 + 0x20)) {
          *(int *)(in_ECX + 0x33cc) = *(int *)(iVar7 + 0x20);
        }
        if (-1 < *(int *)(iVar7 + 0x24)) {
          *(int *)(in_ECX + 0x33c4) = *(int *)(iVar7 + 0x24);
          *(float *)(in_ECX + 0x33c0) = (float)*(int *)(iVar7 + 0x28) * 0.016666668;
        }
        if (0.0 < *(float *)(iVar7 + 0x2c)) {
          *(undefined4 *)(in_ECX + 0x210) = *(undefined4 *)(iVar7 + 0x2c);
        }
      }
    }
    FUN_005681b0(10,0);
    FUN_006dadb0(2);
    return;
  case 2:
    iVar7 = FUN_00566570();
    if (iVar7 != 0) {
      FUN_006dadb0(3);
      return;
    }
    break;
  case 3:
    cVar4 = FUN_005b0660();
    if (cVar4 == '\0') {
      uVar12 = 1;
      uVar6 = FUN_0053b000(1);
      FUN_006dd680(uVar6,uVar12);
    }
    else {
      uVar12 = 0;
      uVar6 = FUN_0053b000(0);
      FUN_006dd680(uVar6,uVar12);
    }
    iVar7 = FUN_0053b020();
    if (iVar7 == 0) goto LAB_006e2cd7;
    piVar5 = (int *)FUN_0051bd20();
    if (piVar5 == (int *)0x0) {
LAB_006e2c72:
      bVar3 = bVar2;
    }
    else {
      iVar7 = (**(code **)(*piVar5 + 0x38))();
      bVar3 = true;
      if (iVar7 == 0) goto LAB_006e2c72;
    }
    if (*(float *)(in_ECX + 0x210) <= 0.0) {
      bVar2 = bVar3;
      if (!bVar3) goto LAB_006e2cd7;
    }
    else {
      bVar2 = false;
      if ((*(int *)(in_ECX + 0x33c8) == 0) ||
         (fVar1 = *(float *)(in_ECX + 0x210) - (float)fVar8, *(float *)(in_ECX + 0x210) = fVar1,
         0.0 <= fVar1)) goto LAB_006e2cd7;
      *(undefined4 *)(in_ECX + 0x210) = 0;
      bVar3 = true;
    }
    bVar2 = bVar3;
    if ((*(int *)(in_ECX + 0x33bc) != 0) && (iVar7 = FUN_007e1010(), iVar7 == 0)) {
      bVar2 = false;
    }
LAB_006e2cd7:
    iVar7 = FUN_006db470(1);
    if ((iVar7 == 0) || (iVar7 = FUN_00566560(), iVar7 == 0)) {
      if (!bVar2) {
        return;
      }
    }
    else {
      FUN_007e2970(2,500);
    }
    FUN_0056bcd0();
    FUN_006dadb0(4);
    return;
  case 4:
    iVar7 = FUN_0056b620();
    if (iVar7 != 0) {
      FUN_00607c90();
      iVar7 = FUN_00601c90();
      if (iVar7 != 0) {
        FUN_00607c90();
        iVar7 = FUN_00601ad0();
        if (iVar7 - 0xbU < 2) {
          iVar7 = *(int *)(in_ECX + 0x3458);
          if (iVar7 == 1) {
            uVar6 = 1;
          }
          else if (iVar7 == 2) {
            uVar6 = 2;
          }
          else {
            if (iVar7 != 3) goto LAB_006e2e0f;
            uVar6 = 0;
          }
          if (*(int *)(in_ECX + 0x34ac) != 0) {
            FUN_005af0b0(uVar6);
          }
          *(undefined4 *)(in_ECX + 0x20c) = 0;
          FUN_006dadb0(5);
          return;
        }
      }
LAB_006e2e0f:
      FUN_006dadb0(10);
      return;
    }
    break;
  case 5:
    fVar8 = fVar8 + (float10)*(float *)(in_ECX + 0x20c);
    *(float *)(in_ECX + 0x20c) = (float)fVar8;
    iVar7 = FUN_006db470(1);
    if ((iVar7 != 0) || ((float10)3.0 <= fVar8)) {
      FUN_00607c90();
      iVar7 = FUN_00601c90();
      if ((iVar7 != 0) && (*(int *)(in_ECX + 0x34ac) != 0)) {
        FUN_005af340();
      }
      goto LAB_006e2e0f;
    }
    break;
  default:
    break;
  case 10:
    if ((*(char *)(in_ECX + 0x3448) == '\x02') || (*(char *)(in_ECX + 0x3448) == '\x03')) {
      *(undefined1 *)(in_ECX + 0x230) = 1;
      FUN_006dadb0(4);
      return;
    }
    if (*(int *)(in_ECX + 0x33b0) == 0) {
      FUN_006dccd0(8);
      return;
    }
    FUN_006dccd0(7);
    return;
  }
  return;
}

