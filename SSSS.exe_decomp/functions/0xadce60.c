// rea decompile_all
// name: FUN_00adce60
// address: 0xadce60
// body: available
// range: 0xadce60-0xadcf19 inclusive
// range: 0xadcf20-0xadd11c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00adce60(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *in_ECX;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  int iStack_48;
  int iStack_44;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  uint uStack_30;
  undefined **ppuStack_2c;
  undefined **ppuStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  if (in_ECX[0x1e] == 0) {
    piVar3 = (int *)(**(code **)(*in_ECX + 0x34))();
    iStack_44 = -1;
    piStack_38 = piVar3;
    (**(code **)(*in_ECX + 0x2c))();
    cVar2 = FUN_00adbc80();
    if (cVar2 != '\0') {
      iStack_44 = (**(code **)(*in_ECX + 0x40))("__types__");
    }
    uStack_30 = 0;
    ppuStack_2c = (undefined **)0x0;
    ppuStack_28 = (undefined **)0xffffffff;
    iStack_48 = 0;
    if (0 < *(int *)(in_ECX[7] + 0x14)) {
      do {
        if (*(int *)(in_ECX[10] + iStack_48 * 4) != 0) {
          uVar13 = FUN_00adc400(iStack_48);
          iVar7 = (int)uVar13;
          iVar1 = *(int *)((ulonglong)uVar13 >> 0x20);
          iVar4 = *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20);
          iVar12 = 0;
          iStack_3c = iVar7;
          if (0 < (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2) {
            puVar9 = (undefined4 *)(*(int *)(iVar7 + 0x20) + 8 + iVar1);
            do {
              iStack_34 = puVar9[-2];
              if (iStack_34 != -1) {
                uVar5 = (**(code **)(*in_ECX + 0x44))(puVar9[-1],*puVar9);
                uVar5 = (**(code **)(*piVar3 + 0x14))(uVar5);
                if (iStack_44 != iVar12) {
                  uVar6 = FUN_009bd4f0();
                  iVar7 = FUN_009ce570(uVar6,"hkClass");
                  if ((((iVar7 != 0) && (iVar7 = FUN_009ce570(uVar6,"hkClassMember"), iVar7 != 0))
                      && (iVar7 = FUN_009ce570(uVar6,"hkClassEnum"), iVar7 != 0)) &&
                     (iVar7 = FUN_009ce570(uVar6,"hkClassEnumItem"), iVar7 != 0)) {
                    FUN_009dde90(&PTR_vftable_01b05524,iStack_34 + iVar1,uVar5);
                  }
                }
                iVar7 = iStack_3c;
                piVar3 = piStack_38;
              }
              iVar4 = *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20);
              iVar12 = iVar12 + 3;
              puVar9 = puVar9 + 3;
            } while (iVar12 < (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2);
          }
        }
        iStack_48 = iStack_48 + 1;
      } while (iStack_48 < *(int *)(in_ECX[7] + 0x14));
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    puVar9 = (undefined4 *)(**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0xc);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0x80000000;
    }
    in_ECX[0x1e] = (int)puVar9;
    uStack_c = (**(code **)(*in_ECX + 0x2c))();
    uStack_10 = *(undefined4 *)(in_ECX[7] + 0xc);
    iStack_24 = in_ECX[0x1e];
    piStack_8 = in_ECX + 2;
    piStack_20 = &iStack_34;
    ppuStack_28 = _anon_BA7435F4::PackfileObjectsCollector::vftable;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0xffffffff;
    uVar10 = uStack_30 & 0x7fffffff;
    uVar11 = *(uint *)(iStack_24 + 8) & 0x3fffffff;
    if (uVar11 < uVar10) {
      uVar11 = uVar11 * 2;
      if (uVar10 < uVar11) {
        uVar10 = uVar11;
      }
      FUN_009afb80(&piStack_38,&PTR_vftable_01b05524,iStack_24,uVar10,8);
    }
    iVar1 = *piVar3;
    uVar5 = FUN_00adbe40();
    uVar5 = (**(code **)(iVar1 + 0x14))(uVar5);
    uVar5 = FUN_00adbe00(uVar5,&ppuStack_2c);
    FUN_00e574e0(&iStack_3c,uVar5);
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    ppuStack_2c = hkObjectInspector::ObjectListener::vftable;
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  return in_ECX[0x1e];
}

