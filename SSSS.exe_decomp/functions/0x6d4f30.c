// rea decompile_all
// name: FUN_006d4f30
// address: 0x6d4f30
// body: available
// range: 0x6d4f30-0x6d52bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d4f30(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  char local_138 [256];
  char *local_38 [4];
  char *local_28;
  char *local_24;
  char *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15dd6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = in_ECX;
  local_14 = (int *)FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbChronicle.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x204) = uVar1;
  FUN_007de9a0();
  local_14 = (int *)FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 1;
  if (local_14 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbBase.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x208) = uVar1;
  FUN_007de9a0();
  FUN_00607c90();
  iVar2 = FUN_00503bb0(2);
  if ((iVar2 != 0) && (iVar2 = FUN_00547b80(), iVar2 != 0)) {
    FUN_007e2600(500);
  }
  uVar1 = FUN_005031e0("resource\\orb\\OrbDataBase.odb");
  *(undefined4 *)(in_ECX + 0x224) = uVar1;
  iVar2 = FUN_006c8410();
  if (iVar2 == -1) {
    iVar2 = FUN_00601ad0();
    if (iVar2 == 7) {
      iVar2 = 5;
    }
    else {
      iVar2 = FUN_0054c050();
    }
    local_18 = 0;
    if (iVar2 != 5) {
      if (iVar2 == 1) {
        iVar2 = 3;
      }
      else if (iVar2 == 2) {
        iVar2 = 4;
      }
      else if (iVar2 == 3) {
        iVar2 = 2;
      }
      else {
        iVar2 = iVar2 + 1;
      }
      local_14 = (int *)0x0;
      iVar3 = FUN_006d21f0();
      if (0 < iVar3) {
        do {
          uVar1 = 9;
          FUN_00506da0(9);
          uVar1 = FUN_00506c10(uVar1);
          uVar4 = FUN_0054c0a0(local_14);
          iVar3 = FUN_0053c3e0(uVar1,uVar4);
          iVar5 = FUN_006d21f0();
          if (0 < iVar5) {
            if (-1 < *(int *)(iVar3 + 0x10)) {
              local_18 = local_18 + 1;
            }
            if (-1 < *(int *)(iVar3 + 0x18)) {
              local_18 = local_18 + 1;
            }
          }
          iVar5 = (int)local_14 + 1;
          local_14 = (int *)iVar5;
          iVar3 = FUN_006d21f0();
        } while (iVar5 < iVar3);
      }
    }
    local_14 = (int *)FUN_006d21f0();
    iVar3 = FUN_006d21c0();
    iVar3 = iVar3 + (int)local_14 + local_18;
    uVar1 = FUN_006d3c10(iVar3);
    sprintf(local_138,"%s%02d_%d",(&PTR_DAT_01ad037c)[iVar2],uVar1);
    uVar1 = FUN_006d3c10(iVar3);
    uVar1 = FUN_0054c050(uVar1);
    iVar5 = FUN_00724130(uVar1);
    if (iVar5 == 0) {
      uVar1 = FUN_006d3c10(iVar3);
      uVar1 = FUN_0054c050(uVar1);
      FUN_007243f0(uVar1);
    }
  }
  else {
    local_38[0] = "EVE_9_00_0_PRL";
    local_38[1] = "EVE_9_00_1_PRL";
    local_38[2] = "EVE_9_00_2_PRL";
    local_38[3] = "EVE_9_00_3_PRL";
    local_28 = "EVE_9_00_4_PRL";
    local_24 = "EVE_9_99_9_PRL";
    local_20 = "EVE_9_99_8_PRL";
    iVar2 = FUN_006c8410();
    sprintf(local_138,"%s",local_38[iVar2]);
    iVar2 = 6;
  }
  local_14 = (int *)FUN_00508be0(local_138);
  iVar3 = FUN_00601ad0();
  if ((iVar3 != 7) && (local_14 == (int *)0x0)) {
    FUN_006d4370();
    uVar1 = 0x12;
    FUN_005ef150(0x12);
    FUN_005eee20(uVar1);
    ExceptionList = local_10;
    return;
  }
  iVar3 = FUN_00508cf0(iVar2);
  iVar3 = *local_14 - iVar3;
  FUN_007c1110(iVar2,iVar3);
  iVar3 = FUN_007c1070(iVar2,iVar3);
  FUN_007c2860();
  FUN_007c2810();
  uVar1 = 0;
  iVar2 = iVar3;
  FUN_007c2860(iVar3,0);
  FUN_007c2720(iVar2,uVar1);
  FUN_007c2d70(0);
  FUN_007c55c0(*(undefined4 *)(iVar3 + 8));
  iVar2 = local_1c;
  FUN_0044ced0(*(undefined4 *)(iVar3 + 8));
  uVar1 = 0;
  FUN_007c2860(0);
  FUN_006ad760(uVar1);
  FUN_007c2860();
  FUN_007c22c0();
  iVar3 = 0;
  piVar6 = (int *)(iVar2 + 400);
  do {
    if (*piVar6 != 0) {
      FUN_007c2d00(iVar3,*piVar6);
    }
    iVar3 = iVar3 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar3 < 0x13);
  *(undefined4 *)(local_1c + 0x1dc) = 1;
  FUN_005ed1c0(1);
  ExceptionList = local_10;
  return;
}

