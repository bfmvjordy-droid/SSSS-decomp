// rea decompile_all
// name: FUN_008ee6dc
// address: 0x8ee6dc
// body: available
// range: 0x8ee6dc-0x8ee8a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ee6dc(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(in_EAX + 4);
  FUN_008fee6c(iVar1);
  FUN_008fef9f(iVar1);
  FUN_008fefee(iVar1);
  FUN_008ee483(1);
  iVar2 = FUN_008e91b1(param_2,&local_8,1);
  if (iVar2 == 1) {
    iVar2 = local_8;
    if (local_8 == -1) {
      iVar2 = -1;
    }
    *(int *)(iVar1 + 0x170) = iVar2;
  }
  iVar2 = FUN_008e91e5(param_2,&local_8,1);
  if (iVar2 == 1) {
    *(int *)(param_1 + 0xb0) = local_8;
  }
  iVar2 = FUN_008e9219(param_2,&local_c,1);
  if (iVar2 == 1) {
    *(undefined4 *)(iVar1 + 0x184) = local_c;
  }
  iVar2 = FUN_008e9253(param_2,&local_8,1);
  if (iVar2 == 1) {
    FUN_008febbf(iVar1,local_8);
  }
  iVar2 = FUN_008e9287(param_2,&local_8,1);
  if (iVar2 == 1) {
    FUN_008fef7c(iVar1,0xf,0,local_8);
  }
  iVar2 = FUN_008e92e6(param_2,&local_10,1);
  if (iVar2 == 1) {
    FUN_008fef7c(iVar1,0xe,0,local_10);
  }
  iVar3 = FUN_008e931c(param_2,&local_14,1);
  if (iVar3 == 1) {
    FUN_008fef7c(iVar1,0xe,2,local_14);
  }
  iVar4 = FUN_008e9354(param_2,&local_18,1);
  if (iVar4 == 1) {
    FUN_008fef7c(iVar1,0xe,1,local_18);
  }
  iVar5 = FUN_008e938c(param_2,&local_1c,1);
  if (iVar5 == 1) {
    FUN_008fef7c(iVar1,0xe,3,local_1c);
  }
  iVar6 = FUN_008e93c4(param_2,&local_20,1);
  if (iVar6 == 1) {
    FUN_008fef7c(iVar1,0xe,4,local_20);
  }
  if (iVar6 == 1 || (iVar5 == 1 || (iVar4 == 1 || (iVar3 == 1 || iVar2 == 1)))) {
    FUN_008fef60(iVar1,0xe,1);
    FUN_008fefb3(iVar1,0xe);
  }
  else {
    FUN_008fef60(iVar1,0xe,0);
  }
  return;
}

