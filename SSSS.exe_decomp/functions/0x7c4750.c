// rea decompile_all
// name: FUN_007c4750
// address: 0x7c4750
// body: available
// range: 0x7c4750-0x7c4ac8 inclusive
// range: 0x7c4ad0-0x7c4bdd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c4750(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  undefined4 uVar7;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_10 = FUN_00607c90();
  FUN_007c9c60();
  fVar6 = (float10)thunk_FUN_00503f80();
  fVar6 = (float10)*(float *)(in_ECX + 0xb8) - fVar6;
  *(float *)(in_ECX + 0xb8) = (float)fVar6;
  if (fVar6 <= (float10)0) {
    *(float *)(in_ECX + 0xb8) = (float)(float10)0;
    FUN_00729a10();
    piVar1 = (int *)FUN_005ef120(0);
    piVar2 = (int *)FUN_005ef120(1);
    uVar3 = (**(code **)(*piVar1 + 8))(&local_14,&DAT_02800000,1,4);
    FUN_005f5c60(uVar3);
    FUN_004181b0("Demo::UpdateCamera");
    FUN_007c4670(in_ECX,FUN_007c3da0);
    uVar3 = (**(code **)(*piVar1 + 8))(&local_14,0x1000000,0x20,4);
    FUN_005f5c60(uVar3);
    FUN_004181b0("Demo::UpdateStage");
    FUN_007c4670(in_ECX,FUN_007c3130);
    uVar3 = (**(code **)(*piVar1 + 8))(&local_14,&DAT_02290000,2,4);
    FUN_005f5c60(uVar3);
    FUN_004181b0("Demo::UpdateChara");
    FUN_007c4670(in_ECX,FUN_007c31c0);
    uVar3 = (**(code **)(*piVar1 + 8))(&local_14,0x6400000,0x2000,4);
    FUN_005f5c60(uVar3);
    FUN_004181b0("Demo::UpdateUI");
    FUN_007c4670(in_ECX,&LAB_007c3220);
    uVar3 = (**(code **)(*piVar2 + 8))(&local_14,&DAT_01600000,0x20,4);
    FUN_005f5c60(uVar3);
    FUN_004181b0("Demo::RenderStage");
    FUN_007c4670(in_ECX,FUN_007c43b0);
    uVar3 = (**(code **)(*piVar2 + 8))(&local_14,&DAT_02500001,2,0x10);
    FUN_005f5c60(uVar3);
    FUN_004181b0("Demo::RenderChara");
    FUN_007c4670(in_ECX,FUN_007c4480);
    uVar3 = (**(code **)(*piVar2 + 8))(&local_14,0x6400000,0x2000,0x200);
    FUN_005f5c60(uVar3);
    FUN_004181b0("Demo::Render2D");
    FUN_007c4670(in_ECX,FUN_007c3e50);
    iVar4 = thunk_FUN_005bc7f0();
    if (iVar4 != 0) {
      FUN_006a2c00();
      iVar4 = FUN_00504970();
      if (iVar4 == 0) {
        FUN_0069a600(0,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3e800000,0x3f7fbe77,
                     0x3f800000,0x3f800000,0x3f800000,0);
      }
      FUN_00607c90();
      iVar4 = FUN_005141d0();
      if (iVar4 != 0x13) {
        FUN_00698c90(0,0);
      }
    }
    iVar4 = FUN_005141d0();
    if (iVar4 != 0x13) {
      FUN_00745290();
      FUN_007452f0();
      FUN_00745290();
      FUN_00745bc0();
    }
    FUN_00506490(0);
    iVar4 = FUN_00745290();
    uVar7 = 0;
    *(undefined4 *)(iVar4 + 0x530) = 0x3f800000;
    uVar3 = FUN_00602610(0);
    FUN_00747a80(uVar3);
    FUN_007472a0(uVar3,uVar7);
    iVar4 = FUN_006a9bf0();
    *(undefined4 *)(iVar4 + 900) = 1;
    *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    FUN_00505b30();
    uVar3 = FUN_005050b0();
    *(undefined4 *)(in_ECX + 0xa4) = uVar3;
    FUN_007c3100();
    FUN_007bd180();
    FUN_00503f60();
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(undefined4 *)(in_ECX + 0xb4) = 0x43160000;
    FUN_007d2cb0();
    FUN_007ca1b0();
    FUN_007e1f90();
    uVar3 = FUN_007e32f0(0,0xffffffff);
    *(undefined4 *)(in_ECX + 0xa0) = uVar3;
    iVar4 = FUN_00757630();
    local_14 = FUN_007a2580();
    if (local_14 != 0) {
      local_10 = 6;
      do {
        local_8 = iVar4 + 0x370;
        local_c = 0;
        do {
          iVar5 = FUN_006a85e0(local_10 + local_c);
          if (iVar5 != -1) {
            FUN_00570000(iVar5);
            FUN_006a8440(local_c);
            FUN_006a8450(local_8 + -0x20);
            FUN_006a8490(local_8);
            FUN_006a84c0(local_8 + 0x20);
            FUN_006a84f0(iVar4 + 0x3b0);
            FUN_006a8520(iVar4 + 0x3c0);
            FUN_006a8550(iVar4 + 0x3d0);
            FUN_006a8580(iVar4 + 0x3e0);
            FUN_0056ffa0(iVar4 + 0x400);
            FUN_0056ffd0(iVar4 + 0x404);
            FUN_006a85b0(iVar4 + 0x3f0);
          }
          local_8 = local_8 + 0x10;
          local_c = local_c + 1;
        } while (local_c < 2);
        local_10 = local_10 + 2;
      } while (local_10 < 0x28);
    }
    FUN_007c4670(in_ECX,FUN_007c4150);
    return;
  }
  return;
}

