// rea decompile_all
// name: FUN_00775390
// address: 0x775390
// body: available
// range: 0x775390-0x77584f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00775390(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined1 local_d0 [64];
  undefined4 local_90 [18];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  int local_14;
  
  local_30 = in_ECX;
  FUN_00412980();
  local_44 = FUN_00404980(0);
  local_20 = FUN_00404940();
  local_14 = FUN_0041c5f0();
  local_1c = FUN_00505350();
  FUN_007a9ba0();
  if ((((param_1 != 0) && (param_1 != 5)) && (param_1 != 6)) && (param_1 != 2)) {
    if (param_1 != 4) {
      return;
    }
    iVar1 = FUN_00734350();
    if (iVar1 == 0) {
      return;
    }
    FUN_00434e10(local_90);
    FUN_004250b0(0);
    FUN_00425060(0);
    FUN_0043f000(1,0);
    FUN_00425450(0);
    FUN_00602350(local_90);
    FUN_006a6090(3);
    FUN_004250b0(1);
    FUN_00425060(1);
    FUN_00410950(0);
    FUN_00602390(0);
    return;
  }
  if (*(int *)(in_ECX + 0x564) == 0) {
    FUN_00425060(0);
    uVar2 = 0;
  }
  else {
    FUN_00425060(1);
    uVar2 = FUN_0076fbd0();
  }
  FUN_00424ff0(uVar2);
  if (*(int *)(in_ECX + 0x568) == 0) {
    FUN_004250b0(0);
    uVar2 = 0;
  }
  else {
    FUN_004250b0(1);
    uVar2 = FUN_0076fbe0();
  }
  FUN_00425000(uVar2);
  bVar5 = *(int *)(in_ECX + 0x56c) == 0;
  if (bVar5) {
    FUN_004101c0(0);
  }
  else {
    FUN_004101c0(1);
    FUN_004102e0(1,1,3);
    FUN_00410210(1,8,0xffffffff,0xffffffff);
  }
  FUN_00736330(!bVar5);
  iVar1 = FUN_00771000();
  if (iVar1 == 0) {
    FUN_00424f80(PTR_DAT_01ed7834,0);
  }
  local_48 = FUN_0076fdc0();
  if (param_2 != 0) {
    local_28 = FUN_0076fbe0();
    FUN_0076fdd0(1);
    local_18 = 0.0;
    if ((0.0 <= *(float *)(in_ECX + 0x7c)) && (local_18 = 1.0, *(float *)(in_ECX + 0x7c) <= 1.0)) {
      local_18 = *(float *)(in_ECX + 0x7c);
    }
    if (local_28 != 0) {
      local_14 = 0;
      iVar1 = FUN_0042a4b0();
      if (0 < iVar1) {
        do {
          local_24 = (undefined4 *)FUN_00432180(local_14);
          local_2c = FUN_00434fb0();
          FUN_00434af0(1);
          FUN_00434ae0(0);
          if (*(int *)(in_ECX + 0x80) == local_14) {
            local_18 = *(float *)(in_ECX + 0x94) * local_18;
            if (local_18 < 0.0) {
              local_18 = 0.0;
LAB_007756d4:
              iVar1 = FUN_004251d0("WEAPON_ironball");
              if (-1 < iVar1) {
                FUN_00622ba0(iVar1,0xffffffff);
              }
              goto LAB_007756f1;
            }
            if (local_18 <= 1.0) {
              if (0.0 < local_18) goto LAB_007756f1;
              goto LAB_007756d4;
            }
            local_18 = 1.0;
LAB_00775632:
            uVar2 = 0;
          }
          else {
LAB_007756f1:
            if (1.0 <= local_18) goto LAB_00775632;
            uVar2 = 1;
          }
          FUN_00434aa0(uVar2);
          FUN_00430c40(0x26,&local_18,1);
          local_14 = local_14 + 1;
          iVar1 = FUN_0042a4b0();
        } while (local_14 < iVar1);
      }
    }
  }
  FUN_00771ce0();
  FUN_00414670();
  if (param_1 == 0) {
LAB_00775680:
    FUN_006a6090(3);
    FUN_00425450(0);
    FUN_006a6090(3);
LAB_007756a0:
    if (param_1 != 5) {
      if (param_1 == 6) {
        local_40 = 0;
        local_3c = 1.0;
        local_38 = 0;
        local_34 = 0;
        FUN_0041c0c0();
        FUN_00602210(&local_40);
        FUN_0076fe00(&local_40);
        local_3c = local_3c * -1.0;
        local_24 = (undefined4 *)(in_ECX + 0xd0);
        puVar3 = local_24;
        puVar4 = local_90;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        FUN_0041c4d0(local_d0);
        if ((*(int *)(local_30 + 0x150) != 0) && (*(int *)(local_30 + 0x570) == 0)) {
          FUN_00624d30(local_90);
          FUN_00771340(&local_40);
        }
        FUN_00771ce0();
        FUN_006a6090(2);
        FUN_00425450(0);
        FUN_006a6090(3);
        if (*(int *)(local_30 + 0x570) == 0) {
          FUN_00624d30(local_24);
        }
        FUN_007745e0();
        in_ECX = local_30;
      }
      goto LAB_007757e2;
    }
  }
  else if (param_1 != 2) {
    if (param_1 == 6) goto LAB_00775680;
    goto LAB_007756a0;
  }
  FUN_006a6090(2);
  FUN_00425450(0);
  FUN_006a6090(3);
LAB_007757e2:
  FUN_0076fdd0(local_48);
  if (*(int *)(in_ECX + 0x56c) != 0) {
    FUN_004112d0();
    FUN_00410e90(0xf);
    FUN_00411820();
    FUN_004101c0(0);
    FUN_004102e0(1,1,1);
    FUN_00410210(0,8,0xffffffff,0xffffffff);
    FUN_00736330(0);
    FUN_00411320();
  }
  return;
}

