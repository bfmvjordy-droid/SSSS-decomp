// rea decompile_all
// name: FUN_00703ee0
// address: 0x703ee0
// body: available
// range: 0x703ee0-0x70526e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00703ee0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  char *local_70;
  char local_60 [36];
  char local_3c [36];
  undefined1 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16fb0;
  local_10 = ExceptionList;
  local_70 = (char *)0x703f05;
  ExceptionList = &local_10;
  FUN_00607c90();
  local_70 = (char *)0x703f0e;
  FUN_006ff0b0();
  local_70 = (char *)0x703f15;
  uVar2 = FUN_006f9dc0();
  switch(uVar2) {
  case 0:
    local_70 = (char *)0x703f2c;
    FUN_00663260();
    local_70 = (char *)0x6;
    FUN_00661b00();
    local_70 = (char *)0x703f3e;
    iVar4 = FUN_00661b20();
    if (iVar4 != 0) {
      local_70 = (char *)0x703f47;
      local_18 = (undefined1 *)FUN_007dc9f0();
      local_70 = (char *)0x703f51;
      iVar4 = FUN_0065d120();
      if (iVar4 != 0) {
        local_70 = (char *)0x703f5d;
        FUN_0065d130();
      }
      in_ECX[0xa8] = 1;
      local_70 = (char *)0x703f6e;
      piVar3 = (int *)FUN_00661c00();
      in_ECX[0x2356] = *piVar3;
      in_ECX[0x2357] = piVar3[1];
      in_ECX[0x2358] = piVar3[2];
      in_ECX[0x2359] = piVar3[3];
      local_70 = (char *)0x703f98;
      FUN_00661b30();
    }
    local_70 = (char *)0x2;
    iVar4 = FUN_00503bb0();
    if (iVar4 != 0) {
      local_70 = (char *)0x703fac;
      iVar4 = FUN_00547b80();
      if (iVar4 != 0) {
        local_70 = (char *)0x703fb9;
        iVar4 = FUN_007e1070();
        if (iVar4 != 0xa5) {
          local_70 = (char *)0x0;
          FUN_007e2dd0(0xa5,100,100,0);
        }
      }
    }
    if (in_ECX[0x8c] != 0) {
      local_70 = (char *)0x41200000;
      FUN_00596ae0(2,0);
      in_ECX[0x8c] = 0;
    }
    local_70 = (char *)0x704011;
    FUN_00568540();
    break;
  case 1:
    local_70 = (char *)0x6;
    FUN_00663260();
    FUN_00661b00();
    local_70 = (char *)0x2;
    iVar4 = FUN_00503bb0();
    if (iVar4 != 0) {
      local_70 = (char *)0x70403a;
      iVar4 = FUN_00547b80();
      if (iVar4 != 0) {
        local_70 = (char *)0x704047;
        iVar4 = FUN_007e1070();
        if (iVar4 != 0xa5) {
          local_70 = (char *)0x0;
          FUN_007e2dd0(0xa5,100,100,0);
        }
      }
    }
    if (in_ECX[0x8c] != 0) {
      local_70 = (char *)0x41200000;
      FUN_00596ae0(2,0);
      in_ECX[0x8c] = 0;
    }
    in_ECX[0xa8] = 0;
    in_ECX[0x235b] = 0;
    break;
  case 3:
    if (in_ECX[0x8c] == 0) goto LAB_00704142;
    switch(in_ECX[0x2358]) {
    case 0:
      uVar2 = 0x18;
      break;
    case 1:
      uVar2 = 0x19;
      break;
    case 2:
      uVar2 = 0x1b;
      goto LAB_00704127;
    case 3:
      uVar2 = 0x1c;
LAB_00704127:
      local_70 = (char *)0x41200000;
      FUN_00596ae0(uVar2,0);
      in_ECX[0xb0] = 1;
    default:
      goto switchD_007040b9_default;
    }
    local_70 = (char *)0x41200000;
    FUN_00596ae0(uVar2,0);
    in_ECX[0xb0] = 0;
switchD_007040b9_default:
    in_ECX[0x8c] = 0;
LAB_00704142:
    local_70 = (char *)0x70414d;
    FUN_00568540();
    local_70 = (char *)0x704152;
    FUN_00505b30();
    local_70 = (char *)0x704159;
    iVar4 = FUN_005050a0();
    if (iVar4 == 1) {
      iVar4 = *in_ECX;
      local_18 = (undefined1 *)&local_70;
      FUN_0041c1e0(0xff000000);
      (**(code **)(iVar4 + 0xac))(0x41a00000);
    }
    break;
  case 4:
    local_70 = (char *)0xc;
    FUN_00663260();
    FUN_00661b00();
    local_70 = (char *)0x1;
    FUN_00568f90();
    local_70 = (char *)0x0;
    FUN_0056a8c0(0xe,0);
    local_70 = (char *)0x0;
    FUN_0056aeb0(8,0x12,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(4,0x13,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056a980(0xc0,0);
    local_70 = (char *)0x1;
    FUN_0056aeb0(0x80,0x2f,in_ECX[0x7c]);
    in_ECX[0xa9] = 0;
    local_70 = (char *)0x70423f;
    FUN_00568540();
    local_3c[0] = '\0';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = '\0';
    local_3c[5] = '\0';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_3c[8] = '\0';
    local_3c[9] = '\0';
    local_3c[10] = '\0';
    local_3c[0xb] = '\0';
    local_3c[0xc] = '\0';
    local_3c[0xd] = '\0';
    local_3c[0xe] = '\0';
    local_3c[0xf] = '\0';
    local_3c[0x10] = '\0';
    local_3c[0x11] = '\0';
    local_3c[0x12] = '\0';
    local_3c[0x13] = '\0';
    local_3c[0x14] = '\0';
    local_3c[0x15] = '\0';
    local_3c[0x16] = '\0';
    local_3c[0x17] = '\0';
    local_3c[0x18] = '\0';
    local_3c[0x19] = '\0';
    local_3c[0x1a] = '\0';
    local_3c[0x1b] = '\0';
    local_3c[0x1c] = '\0';
    local_3c[0x1d] = '\0';
    local_3c[0x1e] = '\0';
    local_3c[0x1f] = '\0';
    local_3c[0x20] = 0;
    local_70 = local_3c;
    FUN_00663260();
    FUN_00661e50();
    local_70 = (char *)0x40a00000;
    uVar7 = 0;
    uVar5 = 0;
    FUN_00607c90(0,0);
    uVar2 = FUN_006036d0();
    FUN_005a55c0(local_3c,uVar2,uVar5,uVar7);
    local_70 = (char *)0x1;
    (**(code **)(*(int *)in_ECX[0x7b] + 0x20))();
    break;
  case 5:
    local_70 = (char *)0x7;
    FUN_00663260();
    FUN_00661b00();
    if (in_ECX[0x8c] != 0) {
      uVar2 = 0x17;
LAB_007042dd:
      local_70 = (char *)0x41200000;
      FUN_00596ae0(uVar2,0);
      in_ECX[0x8c] = 0;
    }
    break;
  case 6:
    local_70 = (char *)0x8;
    FUN_00663260();
    FUN_00661b00();
    if (in_ECX[0x8c] != 0) {
      uVar2 = 0x1a;
      goto LAB_007042dd;
    }
    break;
  case 7:
    local_70 = (char *)0xa;
    FUN_00663260();
    FUN_00661b00();
    if (in_ECX[0x8c] != 0) {
      local_70 = (char *)0x41200000;
      FUN_00596ae0(0x15,0);
      in_ECX[0x8c] = 0;
    }
    local_70 = (char *)0x1;
    FUN_00568f90();
    local_70 = (char *)0x0;
    FUN_0056a8c0(0x200f,0);
    local_70 = (char *)0x0;
    FUN_0056aeb0(8,DAT_01af52a4,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(4,DAT_01af52a8,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(1,DAT_01af52ac,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056a980(0xf0,0);
    local_70 = (char *)0x1;
    FUN_0056aeb0(0x80,0x33,in_ECX[0x7c]);
    local_70 = (char *)0x1;
    FUN_0056aeb0(0x10,0x34,in_ECX[0x7c]);
    local_70 = (char *)0x1;
    FUN_0056aeb0(0x20,0x2f,in_ECX[0x7c]);
    in_ECX[0xa9] = 0;
    local_70 = (char *)0x704479;
    FUN_00568540();
    local_70 = (char *)0x1;
    (**(code **)(*(int *)in_ECX[0x79] + 0x1c))();
    local_70 = (char *)0x40a00000;
    FUN_005ad2f0(0x40000000,0);
    local_70 = (char *)0x0;
    FUN_005ad480(0);
    break;
  case 8:
  case 0xf:
    local_70 = (char *)0x704bb4;
    FUN_00568540();
    break;
  case 9:
    local_70 = (char *)0x7044c6;
    FUN_00607c90();
    local_70 = (char *)0x7044cd;
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 9:
    case 10:
      local_70 = (char *)0x7;
      break;
    case 0xb:
    case 0xc:
      local_70 = (char *)0x8;
      break;
    default:
      goto switchD_007044d5_default;
    }
    FUN_00663260();
    FUN_00661b00();
switchD_007044d5_default:
    local_70 = (char *)0x1;
    FUN_00568f90();
    local_70 = (char *)0x0;
    FUN_0056a8c0(0x2003,0);
    local_70 = (char *)0x0;
    FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c]);
    local_70 = (char *)0x70456e;
    FUN_00568540();
    local_70 = (char *)0x704579;
    FUN_00595450();
    local_70 = "";
    FUN_00595110();
    break;
  case 10:
    local_70 = (char *)0xb;
    FUN_00663260();
    FUN_00661b00();
    if (in_ECX[0x8c] != 0) {
      local_70 = (char *)0x41200000;
      FUN_00596ae0(0x29,0);
      in_ECX[0x8c] = 0;
    }
    in_ECX[0x235b] = 1;
    break;
  case 0xb:
    local_70 = (char *)0x7045dd;
    FUN_00607c90();
    local_70 = (char *)0x2;
    iVar4 = FUN_00503bb0();
    if (iVar4 != 0) {
      local_70 = (char *)0x7045f1;
      iVar4 = FUN_00547b80();
      if (iVar4 != 0) {
        local_70 = (char *)0x7045fe;
        iVar4 = FUN_007e1070();
        if (iVar4 != 0xa5) {
          local_70 = (char *)0x0;
          FUN_007e2dd0(0xa5,100,100,0);
        }
      }
    }
    if (in_ECX[0x8c] != 0) {
      local_70 = (char *)0x704628;
      FUN_00607c90();
      local_70 = (char *)0x70462f;
      uVar2 = FUN_00601ad0();
      switch(uVar2) {
      case 9:
        uVar2 = 0x18;
        break;
      case 10:
        uVar2 = 0x19;
        break;
      case 0xb:
        uVar2 = 0x1b;
        break;
      case 0xc:
        uVar2 = 0x1c;
        break;
      default:
        goto switchD_00704637_default;
      }
      local_70 = (char *)0x41200000;
      FUN_00596ae0(uVar2,0);
switchD_00704637_default:
      in_ECX[0x8c] = 0;
    }
    local_70 = (char *)0x41600000;
    FUN_00598de0(&DAT_01af5150,2,0x40000000,1,0);
    local_70 = (char *)in_ECX[0xb4];
    FUN_00598880();
    local_70 = (char *)0x1;
    FUN_00568f90();
    local_70 = (char *)0x0;
    FUN_0056a8c0(0x2003,0);
    local_70 = (char *)0x0;
    FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c]);
    local_70 = (char *)0x704767;
    FUN_00568540();
    local_70 = (char *)0x704772;
    FUN_00595450();
    local_70 = "";
    FUN_00595110();
    local_70 = (char *)0x704787;
    FUN_00607c90();
    local_70 = (char *)0x70478e;
    iVar4 = FUN_00601ad0();
    if (iVar4 == 0xb) {
      local_70 = (char *)0x7047d2;
      FUN_005ae8f0();
      local_70 = (char *)0x7047da;
      FUN_005aecc0();
      local_70 = (char *)0x0;
      local_8 = 0;
      FUN_00703d10(local_3c);
    }
    else {
      if (iVar4 != 0xc) break;
      local_70 = (char *)0x7047a5;
      FUN_005ae8f0();
      local_70 = (char *)0x7047ad;
      FUN_005aecc0();
      local_70 = (char *)0x1;
      local_8 = 1;
      FUN_00703d10(local_3c);
    }
    local_70 = local_3c;
    FUN_005aee50();
    local_8 = 0xffffffff;
    local_70 = (char *)0x704807;
    thunk_FUN_00544470();
    break;
  case 0xc:
    if (in_ECX[0x69] != 0) {
      local_70 = (char *)0x70481f;
      FUN_005e6150();
      local_70 = (char *)0x704824;
      FUN_00607c90();
      local_70 = (char *)0x70482b;
      uVar2 = FUN_00601ad0();
      switch(uVar2) {
      case 9:
      case 10:
        local_70 = (char *)0x1;
        FUN_005e6320(0x20,&DAT_01af5180,3,2);
        local_70 = (char *)0x1;
        FUN_005e6320(0x25,&DAT_01af518c,3,1);
        local_70 = (char *)0x1;
        FUN_005e6320(0x26,&DAT_01af5198,2,0);
        puVar10 = &DAT_01af51a0;
        uVar2 = 0xe7;
        break;
      case 0xb:
      case 0xc:
        puVar10 = &DAT_01af5198;
        uVar2 = 0x26;
        break;
      default:
        goto switchD_00704837_default;
      }
      local_70 = (char *)0x1;
      FUN_005e6320(uVar2,puVar10,2,0);
      local_70 = (char *)0x1;
      FUN_005e6320(0xe0,&DAT_01af51a8,2,0);
switchD_00704837_default:
      local_70 = (char *)0x1;
      FUN_005e5080(0x1f);
      local_70 = (char *)0x0;
      FUN_005e3890();
      local_18 = (undefined1 *)(float)(in_ECX[0x2355] / 2);
      local_70 = (char *)0x704903;
      fVar6 = (float10)FUN_00546db0();
      local_70 = (char *)(float)((float10)(float)local_18 - fVar6 * (float10)0.5);
      local_18 = (undefined1 *)(float)(in_ECX[0x2354] / 2);
      fVar6 = (float10)FUN_00546da0();
      FUN_00546d80((float)((float10)(float)local_18 - fVar6 * (float10)0.5));
    }
    local_70 = (char *)0x1;
    FUN_00568f90();
    local_70 = (char *)0x704951;
    FUN_00607c90();
    local_70 = (char *)0x704958;
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 9:
    case 10:
      local_70 = (char *)0x0;
      FUN_0056a8c0(0x4003,0);
      iVar4 = in_ECX[0x7c];
      break;
    case 0xb:
    case 0xc:
      local_70 = (char *)0x0;
      FUN_0056a8c0(0x4003,0);
      iVar4 = in_ECX[0x7c];
      break;
    default:
      goto switchD_00704960_default;
    }
    local_70 = (char *)0x0;
    FUN_0056aeb0(0x4000,DAT_01af515c,iVar4);
