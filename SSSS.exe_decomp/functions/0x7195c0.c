// rea decompile_all
// name: FUN_007195c0
// address: 0x7195c0
// body: available
// range: 0x7195c0-0x719a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007195c0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float10 fVar4;
  float10 extraout_ST0;
  undefined4 uVar5;
  float fVar6;
  
  FUN_00607c90();
  in_ECX[0x75] = 0;
  uVar1 = FUN_00718070();
  uVar3 = extraout_ECX;
  switch(uVar1) {
  case 0:
    FUN_00607c90();
    iVar2 = FUN_00503bb0(2);
    if (((iVar2 != 0) && (iVar2 = FUN_00547b80(), iVar2 != 0)) &&
       (iVar2 = FUN_007e1070(), iVar2 != 0xa5)) {
      FUN_007e2170();
      FUN_007e2dd0(0xa5,100,100,0,0);
    }
    if (in_ECX[0x74] != 0) {
      FUN_00596ae0(0x14,0,0x41200000);
      in_ECX[0x74] = 0;
    }
    FUN_00595450();
    uVar3 = *(undefined4 *)(&DAT_01af5b84 + in_ECX[0x7d] * 4);
    uVar1 = 0xffffffff;
    FUN_00547b90(uVar3,0xffffffff);
    uVar3 = FUN_007dedb0(uVar3,uVar1);
    FUN_00595190(uVar3);
    (**(code **)(*(int *)in_ECX[0x6c] + 0x8c))(0,&DAT_01af5b7c,2,0,1,0);
    FUN_005e0ad0(in_ECX[0x7d]);
    if (in_ECX[0x6d] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x2003,0,0);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5b90,uVar3,uVar1);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5b94,uVar3,uVar1);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x2000,DAT_01af5b8c,uVar3,uVar1);
    }
    if (in_ECX[0x6e] != 0) {
      FUN_005524e0();
    }
    if (in_ECX[0x6f] != 0) {
      FUN_00568540();
    }
    FUN_00404d30();
    iVar2 = FUN_00718220();
    fVar4 = (float10)FUN_0054b1a0();
    fVar6 = (float)((float10)((float)iVar2 * 0.5) - fVar4 * (float10)0.5);
    iVar2 = FUN_00718210(fVar6);
    fVar4 = (float10)FUN_0054b190();
    FUN_0054b160((float)((float10)(float)(extraout_ST0 * (float10)iVar2) - fVar4 * (float10)0.5),
                 fVar6);
    uVar3 = extraout_ECX_00;
    break;
  case 1:
    in_ECX[0x75] = 1;
    FUN_00607c90();
    iVar2 = FUN_00503bb0(2);
    if (((iVar2 != 0) && (iVar2 = FUN_00547b80(), iVar2 != 0)) &&
       (iVar2 = FUN_007e1070(), iVar2 != 0x89)) {
      FUN_007e2170();
      FUN_007e2dd0(0x89,100,100,0,0);
    }
    FUN_00597b60(0);
    if (in_ECX[0x6d] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(0x4003,0,0);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5b90,uVar3,uVar1);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5b94,uVar3,uVar1);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(0x4000,DAT_01af5b8c,uVar3,uVar1);
    }
    uVar3 = 0;
    if (in_ECX[0x6f] != 0) {
      FUN_00568540();
      uVar3 = extraout_ECX_01;
    }
    if (in_ECX[0x7d] == 0) {
      uVar5 = 0;
      uVar1 = 1;
      uVar3 = 0;
    }
    else {
      if (in_ECX[0x7d] != 1) break;
      uVar5 = 1;
      uVar1 = 2;
      uVar3 = 1;
    }
    FUN_00547d90(5,uVar3,2,uVar1,uVar5,0,0,0);
    FUN_006be900();
    uVar3 = extraout_ECX_02;
    break;
  case 2:
    if (in_ECX[0x6d] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(3,0,0);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5b98,uVar3,uVar1);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5b94,uVar3,uVar1);
    }
    uVar3 = 0;
    if ((int *)in_ECX[0x70] == (int *)0x0) break;
    (**(code **)(*(int *)in_ECX[0x70] + 0x1c))(1);
    goto LAB_00719a34;
  case 3:
    if (in_ECX[0x6d] != 0) {
      FUN_00568f90(1);
      FUN_0056a8c0(3,0,0);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(1,DAT_01af5b98,uVar3,uVar1);
      uVar1 = 0;
      uVar3 = FUN_00547b90(0);
      FUN_0056aeb0(2,DAT_01af5b94,uVar3,uVar1);
    }
    uVar3 = 0;
    if ((int *)in_ECX[0x71] == (int *)0x0) break;
    (**(code **)(*(int *)in_ECX[0x71] + 0x1c))(1);
LAB_00719a34:
    FUN_00540c90(0,0x40a00000,0);
    uVar3 = extraout_ECX_03;
  }
  if (in_ECX[0x75] == 0) {
    iVar2 = *in_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar2 + 0xac))(0x41a00000,uVar3);
  }
  FUN_005ed1c0(3);
  return;
}

