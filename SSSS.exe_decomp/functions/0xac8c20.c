// rea decompile_all
// name: FUN_00ac8c20
// address: 0xac8c20
// body: available
// range: 0xac8c20-0xac8cfc inclusive
// range: 0xac8d00-0xac8d6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac8c20(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  int iVar6;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  undefined4 uStack_54;
  undefined1 local_50 [76];
  
  (**(code **)(*(int *)*param_1 + 0xc))(local_50,"transforms");
  piVar2 = (int *)(**(code **)(*unaff_EBX + 0x28))(uStack_54);
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
  }
  iVar3 = (**(code **)(*(int *)*param_1 + 0x10))("transforms");
  if ((iVar3 != 0) && (iVar3 = (**(code **)(*piVar2 + 0x14))(), iVar3 != 0)) {
    (**(code **)(*(int *)*param_1 + 0xc))(local_50 + -8,"newtransforms");
    piVar4 = (int *)(**(code **)(*unaff_EDI + 0x28))(unaff_ESI);
    if (piVar4 != (int *)0x0) {
      *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
      piVar4[2] = piVar4[2] + 1;
      *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
      piVar4[2] = piVar4[2] + 1;
      *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
      piVar1 = piVar4 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*piVar4)(1);
      }
    }
    uVar5 = (**(code **)(*piVar2 + 0x14))();
    (**(code **)(*piVar4 + 0x10))(uVar5);
    iVar6 = 0;
    iVar3 = (**(code **)(*piVar2 + 0x14))();
    if (0 < iVar3) {
      do {
        uVar5 = (**(code **)(*piVar2 + 0x2c))(iVar6);
        thunk_FUN_009b9c50(uVar5);
        (**(code **)(*piVar4 + 0x30))(iVar6,&uStack_54);
        iVar6 = iVar6 + 1;
        iVar3 = (**(code **)(*piVar2 + 0x14))();
      } while (iVar6 < iVar3);
    }
    *(short *)(piVar4 + 1) = (short)piVar4[1] + -1;
    piVar1 = piVar4 + 2;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*piVar4)(1);
    }
  }
  if (piVar2 != (int *)0x0) {
    *(short *)(piVar2 + 1) = (short)piVar2[1] + -1;
    piVar4 = piVar2 + 2;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*piVar2)(1);
    }
  }
  return;
}

