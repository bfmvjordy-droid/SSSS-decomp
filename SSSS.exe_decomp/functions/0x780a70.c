// rea decompile_all
// name: FUN_00780a70
// address: 0x780a70
// body: available
// range: 0x780a70-0x780c34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00780a70(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  if (param_1 != 0) {
    fVar4 = (float10)FUN_00524530();
    if (param_3 == 0) {
      fVar4 = (float10)FUN_0076f120(param_1,(float)fVar4);
    }
    else {
      fVar4 = (float10)FUN_0076f150();
    }
    fVar1 = (float)fVar4;
    if ((float10)0 < fVar4) {
      iVar3 = (int)*(short *)(param_1 + 0x10);
      iVar2 = FUN_0077d8a0(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x1008 - (uint)(param_2 != 0));
        return fVar4 * (float10)fVar1;
      }
      iVar2 = FUN_0077d8c0(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x100a - (uint)(param_2 != 0));
        return fVar4 * (float10)fVar1;
      }
      iVar2 = FUN_0076e970(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x100c - (uint)(param_2 != 0));
        return fVar4 * (float10)fVar1;
      }
      iVar2 = FUN_0077d8e0(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x100d);
        return fVar4 * (float10)fVar1;
      }
      iVar2 = FUN_0076e980(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x100f - (uint)(param_2 != 0));
        return fVar4 * (float10)fVar1;
      }
      iVar2 = FUN_0076e990(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x1011 - (uint)(param_2 != 0));
        return fVar4 * (float10)fVar1;
      }
      iVar2 = FUN_0076e9a0(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x1013 - (uint)(param_2 != 0));
        return fVar4 * (float10)fVar1;
      }
      iVar2 = FUN_0076e9c0(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x1015 - (uint)(param_2 != 0));
        return fVar4 * (float10)fVar1;
      }
      iVar2 = FUN_0076e6c0(iVar3);
      if (iVar2 != 0) {
        fVar4 = (float10)FUN_0077f9d0(0x1016);
        return fVar4 * (float10)fVar1;
      }
    }
  }
  return (float10)0;
}

