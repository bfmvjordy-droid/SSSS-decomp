// rea decompile_all
// name: FUN_005ebe50
// address: 0x5ebe50
// body: available
// range: 0x5ebe50-0x5ec157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ebe50(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  
  FUN_00404d30();
  iVar1 = FUN_005eba30();
  iVar2 = FUN_005eba40();
  if (*(int *)(in_ECX + 400) == 0) {
    FUN_005e6150();
    FUN_005e6320(1,&DAT_01ae9a5c,2,DAT_01ee3660,1);
    FUN_005e6320(2,&DAT_01ae9a64,2,DAT_01ee3664,1);
    FUN_005e6320(4,0,0,0,1);
    FUN_005e6320(5,0,0,0,1);
    FUN_005e5080(0,1);
    fVar4 = (float10)FUN_00546db0();
    fVar5 = (float)(((float10)iVar2 - fVar4) * (float10)0.5);
    fVar4 = (float10)FUN_00546da0(fVar5);
    FUN_00546d80((float)(((float10)iVar1 - fVar4) * (float10)0.5),fVar5);
    FUN_005e3890(*(undefined4 *)(in_ECX + 0x198));
  }
  else if (*(int *)(in_ECX + 400) == 1) {
    FUN_005e6150();
    if (*(int *)(in_ECX + 0x1a8) == 0) {
      FUN_005e6320(0x12,&DAT_01ae9a6c,3,DAT_01ee3668,1);
    }
    FUN_005e6320(0x13,&DAT_01ae9a78,3,DAT_01ee366c,1);
    FUN_005e6320(0x15,&DAT_01ae9a84,2,DAT_01ee3670,1);
    FUN_005e6320(1,&DAT_01ae9a5c,2,DAT_01ee3674,1);
    FUN_005e6320(2,&DAT_01ae9a64,2,DAT_01ee3678,1);
    FUN_005e6320(5,0,0,0,1);
    FUN_005e5080(4,1);
    fVar4 = (float10)FUN_00546db0();
    fVar5 = (float)(((float10)iVar2 - fVar4) * (float10)0.5);
    fVar4 = (float10)FUN_00546da0(fVar5);
    FUN_00546d80((float)(((float10)iVar1 - fVar4) * (float10)0.5),fVar5);
    FUN_005e3890(*(undefined4 *)(in_ECX + 0x19c));
    if (DAT_01ee366c == 0) {
      FUN_005e4510(*(undefined4 *)(in_ECX + 0x1b4),0);
    }
    else {
      FUN_005e4510(*(undefined4 *)(in_ECX + 0x1b4),1);
    }
  }
  FUN_00595450();
  FUN_00595110("");
  if (*(int *)(in_ECX + 0x1a0) != 0) {
    FUN_00568f90(1);
    FUN_0056a8c0(0x4003,0,0);
    uVar6 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(1,5,uVar3,uVar6);
    uVar6 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(2,6,uVar3,uVar6);
    uVar6 = 0;
    uVar3 = FUN_00547b90(0);
    FUN_0056aeb0(0x4000,4,uVar3,uVar6);
  }
  FUN_005eb6f0(2);
  return;
}

