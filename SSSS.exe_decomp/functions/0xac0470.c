// rea decompile_all
// name: FUN_00ac0470
// address: 0xac0470
// body: available
// range: 0xac0470-0xac056a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac0470(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_EDI;
  int *piVar3;
  undefined4 uStack_6c;
  char ***pppcStack_68;
  char *pcStack_64;
  char **ppcStack_60;
  int *piStack_5c;
  char **ppcStack_58;
  char *pcStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  char **ppcStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  char *apcStack_2c [2];
  undefined4 uStack_24;
  int *piStack_20;
  char *pcStack_1c;
  int local_10 [4];
  
  pcStack_1c = "yieldStrength";
  piStack_20 = local_10;
  uStack_24 = 0xac048c;
  (**(code **)(*(int *)*param_1 + 0xc))();
  uStack_24 = 8;
  apcStack_2c[0] = (char *)0xac049e;
  iVar1 = (**(code **)(*unaff_EDI + 0x38))();
  apcStack_2c[0] = "yieldStrengthDiag";
  piStack_30 = local_10 + -2;
  piStack_34 = (int *)0xac04b3;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_34 = (int *)&DAT_00000004;
  pcStack_3c = pcStack_1c;
  pcStack_40 = (char *)0xac04c6;
  iStack_38 = iVar1;
  (**(code **)(*piStack_20 + 0x48))();
  pcStack_40 = "yieldStrengthOffDiag";
  ppcStack_44 = apcStack_2c;
  piStack_48 = (int *)0xac04d9;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_48 = (int *)&DAT_00000004;
  iStack_4c = iVar1 + 0x10;
  piStack_50 = piStack_30;
  pcStack_54 = (char *)0xac04ef;
  (**(code **)(*piStack_34 + 0x48))();
  pcStack_54 = "ultimateStrength";
  ppcStack_58 = &pcStack_40;
  piStack_5c = (int *)0xac0502;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_5c = (int *)&DAT_00000008;
  ppcStack_60 = ppcStack_44;
  pcStack_64 = (char *)0xac0514;
  iVar2 = (**(code **)(*piStack_48 + 0x38))();
  pcStack_64 = "ultimateStrengthDiag";
  pppcStack_68 = &ppcStack_58;
  uStack_6c = 0xac0529;
  (**(code **)(*(int *)*param_1 + 0xc))();
  uStack_6c = 4;
  piVar3 = piStack_5c;
  iVar1 = iVar2;
  (**(code **)(*ppcStack_60 + 0x48))(piStack_5c,iVar2);
  (**(code **)(*(int *)*param_1 + 0xc))(&uStack_6c,"ultimateStrengthOffDiag");
  (**(code **)(*piVar3 + 0x48))(iVar1,iVar2 + 0x10,4);
  return;
}

