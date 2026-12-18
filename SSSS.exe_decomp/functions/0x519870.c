// rea decompile_all
// name: FUN_00519870
// address: 0x519870
// body: available
// range: 0x519870-0x5199a8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00519870(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_70 [64];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 *local_18;
  int local_14;
  
  FUN_00795d00();
  if (*(int *)(in_ECX + 0xb0) != 0) {
    local_14 = in_ECX + 0xc0;
    FUN_00513960();
    uVar2 = FUN_00437f70();
    FUN_00429680(uVar2);
    local_18 = (undefined4 *)(in_ECX + 0xd0);
    FUN_00413a50();
    puVar3 = (undefined4 *)FUN_00519790(local_70);
    puVar1 = local_18;
    puVar6 = (undefined4 *)(in_ECX + 0xd0);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00519850(local_14);
    FUN_007b8290();
    pfVar4 = (float *)FUN_0045ef00();
    local_30 = *pfVar4;
    local_2c = pfVar4[1];
    local_28 = pfVar4[2];
    local_24 = pfVar4[3];
    iVar5 = FUN_00519560();
    if (iVar5 != 0) {
      local_30 = -local_30;
    }
    FUN_00413510(puVar1);
    FUN_00423e00(&local_30);
    FUN_007b8290();
    pfVar4 = (float *)FUN_005196e0();
    local_30 = *pfVar4;
    local_2c = pfVar4[1];
    local_28 = pfVar4[2];
    local_24 = pfVar4[3];
    iVar5 = FUN_00519560();
    if (iVar5 != 0) {
      local_30 = -local_30;
    }
    FUN_00413510(puVar1);
    FUN_00423dc0(&local_30);
  }
  return;
}

