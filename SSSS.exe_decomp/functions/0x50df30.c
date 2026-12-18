// rea decompile_all
// name: FUN_0050df30
// address: 0x50df30
// body: available
// range: 0x50df30-0x50df69 inclusive
// range: 0x50df70-0x50e069 inclusive
// range: 0x50e070-0x50e13a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0050df30(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8;
  
  FUN_00607c90();
  iVar1 = FUN_0050a070();
  if (iVar1 == 0) {
    if (*(int *)(in_ECX + 0xc0) == 1) {
      iVar1 = 3;
      do {
        FUN_005080e0(0);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      iVar1 = 4;
      do {
        FUN_005080e0(0);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      iVar1 = 9;
      do {
        iVar3 = iVar1;
        FUN_005080e0(0);
        iVar1 = iVar3 + -1;
      } while (iVar1 != 0);
      iVar3 = iVar3 + 6;
      do {
        iVar1 = 0x10;
        do {
          FUN_005080e0(0);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(undefined4 *)(in_ECX + 0xc0) = 0;
    }
  }
  else if (*(int *)(in_ECX + 0xc0) == 0) {
    iVar1 = 3;
    do {
      FUN_005080e0(1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = 4;
    do {
      FUN_005080e0(1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = 9;
    do {
      FUN_005080e0(1);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    local_8 = 7;
    do {
      iVar1 = 0x10;
      do {
        FUN_005080e0(1);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    *(undefined4 *)(in_ECX + 0xc0) = 1;
  }
  puVar4 = (undefined4 *)(in_ECX + 0xe4);
  iVar1 = 3;
  do {
    (**(code **)(*(int *)*puVar4 + 0xc))();
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0xd4);
  iVar1 = 4;
  do {
    (**(code **)(*(int *)*puVar4 + 0xc))();
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0xf0);
  iVar1 = 9;
  do {
    iVar3 = iVar1;
    (**(code **)(*(int *)*puVar4 + 0xc))();
    puVar4 = puVar4 + 1;
    iVar1 = iVar3 + -1;
  } while (iVar1 != 0);
  if ((*(int *)(in_ECX + 0xc0) == 0) && (*(int *)(in_ECX + 0x28) != 0)) {
    iVar2 = FUN_00509150();
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = iVar3;
    }
    iVar3 = FUN_00509300();
    if (iVar3 != 0) {
      iVar1 = 1;
    }
    iVar3 = FUN_0050ae30();
    if (iVar3 != 0) {
      iVar1 = 1;
    }
    *(int *)(in_ECX + 0x28) = iVar1;
  }
  return 1;
}

