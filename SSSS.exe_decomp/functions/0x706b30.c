// rea decompile_all
// name: FUN_00706b30
// address: 0x706b30
// body: available
// range: 0x706b30-0x706cd6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00706b30(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  FUN_00607c90();
  iVar2 = FUN_005ef150();
  if (iVar2 != 0) {
    iVar2 = FUN_00706070();
    cVar1 = FUN_005ef130();
    if ((cVar1 != '\0') || (iVar2 == 0)) {
      FUN_005eee20(2);
    }
    if (*(int *)(in_ECX + 0x32c) != 0) {
      FUN_005eee20(6);
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1ac));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1b0));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1b4));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1b8));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1bc));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1c0));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1c4));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1c8));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1d0));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1d4));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1d8));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1dc));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1e0));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1e4));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1e8));
      FUN_00547b70(*(undefined4 *)(in_ECX + 0x1ec));
      FUN_007da600();
      FUN_007d99b0();
      FUN_00607c90();
      iVar2 = 0;
      do {
        cVar1 = FUN_006f3c90(iVar2);
        if (cVar1 != '\0') {
          uVar3 = FUN_007d65c0(0xffffffff);
          FUN_00603110(iVar2,"resource\\ui",(&PTR_s_btn_STEAM_01af5888)[iVar2],uVar3);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 9);
      FUN_006f3c80();
      FUN_007da600();
      FUN_007d9ca0();
      uVar3 = 0xffffffff;
      FUN_007d2cb0(0xffffffff);
      FUN_007d5970(uVar3);
    }
  }
  return;
}

