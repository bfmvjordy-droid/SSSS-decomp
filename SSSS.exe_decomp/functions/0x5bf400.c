// rea decompile_all
// name: FUN_005bf400
// address: 0x5bf400
// body: available
// range: 0x5bf400-0x5bf4bc inclusive
// range: 0x5bf4c0-0x5bf5b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005bf400(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar2 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0x170);
  pfVar3 = (float *)&DAT_0117fac4;
  do {
    if (iVar2 < 0xb) {
      FUN_00508100();
      if (pfVar3[4] == 0.0) {
        if (pfVar3[1] == *pfVar3) {
          FUN_00541ae0(*pfVar3);
        }
        else {
          FUN_00540c90(*pfVar3,pfVar3[1],0);
        }
      }
      else {
        FUN_00540c50(0);
      }
      FUN_00509f90(pfVar3[4] != 0.0);
      (**(code **)(*(int *)*puVar5 + 0x1c))(pfVar3[5] != 0.0);
    }
    pfVar3 = pfVar3 + 8;
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
  } while ((int)pfVar3 < 0x117fc44);
  iVar2 = 0;
  piVar4 = &DAT_01ae68d4;
  puVar5 = (undefined4 *)(in_ECX + 0x1a0);
  do {
    if (iVar2 < 9) {
      (**(code **)(*(int *)*puVar5 + 0x1c))(piVar4[-3] != 0);
      FUN_00542d50(piVar4[-4]);
      iVar6 = *piVar4;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 1;
      uVar8 = 0;
      if (iVar6 < 0) {
        piVar1 = piVar4 + 1;
      }
      else {
        uVar7 = 0xffffffff;
        FUN_00547b90(iVar6,0xffffffff,0,1,0,0);
        piVar1 = (int *)FUN_007dedb0(iVar6,uVar7);
      }
      FUN_00544e70(piVar1,uVar8,uVar9,uVar10,uVar11);
    }
    piVar4 = piVar4 + 0xd;
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
  } while ((int)piVar4 < 0x1ae6aa8);
  uVar8 = FUN_0041c330(0,0x1a,0x18,0xff);
  FUN_00543590(0x40400000,uVar8);
  uVar8 = FUN_0041c330(0x29,3,1,0xff);
  FUN_00543590(0x40000000,uVar8);
  FUN_005bf070();
  *(undefined4 *)(in_ECX + 0x1c4) = 1;
  iVar2 = FUN_007e1f90();
  if (iVar2 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}

