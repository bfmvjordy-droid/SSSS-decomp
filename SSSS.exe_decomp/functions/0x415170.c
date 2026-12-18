// rea decompile_all
// name: thunk_FUN_00415360
// address: 0x415170
// body: available
// range: 0x415170-0x415174 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_00415360(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char ****_Source;
  int in_ECX;
  undefined1 auStack_74 [2];
  undefined1 auStack_72 [2];
  int iStack_70;
  undefined **ppuStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  char *pcStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  char ****appppcStack_54 [4];
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 auStack_38 [28];
  uint uStack_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f27110;
  pvStack_14 = ExceptionList;
  uStack_1c = DAT_01ed6da0 ^ (uint)auStack_74;
  uVar3 = DAT_01ed6da0 ^ (uint)(auStack_74 + -0xc);
  ExceptionList = &pvStack_14;
  iStack_70 = in_ECX;
  FUN_004042f0(0xdc);
  ppuStack_6c = &PTR_DAT_01a6e4f4;
  do {
    pcStack_60 = ppuStack_6c[-1];
    puStack_68 = ppuStack_6c[1];
    puStack_64 = *ppuStack_6c;
    if (puStack_64 == (undefined *)0x0) {
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0xc);
LAB_00415599:
      ExceptionList = pvStack_14;
      __security_check_cookie(uStack_1c ^ (uint)auStack_74);
      return;
    }
    if (pcStack_60 == (char *)0x0) {
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0xc);
      goto LAB_00415599;
    }
    if (DAT_026b5e20 == 0) {
      puVar4 = (undefined4 *)0x0;
      puVar5 = malloc(0x50);
      if (puVar5 != (undefined4 *)0x0) {
        iVar6 = ((int)puVar5 + 0x1fU & 0xfffffff0) - (int)(puVar5 + 4);
        puVar4 = (undefined4 *)(iVar6 + 0x10 + (int)puVar5);
        *puVar5 = 0xffffffd0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = iVar6;
        puVar4[-1] = iVar6;
      }
    }
    else {
      puVar4 = (undefined4 *)(*DAT_026b62ec)(0x30,0x10,0,0xffffffff,0,uVar3);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = &PTR_FUN_01a7e990;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    puStack_58 = puStack_68;
    puStack_5c = puStack_64;
    iVar6 = FUN_00414ea0();
    if (iVar6 != 0) {
      piVar2 = (int *)puVar4[1];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        puVar4[1] = 0;
      }
      (**(code **)*puVar4)();
LAB_0041558f:
      *(undefined4 *)(iStack_70 + 0x10) = *(undefined4 *)(iStack_70 + 0xc);
      goto LAB_00415599;
    }
    uStack_40 = 0xf;
    uStack_44 = 0;
    appppcStack_54[0] = (char ****)((uint)appppcStack_54[0] & 0xffffff00);
    pcVar7 = pcStack_60;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_0040ee20(pcStack_60,(int)pcVar7 - (int)(pcStack_60 + 1));
    uStack_c = 0;
    auStack_74[0] = 0x2e;
    iVar6 = FUN_00414b30(auStack_74,0,1);
    if (iVar6 != -1) {
      uVar8 = FUN_004149e0(auStack_38,0,iVar6);
      uStack_c = CONCAT31(uStack_c._1_3_,1);
      FUN_0040e580(uVar8);
      FUN_0040e6c0();
    }
    _Source = appppcStack_54[0];
    if (uStack_40 < 0x10) {
      _Source = (char ****)appppcStack_54;
    }
    strncpy((char *)(puVar4 + 3),(char *)_Source,0x20);
    *(undefined1 *)((int)puVar4 + 0x2b) = 0;
    if (*(int *)(iStack_70 + 0xc) == *(int *)(iStack_70 + 8)) {
      FUN_004042f0(*(int *)(iStack_70 + 8) * 2);
    }
    *(undefined4 **)(*(int *)(iStack_70 + 4) + *(int *)(iStack_70 + 0xc) * 4) = puVar4;
    *(int *)(iStack_70 + 0xc) = *(int *)(iStack_70 + 0xc) + 1;
    uStack_c = 0xffffffff;
    if (0xf < uStack_40) {
      if ((&DAT_02480db0)[(uint)appppcStack_54[0] >> 0x10] == '\0') {
        FUN_00402b90(appppcStack_54[0]);
      }
      else {
        FUN_00402af0(appppcStack_54[0]);
      }
    }
    ppuStack_6c = ppuStack_6c + 3;
    if (0x1a6ef43 < (int)ppuStack_6c) goto LAB_0041558f;
    in_ECX = iStack_70;
  } while( true );
}

