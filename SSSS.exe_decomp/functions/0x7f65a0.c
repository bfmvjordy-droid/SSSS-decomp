// rea decompile_all
// name: FUN_007f65a0
// address: 0x7f65a0
// body: available
// range: 0x7f65a0-0x7f66f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f65a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  int in_ECX;
  
  iVar7 = *(int *)(in_ECX + 0x3b0);
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar7 == -1) {
    iVar7 = *(int *)(iVar1 + 0x5c);
  }
  if (iVar7 < *(int *)(iVar1 + 0x24)) {
    iVar7 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar7 * 4);
  }
  else {
    iVar7 = 0;
  }
  if (*(int *)(param_1 + 0x88) != *(int *)(iVar7 + 0x8c + *(int *)(iVar7 + 0x80) * 4)) {
    fVar2 = (float)*(int *)(param_1 + 0x44);
    bVar6 = false;
    if (*(int *)(param_1 + 0x44) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x48) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)*(int *)(iVar7 + 0x44);
    if (*(int *)(iVar7 + 0x44) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar5 = (float)*(int *)(iVar7 + 0x48);
    if (*(int *)(iVar7 + 0x48) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    if ((fVar4 == fVar2) && (fVar5 == fVar3)) {
      bVar6 = true;
      (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(1);
    }
    FUN_0080c120();
    FUN_0080c1e0();
    FUN_00843830(0,0,fVar4,fVar5,0,0,*(float *)(param_1 + 0x68) * fVar2 + *(float *)(param_1 + 0x70)
                 ,*(float *)(param_1 + 0x6c) * fVar3 + *(float *)(param_1 + 0x74),1,0,param_3,
                 *(undefined4 *)(param_1 + 0x84),param_2,0);
    if (bVar6) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0x3c))(0);
    }
  }
  return 0;
}

