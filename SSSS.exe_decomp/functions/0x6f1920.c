// rea decompile_all
// name: FUN_006f1920
// address: 0x6f1920
// body: available
// range: 0x6f1920-0x6f1af5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f1920(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_40 [24];
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  
  uVar3 = 7;
  FUN_00506da0(7);
  iVar1 = FUN_00506c10(uVar3);
  uVar3 = 6;
  local_28 = iVar1;
  FUN_00506da0(6);
  local_20 = FUN_00506c10(uVar3);
  if ((iVar1 != 0) && (local_20 != 0)) {
    FUN_00607c90();
    FUN_005141c0();
    local_18 = FUN_005541c0(0);
    local_1c = FUN_005541c0(1);
    local_14 = FUN_005541e0(0);
    uVar3 = FUN_005541e0(1);
    local_14 = FUN_00601ec0(local_18,local_14);
    uVar3 = FUN_00601ec0(local_1c,uVar3);
    local_18 = FUN_0053ceb0(local_20,local_18,local_14);
    iVar1 = FUN_0053ceb0(local_20,local_1c,uVar3);
    iVar2 = FUN_0053ce10(local_28,4);
    if (iVar2 != 0) {
      FUN_00547cb0(*(undefined4 *)(iVar2 + 8));
    }
    if (local_18 == 0) {
    }
    else {
      FUN_004134e0(*(undefined4 *)(local_18 + 8),*(undefined4 *)(local_18 + 0xc),
                   *(undefined4 *)(local_18 + 0x10),0x3f800000);
      FUN_0056fda0(local_40);
      FUN_00570520((float)*(int *)(local_18 + 0x14));
      uVar3 = CPane::GetBorders(*(CPane **)(local_24 + 0x1b8));
      FUN_00570e70(uVar3);
    }
    if (iVar1 != 0) {
      FUN_004134e0(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),
                   *(undefined4 *)(iVar1 + 0x20),0x3f800000);
      FUN_0056fda0(local_40);
      FUN_00570520((float)*(int *)(iVar1 + 0x24));
      uVar3 = CPane::GetBorders(*(CPane **)(local_24 + 0x1b8));
      FUN_00570e70(uVar3);
    }
  }
  return;
}

