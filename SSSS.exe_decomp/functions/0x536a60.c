// rea decompile_all
// name: FUN_00536a60
// address: 0x536a60
// body: available
// range: 0x536a60-0x536e8a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00536a60(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 uVar6;
  undefined1 local_d0 [64];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  iVar1 = FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 4)) {
  case 0:
    FUN_0052b060(1);
    FUN_00535470(local_70);
    FUN_00535490(&local_40);
    FUN_005354b0(&local_60);
    fVar5 = (float10)FUN_0052ae60(0x28);
    local_14 = (float)fVar5;
    FUN_00413370(local_80,local_70);
    fVar5 = (float10)FUN_00413450();
    local_3c = local_6c;
    FUN_0052b010(3,(float)((fVar5 / (float10)local_14) * (float10)-1.0),0,0,0);
    FUN_00528780(local_14);
    FUN_00413370(&local_30,&local_40);
    local_24 = 0;
    local_2c = 0;
    FUN_0041c0c0();
    iVar3 = FUN_007215b0(&local_60);
    if (iVar3 != 0) {
      FUN_00413a50();
      FUN_00721750(local_d0,&local_30,PTR_DAT_01ed7e14);
      fVar5 = (float10)FUN_0052ae60(0x29);
      local_50 = (float)fVar5;
      uVar4 = FUN_0052b390();
      iVar3 = FUN_00605690(uVar4);
      if (iVar3 == 0) {
        local_50 = local_50 * -1.0;
      }
      fVar5 = (float10)FUN_0052ae60(0x2a);
      local_4c = (float)fVar5;
      fVar5 = (float10)FUN_0052ae60(0x2b);
      local_48 = (float)fVar5;
      local_44 = 0;
      FUN_004d5ba0(local_d0);
      puVar2 = (undefined4 *)FUN_0041c1a0(local_90,&local_50);
      local_60 = *puVar2;
      local_5c = puVar2[1];
      local_58 = puVar2[2];
      local_54 = puVar2[3];
    }
    iVar3 = FUN_0051c760(3);
    if (iVar3 != 0) {
      puVar2 = &local_60;
      FUN_0051bd20(puVar2);
      FUN_00535380(puVar2);
    }
    FUN_00605ee0(3,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
    FUN_00529740(local_70,local_70,&local_30,&local_30);
    *(undefined4 *)(in_ECX + 0x50) = local_40;
    *(undefined4 *)(in_ECX + 0x54) = local_3c;
    *(undefined4 *)(in_ECX + 0x60) = local_30;
    *(undefined4 *)(in_ECX + 0x58) = local_38;
    *(undefined4 *)(in_ECX + 0x5c) = local_34;
    *(undefined4 *)(in_ECX + 100) = local_2c;
    *(undefined4 *)(in_ECX + 0x68) = local_28;
    *(undefined4 *)(in_ECX + 0x6c) = local_24;
    FUN_0052c0c0(0x33,0x3f800000,0xbf800000,0xbf800000,0);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  case 1:
    iVar3 = FUN_0052bfe0();
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x74) = 1;
      uVar4 = FUN_0052b1e0();
      *(undefined4 *)(in_ECX + 0x70) = uVar4;
      if (iVar1 != 0) {
        FUN_006055a0(4,0x3e4ccccd);
        uVar6 = 1;
        uVar4 = 0;
        FUN_00528170(0,1);
        FUN_0079e960(uVar4,uVar6);
      }
      FUN_0052b060(1);
      FUN_00529740(in_ECX + 0x50,in_ECX + 0x50,in_ECX + 0x60,in_ECX + 0x60);
      FUN_0052c0c0(0x46,0x3f800000,0xbf800000,0xbf800000,0);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      return 0;
    }
    break;
  case 2:
    FUN_00533720(1);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  case 3:
    iVar1 = FUN_00529830();
    if (iVar1 != 0) {
      FUN_00533720(1);
      fVar5 = (float10)FUN_0052ae60(0x2d);
      FUN_0052b010(3,0,0,0,(float)fVar5);
      FUN_005281c0(300);
      FUN_0052c0c0(0x47,0x3f800000,0xbf800000,0xbf800000,0);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
switchD_00536a93_caseD_4:
      iVar1 = FUN_0052aa90();
      if ((iVar1 != 0) || (iVar1 = FUN_0052bfe0(), iVar1 != 0)) {
        FUN_00533760(1);
        FUN_0052b060(1);
        FUN_0052c0c0(0x41,0x3f800000,0xbf800000,0xbf800000,0);
        *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
        return 1;
      }
      goto switchD_00536a93_caseD_5;
    }
    break;
  case 4:
    goto switchD_00536a93_caseD_4;
  case 5:
switchD_00536a93_caseD_5:
    FUN_00529830();
    break;
  default:
    break;
  }
  FUN_00527840(1);
  FUN_00533820();
  if ((*(int *)(in_ECX + 0x74) != 0) && (iVar1 = FUN_005336d0(), iVar1 == 0)) {
    iVar1 = FUN_0052b1e0();
    iVar1 = iVar1 - *(int *)(in_ECX + 0x70);
    iVar3 = FUN_005336c0();
    if (iVar3 == 0) {
      uVar4 = FUN_00539d30(100);
      iVar3 = FUN_00528050(uVar4);
      if (iVar3 <= iVar1) {
        FUN_00533700(1);
      }
    }
    uVar4 = FUN_00539d30(0x65);
    iVar3 = FUN_00528050(uVar4);
    if (iVar3 <= iVar1) {
      FUN_00533760(1);
    }
  }
  return 0;
}

