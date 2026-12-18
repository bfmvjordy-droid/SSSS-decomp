// rea decompile_all
// name: FUN_00535dd0
// address: 0x535dd0
// body: available
// range: 0x535dd0-0x535f45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00535dd0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  switch(*(undefined4 *)(in_ECX + 4)) {
  case 0:
    iVar1 = FUN_00607c90();
    if (iVar1 != 0) {
      FUN_005281a0(local_30,1);
      FUN_00528180(local_20,1);
      FUN_00529740(local_30,local_30,local_20,local_20);
    }
    FUN_0052c0c0(0x3b,0x3f800000,0xbf800000,0xbf800000,0);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    break;
  case 1:
    iVar1 = FUN_00529830();
    if (iVar1 != 0) {
      fVar3 = (float10)FUN_0053a4e0(0xc9);
      FUN_0052b010(3,0,0,0,(float)fVar3);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      FUN_0052c0c0(0x3c,0x3f800000,0xbf800000,0xbf800000,0);
      return 1;
    }
    break;
  case 2:
    iVar1 = FUN_0052aa90();
    if (iVar1 != 0) {
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      FUN_0052c0c0(0x3d,0x3f800000,0xbf800000,0xbf800000,0);
      return 1;
    }
    FUN_00529830();
    break;
  case 3:
    iVar1 = FUN_00529830();
    if (iVar1 != 0) {
      uVar2 = FUN_0052c790(0x2042,0);
      return uVar2;
    }
  }
  FUN_00527840(1);
  FUN_00533810();
  FUN_00533820();
  return 0;
}

