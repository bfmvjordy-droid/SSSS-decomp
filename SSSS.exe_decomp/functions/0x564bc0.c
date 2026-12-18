// rea decompile_all
// name: FUN_00564bc0
// address: 0x564bc0
// body: available
// range: 0x564bc0-0x564d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00564bc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_00404d30();
  FUN_007b62a0();
  local_c = FUN_00564490();
  FUN_007b62a0();
  local_8 = FUN_005644a0();
  local_28 = FUN_00547b90();
  local_24 = FUN_00547b90();
  local_20 = FUN_00547b90();
  local_1c = FUN_00547b90();
  local_18 = FUN_00547b90();
  local_14 = FUN_00547b90();
  local_10 = FUN_00547b90();
  FUN_005d6330(in_ECX + 0x1a8,*(undefined4 *)(in_ECX + 0x1fc),&local_28,1);
  FUN_005d5eb0(param_1);
  fVar5 = (float)local_8;
  fVar3 = (float10)FUN_0055d5d0();
  fVar5 = (float)((float10)(fVar5 * 0.5) - fVar3 * (float10)0.5);
  fVar3 = (float10)local_c;
  fVar4 = (float10)FUN_0055d5c0(fVar5);
  FUN_0055d5a0((float)((float10)(float)((float10)0.5 * fVar3) - fVar4 * (float10)0.5),fVar5);
  FUN_00595450();
  uVar6 = 0xffffffff;
  iVar1 = FUN_005d4ec0(0xffffffff);
  uVar2 = *(undefined4 *)(in_ECX + 0x1c4 + iVar1 * 4);
  FUN_005d4ec0(uVar2);
  FUN_00547b90();
  uVar2 = FUN_007dedb0(uVar2,uVar6);
  FUN_00595190(uVar2);
  return;
}

