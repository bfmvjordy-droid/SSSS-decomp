// rea decompile_all
// name: FUN_00ecc520
// address: 0xecc520
// body: available
// range: 0xecc520-0xecc671 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ecc520(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_28 [28];
  int local_c;
  int local_8;
  
  iVar2 = FUN_00ec4ea0(param_1);
  if (iVar2 == 0) {
    FUN_00ec8530(param_1,param_2,param_3);
    if (param_4 == '\0') {
      local_8 = local_8 + 1;
    }
    else {
      local_c = local_c + 1;
    }
    if (*(uint *)(in_ECX + 8) == (*(uint *)(in_ECX + 0xc) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 4),0x28);
    }
    if (*(int *)(in_ECX + 4) + *(int *)(in_ECX + 8) * 0x28 != 0) {
      FUN_00ec8600(local_28);
    }
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
    FUN_00ece3e0();
  }
  else {
    if (param_4 == '\0') {
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
    }
    else {
      *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
    }
    if ((1 < *(int *)(iVar2 + 0x1c)) || (1 < *(int *)(iVar2 + 0x20))) {
      *(undefined1 *)(iVar2 + 0x25) = 1;
    }
    if (*(uint *)(iVar2 + 0x14) == (*(uint *)(iVar2 + 0x18) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar2 + 0x10),4);
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0x14) * 4) = param_3;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
    if (*(uint *)(iVar2 + 8) == (*(uint *)(iVar2 + 0xc) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar2 + 4),0x18);
    }
    puVar1 = (undefined4 *)(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 8) * 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
    }
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    if (2 < *(int *)(iVar2 + 0x14)) {
      *(undefined1 *)(iVar2 + 0x24) = 1;
      return;
    }
  }
  return;
}

