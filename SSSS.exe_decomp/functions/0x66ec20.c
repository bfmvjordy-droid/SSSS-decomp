// rea decompile_all
// name: FUN_0066ec20
// address: 0x66ec20
// body: available
// range: 0x66ec20-0x66f156 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0066ec20(void)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
  char local_3c;
  byte local_3b;
  short local_3a;
  int local_38;
  int local_1c;
  undefined2 local_18;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  *(undefined4 *)(in_ECX + 0x1d8) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e0) = 0xffffffff;
  FUN_00677f30();
  local_8 = FUN_00677230();
  if (local_8 == 0) {
    return;
  }
  iVar3 = FUN_00667b90();
  if (iVar3 == 0) {
    return;
  }
  iVar3 = FUN_00667a10();
  if (iVar3 == 1) {
    *(undefined4 *)(in_ECX + 0x14) = 1;
  }
  local_10 = (int *)thunk_FUN_00667e30();
  if (local_10 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_006684a0(&local_3c);
  if (iVar3 == 1) {
    if ((local_1c < 0) || (iVar3 = FUN_00667710(), iVar3 < 0)) {
      *(undefined4 *)(in_ECX + 0x240) = 0xffffffff;
    }
    else {
      iVar3 = FUN_00667710();
      *(int *)(in_ECX + 0x240) = iVar3 - local_1c;
    }
  }
  if ((600 < *(int *)(in_ECX + 0x240)) && (iVar3 = FUN_00667a10(), iVar3 == 1)) {
    if (*(int *)(in_ECX + 0x1fc) == 0) {
      FUN_00668b10(0);
      *(short *)(in_ECX + 0x218) = *(short *)(in_ECX + 0x218) + 1;
    }
    if (*(int *)(in_ECX + 0x200) == 0) {
      FUN_00668b10(1);
      *(short *)(in_ECX + 0x218) = *(short *)(in_ECX + 0x218) + 1;
    }
  }
  iVar3 = FUN_006684a0(&local_3c);
  if (iVar3 == 1) {
    *(undefined2 *)(in_ECX + 0x244) = local_18;
  }
  local_c = 0;
  while ((uVar8 = local_c, puVar4 = (undefined4 *)FUN_00667bd0(local_10[local_c]),
         puVar4 != (undefined4 *)0x0 &&
         (iVar3 = FUN_00668500(local_10[uVar8],*(int *)(in_ECX + 0x1d8) * 0x6c + 0x68 + in_ECX),
         uVar8 = local_c, iVar3 != 0))) {
    puVar9 = (undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x3c + in_ECX);
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
    *(int *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x30 + in_ECX) = local_10[local_c];
    if ((*(int *)(in_ECX + 0x1e8) != 0) &&
       (*(int *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x30 + in_ECX) == *(int *)(in_ECX + 0x1e8))) {
      *(int *)(in_ECX + 0x1e0) = *(int *)(in_ECX + 0x1d8);
    }
    iVar3 = *(int *)(in_ECX + 0x1d8) * 0x6c;
    FUN_00668780(*(undefined4 *)(iVar3 + 0x30 + in_ECX),iVar3 + 0x34 + in_ECX);
    *(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x28 + in_ECX) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x2c + in_ECX) = 0;
    iVar3 = FUN_00668460(*(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x30 + in_ECX),&local_3c)
    ;
    if (((((iVar3 == 1) && ((int)uVar8 < 2)) && (*(int *)(in_ECX + 8) != 0)) &&
        ((*(int *)(in_ECX + 8) != 1 &&
         (*(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x2c + in_ECX) = 1, local_3c != '\0'))))
       && (local_3b == uVar8)) {
      *(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x28 + in_ECX) = 1;
    }
    uVar5 = FUN_006685f0(*(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x30 + in_ECX));
    switch(uVar5) {
    case 0:
      *(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 100 + in_ECX) = 0;
      break;
    case 1:
      *(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 100 + in_ECX) = 1;
      break;
    case 2:
      *(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 100 + in_ECX) = 2;
      break;
    case 3:
      *(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 100 + in_ECX) = 3;
    }
    uVar2 = FUN_006686e0(*(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x30 + in_ECX));
    *(undefined1 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x60 + in_ECX) = uVar2;
    uVar2 = FUN_006683c0(*(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x30 + in_ECX));
    *(undefined1 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x5d + in_ECX) = uVar2;
    uVar2 = FUN_006683f0(*(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x30 + in_ECX));
    *(undefined1 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x5e + in_ECX) = uVar2;
    uVar2 = FUN_00668360(*(undefined4 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x30 + in_ECX));
    *(undefined1 *)(*(int *)(in_ECX + 0x1d8) * 0x6c + 0x5f + in_ECX) = uVar2;
    iVar3 = *(int *)(in_ECX + 0x1d8);
    iVar6 = FUN_00667b90();
    if (*(int *)(iVar3 * 0x6c + 0x30 + in_ECX) == iVar6) {
      *(int *)(in_ECX + 0x1dc) = iVar3;
    }
    *(int *)(in_ECX + 0x1d8) = iVar3 + 1;
    if ((3 < iVar3 + 1) || (local_c = local_c + 1, 3 < (int)local_c)) break;
  }
  if (*(int *)(in_ECX + 0x1e0) < 0) {
    *(undefined4 *)(in_ECX + 0x1e0) = 0;
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
  }
  iVar3 = FUN_00667a10();
  if (iVar3 == 0) {
    return;
  }
  iVar3 = FUN_00667e60();
  if (iVar3 == 0) {
    return;
  }
  uVar8 = 0;
  if (*(int *)(in_ECX + 0x20) == 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x20) == 1) {
    return;
  }
  local_c = *(int *)(in_ECX + 0x1fc);
  local_14 = *(int *)(in_ECX + 0x200);
  *(undefined4 *)(in_ECX + 0x1fc) = 0;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  *(undefined4 *)(in_ECX + 0x204) = 0;
  *(undefined4 *)(in_ECX + 0x208) = 0;
  *(undefined4 *)(in_ECX + 0x20c) = 0;
  *(undefined4 *)(in_ECX + 0x210) = 0;
  do {
    piVar1 = local_10;
    iVar3 = FUN_00668460(local_10[uVar8],&local_3c);
    if ((iVar3 == 1) && (local_3c == '\x01')) {
      iVar3 = 0;
      piVar7 = (int *)(in_ECX + 0x204);
      do {
        if (*piVar7 == piVar1[uVar8]) break;
        iVar3 = iVar3 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar3 < 4);
      if (iVar3 == 4) {
        iVar3 = 0;
        piVar7 = (int *)(in_ECX + 0x204);
        do {
          if (*piVar7 == 0) {
            *(int *)(in_ECX + 0x204 + iVar3 * 4) = piVar1[uVar8];
            break;
          }
          iVar3 = iVar3 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar3 < 4);
      }
      if (local_3b == uVar8) {
        if (uVar8 == 0) {
          if ((local_3a == *(short *)(in_ECX + 0x218)) && (local_38 == piVar1[1])) {
            bVar10 = local_c == *piVar1;
            *(int *)(in_ECX + 0x1fc) = *piVar1;
LAB_0066f0ba:
            if (!bVar10) {
              uVar5 = FUN_00667710();
              *(undefined4 *)(in_ECX + 0x214) = uVar5;
            }
          }
        }
        else if (((uVar8 == 1) && (local_3a == *(short *)(in_ECX + 0x218))) && (local_38 == *piVar1)
                ) {
          bVar10 = local_14 == piVar1[1];
          *(int *)(in_ECX + 0x200) = piVar1[1];
          goto LAB_0066f0ba;
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 4);
  if (*(int *)(in_ECX + 0x1fc) == 0) {
    if (*(int *)(in_ECX + 0x200) == 0) {
      *(undefined4 *)(in_ECX + 0x214) = 0xffffffff;
    }
    if (*(int *)(in_ECX + 0x1fc) == 0) goto LAB_0066f10c;
  }
  if (*(int *)(in_ECX + 0x200) != 0) {
    *(undefined4 *)(in_ECX + 0x214) = 0xffffffff;
  }
LAB_0066f10c:
  FUN_00668420(in_ECX + 500);
  if ((*(int *)(in_ECX + 0x1fc) != 0) && (*(int *)(in_ECX + 0x200) != 0)) {
    *(int *)(in_ECX + 0x21c) = *piVar1;
    *(int *)(in_ECX + 0x220) = piVar1[1];
    *(int *)(in_ECX + 0x224) = piVar1[2];
    *(int *)(in_ECX + 0x228) = piVar1[3];
  }
  return;
}

