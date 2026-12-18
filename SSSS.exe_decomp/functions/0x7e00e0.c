// rea decompile_all
// name: FUN_007e00e0
// address: 0x7e00e0
// body: available
// range: 0x7e00e0-0x7e0203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007e00e0(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  char *pcVar3;
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 4) == 0) {
    FUN_0092ea30(FUN_007df8d0,FUN_007df900,0);
    FUN_0092f3a0(0,0,0);
    pcVar3 = "ScreenMovie";
    FUN_00414670("ScreenMovie");
    uVar1 = FUN_004142b0(pcVar3);
    *(undefined4 *)(in_ECX + 0x14c) = uVar1;
    uVar1 = FUN_00929c70(0,0);
    *(undefined4 *)(in_ECX + 0x1c) = uVar1;
    FUN_0092de80(uVar1,3);
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x148) = 0;
    FUN_0092c2f0(*(undefined4 *)(in_ECX + 0x1c),0x3f800000);
    FUN_00729a10();
    piVar2 = (int *)FUN_005ef120(0);
    uVar1 = (**(code **)(*piVar2 + 8))(local_8,0x6300000,0x4000,0x201);
    FUN_005f5c60(uVar1);
    FUN_004181b0("MovieSystem::updateTask");
    FUN_007dff90(in_ECX,FUN_007e0080);
    piVar2 = (int *)FUN_005ef120(1);
    uVar1 = (**(code **)(*piVar2 + 8))(local_8,0x6300000,0x4000,0x201);
    FUN_005f5c60(uVar1);
    FUN_004181b0("MovieSystem::renderTask");
    FUN_007dff90(in_ECX,FUN_007e00a0);
    *(undefined4 *)(in_ECX + 4) = 1;
  }
  return 0;
}

