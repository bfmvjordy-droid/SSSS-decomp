// rea decompile_all
// name: FUN_006e0e20
// address: 0x6e0e20
// body: available
// range: 0x6e0e20-0x6e0f39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e0e20(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int local_10;
  int local_8;
  
  FUN_00607c90();
  local_8 = 0;
  local_10 = 0;
  do {
    FUN_00518cc0(local_8);
    FUN_006dc1f0(0);
    piVar1 = (int *)FUN_0053b000();
    (**(code **)(*piVar1 + 8))();
    iVar3 = *piVar1;
    uVar2 = FUN_005644c0();
    uVar2 = FUN_005644b0(uVar2);
    uVar2 = FUN_00526ea0(uVar2);
    uVar2 = FUN_00526e90(uVar2);
    (**(code **)(iVar3 + 4))(uVar2);
    FUN_007801c0();
    FUN_006dc120(0xffffffff);
    FUN_0077f610();
    (**(code **)(*piVar1 + 0x18))();
    uVar2 = 0x3f800000;
    FUN_00519bc0(0x3f800000);
    FUN_006dba10(uVar2);
    (**(code **)(*piVar1 + 0x28))();
    FUN_00785de0(&DAT_011acd80 + local_10);
    FUN_007894b0(&DAT_011acda0 + local_10);
    FUN_006dbfd0();
    FUN_00602560();
    FUN_006dbfb0();
    iVar3 = FUN_00601c90();
    if (iVar3 != 0) {
      FUN_006dbef0((int)*(char *)(in_ECX + 0x3448));
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + 0x10;
  } while (local_10 < 0x20);
  return;
}

