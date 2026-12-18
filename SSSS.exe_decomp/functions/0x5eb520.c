// rea decompile_all
// name: FUN_005eb520
// address: 0x5eb520
// body: available
// range: 0x5eb520-0x5eb661 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005eb520(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  uVar5 = 7;
  FUN_00506da0(7);
  iVar1 = FUN_00506c10(uVar5);
  if (iVar1 != 0) {
    iVar2 = FUN_0053ce10(iVar1,0);
    uVar5 = 0;
    if (iVar2 == 0) {
      uVar4 = 0xc0000000;
      uVar3 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
      uVar3 = *(undefined4 *)(iVar2 + 0xc);
      uVar5 = *(undefined4 *)(iVar2 + 8);
    }
    FUN_004134e0(uVar5,uVar3,uVar4,0x3f800000);
    iVar2 = FUN_0053ce10(iVar1,1);
    if (iVar2 == 0) {
      uVar3 = 0;
      uVar5 = 0;
      uVar4 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(iVar2 + 0x10);
      uVar4 = *(undefined4 *)(iVar2 + 0xc);
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
    FUN_004134e0(uVar3,uVar4,uVar5,0x3f800000);
    FUN_0056b080(local_20,local_30);
    iVar2 = FUN_0053ce10(iVar1,3);
    FUN_00546e00(*(undefined4 *)(iVar2 + 8));
    iVar1 = FUN_0053ce10(iVar1,2);
    if (iVar1 != 0) {
      FUN_004134e0(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                   *(undefined4 *)(iVar1 + 0x10),0x3f800000);
      FUN_005bc750(local_20);
    }
  }
  return;
}

