// rea decompile_all
// name: FUN_007aa900
// address: 0x7aa900
// body: available
// range: 0x7aa900-0x7aaaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007aa900(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_00412980();
  uVar5 = FUN_00404980(0);
  FUN_00404940();
  thunk_FUN_00505350();
  FUN_00690020(param_2);
  FUN_00690020(param_3);
  FUN_006a6980(0,param_3);
  FUN_006a67c0(0,0,param_2,0);
  FUN_006a6030();
  uVar6 = FUN_006a6690(param_3);
  FUN_007a9290(uVar5,uVar6);
  FUN_004106d0(0,2,2,2,1);
  FUN_004107d0(0,3,3);
  FUN_00414670();
  uVar6 = FUN_007a24c0(0x1d);
  FUN_0041c560(uVar5,uVar6);
  FUN_006a51c0(&param_3,&param_2);
  fVar1 = (float)param_3;
  if (param_3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  FUN_0068fd90(&param_2,&param_3);
  fVar3 = (float)param_3;
  if (param_3 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)param_2;
  if (param_2 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  FUN_007a7db0(fVar4,fVar3,param_4,param_5,0x3f800000,&DAT_01fde2a0,&DAT_01fde330,param_6);
  FUN_00410ce0(0x10,&DAT_01fde2a0,8);
  FUN_00410ce0(0x20,&DAT_01fde330,8);
  FUN_007a8230(uVar5,fVar1,fVar2,fVar1,fVar2,0xbf000000,0xbf000000);
  return 0;
}

