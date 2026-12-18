// rea decompile_all
// name: FUN_007c7b40
// address: 0x7c7b40
// body: available
// range: 0x7c7b40-0x7c7d34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c7b40(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int in_ECX;
  char *pcVar6;
  bool bVar7;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x134) == 0) {
    iVar3 = *(int *)(in_ECX + 0xf4);
  }
  else {
    uVar2 = FUN_00535460();
    iVar3 = FUN_00536a50(uVar2);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_005353c0();
  }
  if (iVar3 != 0) {
    iVar3 = FUN_00654620(param_1);
    pcVar6 = "HONKIon";
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_007c7bc0:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_007c7bc5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_007c7bc0;
      pbVar4 = pbVar4 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_007c7bc5:
    if (iVar5 == 0) {
      iVar5 = thunk_FUN_005bc7f0();
      if (iVar5 != 0) {
        FUN_0069a600(0,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3e800000,0x3f7fbe77,
                     0x3f800000,0x3f800000,0x3f800000,0);
      }
      iVar5 = FUN_00654620("galaxy");
      if ((iVar5 != 0) && (iVar5 = FUN_00506ea0(), iVar5 != 0)) {
        return;
      }
      *(undefined4 *)(in_ECX + 0x144) = 1;
    }
    pcVar6 = "HONKIoff";
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_007c7c70:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_007c7c75;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_007c7c70;
      pbVar4 = pbVar4 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_007c7c75:
    if ((iVar5 == 0) && (iVar5 = thunk_FUN_005bc7f0(), iVar5 != 0)) {
      if ((*(int *)(in_ECX + 0x104) == 0) || (*(int *)(in_ECX + 0x10) == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      FUN_0069a600(uVar2,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3e800000,
                   0x3f7fbe77,0x3f800000,0x3f800000,0x3f800000,0);
    }
    uVar2 = 1;
    pcVar6 = "Initialize";
    do {
      bVar1 = *param_1;
      bVar7 = bVar1 < (byte)*pcVar6;
      if (bVar1 != *pcVar6) {
LAB_007c7d10:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_007c7d15;
      }
      if (bVar1 == 0) break;
      bVar1 = param_1[1];
      bVar7 = bVar1 < (byte)pcVar6[1];
      if (bVar1 != pcVar6[1]) goto LAB_007c7d10;
      param_1 = param_1 + 2;
      pcVar6 = pcVar6 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_007c7d15:
    if (iVar5 == 0) {
      uVar2 = 5;
    }
    if (iVar3 != 0) {
      FUN_00634a10(iVar3,uVar2);
    }
  }
  return;
}

