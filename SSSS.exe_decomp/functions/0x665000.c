// rea decompile_all
// name: FUN_00665000
// address: 0x665000
// body: available
// range: 0x665000-0x665161 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00665000(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined8 uVar3;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined1 *)(in_ECX + 0xc) = (undefined1)param_2;
  memset((void *)(in_ECX + 0x10),0,0x480);
  *(undefined2 *)(in_ECX + 0x494) = 0;
  *(undefined4 *)(in_ECX + 0x4b8) = param_6;
  *(void **)(in_ECX + 0x490) = (void *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x498) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x49c) = 0;
  *(undefined4 *)(in_ECX + 0x4a0) = 0;
  *(undefined4 *)(in_ECX + 0x4a4) = 0;
  *(undefined4 *)(in_ECX + 0x4a8) = 0;
  *(undefined4 *)(in_ECX + 0x4ac) = 0;
  *(undefined4 *)(in_ECX + 0x4b0) = 0;
  *(undefined4 *)(in_ECX + 0x4b4) = param_5;
  FUN_00667d80(param_2);
  FUN_006741b0();
  iVar1 = FUN_006741b0();
  if ((iVar1 != 0) && (param_3 != 0)) {
    uVar2 = FUN_00667b20();
    *(undefined4 *)(in_ECX + 0x4a0) = uVar2;
  }
  *(undefined2 *)(in_ECX + 0x494) = 0;
  *(undefined4 *)(in_ECX + 0x4a4) = *(undefined4 *)(in_ECX + 0x4a0);
  *(int *)(in_ECX + 0x4a8) = param_3;
  *(undefined4 *)(in_ECX + 0x498) = 0xffffffff;
  FUN_006644f0();
  FUN_006636f0(extraout_ECX);
  FUN_00664780(*(undefined4 *)(in_ECX + 0x4a8),param_4);
  FUN_006637c0(in_ECX + 0x50c);
  FUN_00664c80(*(undefined4 *)(in_ECX + 0x4a8));
  FUN_00663890(in_ECX + 0x7f0);
  FUN_00664a20();
  FUN_006639d0(in_ECX + 0x5cc);
  uVar3 = FUN_006723c0();
  *(undefined8 *)(in_ECX + 0x9a0) = uVar3;
  return 1;
}

