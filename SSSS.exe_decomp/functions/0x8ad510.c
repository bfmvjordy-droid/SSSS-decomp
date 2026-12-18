// rea decompile_all
// name: FUN_008ad510
// address: 0x8ad510
// body: available
// range: 0x8ad510-0x8ad6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008ad510(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  
  iVar1 = *param_2;
  if ((iVar1 == 0) || (*(uint *)(iVar1 + 0x10) <= param_3)) {
    return 6;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x68);
  if (param_3 != 0) {
    param_3 = param_3 - 1;
  }
  psVar7 = (short *)(param_3 * 0x10 + *(int *)(iVar1 + 0x124));
  *(int *)(param_1 + 0x4c) = (int)psVar7[4] + (int)psVar7[3];
  iVar6 = (int)psVar7[1] - (int)*psVar7;
  *(undefined2 *)(param_1 + 0x5c) = 1;
  *(undefined1 *)(param_1 + 0x5e) = 1;
  *(int *)(param_1 + 0x50) = iVar6;
  bVar4 = (byte)*(undefined4 *)(iVar1 + 0x134) & 3;
  if (7 < (1 << bVar4) - 1U) {
    return 3;
  }
  switch(bVar4) {
  case 0:
    uVar5 = iVar6 + 7 >> 3;
    break;
  case 1:
    *(uint *)(param_1 + 0x54) = iVar6 + 0xf >> 3 & 0xfffffffe;
    goto LAB_008ad5b8;
  case 2:
    *(uint *)(param_1 + 0x54) = iVar6 + 0x1f >> 3 & 0xfffffffc;
    goto LAB_008ad5b8;
  case 3:
    uVar5 = iVar6 + 0x3f >> 3 & 0xfffffff8;
  }
  *(uint *)(param_1 + 0x54) = uVar5;
LAB_008ad5b8:
  iVar3 = *(int *)(param_1 + 0x4c) * *(int *)(param_1 + 0x54);
  iVar6 = FUN_00893870(param_1,iVar3);
  if (((iVar6 != 0) || (iVar6 = FUN_008914a0(uVar2,*(undefined4 *)(psVar7 + 6)), iVar6 != 0)) ||
     (iVar6 = FUN_008931b0(uVar2,*(undefined4 *)(param_1 + 0x58),iVar3), iVar6 != 0)) {
    param_1 = iVar6;
    return param_1;
  }
  if ((*(byte *)(iVar1 + 0x134) & 8) == 0) {
    FUN_008abcf0();
  }
  uVar5 = *(uint *)(iVar1 + 0x134);
  if (((uVar5 >> 1 ^ uVar5) & 4) != 0) {
    iVar6 = 1 << ((byte)(uVar5 >> 4) & 3);
    if (iVar6 == 2) {
      FUN_008abd30();
    }
    else if (iVar6 == 4) {
      FUN_008abd60();
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0x62697473;
  *(int *)(param_1 + 100) = (int)*psVar7;
  *(int *)(param_1 + 0x68) = (int)psVar7[3];
  *(int *)(param_1 + 0x28) = (int)psVar7[2] << 6;
  *(int *)(param_1 + 0x20) = (int)*psVar7 << 6;
  *(int *)(param_1 + 0x24) = (int)psVar7[3] << 6;
  *(int *)(param_1 + 0x18) = ((int)psVar7[1] - (int)*psVar7) * 0x40;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x4c) << 6;
  FUN_0088fb30((int *)(param_1 + 0x18),(*(int *)(iVar1 + 0xd0) + *(int *)(iVar1 + 0xcc)) * 0x40);
  return 0;
}

