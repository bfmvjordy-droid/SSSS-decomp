// rea decompile_all
// name: FUN_00acd620
// address: 0xacd620
// body: available
// range: 0xacd620-0xacd8d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00acd620(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 unaff_EDI;
  undefined1 ***pppuVar9;
  char *pcVar10;
  int *piStack_80;
  int *piStack_7c;
  char *pcStack_78;
  undefined1 **ppuStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int **ppiStack_64;
  char *pcStack_60;
  int *piStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int *piStack_4;
  
  iVar2 = (**(code **)(*param_1 + 0x14))();
  if (iVar2 == 0) {
    if (param_1 == (int *)0x0) goto LAB_00acd8b3;
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
  }
  else {
    (**(code **)(*param_1 + 0x14))();
    (**(code **)(*param_2 + 0x10))();
    piStack_3c = (int *)(**(code **)(*param_1 + 0x18))();
    piVar3 = (int *)(**(code **)(*piStack_3c + 4))();
    piStack_54 = (int *)0xacd690;
    piVar4 = (int *)(**(code **)(*piVar3 + 0x28))();
    piStack_54 = (int *)0xacd6b7;
    iVar2 = (**(code **)(*piStack_4 + 0x14))();
    if (0 < iVar2) {
      uStack_34 = 0x3f80;
      do {
        piStack_54 = (int *)0x0;
        puStack_58 = auStack_38;
        piStack_5c = (int *)0xacd6d9;
        piVar5 = (int *)(**(code **)(*piVar3 + 0x14))();
        if (piVar5 != (int *)0x0) {
          *(short *)(piVar5 + 1) = (short)piVar5[1] + 1;
          piVar5[2] = piVar5[2] + 1;
        }
        pcStack_60 = (char *)0xacd6fb;
        piStack_5c = (int *)0x0;
        uVar6 = (**(code **)(*piStack_4 + 0x44))();
        pcStack_60 = "filterInfo";
        ppiStack_64 = &piStack_3c;
        uStack_68 = 0xacd710;
        (**(code **)(*piVar5 + 0xc))();
        piStack_6c = piStack_40;
        uStack_70 = 0xacd721;
        uStack_68 = uVar6;
        (**(code **)(*piVar4 + 0x44))();
        uStack_70 = 0;
        ppuStack_74 = &puStack_58;
        pcStack_78 = (char *)0xacd732;
        piVar7 = (int *)(**(code **)(*piVar3 + 0x14))();
        if (piVar7 != (int *)0x0) {
          *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
          piVar7[2] = piVar7[2] + 1;
        }
        pcStack_78 = "value";
        piStack_7c = (int *)(auStack_38 + -0x14);
        piStack_80 = (int *)0xacd752;
        (**(code **)(*piVar7 + 0xc))();
        piStack_80 = (int *)0x0;
        (**(code **)(*piStack_54 + 0x44))(unaff_EDI);
        pcVar10 = "restitution";
        (**(code **)(*piVar5 + 0xc))(&piStack_54,"restitution");
        (**(code **)(*piStack_5c + 0x5c))(puStack_58,piVar7);
        piVar8 = (int *)(**(code **)(*piVar3 + 0x14))(&piStack_80,0);
        if (piVar8 != (int *)0x0) {
          *(short *)(piVar8 + 1) = (short)piVar8[1] + 1;
          piVar8[2] = piVar8[2] + 1;
        }
        (**(code **)(*piVar8 + 0xc))(&ppiStack_64,"value");
        (**(code **)(*piStack_6c + 0x44))(uStack_68,pcVar10);
        (**(code **)(*piVar5 + 0xc))(&piStack_6c,"friction");
        uVar6 = uStack_70;
        (**(code **)(*ppuStack_74 + 0x5c))(uStack_70,piVar8);
        pppuVar9 = &ppuStack_74;
        (**(code **)(*piVar5 + 0xc))(pppuVar9,"userData");
        (**(code **)(*piStack_7c + 0x44))(pcStack_78,0);
        (**(code **)(*ppuStack_74 + 0x58))(uVar6,piVar5);
        *(short *)(piVar8 + 1) = (short)piVar8[1] + -1;
        piVar1 = piVar8 + 2;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*piVar8)(1);
        }
        *(short *)(piVar7 + 1) = (short)piVar7[1] + -1;
        piVar8 = piVar7 + 2;
        *piVar8 = *piVar8 + -1;
        if (*piVar8 == 0) {
          (**(code **)*piVar7)(1);
        }
        *(short *)(piVar5 + 1) = (short)piVar5[1] + -1;
        piVar7 = piVar5 + 2;
        *piVar7 = *piVar7 + -1;
        if (*piVar7 == 0) {
          (**(code **)*piVar5)(1);
        }
        iVar2 = (**(code **)(*piStack_80 + 0x14))();
      } while ((int)pppuVar9 + 1 < iVar2);
    }
    if (param_1 == (int *)0x0) goto LAB_00acd8b3;
    *(short *)(param_1 + 1) = (short)param_1[1] + -1;
  }
  piVar3 = param_1 + 2;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    (**(code **)*param_1)();
  }
LAB_00acd8b3:
  if (param_2 != (int *)0x0) {
    *(short *)(param_2 + 1) = (short)param_2[1] + -1;
    piVar3 = param_2 + 2;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*param_2)();
    }
  }
  return;
}

