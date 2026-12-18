// rea decompile_all
// name: FUN_007d63c0
// address: 0x7d63c0
// body: available
// range: 0x7d63c0-0x7d653c inclusive
// range: 0x7d6540-0x7d6586 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d63c0(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  
  switch(param_1) {
  case 1:
    DAT_01b015e4 = 1;
    return;
  case 2:
    DAT_01b015e4 = 2;
    return;
  case 3:
    DAT_01b015e4 = 3;
    return;
  case 4:
    DAT_01b015e4 = 4;
    return;
  case 5:
    DAT_01b015e4 = 5;
    return;
  case 6:
    DAT_01b015e4 = 6;
    return;
  case 7:
    DAT_01b015e4 = 7;
    return;
  default:
    piVar2 = (int *)SteamUtils();
    pbVar3 = (byte *)(**(code **)(*piVar2 + 0x5c))();
    pcVar6 = "brazilian";
    pbVar4 = pbVar3;
  }
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < (byte)*pcVar6;
    if (bVar1 != *pcVar6) {
LAB_007d6460:
      iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_007d6465;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < (byte)pcVar6[1];
    if (bVar1 != pcVar6[1]) goto LAB_007d6460;
    pbVar4 = pbVar4 + 2;
    pcVar6 = pcVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_007d6465:
  if (iVar5 == 0) {
    DAT_01b015e4 = 5;
    return;
  }
  pcVar6 = "french";
  pbVar4 = pbVar3;
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < (byte)*pcVar6;
    if (bVar1 != *pcVar6) {
LAB_007d64a0:
      iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_007d64a5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < (byte)pcVar6[1];
    if (bVar1 != pcVar6[1]) goto LAB_007d64a0;
    pbVar4 = pbVar4 + 2;
    pcVar6 = pcVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_007d64a5:
  if (iVar5 == 0) {
    DAT_01b015e4 = 2;
    return;
  }
  pcVar6 = "italian";
  pbVar4 = pbVar3;
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < (byte)*pcVar6;
    if (bVar1 != *pcVar6) {
LAB_007d64e0:
      iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_007d64e5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < (byte)pcVar6[1];
    if (bVar1 != pcVar6[1]) goto LAB_007d64e0;
    pbVar4 = pbVar4 + 2;
    pcVar6 = pcVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_007d64e5:
  if (iVar5 == 0) {
    DAT_01b015e4 = 3;
    return;
  }
  pcVar6 = "spanish";
  pbVar4 = pbVar3;
  do {
    bVar1 = *pbVar4;
    bVar7 = bVar1 < (byte)*pcVar6;
    if (bVar1 != *pcVar6) {
LAB_007d6520:
      iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_007d6525;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar7 = bVar1 < (byte)pcVar6[1];
    if (bVar1 != pcVar6[1]) goto LAB_007d6520;
    pbVar4 = pbVar4 + 2;
    pcVar6 = pcVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_007d6525:
  if (iVar5 == 0) {
    DAT_01b015e4 = 4;
    return;
  }
  pcVar6 = "tchinese";
  while( true ) {
    bVar1 = *pbVar3;
    bVar7 = bVar1 < (byte)*pcVar6;
    if (bVar1 != *pcVar6) break;
    if (bVar1 == 0) {
      DAT_01b015e4 = 7;
      return;
    }
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < (byte)pcVar6[1];
    if (bVar1 != pcVar6[1]) break;
    pbVar3 = pbVar3 + 2;
    pcVar6 = pcVar6 + 2;
    if (bVar1 == 0) {
      DAT_01b015e4 = 7;
      return;
    }
  }
  DAT_01b015e4 = (-(uint)(1 - bVar7 != (uint)(bVar7 != 0)) & 0xfffffffa) + 7;
  return;
}

