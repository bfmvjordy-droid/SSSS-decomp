// rea decompile_all
// name: FUN_0063e110
// address: 0x63e110
// body: available
// range: 0x63e110-0x63e279 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0063e110(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined1 local_60 [68];
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  
  local_18 = (undefined4 *)(in_ECX + 0x100);
  puVar2 = local_18;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  local_14 = in_ECX;
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar1 = FUN_00622d70();
    FUN_0048da50(uVar1);
    puVar2 = (undefined4 *)FUN_0041c4f0(local_e0,local_a0);
    puVar4 = puVar2;
    puVar5 = (undefined4 *)(local_14 + 0x80);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    uVar1 = FUN_006198e0();
    FUN_0048da50(uVar1);
    puVar2 = (undefined4 *)FUN_0041c4f0(local_e0,local_a0);
    local_1c = (undefined4 *)(local_14 + 0x80);
    puVar4 = local_1c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar1 = FUN_0063c8c0();
    puVar2 = (undefined4 *)FUN_0041c4f0(local_e0,uVar1);
  }
  puVar4 = (undefined4 *)(local_14 + 0xc0);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0061a510(local_60,local_18);
  if ((param_2 == 0) || (*(int *)(local_14 + 0xc) == 0)) {
    if (*(int *)(local_14 + 0x34) != 0) {
      FUN_0063c7b0(*(int *)(local_14 + 0x34),local_60);
    }
    if (*(int *)(local_14 + 0x48) != 0) {
      FUN_0063c7b0(*(int *)(local_14 + 0x48),local_60);
    }
  }
  else {
    if (*(int *)(local_14 + 0x34) != 0) {
      FUN_0060df00(*(int *)(local_14 + 0x34),local_60);
    }
    if (*(int *)(local_14 + 0x48) != 0) {
      FUN_0060df00(*(int *)(local_14 + 0x48),local_60);
      return;
    }
  }
  return;
}

