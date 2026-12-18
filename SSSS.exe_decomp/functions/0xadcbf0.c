// rea decompile_all
// name: FUN_00adcbf0
// address: 0xadcbf0
// body: available
// range: 0xadcbf0-0xadcc8d inclusive
// range: 0xadcc90-0xadcdcc inclusive
// range: 0xadcdd0-0xadce52 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00adcbf0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  int *piVar10;
  undefined8 uVar11;
  int iStack_10;
  
  piVar3 = param_1;
  if (*(int *)(in_ECX[7] + 0xc) < 4) {
    uVar4 = (**(code **)(*in_ECX + 0x2c))("Havok-4.0.0-b1");
    iVar5 = FUN_009ce570(uVar4);
    if (iVar5 != 0) {
      iVar5 = (**(code **)(*in_ECX + 0x40))("__classindex__");
      if (-1 < iVar5) {
        uVar11 = FUN_00adc400(iVar5);
        iVar5 = (int)((ulonglong)uVar11 >> 0x20);
        if ((*(int *)((int)uVar11 + 0x18) != 0) && (*(int *)(in_ECX[10] + iVar5 * 4) != 0)) {
          iVar7 = *(int *)(in_ECX[10] + iVar5 * 4);
          iVar5 = FUN_00adc400(iVar5);
          iVar5 = (int)(*(int *)(iVar5 + 0x18) + (*(int *)(iVar5 + 0x18) >> 0x1f & 3U)) >> 2;
          param_1 = (int *)0x0;
          if (0 < iVar5) {
            do {
              iVar8 = *(int *)(iVar7 + (int)param_1 * 4);
              if (iVar8 == -1) break;
              iVar2 = *(int *)(iVar7 + 4 + (int)param_1 * 4);
              iVar6 = (**(code **)(*in_ECX + 0x44))(iVar8,iVar2);
              if (iVar6 != 0) {
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,0xc);
                }
                piVar10 = (int *)(*piVar3 + piVar3[1] * 0xc);
                piVar3[1] = piVar3[1] + 1;
                *piVar10 = iVar6;
                piVar10[1] = iVar8;
                piVar10[2] = iVar2;
              }
              param_1 = (int *)((int)param_1 + 2);
            } while ((int)param_1 < iVar5);
          }
        }
      }
      goto LAB_00adce2d;
    }
  }
  param_1 = (int *)0x0;
  if (0 < *(int *)(in_ECX[7] + 0x14)) {
    do {
      if (*(int *)(in_ECX[10] + (int)param_1 * 4) != 0) {
        uVar11 = FUN_00adc400(param_1);
        iVar7 = (int)uVar11;
        iVar5 = *(int *)((ulonglong)uVar11 >> 0x20);
        iVar8 = *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20);
        iStack_10 = 0;
        if (0 < (int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2) {
          piVar10 = (int *)(*(int *)(iVar7 + 0x20) + 8 + iVar5);
          do {
            iVar8 = piVar10[-2];
            if (iVar8 != -1) {
              iVar2 = *piVar10;
              iVar6 = piVar10[-1];
              uVar4 = (**(code **)(*in_ECX + 0x44))(iVar6,iVar2);
              iVar9 = FUN_009ce570(uVar4,"hkClass");
              if (iVar9 == 0) {
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,0xc);
                }
                piVar1 = (int *)(*piVar3 + piVar3[1] * 0xc);
                piVar3[1] = piVar3[1] + 1;
                *piVar1 = iVar8 + iVar5;
                piVar1[1] = iVar6;
                piVar1[2] = iVar2;
              }
            }
            iVar8 = *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20);
            iStack_10 = iStack_10 + 3;
            piVar10 = piVar10 + 3;
          } while (iStack_10 < (int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2);
        }
      }
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < *(int *)(in_ECX[7] + 0x14));
  }
LAB_00adce2d:
  iVar5 = 0;
  if (0 < piVar3[1]) {
    do {
      FUN_00adbcd0();
      iVar5 = iVar5 + 1;
    } while (iVar5 < piVar3[1]);
  }
  return;
}

