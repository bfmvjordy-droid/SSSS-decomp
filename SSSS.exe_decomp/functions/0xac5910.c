// rea decompile_all
// name: FUN_00ac5910
// address: 0xac5910
// body: available
// range: 0xac5910-0xac5a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac5910(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_EBX;
  char cStack_49;
  char *pcStack_48;
  char *pcStack_44;
  int *piStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  int *piStack_34;
  char *pcStack_30;
  int iStack_2c;
  int *piStack_28;
  char *pcStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int local_8 [2];
  
  uStack_18 = "useKdTree";
  piStack_1c = local_8;
  iStack_20 = 0xac592c;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_24 = (char *)0xac593c;
  iVar1 = (**(code **)(*unaff_EBX + 0x30))();
  pcStack_24 = "useMultipleTree";
  piStack_28 = local_8 + -3;
  uStack_18 = (char *)CONCAT13(iVar1 != 0,(undefined3)uStack_18);
  iStack_2c = 0xac5956;
  (**(code **)(*(int *)*param_1 + 0xc))();
  iStack_2c = (int)uStack_18;
  pcStack_30 = (char *)0xac5966;
  (**(code **)(*piStack_1c + 0x30))();
  pcStack_30 = "useHybridBroadphase";
  piStack_34 = &iStack_20;
  pcStack_38 = (char *)0xac5979;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_38 = pcStack_24;
  pcStack_3c = (char *)0xac5989;
  iVar1 = (**(code **)(*piStack_28 + 0x30))();
  pcStack_3c = "standaloneBroadphase";
  piStack_40 = &iStack_2c;
  pcStack_44 = (char *)0xac59a1;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_44 = pcStack_30;
  pcStack_48 = (char *)0xac59b1;
  iVar2 = (**(code **)(*piStack_34 + 0x30))();
  pcStack_48 = "broadPhaseType";
  iStack_2c = CONCAT31(iStack_2c._1_3_,iVar2 != 0);
  (**(code **)(*(int *)*param_1 + 0xc))();
  (**(code **)(*piStack_40 + 0x44))(pcStack_3c);
  if (iVar1 == 0) {
    cStack_49 = (char)((uint)&pcStack_38 >> 0x18);
    if (cStack_49 != '\0') {
      (**(code **)(*(int *)*param_1 + 0xc))(&pcStack_48,"broadPhaseType");
      (**(code **)(iRam00000000 + 0x44))(&pcStack_38,3);
    }
    return;
  }
  (**(code **)(*(int *)*param_1 + 0xc))(&pcStack_48,"broadPhaseType");
  if ((char)pcStack_44 == '\0') {
    (**(code **)(iRam00000000 + 0x44))(&pcStack_38,2);
    return;
  }
  (**(code **)(iRam00000000 + 0x44))(&pcStack_38,1);
  return;
}

