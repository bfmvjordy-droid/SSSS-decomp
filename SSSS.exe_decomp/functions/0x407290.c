// rea decompile_all
// name: FUN_00407290
// address: 0x407290
// body: available
// range: 0x407290-0x407514 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00407290(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  uint local_10c;
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_108 + 0x104);
  iVar1 = in_ECX + 0xd8;
  if (*(int *)(in_ECX + 0xd8) != 0) {
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    FUN_0044a6d0(iVar1);
    piVar2 = DAT_026b68e0;
    iVar3 = (**(code **)(*DAT_026b68e0 + 0x28))();
    uVar4 = (**(code **)(*piVar2 + 0x3c))();
    local_10c = 0;
    if (uVar4 != 0) {
      do {
        puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x40))(local_10c);
        sprintf(local_108,"%dx%d",*puVar5,puVar5[1]);
        FUN_0044a6d0(iVar1);
        uVar6 = FUN_00e6bbf0();
        sprintf(local_108,"%dHz",uVar6);
        FUN_0044a6d0(iVar1);
        local_10c = local_10c + 1;
      } while (local_10c < uVar4);
    }
    if (*(int *)(iVar3 + 0x24) != 0) {
      FUN_0044a6d0(iVar1);
    }
    if (*(int *)(iVar3 + 0x28) != 0) {
      FUN_0044a6d0(iVar1);
    }
    if (*(int *)(iVar3 + 0x2c) != 0) {
      FUN_0044a6d0(iVar1);
    }
    if (*(int *)(iVar3 + 0x30) != 0) {
      FUN_0044a6d0(iVar1);
    }
    if (*(int *)(iVar3 + 0x34) != 0) {
      FUN_0044a6d0(iVar1);
    }
    if (*(int *)(iVar3 + 0x38) != 0) {
      FUN_0044a6d0(iVar1);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      FUN_0044a6d0(iVar1);
    }
    if (*(int *)(iVar3 + 0x40) != 0) {
      FUN_0044a6d0(iVar1);
    }
    if (*(int *)(iVar3 + 0x44) != 0) {
      FUN_0044a6d0(iVar1);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}

