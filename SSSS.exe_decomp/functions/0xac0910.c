// rea decompile_all
// name: FUN_00ac0910
// address: 0xac0910
// body: available
// range: 0xac0910-0xac0b95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac0910(undefined4 *param_1)

{
  undefined4 **ppuVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  float10 fVar7;
  undefined4 ***pppuVar8;
  undefined4 **ppuVar9;
  undefined4 ***pppuVar10;
  undefined4 **ppuVar11;
  undefined4 ***pppuStack_8c;
  undefined4 ***pppuStack_88;
  undefined4 **ppuStack_84;
  int *piStack_6c;
  int *piStack_68;
  undefined4 ***pppuStack_64;
  undefined4 ***local_60 [23];
  
  ppuStack_84 = (undefined4 **)0x19c5af8;
  pppuStack_88 = local_60;
  pppuStack_8c = (undefined4 ***)0xac0932;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pppuStack_8c = pppuStack_64;
  piVar3 = (int *)(**(code **)(*piStack_68 + 0x28))();
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  pppuVar8 = &pppuStack_64;
  (**(code **)(*(int *)*param_1 + 0xc))(pppuVar8,"rotatedVertices");
  piVar4 = (int *)(**(code **)(*piStack_6c + 0x28))(piStack_68);
  if (piVar4 != (int *)0x0) {
    *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
  }
  iVar5 = (**(code **)(*piVar3 + 0x14))();
  (**(code **)(*piVar4 + 0x10))(iVar5 / 0xc);
  if (0 < iVar5 / 0xc) {
    pppuVar6 = (undefined4 ***)0x2;
    do {
      fVar7 = (float10)(**(code **)(*piVar3 + 0x3c))((int)pppuVar6 + 1);
      pppuStack_88 = (undefined4 ***)(float)fVar7;
      pppuVar10 = pppuVar6;
      (**(code **)(*piVar3 + 0x3c))(pppuVar6);
      ppuVar9 = (undefined4 **)((int)pppuVar6 + -1);
      fVar7 = (float10)(**(code **)(*piVar3 + 0x3c))(ppuVar9);
      ppuVar11 = (undefined4 **)(float)fVar7;
      ppuVar1 = (undefined4 **)((int)pppuVar6 + -2);
      (**(code **)(*piVar3 + 0x3c))();
      pppuStack_64 = (undefined4 ***)ppuVar11;
      local_60[0] = pppuVar8;
      (**(code **)(*piVar3 + 0x3c))((int)pppuVar6 + 5);
      (**(code **)(*piVar3 + 0x3c))(pppuVar6 + 1);
      pppuVar8 = (undefined4 ***)((int)pppuVar6 + 3);
      (**(code **)(*piVar3 + 0x3c))(pppuVar8);
      ppuVar11 = (undefined4 **)((int)pppuVar6 + 2);
      fVar7 = (float10)(**(code **)(*piVar3 + 0x3c))();
      pppuStack_8c = (undefined4 ***)(float)fVar7;
      iVar5 = (int)pppuVar6 + 9;
      pppuStack_88 = pppuVar10;
      ppuStack_84 = ppuVar9;
      pppuStack_64 = (undefined4 ***)ppuVar9;
      local_60[0] = (undefined4 ***)ppuVar1;
      (**(code **)(*piVar3 + 0x3c))(iVar5);
      (**(code **)(*piVar3 + 0x3c))(pppuVar6 + 2);
      (**(code **)(*piVar3 + 0x3c))((int)pppuVar6 + 7);
      (**(code **)(*piVar3 + 0x3c))((int)pppuVar6 + 6);
      pppuStack_64 = pppuVar8;
      local_60[0] = (undefined4 ***)ppuVar11;
      (**(code **)(*piVar4 + 0x30))(iVar5,&pppuStack_8c);
      pppuVar6 = pppuVar6 + 3;
    } while ((int)ppuVar11 + 1 < (int)ppuVar1);
  }
  *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
  piVar2 = piVar4 + 2;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)*piVar4)(1);
  }
  *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
  piVar4 = piVar3 + 2;
  *piVar4 = *piVar4 + -1;
  if (*piVar4 == 0) {
    (**(code **)*piVar3)(1);
  }
  return;
}

