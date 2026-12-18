// rea decompile_all
// name: thunk_FUN_00ad1bf0
// address: 0xad2200
// body: available
// range: 0xad2200-0xad2204 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * thunk_FUN_00ad1bf0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  LPVOID pvVar6;
  int *piVar7;
  char cStack_21;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  undefined **ppuStack_c;
  uint uStack_8;
  uint uStack_4;
  
  piVar4 = param_1;
  piVar7 = (int *)0x0;
  piVar1 = (int *)FUN_009dd680(&iStack_1c,param_1,&piStack_20);
  if (*piVar1 == 0) {
    return piStack_20;
  }
  piStack_20 = (int *)FUN_00e39fe0();
  uVar2 = FUN_009dd2d0(piStack_20);
  FUN_009dd610(&cStack_21,uVar2);
  if (cStack_21 == '\0') {
    iStack_1c = (**(code **)(*DAT_024804b0 + 0x14))();
    FUN_0060bc10();
    FUN_009dd210(piStack_20,iStack_1c);
  }
  iVar3 = FUN_009ce570(piVar4,piStack_20);
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_009dd680(&iStack_1c,piVar4,&param_1);
    if (*piVar4 == 0) {
      return param_1;
    }
  }
  else {
    piVar1 = &iStack_18;
    iStack_18 = 0;
    piStack_14 = (int *)0x0;
    iStack_10 = -0x80000000;
    uVar2 = FUN_00e39fe0(piVar1);
    piVar4 = (int *)FUN_00ad1420(&iStack_1c,piVar4,uVar2,piVar1);
    if (*piVar4 == 1) {
      piStack_14 = (int *)0x0;
      if (-1 < iStack_10) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_18,iStack_10 * 4);
      }
      return (int *)0x0;
    }
    ppuStack_c = &PTR_DAT_01aeb800;
    uStack_8 = FUN_00ad1210();
    uVar5 = uStack_8 | 0x80000000;
    uStack_4 = uVar5;
    piVar4 = piStack_14;
    do {
      piVar4 = (int *)((int)piVar4 + -1);
      piStack_20 = piVar4;
      if ((int)piVar4 < 0) {
        if (-1 < (int)uVar5) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(&PTR_DAT_01aeb800,uVar5 * 4);
        }
        if (iStack_10 < 0) {
          return piVar7;
        }
        goto LAB_00ad1e69;
      }
      iStack_1c = FUN_009dd960(*(undefined4 *)(*(int *)(iStack_18 + (int)piVar4 * 4) + 4),0);
      piVar7 = (int *)FUN_009dd960(**(undefined4 **)(iStack_18 + (int)piVar4 * 4),0);
      if (piVar7 == (int *)0x0) {
        piVar1 = (int *)FUN_00ad1220();
        pvVar6 = TlsGetValue(DAT_022a13a8);
        iVar3 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x4c);
        if (iVar3 == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)FUN_00ae2af0(**(undefined4 **)(*(int *)(iStack_1c + (int)piVar4 * 4) + 8),
                                       piStack_20);
        }
        iVar3 = *piVar7;
        uVar2 = (**(code **)(*piVar1 + 0x10))();
        (**(code **)(iVar3 + 0x1c))(uVar2);
        (**(code **)(*piVar7 + 0x28))(piVar1);
        uVar2 = (**(code **)(*piVar7 + 0x10))();
        FUN_009dd210(uVar2,piVar7);
        uVar5 = uStack_4;
        piVar4 = piStack_20;
      }
      iVar3 = FUN_009ce570(**(undefined4 **)(iStack_18 + (int)piVar4 * 4),param_1);
    } while (iVar3 != 0);
    if (-1 < (int)uVar5) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(&PTR_DAT_01aeb800,uVar5 * 4);
    }
    if (-1 < iStack_10) {
LAB_00ad1e69:
      piStack_14 = (int *)0x0;
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_18,iStack_10 * 4);
    }
  }
  return piVar7;
}

