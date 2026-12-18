// rea decompile_all
// name: FUN_00a347e0
// address: 0xa347e0
// body: available
// range: 0xa347e0-0xa348eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a347e0(undefined4 param_1)

{
  LPVOID pvVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = -0x80000000;
  FUN_00a09da0(*(undefined4 *)(in_ECX + 0x14),0,0);
  FUN_00a34610(param_1,local_18,&local_24);
  if (local_20 == 0) {
    FUN_00a06c10();
    local_20 = 0;
    if (-1 < local_1c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_24,local_1c * 4);
    }
    return 0;
  }
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_009ebbf0(uStack_10,0,uStack_14);
  }
  FUN_009f1d10(&local_1c,local_18 + -0x10,0x28,0);
  FUN_00a06c10();
  local_24 = 0;
  if (-1 < local_20) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(unaff_ESI,local_20 * 4);
  }
  return uVar3;
}

