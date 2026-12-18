// rea decompile_all
// name: FUN_006e2ed0
// address: 0x6e2ed0
// body: available
// range: 0x6e2ed0-0x6e375c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006e2ed0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  float10 fVar6;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_28;
  int local_24;
  int local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  FUN_00607c90();
  local_18 = FUN_00518cc0(0);
  local_1c = (int *)FUN_00518cc0(1);
  local_14 = FUN_0053b000();
  local_24 = FUN_0053b000();
  fVar6 = (float10)FUN_00503f80();
  local_28 = (float)fVar6;
  iVar3 = in_ECX[0x82];
  if (100 < iVar3) {
    if (iVar3 == 0x65) {
      iVar3 = FUN_005922a0();
      if (iVar3 != 0) {
        local_20 = 1;
        FUN_006dadb0(1000);
        FUN_004134e0(0,0,0,0x3f800000);
        FUN_0078b130(9,local_60,0x40490fdb);
      }
    }
    else if (iVar3 == 1000) {
      local_20 = 1;
      iVar3 = FUN_00519bc0();
      if ((iVar3 == 0) || (iVar3 = FUN_0052a490(), iVar3 != 0)) {
        FUN_006dc6b0();
        in_ECX[0x85] = in_ECX[0x85] + -1;
        in_ECX[0xcea] = 1;
        in_ECX[0x8b] = 0;
        FUN_00602ac0(1,1);
        FUN_00725be0(1);
        uVar4 = 1;
        FUN_007da600(1);
        FUN_007da630(uVar4);
        FUN_00528170();
        FUN_0079e8e0();
        cVar2 = FUN_006dc200();
        if (cVar2 != '\0') {
          FUN_006dcb80();
          iVar3 = FUN_00526eb0();
          FUN_006dc220(iVar3 + -1);
        }
        cVar2 = FUN_006dc200();
        if (cVar2 != '\0') {
          FUN_006dcba0();
          iVar3 = FUN_00526eb0();
          FUN_006dc220(iVar3 + -1);
        }
        FUN_006dc9e0();
        FUN_006dc210(0);
        FUN_006dc210(0);
        FUN_004134e0(0,0,0,0x3f800000);
        FUN_0078b130(1,local_60,0x40490fdb);
        FUN_006dccd0(5);
      }
    }
    goto switchD_006e2f4f_default;
  }
  if (iVar3 == 100) {
    if ((in_ECX[0xcef] == 0) || (iVar3 = FUN_007e1010(), iVar3 != 0)) {
      FUN_0056bcd0();
      FUN_005922b0();
      FUN_006dadb0(0x65);
    }
    goto switchD_006e2f4f_default;
  }
  switch(iVar3) {
  case 0:
    iVar3 = *in_ECX;
    uVar4 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar3 + 0xb4))(0x41a00000,uVar4);
    in_ECX[0xced] = 0;
    in_ECX[0xcef] = 0;
    FUN_006dadb0(1);
    return;
  case 1:
    cVar2 = (**(code **)(*in_ECX + 0xb8))();
    if (cVar2 != '\0') {
      return;
    }
    FUN_006dc900(0);
    FUN_006dc900(1);
    in_ECX[0xce9] = 0;
    in_ECX[0xcea] = 0;
    in_ECX[0xceb] = 0;
    FUN_00602ac0(0,1);
    FUN_00602580();
    FUN_00602ac0(1,0);
    FUN_00602560();
    local_40 = 0x40a00000;
    local_3c = 0;
    local_38 = 0x40a00000;
    local_34 = 0x3f800000;
    FUN_00785de0(&local_40);
    FUN_00745290();
    FUN_00745120();
    if (in_ECX[0x94] != 0) {
      FUN_007e2600(500);
    }
    FUN_006dadb0(2);
    return;
  case 2:
    FUN_00528170();
    FUN_0079e830();
    iVar3 = FUN_00503bb0(2);
    uVar4 = extraout_ECX_00;
    if ((iVar3 != 0) && (iVar3 = FUN_00547b80(), uVar4 = extraout_ECX_01, iVar3 != 0)) {
      FUN_007e2dd0(0xa0,500,500,0,0);
      uVar4 = extraout_ECX_02;
    }
    local_24 = *in_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(local_24 + 0xac))(0x41a00000,uVar4);
    FUN_006dadb0(3);
    FUN_004134e0(0,0,0,0x3f800000);
    FUN_0078b130(5,local_60,0x40490fdb);
    in_ECX[0xce9] = 0;
    FUN_00605ee0(3,0xffffffff,1,0xbf800000,0xffffffff,0,1,0);
    break;
  case 3:
    cVar2 = (**(code **)(*in_ECX + 0xb8))();
    if (cVar2 == '\0') {
      if (in_ECX[0xce8] != 0) {
        FUN_00593400();
      }
      FUN_006dadb0(4);
    }
    break;
  case 4:
    if (in_ECX[0xce8] == 0) goto LAB_006e339c;
    iVar3 = FUN_005922c0();
    if (iVar3 != 0) {
      FUN_004134e0(0,0,0,0x3f800000);
      FUN_0078b130(1,local_60,0x40490fdb);
      FUN_006dd880(local_14);
      FUN_006dadb0(100);
      iVar3 = FUN_00503bb0(2);
      if ((iVar3 != 0) && (iVar3 = FUN_00547b80(), iVar3 != 0)) {
        FUN_007e2dd0(0x87,100,100,0,0);
      }
      break;
    }
    iVar3 = FUN_005922a0();
    if (iVar3 != 0) {
      FUN_006dadb0(5);
      break;
    }
    iVar3 = FUN_00592310();
    if (iVar3 <= in_ECX[0xce9]) break;
    FUN_004134e0(0,0,0,0x3f800000);
    uVar4 = FUN_00592310();
    switch(uVar4) {
    case 0:
      uVar4 = 5;
      break;
    case 1:
      uVar4 = 6;
      break;
    case 2:
      uVar4 = 7;
      break;
    case 3:
      uVar4 = 8;
      break;
    default:
      goto switchD_006e3258_default;
    }
    FUN_0078b130(uVar4,&local_40,0x40490fdb);
