// rea decompile_all
// name: FUN_006cdd50
// address: 0x6cdd50
// body: available
// range: 0x6cdd50-0x6cde7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cdd50(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  
  *(undefined4 *)(in_ECX + 0x2a4) = 0;
  FUN_006cd570(*(undefined4 *)(in_ECX + 0x25c),1);
  piVar1 = *(int **)(in_ECX + 0x1e4);
  fVar3 = (float10)(**(code **)(*piVar1 + 0x78))();
  fVar4 = (float)((float10)((float)param_2 * 0.5) - fVar3 * (float10)0.5);
  fVar3 = (float10)(**(code **)(*piVar1 + 0x74))(fVar4);
  FUN_006b4960((float)((float10)(float)((float10)0.5 * (float10)param_1) - fVar3 * (float10)0.5),
               fVar4);
  FUN_005dde80(*(undefined4 *)(in_ECX + 600),1);
  FUN_00596ae0(10,0,0x41200000);
  FUN_00595450();
  uVar2 = FUN_007dedb0(DAT_01af1304,0xffffffff);
  FUN_00595190(uVar2);
  FUN_00568f90(1);
  FUN_0056a920(0x2003,&DAT_01af160c,3,*(undefined4 *)(in_ECX + 0x1c0));
  FUN_0056a980(0x30,0,0);
  FUN_0056aeb0(0x20,0x2e,*(undefined4 *)(in_ECX + 0x1c0),1);
  return;
}

