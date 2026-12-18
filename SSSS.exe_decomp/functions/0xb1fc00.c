// rea decompile_all
// name: FUN_00b1fc00
// address: 0xb1fc00
// body: available
// range: 0xb1fc00-0xb1fce1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b1fc00(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined1 local_10 [4];
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x58) == 0) {
    uVar1 = *(uint *)(in_ECX + 0x24);
    local_c = (undefined4 *)0x0;
    local_8 = 0;
    local_4 = -0x80000000;
    if (0 < (int)uVar1) {
      FUN_009afb80(local_10,&PTR_vftable_01b05524,&local_c,((int)uVar1 < 0) - 1 & uVar1,0x10);
    }
    local_8 = local_8 + uVar1;
    puVar3 = local_c;
    for (puVar2 = *(undefined4 **)(in_ECX + 0x20); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      *puVar3 = puVar2[4];
      puVar3[1] = puVar2[5];
      puVar3[2] = puVar2[6];
      puVar3[3] = puVar2[7];
      puVar3 = puVar3 + 4;
    }
    FUN_00b365b0(&local_c,in_ECX + 0x54);
    local_8 = 0;
    if (-1 < local_4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 << 4);
    }
  }
  FUN_00b34ca0(in_ECX + 0x54,param_1,param_2);
  return;
}

