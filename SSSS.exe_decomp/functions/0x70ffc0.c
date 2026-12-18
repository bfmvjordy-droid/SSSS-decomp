// rea decompile_all
// name: FUN_0070ffc0
// address: 0x70ffc0
// body: available
// range: 0x70ffc0-0x710202 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070ffc0(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  
  if (param_1 != 0) {
    FUN_0070fe60(param_3);
  }
  iVar2 = FUN_0070d5c0();
  bVar1 = 0 < iVar2;
  if (bVar1) {
    uVar3 = FUN_006b96a0();
  }
  else {
    uVar3 = 0xffffffff;
  }
  FUN_005bc170(uVar3);
  if (param_2 != 0xffff) {
    param_2 = -(uint)bVar1 & param_2;
    uVar3 = FUN_006b9680(param_2);
    FUN_005bb590(uVar3,param_2);
  }
  if (*(int *)(in_ECX + 0x53c) == 0) {
    puVar4 = (undefined4 *)FUN_0070d820();
  }
  else {
    puVar4 = (undefined4 *)FUN_0070d840();
  }
  if (bVar1) {
    if (puVar4 != (undefined4 *)0x0) {
      uVar3 = *puVar4;
      goto LAB_00710081;
    }
  }
  else {
    puVar4 = (undefined4 *)0x0;
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x538);
LAB_00710081:
  param_1 = 0xffffffff;
  if ((puVar4 != (undefined4 *)0x0) && (iVar2 = FUN_0070d800(uVar3), iVar2 != 0)) {
    param_1 = FUN_0070f2f0(uVar3,puVar4[1]);
  }
  switch(uVar3) {
  case 0:
    if ((puVar4 == (undefined4 *)0x0) || (iVar2 = FUN_0070ee60(puVar4), iVar2 == 0)) {
      uVar6 = 0xffffffff;
      uVar3 = 0x2a;
      FUN_00547b90(0x2a,0xffffffff);
      iVar2 = FUN_007dedb0(uVar3,uVar6);
    }
    else {
      iVar2 = FUN_0070d4f0(puVar4[1]);
      uVar3 = *(undefined4 *)(iVar2 + 8);
      uVar6 = 0xffffffff;
      FUN_00547b90(uVar3,0xffffffff);
      iVar2 = FUN_007dedb0(uVar3,uVar6);
    }
    break;
  case 1:
    uVar6 = 0xffffffff;
    uVar3 = 6;
    FUN_00547b90(6,0xffffffff);
    iVar2 = FUN_007dedb0(uVar3,uVar6);
    break;
  case 2:
    uVar6 = 0xffffffff;
    uVar3 = 7;
    FUN_00547b90(7,0xffffffff);
    iVar2 = FUN_007dedb0(uVar3,uVar6);
    break;
  case 3:
    uVar6 = 0xffffffff;
    uVar3 = 8;
    FUN_00547b90(8,0xffffffff);
    iVar2 = FUN_007dedb0(uVar3,uVar6);
    break;
  case 4:
    uVar6 = 0xffffffff;
    uVar3 = 9;
    FUN_00547b90(9,0xffffffff);
    iVar2 = FUN_007dedb0(uVar3,uVar6);
    break;
  case 5:
    uVar6 = 0xffffffff;
    uVar3 = 10;
    FUN_00547b90(10,0xffffffff);
    iVar2 = FUN_007dedb0(uVar3,uVar6);
    break;
  default:
    iVar2 = 0;
  }
  if ((param_3 == 0) && (iVar5 = FUN_0070d810(param_1), iVar5 != 0)) {
    FUN_0070ff00(extraout_ECX);
  }
  if (iVar2 == 0) {
    FUN_00595110(&DAT_011b1dfc);
  }
  else if (*(int *)(in_ECX + 0xa04) != iVar2) {
    FUN_00595190(iVar2);
    *(int *)(in_ECX + 0xa04) = iVar2;
    return;
  }
  *(int *)(in_ECX + 0xa04) = iVar2;
  return;
}

