// rea decompile_all
// name: FUN_009a34d1
// address: 0x9a34d1
// body: available
// range: 0x9a34d1-0x9a3641 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a34d1(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  
  pbVar1 = (byte *)(param_2 + 0x10);
  iVar2 = *(int *)(param_3 + 0x40);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_3 + 0x80);
  iVar2 = iVar2 + -0x10;
  param_1[5] = *(int *)(param_3 + 8);
  if ((*(char *)(param_2 + 4) == '\0') && (bVar5 = 0x5f, iVar2 != 0)) {
    pbVar6 = pbVar1;
    iVar8 = iVar2;
    do {
      *pbVar6 = *pbVar6 ^ bVar5;
      bVar5 = bVar5 * '\x15';
      pbVar6 = pbVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (((DAT_01b046cc != 0) && (*(int *)(param_3 + 0x5c) != 0)) && (*(int *)(param_3 + 0xa4) != 0)) {
    uVar7 = 0xbeefdead;
    pbVar6 = pbVar1;
    param_2 = iVar2;
    if (iVar2 != 0) {
      do {
        param_2 = param_2 + -1;
        uVar7 = uVar7 * 0x301 + (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
      } while (param_2 != 0);
      if (uVar7 == 0) {
        uVar7 = 1;
      }
    }
    if (*(uint *)(param_3 + 0x5c) != ~uVar7) {
      return 0;
    }
  }
  iVar2 = FUN_00e6e104(param_4,pbVar1,iVar2);
  if (iVar2 == 0) {
    *(undefined4 *)(param_3 + 0x5c) = 0;
  }
  else {
    if (*(short *)(param_3 + 0x84) != 0) {
      param_1[1] = iVar2;
      param_1[2] = 0;
      iVar2 = FUN_00e6e1f5(iVar2);
LAB_009a3636:
      param_1[3] = iVar2;
      return 1;
    }
    uVar3 = FUN_009a11a6(0,"DataL");
    uVar4 = FUN_009a11a6(0,"DataH");
    FUN_00e6df6c(iVar2);
    iVar2 = FUN_00e6e104(param_4,uVar3,0);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_3 + 0x5c) = 0;
    }
    else {
      iVar2 = FUN_00e6e104(param_4,uVar4,0);
      param_1[1] = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_00e6e1f5(*param_1);
        param_1[2] = iVar2;
        iVar2 = FUN_00e6e1f5(param_1[1]);
        goto LAB_009a3636;
      }
      *(undefined4 *)(param_3 + 0x5c) = 0;
      FUN_00e6df6c(*param_1);
    }
  }
  return 0;
}

