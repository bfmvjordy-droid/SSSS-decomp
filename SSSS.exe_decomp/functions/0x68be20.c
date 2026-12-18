// rea decompile_all
// name: FUN_0068be20
// address: 0x68be20
// body: available
// range: 0x68be20-0x68bf17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068be20(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_64 [84];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13458;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00689d50();
  if ((iVar1 == 0) && (*(int *)(in_ECX + 0x6c) == 0)) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 8))();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x20))();
      if (iVar1 != 0) {
        FUN_0068c8f0();
        local_8 = 0;
        uVar2 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x48))();
        FUN_0068abd0(local_64,uVar2);
        FUN_0068d370(local_64);
        uVar2 = FUN_0068cf80();
        FUN_0068d870(uVar2);
        FUN_0068a9d0(FUN_0068b920);
        local_8 = 0xffffffff;
        FUN_0068c940();
      }
      *(undefined4 *)(in_ECX + 0x1e4) = 4;
      ExceptionList = local_10;
      return;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 0xc))();
    if (iVar1 == 2) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    FUN_0068a9b0(uVar2);
  }
  FUN_0068a9d0(&LAB_0068b810);
  ExceptionList = local_10;
  return;
}

