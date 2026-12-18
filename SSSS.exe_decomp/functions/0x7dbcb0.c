// rea decompile_all
// name: FUN_007dbcb0
// address: 0x7dbcb0
// body: available
// range: 0x7dbcb0-0x7dbdbc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007dbcb0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  puVar1 = (undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x124) = 0;
  iVar2 = FUN_0099d4dd(puVar1);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
    goto LAB_007dbd69;
  }
  FUN_0099a6b8(*(undefined4 *)(in_ECX + 0x18),param_1 + 4,&local_c);
  if ((-1 < local_8) && ((0 < local_8 || (local_c != 0)))) {
    *(int *)(param_1 + 0x108) = local_c;
    iVar2 = FUN_00404440(local_c,0,0xffffffff,0);
    *(int *)(param_1 + 0x104) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x124) = 0xfffffffa;
      goto LAB_007dbd69;
    }
    iVar2 = FUN_0099d0f0(*puVar1,*(undefined4 *)(in_ECX + 0x18),param_1 + 4,0,0,local_c,local_8,
                         iVar2,local_c,local_8);
    if (iVar2 == 0) goto LAB_007dbd69;
  }
  *(undefined4 *)(param_1 + 0x124) = 0xfffffff9;
LAB_007dbd69:
  *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 1;
  if (*(int *)(param_1 + 0x124) == 0) {
    *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
    return;
  }
  FUN_0099d2a7(*puVar1);
  *puVar1 = 0;
  if (*(int *)(param_1 + 0x104) != 0) {
    FUN_00404860(*(int *)(param_1 + 0x104));
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  return;
}