switchD_00704960_default:
    local_70 = (char *)0x0;
    FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c]);
    local_70 = (char *)0x7049fd;
    FUN_00568540();
    local_70 = (char *)0x704a08;
    FUN_00595450();
    local_70 = "";
    FUN_00595110();
    break;
  case 0xe:
    if (in_ECX[0x69] != 0) {
      local_70 = (char *)0x704a30;
      FUN_005e6150();
      local_70 = (char *)0x704a35;
      FUN_00607c90();
      local_70 = (char *)0x704a3c;
      uVar2 = FUN_00601ad0();
      switch(uVar2) {
      case 9:
      case 10:
        local_70 = (char *)0x1;
        FUN_005e6320(0x25,&DAT_01af51e4,4,2);
      case 0xb:
      case 0xc:
        local_70 = (char *)0x1;
        FUN_005e6320(0x2e,&DAT_01af51f4,3,0);
        local_70 = (char *)0x1;
        FUN_005e6320(0x26,&DAT_01af5198,2,0);
      default:
        local_70 = (char *)0x1;
        FUN_005e5080(0x2d);
        local_70 = (char *)0x0;
        FUN_005e3890();
        local_18 = (undefined1 *)(float)(in_ECX[0x2355] / 2);
        local_70 = (char *)0x704acd;
        fVar6 = (float10)FUN_00546db0();
        local_70 = (char *)(float)((float10)(float)local_18 - fVar6 * (float10)0.5);
        local_18 = (undefined1 *)(float)(in_ECX[0x2354] / 2);
        fVar6 = (float10)FUN_00546da0();
        FUN_00546d80((float)((float10)(float)local_18 - fVar6 * (float10)0.5));
      }
    }
    local_70 = (char *)0x1;
    FUN_00568f90();
    local_70 = (char *)0x0;
    FUN_0056a8c0(0x4003,0);
    local_70 = (char *)0x0;
    FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(0x4000,DAT_01af515c,in_ECX[0x7c]);
    local_70 = (char *)0x704b89;
    FUN_00568540();
    local_70 = (char *)0x704b94;
    FUN_00595450();
    local_70 = "";
    FUN_00595110();
    break;
  case 0x10:
    local_70 = (char *)0x704bbe;
    FUN_00607c90();
    local_70 = (char *)0x2;
    iVar4 = FUN_00503bb0();
    if (iVar4 != 0) {
      local_70 = (char *)0x704bd2;
      iVar4 = FUN_00547b80();
      if (iVar4 != 0) {
        local_70 = (char *)0x704bdf;
        iVar4 = FUN_007e1070();
        if (iVar4 != 0xa5) {
          local_70 = (char *)0x0;
          FUN_007e2dd0(0xa5,100,100,0);
        }
      }
    }
    if (in_ECX[0x8c] != 0) {
      local_70 = (char *)0x704c09;
      FUN_00607c90();
      local_70 = (char *)0x704c10;
      uVar2 = FUN_00601ad0();
      switch(uVar2) {
      case 9:
        uVar2 = 0x18;
        break;
      case 10:
        uVar2 = 0x19;
        break;
      case 0xb:
        uVar2 = 0x1b;
        break;
      case 0xc:
        uVar2 = 0x1c;
        break;
      default:
        goto switchD_00704c18_default;
      }
      local_70 = (char *)0x41200000;
      FUN_00596ae0(uVar2,0);
switchD_00704c18_default:
      in_ECX[0x8c] = 0;
    }
    local_70 = (char *)0x704c91;
    FUN_005b8210();
    local_70 = (char *)0x704c9c;
    FUN_005b7fb0();
    local_70 = (char *)0x704ca1;
    FUN_00607c90();
    local_70 = (char *)0x704ca8;
    uVar2 = FUN_00601ad0();
    switch(uVar2) {
    case 9:
    case 10:
      local_70 = (char *)0x0;
      FUN_005b8360();
      local_70 = (char *)0x41600000;
      FUN_00598de0(&DAT_01af51b0,6,0x40000000,1,0);
      local_70 = (char *)in_ECX[0xb6];
      FUN_00598880();
      break;
    case 0xb:
      local_70 = (char *)0x1;
      FUN_005b8360();
      local_70 = (char *)0x704cd3;
      FUN_005ae8f0();
      local_70 = (char *)0x704cdb;
      FUN_005aecc0();
      local_70 = (char *)0x0;
      local_8 = 2;
      FUN_00703d10(local_3c);
      local_70 = local_3c;
      FUN_005aee50();
      local_70 = (char *)0x41600000;
      FUN_00598de0(&DAT_01af51c8,5,0x40000000,1,0);
      local_70 = (char *)in_ECX[0xb6];
      FUN_00598880();
      local_8 = 0xffffffff;
      local_70 = (char *)0x704d4e;
      thunk_FUN_00544470();
      break;
    case 0xc:
      local_70 = (char *)0x1;
      FUN_005b8360();
      local_70 = (char *)0x704d6b;
      FUN_005ae8f0();
      local_70 = (char *)0x704d73;
      FUN_005aecc0();
      local_70 = (char *)0x1;
      local_8 = 3;
      FUN_00703d10(local_60);
      local_70 = local_60;
      FUN_005aee50();
      local_70 = (char *)0x41600000;
      FUN_00598de0(&DAT_01af51c8,5,0x40000000,1,0);
      local_70 = (char *)in_ECX[0xb6];
      FUN_00598880();
      local_8 = 0xffffffff;
      local_70 = (char *)0x704de7;
      thunk_FUN_00544470();
    }
    local_70 = (char *)0x1;
    FUN_00568f90();
    local_70 = (char *)0x0;
    FUN_0056a8c0(0x2003,0);
    local_70 = (char *)0x0;
    FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(2,DAT_01af5168,in_ECX[0x7c]);
    local_70 = (char *)0x0;
    FUN_0056aeb0(0x2000,DAT_01af515c,in_ECX[0x7c]);
    local_70 = (char *)0x704eb7;
    FUN_00568540();
    local_70 = (char *)0x704ec2;
    FUN_00595450();
    iVar4 = 0;
    do {
      local_70 = (char *)0x1;
      FUN_005987f0(iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 6);
    local_70 = "";
    FUN_00595110();
    break;
  case 0x11:
    local_70 = (char *)0x704ef2;
    FUN_00607c90();
    local_70 = (char *)0x2;
    iVar4 = FUN_00503bb0();
    if (iVar4 != 0) {
      local_70 = (char *)0x704f06;
      iVar4 = FUN_00547b80();
      if (iVar4 != 0) {
        local_70 = (char *)0x704f13;
        iVar4 = FUN_007e1070();
        if (iVar4 != 0x89) {
          local_70 = (char *)0x0;
          FUN_007e2dd0(0x89,100,100,0);
        }
      }
    }
    if (in_ECX[0x68] != 0) {
      local_70 = (char *)0x704f3b;
      FUN_00568540();
    }
    uVar5 = 0;
    local_18 = (undefined1 *)0x0;
    bVar1 = 0;
    local_14 = 0;
    local_70 = (char *)0x704f4a;
    FUN_00677f30();
    local_70 = (char *)0x704f51;
    uVar2 = FUN_0065f0d0();
    switch(uVar2) {
    case 0:
      bVar1 = 1;
      uVar5 = 0;
      local_14 = 1;
      break;
    case 1:
      bVar1 = 1;
      uVar5 = 1;
      local_14 = 1;
      break;
    case 2:
    case 3:
      bVar1 = 0;
      uVar5 = 0;
      local_14 = 0;
      local_70 = (char *)0x704f87;
      FUN_005cffa0();
    }
    local_70 = (char *)0x704f8c;
    FUN_00607c90();
    local_70 = (char *)0x704f93;
    iVar4 = FUN_00601ad0();
    if ((iVar4 == 10) || (iVar4 == 0xc)) {
      local_18 = (undefined1 *)0x1;
    }
    local_70 = "j";
    FUN_006fac90();
    local_70 = (char *)0x0;
    uVar11 = 0;
    uVar9 = (uint)bVar1;
    uVar8 = (uint)bVar1;
    uVar7 = 3;
    puVar12 = local_18;
    FUN_00607c90(3,uVar8,uVar9,0,uVar5,local_18);
    uVar2 = FUN_00601ad0();
    FUN_00547d90(uVar2,uVar7,uVar8,uVar9,uVar11,uVar5,puVar12);
    if (local_14 == 0) {
      in_ECX[0xa9] = -1;
    }
    else {
      local_70 = (char *)0x1;
      FUN_00568f90();
      local_70 = (char *)0x704fff;
      FUN_00607c90();
      local_70 = (char *)0x705006;
      iVar4 = FUN_00601ad0();
      if ((iVar4 == 10) || (iVar4 == 0xc)) {
        local_70 = (char *)0x0;
        FUN_0056a8c0(0x4405,0);
        local_70 = (char *)0x0;
        FUN_0056aeb0(4,DAT_01af517c,in_ECX[0x7c]);
      }
      else {
        local_70 = (char *)0x0;
        FUN_0056a8c0(0x4401,0);
      }
      local_70 = (char *)0x0;
      FUN_0056aeb0(0x400,DAT_01af5158,in_ECX[0x7c]);
      local_70 = (char *)0x0;
      FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c]);
      local_70 = (char *)0x0;
      FUN_0056aeb0(0x4000,DAT_01af515c,in_ECX[0x7c]);
      in_ECX[0xa9] = 0;
    }
    break;
  case 0x12:
    in_ECX[0xa9] = -1;
    local_70 = (char *)0x7050e3;
    FUN_00677f30();
    local_70 = (char *)0x7050ea;
    uVar2 = FUN_0065f0d0();
    switch(uVar2) {
    case 0:
      local_70 = (char *)0x1;
      FUN_00568f90();
      local_70 = (char *)0x0;
      FUN_0056a8c0(0x4401,0);
      local_70 = (char *)0x0;
      FUN_0056aeb0(0x400,DAT_01af5158,in_ECX[0x7c]);
      local_70 = (char *)0x0;
      FUN_0056aeb0(1,DAT_01af5160,in_ECX[0x7c]);
      iVar4 = in_ECX[0x7c];
      uVar5 = 0x4000;
      uVar2 = DAT_01af515c;
      goto LAB_00705167;
    case 1:
      local_70 = (char *)0x1;
      FUN_00568f90();
      local_70 = (char *)0x0;
      FUN_0056a8c0(0x400,0);
      iVar4 = in_ECX[0x7c];
      uVar5 = 0x400;
      uVar2 = DAT_01af5158;
LAB_00705167:
      local_70 = (char *)0x0;
      FUN_0056aeb0(uVar5,uVar2,iVar4);
      in_ECX[0xa9] = 0;
      break;
    case 2:
    case 3:
      local_70 = (char *)0x7051ba;
      FUN_005cffa0();
    }
    local_70 = (char *)0x7051bf;
    FUN_00677f30();
    local_70 = (char *)0x7051c6;
    local_70 = (char *)FUN_0065f0d0();
    FUN_00607c90();
    uVar2 = FUN_00601ad0();
    FUN_005e7730(uVar2);
  }
  if (in_ECX[0x90] != 0) {
    iVar4 = *in_ECX;
    local_18 = (undefined1 *)&local_70;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar4 + 0xac))(0x41a00000);
    in_ECX[0x90] = 0;
  }
  if (in_ECX[0x235a] != 0) {
    local_70 = (char *)0x705224;
    uVar2 = FUN_006f9dc0();
    switch(uVar2) {
    case 1:
    case 5:
    case 6:
      local_70 = (char *)0x70523f;
      iVar4 = FUN_0056fc90();
      if ((iVar4 != 0x61) && (iVar4 == 0x10)) goto switchD_00705231_caseD_2;
      local_70 = (char *)0x0;
      break;
    default:
      goto switchD_00705231_caseD_2;
    case 10:
      local_70 = (char *)0x1;
    }
    FUN_006fafc0();
  }
switchD_00705231_caseD_2:
  local_70 = (char *)0x3;
  FUN_005ed1c0();
  ExceptionList = local_10;
  return;
}

