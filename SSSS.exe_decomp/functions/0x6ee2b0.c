// rea decompile_all
// name: FUN_006ee2b0
// address: 0x6ee2b0
// body: available
// range: 0x6ee2b0-0x6ee5e8 inclusive
// range: 0x6ee5f0-0x6ee776 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006ee2b0(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined1 local_7c [28];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_7c + 0x78;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f16468;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_28 = FUN_00607c90();
  FUN_0051e850();
  *(undefined2 *)(in_ECX + 0x3464) = *(undefined2 *)(in_ECX + 0x3468);
  *(undefined2 *)(in_ECX + 0x3462) = *(undefined2 *)(in_ECX + 0x3466);
  local_24._2_2_ = FUN_006dc140(0);
  *(ushort *)(in_ECX + 0x3466) = local_24._2_2_;
  uVar1 = FUN_006dc140(1);
  *(undefined2 *)(in_ECX + 0x3468) = uVar1;
  local_24 = CONCAT22(local_24._2_2_,~*(ushort *)(in_ECX + 0x3462) & local_24._2_2_);
  FUN_00503f80();
  switch(*(undefined4 *)(in_ECX + 0x208)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x3462) = 0;
    iVar2 = FUN_0051c760(3);
    if (iVar2 != 0) {
      local_40 = 0;
      local_3c = 0x3fc00000;
      local_38 = 0;
      local_34 = 0;
      FUN_00518cc0(1);
      local_24 = FUN_0053b000();
      uVar7 = FUN_00536160(0x10);
      puVar4 = &local_40;
      FUN_00519bc0(puVar4,uVar7);
      FUN_00519b60();
      FUN_004cfb30(puVar4,uVar7);
      local_50 = 0x3f000000;
      local_4c = 0x3dcccccd;
      local_48 = 0xbf800000;
      local_44 = 0;
      FUN_0041c180(&local_40);
      puVar4 = &local_50;
      FUN_0051bd20(puVar4);
      FUN_00535380(puVar4);
      puVar4 = &local_40;
      FUN_0051bd20(puVar4);
      FUN_005353a0(puVar4);
      local_60 = 0;
      puVar4 = &local_60;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0x3f800000;
      FUN_0051bd20(puVar4);
      FUN_00519bd0(puVar4);
      FUN_00605ee0(3,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
    }
    FUN_00568f90(1);
    FUN_0056a8c0(1,0,0);
    uVar5 = 0;
    uVar7 = FUN_00547b90(0);
    FUN_0056aeb0(1,0xd,uVar7,uVar5);
    *(undefined4 *)(in_ECX + 0x33d0) = 0;
    goto LAB_006ee4a0;
  case 1:
    uVar7 = 0x12;
    FUN_00506da0(0x12);
    uVar7 = FUN_00506c10(uVar7);
    iVar2 = FUN_005225d0(uVar7,*(undefined4 *)(in_ECX + 0x33d4),0,*(undefined4 *)(in_ECX + 0x33d0),0
                        );
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x33cc) = *(undefined4 *)(iVar2 + 0x14);
      uVar7 = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(in_ECX + 0x33c0) = 0;
      *(undefined4 *)(in_ECX + 0x33c4) = uVar7;
      *(undefined4 *)(in_ECX + 0x33c8) = 0;
      FUN_006dadb0(2);
      goto switchD_006ee35a_caseD_2;
    }
LAB_006ee5a2:
    uVar7 = 3;
    break;
  case 2:
switchD_006ee35a_caseD_2:
    FUN_006e1f70(0);
    if ((local_24 & 0x200) == 0) goto switchD_006ee35a_default;
    FUN_007e2970(2,500);
    *(int *)(in_ECX + 0x33d0) = *(int *)(in_ECX + 0x33d0) + 1;
    uVar7 = 0x12;
    FUN_00506da0(0x12);
    uVar7 = FUN_00506c10(uVar7);
    iVar2 = FUN_00522510(uVar7,*(undefined4 *)(in_ECX + 0x33d4),0);
    if (iVar2 <= *(int *)(in_ECX + 0x33d0)) {
      FUN_0056bcd0();
      FUN_006db3a0(0);
      uVar7 = 0x12;
      FUN_00506da0(0x12);
      uVar7 = FUN_00506c10(uVar7);
      iVar2 = FUN_00522510(uVar7,*(undefined4 *)(in_ECX + 0x33d4),2);
      if (iVar2 == 0) goto LAB_006ee729;
      *(undefined4 *)(in_ECX + 0x33d0) = 0;
      goto LAB_006ee5a2;
    }
LAB_006ee4a0:
    uVar7 = 1;
    break;
  case 3:
    FUN_00569590();
    iVar2 = 0;
    uVar7 = 0x12;
    local_14 = 0;
    FUN_00506da0(0x12);
    local_24 = FUN_00506c10(uVar7);
    local_30 = (float)FUN_00522570(local_24,*(undefined4 *)(in_ECX + 0x33d4),2,
                                   *(undefined4 *)(in_ECX + 0x33d0));
    if (0 < (int)local_30) {
      do {
        local_2c = FUN_005225d0(local_24,*(undefined4 *)(in_ECX + 0x33d4),2,
                                *(undefined4 *)(in_ECX + 0x33d0),iVar2);
        if (local_2c == 0) break;
        if (0 < iVar2) {
          FUN_006bc430(&DAT_011acea4);
        }
        uVar7 = *(undefined4 *)(local_2c + 0x14);
        uVar5 = 0xffffffff;
        FUN_00547b90(uVar7,0xffffffff);
        uVar7 = FUN_007dedb0(uVar7,uVar5);
        FUN_006aee70(uVar7);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)local_30);
    }
    FUN_005d42e0(local_7c,0,2,0,1);
    FUN_007b62a0();
    iVar2 = FUN_005644a0();
    local_30 = (float)iVar2;
    fVar3 = (float10)FUN_00546d10();
    fVar6 = (float)(((float10)local_30 - fVar3) * (float10)0.5);
    FUN_007b62a0(fVar6);
    iVar2 = FUN_00564490();
    local_30 = (float)iVar2;
    fVar3 = (float10)FUN_00546d00();
    FUN_00546ce0((float)(((float10)local_30 - fVar3) * (float10)0.5),fVar6);
    FUN_006dadb0(4);
    local_14 = 0xffffffff;
    FUN_00544470();
    goto switchD_006ee35a_default;
  case 4:
    if ((local_24 & 0x200) == 0) goto switchD_006ee35a_default;
    *(int *)(in_ECX + 0x33d0) = *(int *)(in_ECX + 0x33d0) + 1;
    uVar7 = 0x12;
    FUN_00506da0(0x12);
    uVar7 = FUN_00506c10(uVar7);
    iVar2 = FUN_00522510(uVar7,*(undefined4 *)(in_ECX + 0x33d4),2);
    if (*(int *)(in_ECX + 0x33d0) < iVar2) goto LAB_006ee5a2;
    FUN_005d3f40();
LAB_006ee729:
    FUN_006dc5c0(0);
    uVar7 = 5;
    break;
  case 5:
    FUN_00569220();
    FUN_006dccd0(0xc);
    uVar7 = 0;
    break;
  default:
    goto switchD_006ee35a_default;
  }
  FUN_006dadb0(uVar7);
switchD_006ee35a_default:
  FUN_0051d630(0x20,1);
  ExceptionList = local_1c;
  return;
}

