// rea decompile_all
// name: FUN_007b5a70
// address: 0x7b5a70
// body: available
// range: 0x7b5a70-0x7b5c36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007b5a70(void)

{
  char cVar1;
  int in_ECX;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00607c90();
  thunk_FUN_00505350();
  FUN_00412980();
  local_c = FUN_00404980(0);
  FUN_00404940();
  FUN_00404d30();
  FUN_00410e70(3);
  FUN_006a6050(0x24);
  FUN_00410e90(0xd);
  FUN_00410ea0(0);
  FUN_004112d0();
  FUN_00411820();
  pcVar3 = "Sprite Back HUD";
  uVar2 = 0;
  FUN_00412980(0,"Sprite Back HUD");
  FUN_00404980(uVar2);
  FUN_00404940();
  FUN_00404710();
  FUN_00465140(pcVar3);
  FUN_006a6a00(7);
  FUN_006a6030();
  FUN_004101c0(1);
  FUN_004102e0(1,1,1);
  FUN_00410210(1,6,0xffffffff,0xffffffff);
  cVar1 = FUN_007b3ef0();
  if (cVar1 != '\0') {
    uVar2 = FUN_007b3f00();
    FUN_007b5080(uVar2);
    uVar2 = FUN_0041c360();
    FUN_006a5ff0(0,1,uVar2);
  }
  FUN_006a6090(1);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_00410be0(0x29,&local_1c,1);
  (**(code **)(**(int **)(in_ECX + 0x38) + 0x18))(local_c,0xffffffff,0,1);
  FUN_006a6090(3);
  FUN_006a6a00(0xffffffff);
  FUN_006a6030();
  uVar2 = 0;
  FUN_00412980(0);
  FUN_00404980(uVar2);
  FUN_00404940();
  FUN_00404710();
  FUN_00446760();
  FUN_004112d0();
  FUN_00410ea0(0xfffff);
  FUN_00411820();
  FUN_004101c0(0);
  FUN_004102e0(1,1,1);
  FUN_00410210(0,8,0xffffffff,0xffffffff);
  FUN_00411320();
  FUN_00411320();
  FUN_007b5760();
  return;
}

