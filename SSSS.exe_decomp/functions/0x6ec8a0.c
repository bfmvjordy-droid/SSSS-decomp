// rea decompile_all
// name: FUN_006ec8a0
// address: 0x6ec8a0
// body: available
// range: 0x6ec8a0-0x6ece3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ec8a0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 uVar10;
  int local_30 [8];
  float local_10;
  float local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_00404d30();
  local_8 = FUN_00607c90();
  fVar8 = (float10)FUN_00503f80();
  local_c = (float)fVar8;
  local_10 = 0.0;
  iVar3 = FUN_006dc520();
  if (iVar3 == -1) {
    cVar1 = FUN_006dc550();
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar2 + 0x38))(), iVar3 == 0)) {
      if (*(int *)(in_ECX + 0x363c) == 0) {
        FUN_005141c0();
        iVar3 = FUN_006dc2c0();
        if (-1 < iVar3) {
          fVar8 = (float10)FUN_006dc570();
          FUN_006dc560((float)(fVar8 - (float10)local_c));
        }
      }
      fVar8 = (float10)FUN_006dc590();
      FUN_006dc580((float)(fVar8 + (float10)local_c));
      fVar8 = (float10)FUN_006dc5d0();
      fVar8 = fVar8 + (float10)local_c;
      if ((float10)99.0 < fVar8) {
        fVar8 = (float10)99.0;
      }
      FUN_006dc5c0((float)fVar8);
      FUN_006dc8c0(local_c);
    }
  }
  else {
    local_10 = 1.4013e-45;
  }
  iVar7 = 0;
  iVar3 = FUN_00601ad0();
  if (iVar3 == 6) {
    FUN_006e9600();
    FUN_006e1f70(1);
    if (((*(int *)(in_ECX + 0x33bc) != 0) && (iVar3 = FUN_007e1010(), iVar3 != 0)) &&
       (iVar3 = FUN_0056b620(), iVar3 == 0)) {
      FUN_0056bcd0();
    }
    do {
      FUN_00518cc0(iVar7);
      iVar3 = FUN_0051d650(0x1c);
      if (iVar3 != 0) {
        FUN_006dadd0(1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
  }
  FUN_006dddc0(local_c);
  local_c = 0.0;
  local_30[6] = 0;
  local_30[7] = 0;
  FUN_006e3cc0(local_30 + 6);
  iVar3 = FUN_00601ad0();
  if (iVar3 == 6) {
    iVar3 = FUN_006db640();
    iVar7 = FUN_0052a280();
    if (iVar7 == 0) {
      if (*(int *)(in_ECX + 0x3404) == 0) {
        local_c = (float)FUN_006e8e20();
        if (local_c == 1.4013e-45) {
          *(undefined4 *)(in_ECX + 0x3404) = 1;
          FUN_007e3510(0,0x2e,0,0,0,0,0);
        }
        else if (((local_c == 2.8026e-45) || (local_c == 4.2039e-45)) &&
                (iVar7 = FUN_007e1010(), iVar7 != 0)) {
          uVar10 = 0x12;
          FUN_00506da0(0x12);
          uVar4 = FUN_00506c10(uVar10);
          uVar10 = *(undefined4 *)(&DAT_011acc3c + ((uint)(local_c != 2.8026e-45) + iVar3 * 3) * 4);
          local_c = (float)FUN_00522510(uVar4,*(undefined4 *)(in_ECX + 0x33d4),uVar10);
          if (0 < (int)local_c) {
            FUN_00722050();
            uVar5 = FUN_00721f10();
            iVar3 = FUN_005225d0(uVar4,*(undefined4 *)(in_ECX + 0x33d4),uVar10,uVar5 % (uint)local_c
                                 ,0);
            if (iVar3 != 0) {
              *(undefined4 *)(in_ECX + 0x33cc) = *(undefined4 *)(iVar3 + 0x14);
              uVar10 = *(undefined4 *)(iVar3 + 0x10);
              *(undefined4 *)(in_ECX + 0x33c0) = 0;
              *(undefined4 *)(in_ECX + 0x33c4) = uVar10;
              *(undefined4 *)(in_ECX + 0x33c8) = 0;
            }
          }
        }
      }
      else {
        fVar8 = (float10)FUN_00503f80();
        fVar8 = fVar8 + (float10)*(float *)(in_ECX + 0x3408);
        *(float *)(in_ECX + 0x3408) = (float)fVar8;
        if ((float10)1.5 <= fVar8) {
          FUN_0056bcd0();
          FUN_0056bcd0();
          *(undefined4 *)(in_ECX + 0x3404) = 0;
          if (*(int *)(&DAT_011ac974 + iVar3 * 0x1c) == -1) {
            FUN_006dccd0(0x11);
          }
          else {
            FUN_006dccd0(0xe);
          }
        }
      }
    }
    else if (*(int *)(&DAT_011ac978 + iVar3 * 0x1c) == -1) {
      FUN_006dccd0(0xd);
    }
    else {
      FUN_006dccd0(0xf);
    }
    goto LAB_006ecbc0;
  }
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  iVar3 = 0;
  do {
    if (*(int *)((int)local_30 + iVar3 + 0x18) != 0) {
      uVar10 = FUN_0052a270();
      *(undefined4 *)((int)local_30 + iVar3) = uVar10;
      uVar10 = FUN_0052a280();
      *(undefined4 *)((int)local_30 + iVar3 + 8) = uVar10;
      uVar10 = FUN_0052a260();
      *(undefined4 *)((int)local_30 + iVar3 + 0x10) = uVar10;
      uVar5 = FUN_00784dd0(1);
      local_c = (float)((uint)local_c | uVar5);
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 8);
  if (local_30[4] == 0) {
    if (local_30[5] != 0) {
      uVar10 = 0;
      goto LAB_006ecc82;
    }
  }
  else {
    if (local_30[5] == 0) {
      uVar10 = 1;
    }
    else {
      uVar10 = 0xffffffff;
    }
LAB_006ecc82:
    FUN_006e1010(uVar10);
    FUN_006e9cf0(local_c,1);
  }
  fVar9 = (float10)FUN_006dc570();
  fVar8 = (float10)0.0;
  if ((((NAN(fVar9) || NAN(fVar8)) || fVar9 < fVar8 == (fVar9 == fVar8)) || (local_30[0] != 0)) ||
     (local_30[1] != 0)) {
    if (local_30[2] == 0) {
      if (local_30[3] == 0) {
LAB_006ecbc0:
        FUN_0051d630(0x20,1);
        if (local_10 == 1.4013e-45) {
          FUN_0051d630(0x25,1);
        }
        iVar3 = FUN_00601ad0();
        if (((iVar3 == 2) && (*(int *)(in_ECX + 0x250) != 0)) &&
           (iVar3 = FUN_006dc8f0(), iVar3 != 0)) {
          puVar6 = (undefined4 *)FUN_006dc8e0();
          FUN_007e0ce0(0,*puVar6);
        }
        return;
      }
      uVar10 = 1;
      FUN_00518cc0(0);
      FUN_006dc1f0(uVar10);
      iVar3 = 1;
    }
    else {
      uVar10 = 1;
      if (local_30[3] == 0) {
        FUN_00518cc0(1);
        FUN_006dc1f0(uVar10);
        iVar3 = 2;
      }
      else {
        FUN_00518cc0(0);
        FUN_006dc1f0(uVar10);
        uVar10 = 1;
        FUN_00518cc0(1);
        FUN_006dc1f0(uVar10);
        iVar3 = 3;
      }
    }
  }
  else {
    fVar8 = (float10)FUN_0052a200();
    local_10 = (float)fVar8;
    fVar9 = (float10)FUN_0052a200();
    fVar8 = (float10)local_10;
    local_10 = (float)(fVar8 - fVar9);
    iVar3 = FUN_0041bfe0((float)(fVar8 - fVar9));
    uVar10 = 1;
    if (iVar3 == 0) {
      if (local_10 <= 0.0) {
        FUN_00518cc0(1);
        FUN_006dc1f0(uVar10);
        iVar3 = 5;
      }
      else {
        FUN_00518cc0(0);
        FUN_006dc1f0(uVar10);
        iVar3 = 4;
      }
    }
    else {
      FUN_00518cc0(0);
      FUN_006dc1f0(uVar10);
      uVar10 = 1;
      FUN_00518cc0(1);
      FUN_006dc1f0(uVar10);
      iVar3 = 6;
    }
  }
  uVar10 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x363c) = 0;
  if ((iVar3 == 4) || (iVar3 == 1)) {
    uVar10 = 0;
  }
  else if ((iVar3 == 5) || (iVar3 == 2)) {
    uVar10 = 1;
  }
  FUN_006bf410(uVar10);
  FUN_005f1000(uVar10);
  *(int *)(in_ECX + 0x218 + *(int *)(in_ECX + 0x214) * 4) = iVar3;
  *(int *)(in_ECX + 0x214) = *(int *)(in_ECX + 0x214) + 1;
  FUN_006e9cf0(local_c,0);
  FUN_006dccd0(3);
  return;
}

