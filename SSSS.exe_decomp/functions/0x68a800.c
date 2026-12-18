// rea decompile_all
// name: FUN_0068a800
// address: 0x68a800
// body: available
// range: 0x68a800-0x68a93c inclusive
// range: 0x68a940-0x68a9a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0068a800(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  uint local_14;
  uint local_10;
  
  if (*(int *)(in_ECX + 0x70) == 0) {
    FUN_0068d2e0(0);
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x38))();
  uVar2 = FUN_0068d270();
  if (uVar2 < uVar1) {
    return 0;
  }
  FUN_0068d2e0(uVar1);
  uVar2 = 0;
  local_10 = 0xffffffff;
  local_14 = 0xffffffff;
  if (uVar1 != 0) {
    do {
      piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 0x70) + 0x44))(uVar2);
      FUN_0068d350(uVar2);
      iVar4 = (**(code **)(*piVar3 + 4))();
      if (iVar4 != 0) {
        FUN_0068d310(uVar2);
        local_10 = uVar2;
      }
      iVar4 = (**(code **)(*piVar3 + 8))();
      if (iVar4 != 0) {
        FUN_0068d330(uVar2);
        local_14 = uVar2;
      }
      iVar4 = (**(code **)(*piVar3 + 0x10))();
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*piVar3 + 8))();
        uVar5 = 0;
        if (iVar4 != 0) goto LAB_0068a8d3;
      }
      else {
LAB_0068a8d3:
        uVar5 = 1;
      }
      FUN_0068d120(uVar5);
      uVar5 = FUN_0068d130();
      FUN_0068d140(uVar5);
      FUN_0068d160(0);
      uVar5 = (**(code **)(*piVar3 + 0xc))();
      FUN_0068d1c0(uVar5);
      uVar5 = (**(code **)(*piVar3 + 0x20))();
      FUN_0068d1f0(uVar5);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  uVar6 = FUN_0068d270();
  uVar2 = uVar1;
  if (uVar1 < uVar6) {
    do {
      FUN_0068d350(uVar2);
      FUN_0068d100();
      uVar2 = uVar2 + 1;
      uVar6 = FUN_0068d270();
    } while (uVar2 < uVar6);
  }
  if ((local_10 < uVar1) && (local_14 < uVar1)) {
    if (local_10 == local_14) {
      if (*(int *)(in_ECX + 0x58) == 0) {
        return 0;
      }
    }
    else if (*(int *)(in_ECX + 0x58) != 0) {
      return 0;
    }
  }
  return 1;
}

