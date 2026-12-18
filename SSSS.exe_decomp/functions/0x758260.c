// rea decompile_all
// name: FUN_00758260
// address: 0x758260
// body: available
// range: 0x758260-0x7583b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00758260(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  FUN_00745290();
  iVar3 = FUN_007444f0(*puVar2);
  piVar1 = param_2;
  *param_2 = iVar3;
  iVar3 = FUN_00735980(iVar3);
  *param_3 = iVar3;
  if (iVar3 != 0) {
    FUN_0074b430(*piVar1);
    fVar6 = (float10)FUN_00503f80();
    if ((float10)0 == fVar6) {
      return 0;
    }
    fVar6 = (float10)FUN_00743880(*piVar1,(float)fVar6,0xffffffff);
    param_2 = (int *)(float)fVar6;
    uVar4 = FUN_007576c0((float)fVar6);
    puVar2[1] = (float)puVar2[1] + (float)param_2;
    FUN_0045f130(uVar4);
    FUN_0045eef0(&param_2);
    FUN_0045f130(uVar4);
    FUN_0045eef0(&param_2);
    FUN_0045f130(0);
    iVar3 = *piVar1;
    iVar5 = FUN_0073ce30(&param_2);
    if (iVar5 != 0) {
      FUN_0045f130(1);
      *(int **)(iVar3 + 0x120) = param_2;
    }
    iVar5 = *piVar1;
    iVar3 = iVar5 + 0x120;
    uVar4 = FUN_00535010(&param_2,iVar3);
    fVar6 = (float10)FUN_00534fc0(uVar4);
    param_2 = (int *)(float)fVar6;
    iVar3 = FUN_0045eeb0(iVar3);
    if (iVar3 == 0) {
      *(float *)(iVar5 + 0x158) =
           (1.0 - (float)param_2) * *(float *)(*param_3 + 0x9c) +
           *(float *)(*param_3 + 0xa0) * (float)param_2;
      return 0;
    }
  }
  return 1;
}

