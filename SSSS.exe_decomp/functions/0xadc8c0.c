// rea decompile_all
// name: FUN_00adc8c0
// address: 0xadc8c0
// body: available
// range: 0xadc8c0-0xadc948 inclusive
// range: 0xadc950-0xadcbe2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00adc8c0(void)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char extraout_var;
  undefined4 uVar7;
  int *in_ECX;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
  char cVar9;
  undefined8 uVar10;
  int *piVar11;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined **ppuStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (in_ECX[0x1f] != 0) {
    return in_ECX[0x1f];
  }
  piVar1 = (int *)(**(code **)(*in_ECX + 0x34))();
  piStack_2c = piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_0060bc10();
  }
  pvVar2 = TlsGetValue(DAT_022a13a8);
  iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x40);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    piVar11 = in_ECX + 0x20;
    uVar4 = (**(code **)(*in_ECX + 0x20))(piVar11);
    iVar3 = FUN_00adf670(in_ECX[6],uVar4,piVar11);
  }
  in_ECX[0x1f] = iVar3;
  cVar9 = *(int *)(in_ECX[7] + 0xc) == 1;
  iStack_3c = 0;
  if (0 < *(int *)(in_ECX[7] + 0x14)) {
    do {
      if (*(int *)(in_ECX[10] + iStack_3c * 4) != 0) {
        uVar10 = FUN_00adc400(iStack_3c);
        iVar5 = (int)uVar10;
        iStack_34 = *(int *)((ulonglong)uVar10 >> 0x20);
        iVar3 = iStack_34;
        if (cVar9 == '\0') {
          iVar6 = *(int *)(iVar5 + 0x20) - *(int *)(iVar5 + 0x1c);
          iStack_38 = 0;
          if (0 < (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) {
            puVar8 = (undefined4 *)(*(int *)(iVar5 + 0x1c) + 8 + iStack_34);
            do {
              iVar3 = puVar8[-2];
              if (iVar3 != -1) {
                iStack_34 = (**(code **)(*in_ECX + 0x44))(puVar8[-1],*puVar8);
                (**(code **)(*(int *)in_ECX[0x1f] + 0x18))(iStack_34,iVar3 + iStack_3c);
              }
              iVar3 = *(int *)(iVar5 + 0x20) - *(int *)(iVar5 + 0x1c);
              iStack_38 = iStack_38 + 3;
              puVar8 = puVar8 + 3;
            } while (iStack_38 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
            iVar3 = iStack_34;
            piVar1 = piStack_30;
          }
        }
        iVar6 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20);
        iStack_34 = 0;
        if (0 < (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) {
          puVar8 = (undefined4 *)(*(int *)(iVar5 + 0x20) + 8 + iVar3);
          do {
            if (puVar8[-2] != -1) {
              piStack_2c = (int *)*puVar8;
              uVar4 = puVar8[-1];
              (**(code **)(*in_ECX + 0x44))(iStack_3c,puVar8[-2]);
              uVar4 = (**(code **)(*in_ECX + 0x44))(uVar4,iStack_34);
              (**(code **)(*(int *)in_ECX[0x1f] + 0x20))(unaff_EDI,uVar4);
              piVar1 = piStack_30;
              cVar9 = extraout_var;
            }
            iVar3 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20);
            iStack_34 = iStack_34 + 3;
            puVar8 = puVar8 + 3;
          } while (iStack_34 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
        }
      }
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < *(int *)(in_ECX[7] + 0x14));
  }
  uVar4 = FUN_00adbe40();
  uVar7 = FUN_00adbe00(uVar4);
  FUN_00ae3a80(uVar7,uVar4);
  if (cVar9 != '\0') {
    uStack_18 = (**(code **)(*in_ECX + 0x2c))();
    uStack_1c = *(undefined4 *)(in_ECX[7] + 0xc);
    iStack_24 = in_ECX[0x1f];
    iVar3 = *piVar1;
    ppuStack_28 = _anon_BA7435F4::PackfilePointersMapListener::vftable;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0xffffffff;
    piStack_20 = piVar1;
    piStack_14 = in_ECX + 2;
    uVar4 = FUN_00adbe40();
    uVar4 = (**(code **)(iVar3 + 0x14))(uVar4);
    uVar7 = (**(code **)(*in_ECX + 0x2c))(in_ECX + 2);
    FUN_00ae3f40(uVar4,*(undefined4 *)(in_ECX[7] + 0xc),uVar7);
    FUN_00e574e0(&piStack_2c,*(undefined4 *)(in_ECX[0x1f] + 0x34),uVar4,&ppuStack_28);
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  if (*(int *)(in_ECX[7] + 0xc) < 7) {
    iStack_24 = in_ECX[0x1f];
    iVar3 = *piVar1;
    ppuStack_28 = _anon_BA7435F4::PackfileCstringListener::vftable;
    uStack_1c = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0xffffffff;
    piStack_20 = piVar1;
    uVar4 = FUN_00adbe40();
    uVar4 = (**(code **)(iVar3 + 0x14))(uVar4);
    FUN_00e574e0(&piStack_2c,*(undefined4 *)(in_ECX[0x1f] + 0x34),uVar4,&ppuStack_28);
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
  }
  if (piVar1 != (int *)0x0) {
    FUN_00536040();
  }
  return in_ECX[0x1f];
}