switchD_006e3258_default:
    iVar3 = FUN_00592310();
    in_ECX[0xce9] = iVar3;
    break;
  case 5:
    if (in_ECX[0xce7] != 0) {
      FUN_00594450();
    }
    iVar3 = FUN_00503bb0(2);
    if ((iVar3 != 0) && (iVar3 = FUN_00547b80(), iVar3 != 0)) {
      FUN_007e2dd0(0x9e,500,500,0,0);
    }
    FUN_006dadb0(6);
    break;
  case 6:
    cVar2 = (**(code **)(*in_ECX + 0xb8))();
    if ((cVar2 != '\0') ||
       (fVar5 = (float)in_ECX[0xced], in_ECX[0xced] = (int)(fVar5 - local_28),
       0.0 < fVar5 - local_28)) break;
    in_ECX[0xced] = 0;
    if (in_ECX[0xceb] != 0) {
      if (in_ECX[0xce7] != 0) {
        FUN_00594450();
      }
      in_ECX[0xceb] = 0;
    }
    if (in_ECX[0xce7] != 0) {
      iVar3 = FUN_00594570();
      if (iVar3 == 0) break;
      iVar3 = FUN_00594580();
      if (iVar3 == 0) {
        FUN_0055d860(0x13);
        *(undefined1 *)(in_ECX + 0x8c) = 1;
        break;
      }
      if (iVar3 != 1) break;
    }
LAB_006e339c:
    FUN_006dccd0(8);
  }
switchD_006e2f4f_default:
  iVar3 = FUN_0051c760(3);
  if ((iVar3 != 0) && (local_1c = (int *)FUN_0051bd20(), local_1c != (int *)0x0)) {
    FUN_004134e0(0,0,0x40000000,0x3f800000);
    FUN_004134e0(0,0,0,0x3f800000);
    FUN_004134e0(0,0,0,0x3f800000);
    FUN_00503ba0(in_ECX[0xce6]);
    FUN_005031d0();
    local_24 = 0;
    if (local_20 == 0) {
      uVar4 = FUN_007db800(1);
      iVar3 = FUN_0053dd20(uVar4);
      uVar4 = FUN_007db800(2);
      fVar5 = (float)FUN_0053dd20(uVar4);
    }
    else {
      uVar4 = FUN_007db800(3);
      iVar3 = FUN_0053dd20(uVar4);
      uVar4 = FUN_007db800(4);
      local_28 = (float)FUN_0053dd20(uVar4);
      uVar4 = FUN_007db800(5);
      local_24 = FUN_0053dd20(uVar4);
      fVar5 = local_28;
    }
    if (iVar3 != 0) {
      FUN_004134e0(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                   *(undefined4 *)(iVar3 + 0x10),0x3f800000);
    }
    if (fVar5 != 0.0) {
      FUN_004134e0(*(undefined4 *)((int)fVar5 + 8),*(undefined4 *)((int)fVar5 + 0xc),
                   *(undefined4 *)((int)fVar5 + 0x10),0x3f800000);
    }
    if (local_24 != 0) {
      uVar4 = 0x3f800000;
      fVar6 = (float10)FUN_00413a60(*(undefined4 *)(local_24 + 8),0x3f800000);
      FUN_004134e0(0,0,(float)fVar6,uVar4);
    }
    fVar6 = (float10)FUN_00503f80();
    piVar1 = local_1c;
    local_28 = (float)fVar6;
    FUN_00535380(&local_40);
    FUN_005353a0(local_50);
    FUN_00519bd0(local_60);
    (**(code **)(*piVar1 + 0x10))(local_28,0);
  }
  return;
}

