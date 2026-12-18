// rea decompile_all
// name: FUN_00d23d80
// address: 0xd23d80
// body: available
// range: 0xd23d80-0xd23ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d23d80(float *param_1,undefined4 param_2,undefined4 *param_3,int param_4,float *param_5,
                 float *param_6)

{
  int *piVar1;
  int in_ECX;
  float unaff_EBX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  int iStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  int iStack_21c;
  undefined1 auStack_218 [8];
  undefined1 local_210 [524];
  
  piVar1 = (int *)(**(code **)(**(int **)(in_ECX + 8) + 0x14))(*param_3,local_210);
  fVar2 = (float10)0;
  if (piVar1 == (int *)0x0) {
    fVar4 = fVar2;
  }
  else {
    (**(code **)(*piVar1 + 0x40))(param_1);
    fStack_23c = -*param_1;
    fStack_238 = -param_1[1];
    fStack_234 = -param_1[2];
    fStack_230 = -param_1[3];
    fVar2 = (float10)(**(code **)(*piVar1 + 0x40))(&fStack_23c);
    fVar2 = -fVar2;
    fVar4 = (float10)unaff_EBX;
  }
  fStack_240 = (float)fVar2;
  fStack_23c = (float)fVar4;
  if (1 < param_4) {
    iStack_244 = param_4 + -1;
    do {
      param_3 = param_3 + 5;
      piVar1 = (int *)(**(code **)(**(int **)(iStack_21c + 8) + 0x14))(*param_3,auStack_218);
      if (piVar1 == (int *)0x0) {
        fVar3 = (float10)0;
        fVar4 = fVar3;
      }
      else {
        (**(code **)(*piVar1 + 0x40))(param_1);
        fStack_23c = -*param_1;
        fStack_238 = -param_1[1];
        fStack_234 = -param_1[2];
        fStack_230 = -param_1[3];
        fVar2 = (float10)(**(code **)(*piVar1 + 0x40))(&fStack_23c);
        fVar3 = (float10)unaff_EBX;
        fVar4 = -fVar2;
      }
      fVar2 = (float10)fStack_240;
      if (fVar4 < fVar2) {
        fStack_240 = (float)fVar4;
        fVar2 = fVar4;
      }
      fVar4 = (float10)fStack_23c;
      if (fVar4 < fVar3) {
        fStack_23c = (float)fVar3;
        fVar4 = fVar3;
      }
      iStack_244 = iStack_244 + -1;
    } while (iStack_244 != 0);
  }
  *param_5 = (float)fVar2;
  *param_6 = (float)fVar4;
  return;
}

