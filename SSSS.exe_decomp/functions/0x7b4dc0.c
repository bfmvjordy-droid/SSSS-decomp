// rea decompile_all
// name: FUN_007b4dc0
// address: 0x7b4dc0
// body: available
// range: 0x7b4dc0-0x7b4e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b4dc0(int *param_1,undefined4 param_2,float param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  while( true ) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x40))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(param_2);
      iVar2 = FUN_007b3ea0();
      if ((iVar2 != 0) || (fVar4 = (float10)FUN_007b4cc0(), (float10)param_3 <= fVar4)) {
        fVar4 = (float10)param_3;
      }
      else {
        fVar4 = (float10)FUN_007b4cc0();
        fVar4 = fVar4 - (float10)1.0;
      }
      FUN_0053ffb0((float)fVar4);
    }
    if (param_4 == 0) break;
    iVar2 = (**(code **)(*param_1 + 0x18))(0);
    if (iVar2 != 0) {
      uVar7 = 1;
      uVar5 = param_2;
      fVar6 = param_3;
      uVar3 = (**(code **)(*param_1 + 0x18))(0,param_2,param_3,1);
      FUN_007b4dc0(uVar3,uVar5,fVar6,uVar7);
    }
    iVar2 = (**(code **)(*param_1 + 0x30))();
    if (iVar2 == 0) {
      return;
    }
    param_4 = 1;
    param_1 = (int *)(**(code **)(*param_1 + 0x30))();
  }
  return;
}

