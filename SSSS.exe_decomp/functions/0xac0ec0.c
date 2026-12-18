// rea decompile_all
// name: FUN_00ac0ec0
// address: 0xac0ec0
// body: available
// range: 0xac0ec0-0xac0f62 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ac0ec0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *unaff_ESI;
  undefined4 *puVar3;
  char *pcStack_30;
  char *pcStack_2c;
  int *piStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  char *pcStack_18;
  int local_8 [2];
  
  pcStack_18 = "startBoneIndex";
  piStack_1c = local_8;
  uStack_20 = 0xac0edd;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_24 = (char *)0xac0eed;
  piVar1 = (int *)(**(code **)(*unaff_ESI + 0x30))();
  pcStack_24 = "numBones";
  piStack_28 = local_8 + -3;
  pcStack_2c = (char *)0xac0f02;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_2c = pcStack_18;
  pcStack_30 = (char *)0xac0f12;
  uVar2 = (**(code **)(*piStack_1c + 0x30))();
  pcStack_30 = "startBoneSetId";
  puVar3 = &uStack_20;
  (**(code **)(*(int *)*param_1 + 0xc))(puVar3);
  (**(code **)(*piStack_28 + 0x44))(pcStack_24);
  (**(code **)(*(int *)*param_1 + 0xc))(&pcStack_30,"numBoneSets");
  (**(code **)(*piVar1 + 0x44))(puVar3,uVar2);
  return;
}

