// rea decompile_all
// name: FUN_00acd390
// address: 0xacd390
// body: available
// range: 0xacd390-0xacd440 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00acd390(undefined4 *param_1)

{
  float10 fVar1;
  int **ppiVar2;
  char **ppcStack_38;
  char *pcStack_34;
  int *piStack_30;
  int *piStack_2c;
  int **ppiStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  int **ppiStack_1c;
  int *piStack_18;
  int *local_10 [2];
  float fStack_8;
  
  piStack_18 = (int *)0x19d07fc;
  ppiStack_1c = local_10;
  uStack_20 = 0xacd3ab;
  (**(code **)(*(int *)*param_1 + 0xc))();
  pcStack_24 = (char *)0xacd3bb;
  fVar1 = (float10)(**(code **)(*piStack_18 + 0x3c))();
  fStack_8 = (float)fVar1;
  pcStack_24 = "factorA";
  ppiStack_28 = local_10 + -1;
  piStack_2c = (int *)0xacd3d2;
  (**(code **)(*(int *)*param_1 + 0xc))();
  piStack_2c = local_10[0];
  piStack_30 = piStack_18;
  pcStack_34 = (char *)0xacd3ea;
  (*(code *)(*ppiStack_1c)[0x14])();
  pcStack_34 = "old_factorB";
  ppcStack_38 = &pcStack_24;
  (**(code **)(*(int *)*param_1 + 0xc))();
  ppiVar2 = ppiStack_28;
  fVar1 = (float10)(**(code **)(*piStack_2c + 0x3c))(ppiStack_28);
  pcStack_24 = (char *)(float)fVar1;
  (**(code **)(*(int *)*param_1 + 0xc))(&ppcStack_38);
  (*pcRam746361b6)(ppiVar2,piStack_2c);
  return;
}

