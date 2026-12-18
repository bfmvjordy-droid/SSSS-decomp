// rea decompile_all
// name: FUN_005235e0
// address: 0x5235e0
// body: available
// range: 0x5235e0-0x523763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005235e0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  undefined1 local_30 [24];
  undefined4 *local_18;
  int local_14;
  
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0xa0);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0xa4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(in_ECX + 0xa8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0xac);
  local_18 = (undefined4 *)(in_ECX + 0x10);
  puVar5 = local_18;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar5 = (undefined4 *)(in_ECX + 0x90);
  *puVar5 = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x144) = param_4;
  local_14 = in_ECX;
  iVar6 = FUN_007215b0(puVar5);
  puVar4 = PTR_DAT_01ed7834;
  if (iVar6 != 0) {
    *(undefined4 *)(local_14 + 0xc0) = *(undefined4 *)PTR_DAT_01ed7834;
    *(undefined4 *)(local_14 + 0xc4) = *(undefined4 *)(puVar4 + 4);
    *(undefined4 *)(local_14 + 200) = *(undefined4 *)(puVar4 + 8);
    *(undefined4 *)(local_14 + 0xcc) = *(undefined4 *)(puVar4 + 0xc);
    puVar4 = PTR_DAT_01ed7834;
    *(undefined4 *)(local_14 + 0xd0) = *(undefined4 *)PTR_DAT_01ed7834;
    *(undefined4 *)(local_14 + 0xd4) = *(undefined4 *)(puVar4 + 4);
    *(undefined4 *)(local_14 + 0xd8) = *(undefined4 *)(puVar4 + 8);
    *(undefined4 *)(local_14 + 0xdc) = *(undefined4 *)(puVar4 + 0xc);
    return;
  }
  if (*(int *)(local_14 + 0x144) == 0) {
    *(undefined4 *)(local_14 + 0xc0) = *puVar5;
    *(undefined4 *)(local_14 + 0xc4) = *(undefined4 *)(in_ECX + 0x94);
    *(undefined4 *)(local_14 + 200) = *(undefined4 *)(in_ECX + 0x98);
    *(undefined4 *)(local_14 + 0xcc) = *(undefined4 *)(in_ECX + 0x9c);
    FUN_00523550((undefined4 *)(local_14 + 0xc0));
    return;
  }
  puVar5 = (undefined4 *)FUN_00721540(local_30,local_18,puVar5);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)(local_14 + 0xc0) = *puVar5;
  *(undefined4 *)(local_14 + 0xc4) = uVar1;
  *(undefined4 *)(local_14 + 200) = uVar2;
  *(undefined4 *)(local_14 + 0xcc) = uVar3;
  FUN_00523550((undefined4 *)(local_14 + 0xc0));
  return;
}

