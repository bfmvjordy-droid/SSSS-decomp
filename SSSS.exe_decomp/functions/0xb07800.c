// rea decompile_all
// name: FUN_00b07800
// address: 0xb07800
// body: available
// range: 0xb07800-0xb078e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b07800(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 local_10 [4];
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(iVar1 + 0x58) == 0) {
    uVar2 = *(uint *)(iVar1 + 0x24);
    local_c = (undefined4 *)0x0;
    local_8 = 0;
    local_4 = -0x80000000;
    if (0 < (int)uVar2) {
      FUN_009afb80(local_10,&PTR_vftable_01b05524,&local_c,((int)uVar2 < 0) - 1 & uVar2,0x10);
    }
    local_8 = local_8 + uVar2;
    puVar4 = local_c;
    for (puVar3 = *(undefined4 **)(iVar1 + 0x20); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      *puVar4 = puVar3[4];
      puVar4[1] = puVar3[5];
      puVar4[2] = puVar3[6];
      puVar4[3] = puVar3[7];
      puVar4 = puVar4 + 4;
    }
    FUN_00b365b0(&local_c,iVar1 + 0x54);
    local_8 = 0;
    if (-1 < local_4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 << 4);
    }
  }
  FUN_00b34ca0(iVar1 + 0x54,param_1,param_2);
  return;
}

