// rea decompile_all
// name: FUN_00733bd0
// address: 0x733bd0
// body: available
// range: 0x733bd0-0x733d8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00733bd0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7,undefined4 param_8)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  
  iVar3 = param_1;
  FUN_00607c90();
  FUN_00412980();
  FUN_00404980(0);
  FUN_0041c5f0();
  FUN_007c2860();
  FUN_007c1ed0();
  if ((param_1 == 0) || (((param_7 < 6 && (param_3 < 4)) || (param_4 < 1)))) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xf0);
  param_1 = 1;
  if (*piVar1 != 0) {
    FUN_007328b0();
    FUN_007328e0();
    iVar4 = FUN_007804c0();
    if (iVar4 != 0) {
      param_1 = 0;
    }
  }
  *(undefined4 *)(in_ECX + 0x2800) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x2804) = 0x3f333333;
  *(undefined4 *)(in_ECX + 0x2808) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x280c) = 0x3e4ccccd;
  pfVar2 = (float *)(param_5 * 0x9d0 + 0xa20 + *(int *)(iVar3 + 0x130) * 0x13f0 + in_ECX);
  if (*pfVar2 == 0.0) {
    *(undefined4 *)(in_ECX + 0x280c) = 0x3dcccccd;
  }
  else {
    *(float *)(in_ECX + 0x280c) = *pfVar2;
  }
  if ((*(short *)(iVar3 + 0x192) == 4) && (*(short *)(iVar3 + 0x194) == 2)) {
    *(float *)(in_ECX + 0x280c) = *(float *)(in_ECX + 0x280c) + 0.1;
  }
  FUN_006a82f0(in_ECX + 0x2800);
  uVar5 = FUN_00425010(0,0);
  FUN_006023b0(0,0,0);
  uVar6 = 0;
  if (param_7 == 0) {
    uVar6 = FUN_007338f0(iVar3,param_2,param_3,param_4,param_5,param_6,param_8,param_1);
  }
  else if (param_7 == 2) {
    uVar6 = FUN_00733430(iVar3,param_2,param_3,param_4,param_5,param_6,param_8,param_1);
  }
  FUN_006023b0(uVar5,0,0);
  return uVar6;
}

