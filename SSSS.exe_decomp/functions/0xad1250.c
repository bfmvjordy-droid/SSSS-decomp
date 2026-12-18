// rea decompile_all
// name: FUN_00ad1250
// address: 0xad1250
// body: available
// range: 0xad1250-0xad1364 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ad1250(undefined4 *param_1,int param_2,undefined4 param_3,code *param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  
  uVar2 = FUN_009bd4f0();
  uVar1 = param_3;
  uVar2 = FUN_009dd2d0(uVar2);
  FUN_009dd610(&param_2,uVar2);
  uVar2 = param_5;
  if ((char)param_2 != '\0') {
    *param_1 = 0;
    return;
  }
  piVar3 = (int *)(*param_4)(&param_2);
  if (*piVar3 == 1) {
LAB_00ad1354:
    *param_1 = 1;
    return;
  }
  uVar4 = FUN_009bd4f0();
  FUN_009dd210(uVar4,1);
  iVar5 = FUN_009bd540();
  if (iVar5 != 0) {
    uVar4 = uVar1;
    pcVar7 = param_4;
    uVar8 = uVar2;
    uVar6 = FUN_009bd540(uVar1,param_4,uVar2);
    piVar3 = (int *)FUN_00ad1250(&param_2,uVar6,uVar4,pcVar7,uVar8);
    if (*piVar3 == 1) goto LAB_00ad1354;
  }
  param_2 = 0;
  iVar5 = FUN_009bd760();
  if (0 < iVar5) {
    do {
      iVar5 = FUN_009bd770(param_2);
      if (*(int *)(iVar5 + 4) != 0) {
        uVar4 = uVar1;
        pcVar7 = param_4;
        uVar8 = uVar2;
        uVar6 = FUN_009dbca0(uVar1,param_4,uVar2);
        piVar3 = (int *)FUN_00ad1250(&param_3,uVar6,uVar4,pcVar7,uVar8);
        if (*piVar3 == 1) goto LAB_00ad1354;
      }
      param_2 = param_2 + 1;
      iVar5 = FUN_009bd760();
    } while (param_2 < iVar5);
  }
  *param_1 = 0;
  return;
}

