// rea decompile_all
// name: FUN_00633a90
// address: 0x633a90
// body: available
// range: 0x633a90-0x633b3c inclusive
// range: 0x633b40-0x633c1c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00633a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 local_c;
  int local_8;
  
  iVar7 = 0;
  local_8 = 0;
  local_c = 0xffffffff;
  FUN_006491a0(0);
  iVar2 = FUN_00632c30();
  if (iVar2 == 6) {
    pbVar3 = (byte *)FUN_0061e830(0);
    iVar7 = 1;
    if (pbVar3 != (byte *)0x0) {
      pbVar8 = &DAT_0118719c;
      pbVar6 = pbVar3;
      do {
        bVar1 = *pbVar6;
        bVar10 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00633b00:
          iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00633b05;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar10 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00633b00;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_00633b05:
      if (iVar2 != 0) {
        param_4 = FUN_00655f80(pbVar3,&param_1,&local_8);
      }
    }
  }
  if (param_4 != 0) {
    pcVar9 = "Motion Index";
    FUN_006491a0(iVar7);
    pbVar3 = (byte *)FUN_00633150();
    do {
      bVar1 = *pbVar3;
      bVar10 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00633b60:
        iVar2 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00633b65;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar10 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00633b60;
      pbVar3 = pbVar3 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_00633b65:
    if (iVar2 == 0) {
      local_c = FUN_00633600(iVar7);
      iVar7 = iVar7 + 1;
    }
    uVar4 = FUN_00633600(iVar7);
    fVar11 = (float10)FUN_0061e790(iVar7 + 1);
    fVar12 = (float10)FUN_0061e790(iVar7 + 2);
    uVar5 = FUN_00633600(iVar7 + 3);
    FUN_00641960(local_c,uVar4,(float)fVar11,(float)fVar12,uVar5);
    if (local_8 != 0) {
      param_4 = FUN_00632e20();
      iVar2 = 1;
      if (param_4 < 2) {
        return 1;
      }
      do {
        FUN_00643a80(iVar2,param_1);
        FUN_00641960(local_c,uVar4,(float)fVar11,(float)fVar12,uVar5);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_4);
    }
  }
  return 1;
}

