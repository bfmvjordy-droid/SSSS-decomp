// rea decompile_all
// name: FUN_008ad280
// address: 0x8ad280
// body: available
// range: 0x8ad280-0x8ad41a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008ad280(undefined4 param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  bool bVar11;
  int local_10 [3];
  
  iVar4 = FUN_008accf0();
  if (iVar4 != 0) {
    FUN_008ad130(param_2);
    iVar4 = param_2 + 0x84;
    iVar5 = FUN_008ceae0(iVar4,param_1);
    if ((char)iVar5 == '\a') {
LAB_008ad2de:
      FUN_008ad130(param_2);
      return 2;
    }
    if (iVar5 != 0) {
      iVar5 = FUN_008cc4b0(iVar4,param_1);
      if (((char)iVar5 == '\a') || (iVar5 != 0)) goto LAB_008ad2de;
    }
    *(undefined4 *)(param_2 + 0xac) = param_1;
    *(int *)(param_2 + 0x68) = iVar4;
    iVar4 = FUN_008accf0();
    if (iVar4 != 0) goto LAB_008ad2de;
  }
  pcVar2 = *(char **)(param_2 + 0xb4);
  bVar3 = false;
  if (((((pcVar2 == (char *)0x0) || (pbVar8 = *(byte **)(param_2 + 0xb0), pbVar8 == (byte *)0x0)) ||
       ((*pcVar2 != 'i' && (*pcVar2 != 'I')))) || ((pcVar2[1] != 's' && (pcVar2[1] != 'S')))) ||
     ((pcVar2[2] != 'o' && (pcVar2[2] != 'O')))) goto LAB_008ad3dd;
  pbVar7 = (byte *)(pcVar2 + 3);
  pbVar10 = &DAT_01834698;
  pbVar6 = pbVar7;
  do {
    bVar1 = *pbVar6;
    bVar11 = bVar1 < *pbVar10;
    if (bVar1 != *pbVar10) {
LAB_008ad370:
      iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_008ad375;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar11 = bVar1 < pbVar10[1];
    if (bVar1 != pbVar10[1]) goto LAB_008ad370;
    pbVar6 = pbVar6 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_008ad375:
  if (iVar4 != 0) {
    pbVar6 = &DAT_01834690;
    do {
      bVar1 = *pbVar7;
      bVar11 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_008ad3a0:
        iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_008ad3a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar11 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_008ad3a0;
      pbVar7 = pbVar7 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_008ad3a5:
    if (iVar4 != 0) goto LAB_008ad3dd;
    pbVar7 = &DAT_0183468c;
    do {
      bVar1 = *pbVar8;
      bVar11 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_008ad3d0:
        iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_008ad3d5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar11 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_008ad3d0;
      pbVar8 = pbVar8 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_008ad3d5:
    if (iVar4 != 0) goto LAB_008ad3dd;
  }
  bVar3 = true;
LAB_008ad3dd:
  local_10[0] = param_2;
  local_10[1] = 0;
  local_10[2] = 0;
  if (bVar3) {
    local_10[1] = 0x756e6963;
    local_10[2] = 0x10003;
  }
  uVar9 = FUN_00895470(&DAT_0184447c,0,local_10,0);
  return uVar9;
}

