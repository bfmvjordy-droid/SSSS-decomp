// rea decompile_all
// name: FUN_00634610
// address: 0x634610
// body: available
// range: 0x634610-0x6347eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00634610(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  int local_c;
  byte *local_8;
  
  uVar2 = FUN_0061e830(0);
  local_8 = (byte *)0x0;
  local_c = 0;
  FUN_00617fe0(uVar2,&local_8,&local_c);
  if ((local_c != 0) && (param_1 = FUN_00654590(local_c,0), param_1 == 0)) {
    FUN_00404860(local_8);
    return 1;
  }
  pbVar5 = &DAT_01187164;
  pbVar3 = local_8;
  do {
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00634697:
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_0063469c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00634697;
    pbVar3 = pbVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0063469c:
  if (iVar4 == 0) {
    iVar4 = param_4;
    if (local_c != 0) {
      uVar2 = FUN_006336b0();
      iVar4 = FUN_00654620(uVar2);
    }
  }
  else {
    iVar4 = FUN_00654620(local_8);
  }
  FUN_00404860(local_8);
  if (iVar4 == 0) {
    return 1;
  }
  iVar4 = FUN_00632c20();
  if (iVar4 < 2) {
    uVar2 = FUN_00640b00();
    FUN_006345c0(param_1,uVar2,param_3,param_4,param_5,param_6);
    return 1;
  }
  pbVar3 = (byte *)FUN_0061e830(1);
  if ((pbVar3 == (byte *)0x0) || (*pbVar3 == 0)) {
    uVar2 = FUN_00640b00();
    FUN_006345c0(param_1,uVar2,param_3,param_4,param_5,param_6);
    return 1;
  }
  pbVar6 = &DAT_0118716c;
  pbVar5 = pbVar3;
  do {
    bVar1 = *pbVar5;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00634732:
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00634737;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00634732;
    pbVar5 = pbVar5 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00634737:
  if (iVar4 == 0) {
    iVar4 = param_5;
    if (local_c == 0) goto LAB_00634758;
    pbVar3 = (byte *)FUN_0061e860();
  }
  iVar4 = FUN_00642c10(pbVar3);
LAB_00634758:
  if ((iVar4 == 0) && (iVar4 = FUN_00640690(0), iVar4 == 0)) {
    return 1;
  }
  uVar2 = FUN_00632de0(param_3,param_4,param_5,param_6);
  FUN_006345c0(param_1,uVar2);
  return 1;
}

