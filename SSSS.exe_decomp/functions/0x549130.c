// rea decompile_all
// name: FUN_00549130
// address: 0x549130
// body: available
// range: 0x549130-0x549518 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00549130(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x1b0) == 1) {
    switch(*(undefined4 *)(in_ECX + 0x1d4)) {
    case 0:
      uVar6 = 1;
      FUN_005ee3d0(1);
      iVar2 = FUN_005edbb0(uVar6);
      if (iVar2 != 0) {
        FUN_00547c90(1);
        return;
      }
      FUN_00547c90(0);
      FUN_005d4550(0x69,0,1,1,1);
      FUN_00404d30();
      iVar2 = FUN_00547b20();
      fVar3 = (float10)FUN_00546d00();
      fVar4 = (float)((float10)1014.0 - fVar3 * (float10)0.5);
      fVar3 = (float10)FUN_00546d10();
      if ((float)iVar2 < fVar4) {
        fVar4 = fVar4 - (fVar4 - (float)iVar2);
      }
      FUN_00546ce0(fVar4,(float)((float10)326.0 - fVar3 * (float10)0.5));
      *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
      *(undefined4 *)(in_ECX + 0x1c8) = 1;
      return;
    case 1:
      iVar2 = FUN_00547cc0();
      if (iVar2 != 0) {
        *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
        return;
      }
      break;
    case 2:
      uVar6 = 1;
      FUN_005ee3d0(1);
      iVar2 = FUN_005edbb0(uVar6);
      if (iVar2 == 0) {
        iVar2 = FUN_00546e80();
        if (((iVar2 != 8) && (iVar2 = FUN_00546e80(), iVar2 != 9)) &&
           (iVar2 = FUN_00547420(0), iVar2 == 0x1000)) {
          uVar6 = 0;
          FUN_005ee3d0(0);
          iVar2 = FUN_00547b50(uVar6);
          if ((iVar2 != 2) && (*(int *)(in_ECX + 0x180) != 0)) {
            uVar5 = 2;
            uVar6 = FUN_00547b90(2);
            FUN_005d84b0(DAT_01ad6530,&DAT_01ad6498,2,uVar6,uVar5);
            FUN_005d7b00(1);
            uVar6 = 0;
            iVar2 = FUN_00547b30(0);
            fVar3 = (float10)FUN_00546d60();
            fVar4 = (float)((float10)(iVar2 / 2) - fVar3 * (float10)0.5);
            iVar2 = FUN_00547b20(fVar4);
            fVar3 = (float10)FUN_00546d50();
            FUN_00546d20((float)((float10)(iVar2 / 2) - fVar3 * (float10)0.5),fVar4,uVar6);
            FUN_00547ba0(1);
            FUN_005d3f40();
            *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
            return;
          }
        }
      }
      else {
        iVar2 = FUN_00547420(1);
        if (iVar2 == 0x1000) {
          FUN_00547c90(1);
          FUN_005d3f40();
          *(undefined4 *)(in_ECX + 0x1c8) = 0;
          *(undefined4 *)(in_ECX + 0x1d4) = 0;
          return;
        }
      }
      break;
    case 3:
      uVar1 = FUN_00547420(0);
      *(uint *)(in_ECX + 0x1ec) = uVar1;
      if (uVar1 == 0x10) {
        FUN_005d66f0();
        iVar2 = FUN_005d6790();
        if (iVar2 == 1) {
          *(undefined4 *)(in_ECX + 0x1ec) = 0x20;
        }
        *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
        *(undefined4 *)(in_ECX + 0x24c) = 8;
        return;
      }
      if (uVar1 == 0x20) {
        iVar2 = FUN_007e1f90();
        if (iVar2 != 0) {
          FUN_007e3510(0,1,0,0,0,0,0);
        }
        *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
        *(undefined4 *)(in_ECX + 0x24c) = 8;
        return;
      }
      if ((uVar1 & 1) != 0) {
        FUN_005d7cc0(1);
        *(undefined4 *)(in_ECX + 0x24c) = 8;
        return;
      }
      if ((uVar1 & 2) != 0) {
        FUN_005d7c80(1);
      }
      *(undefined4 *)(in_ECX + 0x24c) = 8;
      return;
    case 4:
      iVar2 = FUN_00547d00();
      if (iVar2 != 0) {
        FUN_005d79b0();
        *(int *)(in_ECX + 0x1d4) = *(int *)(in_ECX + 0x1d4) + 1;
      }
      *(undefined4 *)(in_ECX + 0x24c) = 8;
      return;
    case 5:
      iVar2 = FUN_00547d20();
      if (iVar2 != 0) {
        FUN_00547ba0(0);
        if (*(int *)(in_ECX + 0x1ec) == 0x10) {
          FUN_00547c90(1);
          uVar6 = 1;
          *(undefined4 *)(in_ECX + 0x1c8) = 0;
          FUN_005ee3d0(1);
          FUN_005ee150(uVar6);
          uVar7 = 1;
          uVar5 = 1;
          uVar6 = 0;
          FUN_005ee3d0(0,1,1);
          FUN_005ee030(uVar6,uVar5,uVar7);
          *(undefined4 *)(in_ECX + 0x1d4) = 0;
          *(undefined4 *)(in_ECX + 0x1ec) = 0;
          return;
        }
        FUN_005d4550(0x69,0,1,1,1);
        *(undefined4 *)(in_ECX + 0x1d4) = 0;
        *(undefined4 *)(in_ECX + 0x1ec) = 0;
      }
    }
  }
  return;
}

