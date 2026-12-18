// rea decompile_all
// name: FUN_007022b0
// address: 0x7022b0
// body: available
// range: 0x7022b0-0x7023ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007022b0(undefined4 param_1)

{
  CPane *this;
  int in_ECX;
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  int local_14;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0x8d6c) == 0) {
    uVar3 = 0x1a;
  }
  else {
    if (*(int *)(in_ECX + 0x8d6c) != 1) {
      return 1;
    }
    uVar3 = 0x1c;
  }
  local_18 = in_ECX;
  local_14 = FUN_006f9de0(uVar3);
  if (local_14 != 0) {
    this = *(CPane **)(in_ECX + 0x8d70);
    uVar1 = CPane::GetBorders(this);
    puVar2 = local_40;
    CPane::GetBorders(this);
    FUN_00413370(puVar2,uVar1);
    FUN_0041c0c0();
    local_30 = 0;
    local_2c = 0x3f800000;
    local_24 = 0x3f800000;
    local_28 = 0;
    FUN_006f7a90(&local_30);
    FUN_0041c0c0();
    uVar1 = FUN_006fa480(param_1,0x3fc00000,in_ECX + 0x8d78,&local_14,local_40);
    FUN_0056fda0(&local_30);
    FUN_00570520(local_14);
    (**(code **)(**(int **)(local_18 + 0x8d68) + 0x1c))(1);
  }
  return uVar1;
}

