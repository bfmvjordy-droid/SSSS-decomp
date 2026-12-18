// rea decompile_all
// name: FUN_0083bbf0
// address: 0x83bbf0
// body: available
// range: 0x83bbf0-0x83bd32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0083bbf0(int param_1,float *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int *param_6,int *param_7,undefined4 *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  float10 fVar6;
  
  fVar2 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = fVar2 * *param_2 * -1.0;
  fVar3 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * param_2[1] * -1.0;
  fVar1 = fVar2 * fVar2 + fVar3 * fVar3;
  if ((fVar1 != 0.0) && (fVar1 != 1.0)) {
    fVar6 = (float10)_CIsqrt();
    fVar1 = (float)fVar6;
  }
  iVar4 = *(int *)(in_ECX + 0x21658);
  if (iVar4 < 2) {
    iVar4 = 4;
  }
  iVar4 = iVar4 + 1;
  piVar5 = (int *)(in_ECX + 0xe0 + (iVar4 * 0x16 + param_5) * 4);
  do {
    piVar5 = piVar5 + -0x16;
    iVar4 = iVar4 + -1;
    if (*piVar5 != 0) break;
  } while (1 < iVar4);
  FUN_00815bd0(fVar1,iVar4,0,param_3,param_4,&param_5,&param_4,&param_2);
  if (param_6 != (int *)0x0) {
    *param_6 = iVar4;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = param_5;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = param_4;
  }
  if (param_9 != (float *)0x0) {
    *param_9 = ((float)param_2 / fVar1) * fVar2;
    param_9[1] = ((float)param_2 / fVar1) * fVar3;
  }
  return 0;
}

