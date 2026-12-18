// rea decompile_all
// name: FUN_007a5450
// address: 0x7a5450
// body: available
// range: 0x7a5450-0x7a55af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a5450(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  
  FUN_00607c90();
  iVar1 = FUN_00570220(10);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)thunk_FUN_004181e0();
    iVar1 = FUN_007a3d50(*puVar2);
    iVar3 = FUN_007a9ba0();
    iVar4 = FUN_005bc7f0();
    FUN_00505350();
    FUN_00602540(*(undefined4 *)(iVar1 + 0x60));
    if ((iVar4 != 0) && (*(int *)(iVar3 + 0x180) != 0)) {
      FUN_007a3620(iVar1,0);
      FUN_007abe70();
      if (*(int *)(iVar3 + 0x188) != 0) {
        FUN_006a6b80(0x34,0);
        FUN_006a6b80(0x35,0);
        *(undefined4 *)(iVar3 + 0x188) = 0;
      }
      FUN_006a6a60(0x33,0xd,1);
      FUN_007aa900(param_1,0xd,0xe,0x40000000,0,0x40000000);
      FUN_007aa900(param_1,0xe,0xf,0,0x40000000,0x40000000);
      FUN_007ab890(param_1,0xf,*(undefined4 *)(in_ECX + 0x42b0),*(undefined4 *)(in_ECX + 0x42b4));
      uVar5 = FUN_006a5360(0);
      FUN_007abae0(param_1,*(undefined4 *)(in_ECX + 0x42b4),0x33,uVar5);
      FUN_00440ed0(in_ECX + 0x42b0,in_ECX + 0x42b4);
      FUN_007a37a0(iVar1);
    }
  }
  return;
}

