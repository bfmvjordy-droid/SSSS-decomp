// rea decompile_all
// name: FUN_00544c80
// address: 0x544c80
// body: available
// range: 0x544c80-0x544dfa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00544c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(in_ECX + 0x130) == 0) {
    FUN_00540d10();
    return 0;
  }
  iVar1 = FUN_00543010();
  FUN_00544ba0(param_1,in_ECX + 0x138);
  FUN_007d0e60();
  if (*(int *)(in_ECX + 0x1bc) == 0) {
    uVar3 = *(undefined4 *)(in_ECX + 0x188);
    uVar2 = *(undefined4 *)(in_ECX + 0x184);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x184);
    uVar3 = 2;
  }
  FUN_007cc370(uVar2,uVar3);
  FUN_007ca4f0(*(undefined4 *)(in_ECX + 0x18c));
  FUN_007ca4e0(*(undefined4 *)(in_ECX + 400));
  local_20 = *(undefined4 *)(in_ECX + 0x194);
  local_1c = *(undefined4 *)(in_ECX + 0x198);
  local_18 = 0;
  local_14 = 0x3f800000;
  FUN_007d57c0(param_1,&local_20,param_2,param_3,param_4);
  FUN_00509f10(local_20);
  FUN_00509f30(local_1c);
  if (iVar1 == 1) {
    uVar2 = extraout_ECX;
    FUN_004968b0(in_ECX + 0x164);
    FUN_007d1640(*(undefined4 *)(in_ECX + 0x168),uVar2);
  }
  else if (iVar1 == 2) {
    uVar2 = extraout_ECX;
    FUN_004968b0(in_ECX + 0x16c);
    FUN_007d17d0(*(undefined4 *)(in_ECX + 0x170),uVar2);
    return 1;
  }
  return 1;
}

