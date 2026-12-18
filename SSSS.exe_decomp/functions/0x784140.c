// rea decompile_all
// name: FUN_00784140
// address: 0x784140
// body: available
// range: 0x784140-0x7842f8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00784140(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  int iVar4;
  
  FUN_0077cc90();
  if ((((*(int *)(param_2 + 0x20) != 0) &&
       (iVar1 = FUN_00782e00(*(int *)(param_2 + 0x20),0x14), iVar1 != 0)) &&
      (*(int *)(iVar1 + 8) != 0)) && (param_2 = 0, 0 < *(int *)(iVar1 + 4))) {
    piVar2 = (int *)(*(int *)(iVar1 + 8) + 0x18);
    do {
      if (piVar2[-2] == 1) {
        if (piVar2[-1] == 1) {
          if (0 < *piVar2) {
            FUN_0077cc10(*piVar2);
          }
          fVar3 = (float10)FUN_00413a60((float)piVar2[1]);
          FUN_0077cc20((float)fVar3);
          FUN_0077cc40(piVar2[2]);
          fVar3 = (float10)FUN_00413a60((float)piVar2[3]);
          FUN_0077cc50((float)fVar3);
          FUN_0077cbe0(piVar2[4]);
          FUN_0077cc60(piVar2[5]);
          FUN_0077cc70(piVar2[6]);
          FUN_0077cc80(piVar2[7]);
          iVar4 = 0;
LAB_007842d4:
          FUN_0077cbf0(iVar4);
        }
        else if ((piVar2[-1] == 2) && (0 < *piVar2)) {
          FUN_0077cbd0(*piVar2);
        }
      }
      else if (piVar2[-2] == 2) {
        iVar4 = piVar2[-1];
        if (iVar4 == 1) {
          if (0 < *piVar2) {
            FUN_0077cc10(*piVar2);
          }
          if (0 < piVar2[1]) {
            FUN_0077cc00(piVar2[1]);
          }
          if (0 < piVar2[2]) {
            FUN_0077cbd0(piVar2[2]);
          }
          fVar3 = (float10)FUN_00413a60(piVar2[5]);
          FUN_0077cc50((float)fVar3);
        }
        else if (iVar4 == 2) {
          if (0 < *piVar2) {
            FUN_0077cc30(*piVar2);
          }
          if (0 < piVar2[1]) {
            FUN_0077cc40(piVar2[1]);
          }
        }
        else if (iVar4 == 3) {
          FUN_0077cbe0(*piVar2);
          iVar4 = piVar2[1];
          goto LAB_007842d4;
        }
      }
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 0x12;
    } while (param_2 < *(int *)(iVar1 + 4));
  }
  return param_1;
}

