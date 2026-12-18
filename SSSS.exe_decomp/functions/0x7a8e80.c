// rea decompile_all
// name: FUN_007a8e80
// address: 0x7a8e80
// body: available
// range: 0x7a8e80-0x7a90cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a8e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 float param_5,float param_6,float param_7,float param_8,float param_9)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00404940();
  FUN_00505350();
  FUN_006a6070(0,0);
  FUN_006a6090(1);
  FUN_004107d0(0,3,3);
  uVar5 = 1;
  uVar4 = 0;
  uVar3 = 0;
  FUN_0041c5f0(0,0,1);
  FUN_0043f100(uVar3,uVar4,uVar5);
  FUN_00404d30();
  fVar2 = (float10)FUN_007a7cc0();
  param_6 = param_6 * 0.00078125;
  if (fVar2 <= (float10)1.5) {
    param_7 = param_7 * 0.0010416667;
  }
  else {
    param_7 = param_7 * 0.0013888889;
  }
  uVar3 = FUN_00411950(0x70,0x10);
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  iVar1 = FUN_007a24f0();
  if (iVar1 != 0) {
    FUN_007a2500(&local_18,&local_14);
  }
  FUN_007a7c00(param_8,param_9,0,0,0,param_6,param_7);
  FUN_007a7c00(param_8,param_5 + param_9,0,0,local_14,param_6,param_7);
  FUN_007a7c00(param_4 + param_8,param_5 + param_9,0,local_18,local_14,param_6,param_7);
  FUN_007a7c00(param_4 + param_8,param_9,0,local_18,0,param_6,param_7);
  FUN_00505280(0,param_2,param_3,0,0,0x3f800000);
  FUN_004346e0();
  uVar5 = 4;
  uVar4 = FUN_004423c0(4);
  FUN_00410be0(0,uVar4,uVar5);
  uVar4 = 7;
  FUN_00416120(param_1,7);
  FUN_00415f90(param_1,uVar4);
  FUN_00411970(6,2,uVar3,0x1c);
  FUN_006a6070(1,1);
  FUN_006a6090(3);
  FUN_004107d0(0,1,1);
  return;
}

