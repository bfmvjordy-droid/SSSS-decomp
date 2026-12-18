// rea decompile_all
// name: FUN_006fdda0
// address: 0x6fdda0
// body: available
// range: 0x6fdda0-0x6fe14a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006fdda0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 extraout_ECX;
  float10 fVar4;
  float fVar5;
  
  if (in_ECX[0x87] == 0) {
    FUN_0066d1b0(0);
    in_ECX[0x87] = in_ECX[0x87] + 1;
    in_ECX[0x8d] = 0;
    in_ECX[0x8f] = 0;
    in_ECX[0xa7] = 0;
    return;
  }
  if (in_ECX[0x87] != 1) {
    return;
  }
  FUN_0066d6e0();
  iVar2 = FUN_006f9db0();
  if (iVar2 == 3) {
    iVar2 = FUN_006a9c80();
    if (iVar2 != 3) {
      FUN_00677f30();
      iVar2 = FUN_0065f0d0();
      if ((iVar2 - 1U < 3) && (in_ECX[0xa7] != 0)) {
        FUN_005d3f40();
        in_ECX[0xa7] = 0;
      }
    }
  }
  else if (((iVar2 == 7) && (iVar2 = FUN_006a9c80(), iVar2 != 7)) && (in_ECX[0xa9] == 0)) {
    FUN_00568f90(1);
    FUN_0056a8c0(0x4001,0,0);
    FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c],0);
    FUN_0056aeb0(0x4000,DAT_01af515c,in_ECX[0x7c],0);
  }
  uVar3 = FUN_006a9c80();
  switch(uVar3) {
  default:
    return;
  case 2:
    FUN_006fa160(1);
    FUN_006ca300();
    FUN_00677f30();
    iVar2 = FUN_0065f0d0();
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_006ca2e0();
    if (iVar2 == 0) {
      return;
    }
    FUN_006ca310();
    uVar3 = FUN_005e7360();
    FUN_0066d6b0(uVar3);
    FUN_00569220();
    FUN_006fa160(0);
    iVar2 = *in_ECX;
    uVar3 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar2 + 0xb4))(0x41a00000,uVar3);
    in_ECX[0x90] = 1;
    return;
  case 3:
    FUN_006fa160(1);
    FUN_00677f30();
    iVar2 = FUN_0065f0d0();
    if (iVar2 - 1U < 3) {
      if (in_ECX[0xa7] == 0) {
        FUN_005d4550(0x54,0,1,1,1);
        iVar2 = in_ECX[0x2355];
        fVar4 = (float10)FUN_00546d10();
        iVar1 = in_ECX[0x2354];
        fVar5 = (float)((float10)(iVar2 / 2) - fVar4 * (float10)0.5);
        fVar4 = (float10)FUN_00546d00(fVar5);
        FUN_00546ce0((float)((float10)(iVar1 / 2) - fVar4 * (float10)0.5),fVar5);
        FUN_006fa160(0);
        in_ECX[0xa7] = 1;
        return;
      }
      return;
    }
  case 0:
    uVar3 = 0;
    FUN_00663260(0);
    FUN_00661df0(uVar3);
    return;
  case 4:
    FUN_006ca300();
    FUN_00677f30();
    iVar2 = FUN_0065f0d0();
    if (iVar2 != 0) {
      iVar2 = FUN_006ca2e0();
      if (iVar2 == 0) goto LAB_006fe065;
      FUN_006ca310();
    }
    in_ECX[0x8b] = 0x10;
    FUN_005ed1c0(5);
LAB_006fe065:
    FUN_006fa160(0);
    return;
  case 5:
    FUN_005e73e0();
    in_ECX[0x8c] = 1;
    FUN_005ed1c0(5);
    return;
  case 6:
    FUN_006f9cc0(1);
    FUN_0066d1e0(0);
    FUN_00569220();
    return;
  case 8:
    FUN_005e73e0();
    in_ECX[0x8d] = 1;
    in_ECX[0x8c] = 1;
    FUN_005ed1c0(5);
    return;
  case 9:
    FUN_005e73e0();
    break;
  case 10:
    FUN_005e73e0();
    in_ECX[0x8f] = 1;
  }
  in_ECX[0x8b] = 0x20;
  FUN_005ed1c0(5);
  return;
}

