// rea decompile_all
// name: FUN_0074bd20
// address: 0x74bd20
// body: available
// range: 0x74bd20-0x74be46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_0074bd20(float *param_1,undefined4 *param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = FUN_0074bb40(*param_2,0x34000000);
  if (iVar1 != 0) {
    iVar1 = FUN_0074bb40(param_2[2],0x34000000);
    if (iVar1 != 0) {
      param_1[1] = 0.0;
      iVar1 = FUN_0074bb40(param_2[1],0x34000000);
      fVar2 = (float10)0;
      if (iVar1 == 0) {
        if (fVar2 < (float10)(float)param_2[1]) {
          fVar2 = (float10)FUN_00413a60(0xc2b40000);
          *param_1 = (float)fVar2;
          param_1[2] = 0.0;
          param_1[3] = 0.0;
          return param_1;
        }
        fVar2 = (float10)FUN_00413a60(0x42b40000);
        *param_1 = (float)fVar2;
        param_1[2] = 0.0;
        param_1[3] = 0.0;
        return param_1;
      }
      goto LAB_0074be37;
    }
  }
  fVar2 = (float10)FUN_00428ac0(*param_2,param_2[2]);
  param_1[1] = (float)fVar2;
  fVar2 = (float10)FUN_004133f0(*param_2);
  fVar3 = (float10)FUN_004133f0(param_2[2]);
  fVar2 = (float10)FUN_004133d0((float)(fVar3 + (float10)(float)fVar2));
  fVar2 = (float10)FUN_00428ac0(param_2[1],(float)fVar2);
  fVar2 = -fVar2;
LAB_0074be37:
  *param_1 = (float)fVar2;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  return param_1;
}

