// rea decompile_all
// name: FUN_008976e0
// address: 0x8976e0
// body: available
// range: 0x8976e0-0x89793c inclusive
// range: 0x897940-0x897a88 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008976e0(int *param_1,char *param_2)

{
  char cVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  int in_EAX;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined **ppuVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int local_8;
  
  uVar6 = *(undefined4 *)(in_EAX + 0x4088);
  local_8 = 0;
  iVar5 = FUN_00896a40(*(undefined4 *)(in_EAX + 0x80));
  if (iVar5 != 0) {
    iVar14 = *(int *)(iVar5 + 4) * 0x10 + *(int *)(in_EAX + 0x50);
    iVar5 = *(int *)(iVar14 + 4);
    if (iVar5 == 1) {
      FUN_00891fe0(uVar6,*(undefined4 *)(iVar14 + 0xc));
      *(undefined4 *)(iVar14 + 0xc) = 0;
      if (param_2 == (char *)0x0) {
        return local_8;
      }
      if (*param_2 == '\0') {
        return local_8;
      }
      uVar6 = FUN_00892060(uVar6,param_2,&local_8);
      *(undefined4 *)(iVar14 + 0xc) = uVar6;
      return local_8;
    }
    if (iVar5 == 2) {
      uVar6 = FUN_008970b0(0,10);
      *(undefined4 *)(iVar14 + 0xc) = uVar6;
      return local_8;
    }
    if (iVar5 == 3) {
      uVar6 = FUN_00896ff0(0,10);
      *(undefined4 *)(iVar14 + 0xc) = uVar6;
      return local_8;
    }
    return local_8;
  }
  iVar5 = FUN_00896a40(in_EAX + 0x4094);
  if (iVar5 == 0) {
    local_8 = FUN_008972b0(param_1,1);
    if (local_8 != 0) {
      return local_8;
    }
    iVar5 = FUN_00896a40(in_EAX + 0x4094);
  }
  iVar14 = *(int *)(in_EAX + 0x48);
  if (*(int *)(in_EAX + 0x4c) == iVar14) {
    if (iVar14 == 0) {
      iVar15 = 1;
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(in_EAX + 0x50);
      iVar15 = iVar14 + 1;
    }
    uVar7 = FUN_00894f00(uVar6,0x10,iVar14,iVar15,uVar7,&local_8);
    *(undefined4 *)(in_EAX + 0x50) = uVar7;
    if (local_8 != 0) {
      return local_8;
    }
    puVar8 = (undefined4 *)(*(int *)(in_EAX + 0x48) * 0x10 + *(int *)(in_EAX + 0x50));
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(int *)(in_EAX + 0x48) = *(int *)(in_EAX + 0x48) + 1;
  }
  uVar12 = *(uint *)(iVar5 + 4);
  if (uVar12 < 0x53) {
    ppuVar9 = &PTR_s_ADD_STYLE_NAME_01833f28 + uVar12 * 4;
  }
  else {
    ppuVar9 = (undefined **)((uVar12 - 0x53) * 0x10 + *(int *)(in_EAX + 0x408c));
  }
  puVar8 = (undefined4 *)(*(int *)(in_EAX + 0x4c) * 0x10 + *(int *)(in_EAX + 0x50));
  *puVar8 = *ppuVar9;
  puVar8[1] = ppuVar9[1];
  puVar8[2] = ppuVar9[2];
  puVar2 = ppuVar9[1];
  if (puVar2 == (undefined *)0x1) {
    puVar8[3] = 0;
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      uVar7 = FUN_00892060(uVar6,param_2,&local_8);
      puVar8[3] = uVar7;
      if (local_8 != 0) {
        return local_8;
      }
    }
  }
  else if (puVar2 == (undefined *)0x2) {
    uVar7 = FUN_008970b0(0,10);
    puVar8[3] = uVar7;
  }
  else if (puVar2 == (undefined *)0x3) {
    uVar7 = FUN_00896ff0(0,10);
    puVar8[3] = uVar7;
  }
  if (((((*param_1 != 0x4d4d4f43) || ((char)param_1[1] != 'E')) ||
       (*(char *)((int)param_1 + 5) != 'N')) || (*(char *)((int)param_1 + 6) != 'T')) &&
     (local_8 = FUN_008969b0(*(undefined4 *)(in_EAX + 0x4c),uVar6), local_8 != 0)) {
    return local_8;
  }
  *(int *)(in_EAX + 0x4c) = *(int *)(in_EAX + 0x4c) + 1;
  pcVar10 = "DEFAULT_CHAR";
  uVar12 = 0xc;
  while (*(int *)((int)(param_1 + -0x60cf98) + (int)pcVar10) == *(int *)pcVar10) {
    uVar12 = uVar12 - 4;
    pcVar10 = (char *)((int)pcVar10 + 4);
    if (uVar12 < 4) {
      *(undefined4 *)(in_EAX + 0x24) = puVar8[3];
      return local_8;
    }
  }
  uVar12 = 0xb;
  piVar3 = (int *)"FONT_ASCENT";
  piVar4 = param_1;
  do {
    piVar13 = piVar4;
    piVar11 = piVar3;
    if (*piVar13 != *piVar11) goto LAB_008979aa;
    uVar12 = uVar12 - 4;
    piVar3 = piVar11 + 1;
    piVar4 = piVar13 + 1;
  } while (3 < uVar12);
  if ((((char)piVar11[1] == (char)piVar13[1]) &&
      (*(char *)((int)piVar11 + 5) == *(char *)((int)piVar13 + 5))) &&
     (*(char *)((int)piVar11 + 6) == *(char *)((int)piVar13 + 6))) {
    *(undefined4 *)(in_EAX + 0x28) = puVar8[3];
    return local_8;
  }
LAB_008979aa:
  pcVar10 = "FONT_DESCENT";
  uVar12 = 0xc;
  while (*(int *)((int)(param_1 + -0x60cf75) + (int)pcVar10) == *(int *)pcVar10) {
    uVar12 = uVar12 - 4;
    pcVar10 = (char *)((int)pcVar10 + 4);
    if (uVar12 < 4) {
      *(undefined4 *)(in_EAX + 0x2c) = puVar8[3];
      return local_8;
    }
  }
  if (((*param_1 == 0x43415053) && ((char)param_1[1] == 'I')) &&
     ((*(char *)((int)param_1 + 5) == 'N' && (*(char *)((int)param_1 + 6) == 'G')))) {
    if ((char *)puVar8[3] == (char *)0x0) {
      return 3;
    }
    cVar1 = *(char *)puVar8[3];
    if ((cVar1 == 'p') || (cVar1 == 'P')) {
      *(undefined4 *)(in_EAX + 0x1c) = 8;
      return local_8;
    }
    if ((cVar1 == 'm') || (cVar1 == 'M')) {
      *(undefined4 *)(in_EAX + 0x1c) = 0x10;
      return local_8;
    }
    if ((cVar1 == 'c') || (cVar1 == 'C')) {
      *(undefined4 *)(in_EAX + 0x1c) = 0x20;
      return local_8;
    }
  }
  return local_8;
}

