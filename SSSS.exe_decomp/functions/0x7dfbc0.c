// rea decompile_all
// name: FUN_007dfbc0
// address: 0x7dfbc0
// body: available
// range: 0x7dfbc0-0x7dff87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007dfbc0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_13c [184];
  undefined1 local_84 [48];
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(in_ECX + 0x148) == 4) && (*(int *)(in_ECX + 8) == 0)) {
    iVar1 = FUN_0092ca10(*(undefined4 *)(in_ECX + 0x1c),local_13c);
    if (iVar1 == 1) {
      iVar1 = FUN_0092cd00(*(undefined4 *)(in_ECX + 0x1c),local_13c);
      if (iVar1 == 1) {
        *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + 1;
        if (1 < *(int *)(in_ECX + 0x44)) {
          *(undefined4 *)(in_ECX + 0x44) = 0;
        }
        FUN_007df580(in_ECX + 0x24 + *(int *)(in_ECX + 0x44) * 0x10,local_84);
        FUN_0092cdd0(*(undefined4 *)(in_ECX + 0x1c),local_13c,local_84);
        FUN_007df660(in_ECX + 0x24 + *(int *)(in_ECX + 0x44) * 0x10);
        FUN_0092d1a0(*(undefined4 *)(in_ECX + 0x1c),local_13c);
      }
    }
    piVar2 = (int *)FUN_00404d30();
    FUN_00412980();
    local_30 = FUN_00404980(0);
    FUN_00404940();
    local_20 = FUN_00505350();
    local_24 = FUN_0040e4f0();
    local_28 = FUN_0040e500();
    FUN_004112d0();
    FUN_00410e70(3);
    FUN_006a6050(0x38);
    FUN_00410e90(0xd);
    FUN_00410ea0(0);
    FUN_00411820();
    FUN_004106d0(0,2,2,2,1);
    FUN_004106d0(1,2,2,2,1);
    FUN_004106d0(2,2,2,2,1);
    FUN_004107d0(0,1,1);
    FUN_004107d0(1,1,1);
    FUN_004107d0(2,1,1);
    FUN_006a6070(0,0);
    FUN_006a6090(1);
    local_2c = FUN_0060f9a0();
    local_34 = FUN_0060f9b0();
    local_8 = (float)local_24;
    local_c = (float)local_28;
    iVar1 = (**(code **)(*piVar2 + 0x5c))();
    FUN_00554190();
    FUN_0041bf00(0,0,0x3f800000,0x3f800000);
    FUN_0041bf20(0xffffffff,0xffffffff,0xffffffff,0xffffffff);
    local_10 = local_c;
    if (iVar1 == 2) {
      local_1c = 0.0;
      local_18 = 0.0;
      local_14 = local_8;
    }
    else if (iVar1 == 1) {
      local_1c = 0.0;
      local_18 = local_c * 0.125;
      local_14 = local_8;
      local_10 = local_c * 0.875;
    }
    else if (iVar1 == 3) {
      local_1c = 0.0;
      local_18 = local_c * 0.05;
      local_14 = local_8;
      local_10 = local_c * 0.95;
    }
    else if (local_34 * 0x10 < local_2c * 9) {
      local_1c = (local_8 - local_c * 1.7778) * 0.5;
      local_18 = 0.0;
      local_14 = local_8 - local_1c;
    }
    else {
      local_1c = 0.0;
      local_18 = (local_c - local_8 * 0.5625) * 0.5;
      local_14 = local_8;
      local_10 = local_c - local_18;
    }
    uVar3 = FUN_00404710();
    FUN_007df820(uVar3);
    FUN_007df830(6);
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x28 + *(int *)(in_ECX + 0x44) * 0x10) + 4))();
    FUN_00410b10(0,uVar3);
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x2c + *(int *)(in_ECX + 0x44) * 0x10) + 4))();
    FUN_00410b10(1,uVar3);
    uVar3 = (**(code **)(**(int **)(in_ECX + (*(int *)(in_ECX + 0x44) + 3) * 0x10) + 4))();
    FUN_00410b10(2,uVar3);
    uVar3 = local_30;
    FUN_00419180(local_30,local_24,local_28);
    FUN_00419420(uVar3);
    FUN_00419230(uVar3,3);
    FUN_0041bac0(uVar3,&local_1c,local_54,local_44,0);
    FUN_00410b10(0,0);
    FUN_00410b10(1,0);
    FUN_00410b10(2,0);
    FUN_004106d0(0,1,1,2,1);
    FUN_006a6070(1,1);
    FUN_006a6090(3);
    FUN_00411320();
    FUN_00411820();
  }
  return;
}

