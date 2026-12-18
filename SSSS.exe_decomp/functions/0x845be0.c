// rea decompile_all
// name: FUN_00845be0
// address: 0x845be0
// body: available
// range: 0x845be0-0x845d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00845be0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,char param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    return 0x80004005;
  }
  if (param_11 != '\0') {
    FUN_0082af00(2,2,4);
  }
  fVar7 = (float)*(int *)(param_2 + 0x44);
  if (*(int *)(param_2 + 0x44) < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar1 = *(float *)(param_2 + 0x68);
  fVar2 = *(float *)(param_2 + 0x70);
  fVar8 = (float)*(int *)(param_2 + 0x48);
  if (*(int *)(param_2 + 0x48) < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar3 = *(float *)(param_2 + 0x6c);
  iVar5 = *(int *)(param_1 + 0x44);
  iVar6 = *(int *)(param_1 + 0x48);
  fVar4 = *(float *)(param_2 + 0x74);
  uVar11 = FUN_00826540(0,0,1,0,0);
  if (-1 < (int)uVar11) {
    FUN_00824900(0,0);
    fVar9 = (float)iVar6;
    if (iVar6 < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    fVar10 = (float)iVar5;
    if (iVar5 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    uVar11 = FUN_00840a30(0,0,fVar10,fVar9,0,0,fVar7 * fVar1 + fVar2,fVar8 * fVar3 + fVar4,
                          *(undefined4 *)(param_2 + 0x84),param_3,param_4,param_5,param_6,param_7,
                          param_8,param_9,param_10,0);
    uVar11 = uVar11 & (-1 < (int)uVar11) - 1;
  }
  return uVar11;
}

