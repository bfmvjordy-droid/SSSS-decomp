// rea decompile_all
// name: FUN_00792a90
// address: 0x792a90
// body: available
// range: 0x792a90-0x792c6d inclusive
// range: 0x792c70-0x792fda inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00792a90(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined4 uVar5;
  char *local_48 [4];
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1900e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  if (in_ECX[0x17] == 4) {
    local_18 = 1;
    local_20 = 0;
    local_1c = 0;
    if (in_ECX[0xf] == -1) {
      local_18 = 0;
    }
    else {
      FUN_00503ba0(in_ECX[0xf]);
      FUN_005031d0();
      local_20 = FUN_007db800();
    }
    if (in_ECX[0x10] == -1) {
      local_18 = 0;
    }
    else {
      FUN_00503ba0(in_ECX[0x10]);
      FUN_005031d0();
      local_1c = FUN_007db800();
    }
    if ((int *)*in_ECX == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      (**(code **)(*(int *)*in_ECX + 4))();
      local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 0;
      if (local_24 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      in_ECX[1] = (int)piVar2;
      local_8 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      (**(code **)(*(int *)in_ECX[1] + 0x5c))(*in_ECX,"ALL_talk00");
      local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 1;
      if (local_24 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      in_ECX[2] = (int)piVar2;
      local_8 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      (**(code **)(*(int *)in_ECX[2] + 0x5c))(*in_ECX,"POS_talk00");
      (**(code **)(*(int *)in_ECX[2] + 0x54))(*in_ECX,"ALL_talk00");
      FUN_00508110(in_ECX[2]);
      (**(code **)(*(int *)in_ECX[2] + 0x1c))(1);
      FUN_00540c50(0);
      local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
      local_8 = 2;
      if (local_24 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_00544590();
      }
      in_ECX[3] = (int)piVar2;
      local_8 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      (**(code **)(*(int *)in_ECX[3] + 0x5c))(*in_ECX,"SYS_talk00");
      (**(code **)(*(int *)in_ECX[3] + 0x54))(*in_ECX,"POS_talk00");
      FUN_00542d50(1);
      FUN_00508110(in_ECX[3]);
      local_14 = 0;
      do {
        uVar1 = local_14;
        local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
        local_8 = 3;
        if (local_24 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_005468a0();
        }
        local_8 = 0xffffffff;
        in_ECX[uVar1 * 5 + 4] = (int)piVar2;
        (**(code **)(*piVar2 + 4))();
        if (uVar1 == 0) {
          (**(code **)(*(int *)in_ECX[4] + 0x5c))(*in_ECX,"IMG_frameL");
        }
        else {
          (**(code **)(*(int *)in_ECX[uVar1 * 5 + 4] + 0x5c))(*in_ECX,"IMG_frameR");
        }
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 4] + 0x1c))(0);
        FUN_00508110(in_ECX[uVar1 * 5 + 4]);
        local_48[0] = "POS_face00";
        local_48[1] = "IMG_face00";
        local_48[2] = "POS_talk10";
        local_48[3] = "SYS_talk10";
        local_38 = "POS_face01";
        local_34 = "IMG_face01";
        local_30 = "POS_talk11";
        local_2c = "SYS_talk11";
        local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
        local_8 = 4;
        if (local_24 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_005468a0();
        }
        in_ECX[uVar1 * 5 + 5] = (int)piVar2;
        local_8 = 0xffffffff;
        (**(code **)(*piVar2 + 4))();
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 5] + 0x5c))(*in_ECX,local_48[uVar1 * 4]);
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 5] + 0x1c))(0);
        FUN_00508110(in_ECX[uVar1 * 5 + 5]);
        local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
        local_8 = 5;
        if (local_24 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_005468a0();
        }
        in_ECX[uVar1 * 5 + 6] = (int)piVar2;
        local_8 = 0xffffffff;
        (**(code **)(*piVar2 + 4))();
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 6] + 0x5c))(*in_ECX,local_48[uVar1 * 4 + 1]);
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 6] + 0x54))(*in_ECX,local_48[uVar1 * 4]);
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 6] + 0x1c))(0);
        FUN_00508110(in_ECX[uVar1 * 5 + 6]);
        local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
        local_8 = 6;
        if (local_24 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_005468a0();
        }
        in_ECX[uVar1 * 5 + 7] = (int)piVar2;
        local_8 = 0xffffffff;
        (**(code **)(*piVar2 + 4))();
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 7] + 0x5c))(*in_ECX,local_48[uVar1 * 4 + 2]);
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 7] + 0x54))(*in_ECX,"ALL_talk00");
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 7] + 0x1c))(1);
        FUN_00508110(in_ECX[uVar1 * 5 + 7]);
        local_28 = FUN_004046a0(0x1f0,0,0xffffffff,0);
        local_8 = 7;
        if (local_28 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)FUN_00544590();
        }
        in_ECX[uVar1 * 5 + 8] = (int)piVar2;
        local_8 = 0xffffffff;
        (**(code **)(*piVar2 + 4))();
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 8] + 0x5c))(*in_ECX,local_48[uVar1 * 4 + 3]);
        (**(code **)(*(int *)in_ECX[uVar1 * 5 + 8] + 0x54))(*in_ECX,local_48[uVar1 * 4 + 2]);
        FUN_00508110(in_ECX[uVar1 * 5 + 8]);
        uVar1 = local_14;
        if (local_14 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 2;
        }
        FUN_00542d50(uVar5);
        FUN_00542de0(0);
        local_14 = uVar1 + 1;
      } while (local_14 < 2);
      iVar4 = local_18;
    }
    local_28 = FUN_004046a0(0x118,0,0xffffffff,0);
    local_8 = 8;
    if (local_28 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_007de6a0();
    }
    local_8 = 0xffffffff;
    in_ECX[0x13] = iVar3;
    FUN_007deff0(local_1c);
    if (in_ECX[0x14] != 0) {
      FUN_007defa0();
    }
    local_28 = FUN_004046a0(0xa4,0,0xffffffff,0);
    local_8 = 9;
    if (local_28 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00794840();
    }
    local_8 = 0xffffffff;
    in_ECX[0x15] = iVar3;
    iVar3 = FUN_00793ce0(local_20);
    if ((iVar3 != 0) && (iVar4 != 0)) {
      FUN_007913d0(0);
    }
  }
  ExceptionList = local_10;
  return;
}

