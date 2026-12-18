// rea decompile_all
// name: FUN_009239a3
// address: 0x9239a3
// body: available
// range: 0x9239a3-0x923d05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_009239a3(undefined4 *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,int param_7,undefined4 *param_8,int *param_9)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  int local_74 [8];
  undefined8 local_54;
  uint local_4c;
  int local_48;
  uint local_44;
  int local_40;
  undefined8 local_3c;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  iVar4 = 0;
  *param_8 = 0;
  *param_9 = 0;
  if (param_7 < 0x80) {
    return 0;
  }
  uVar1 = *param_1;
  local_10 = 0;
  local_1c = uVar1;
  if (*(char *)((int)param_1 + 10) == '\0') {
    iVar4 = FUN_009262c0(uVar1,param_2,param_3,param_4,param_5,&local_10);
    if (iVar4 != 9) {
      *param_8 = local_10;
      if (iVar4 != 0) {
        FUN_0091ebbb(0,"E2009100101:Failed to decode HCA header.");
        return 0xfffffffe;
      }
      FUN_00924920(uVar1,local_20);
      *(undefined1 *)((int)param_1 + 9) = local_20[0];
      FUN_00924aa0(uVar1,param_1 + 1);
      *(undefined1 *)((int)param_1 + 10) = 1;
      FUN_00924ae0(uVar1,&local_2c,&local_c,&local_30);
      FUN_00924b50(uVar1,&local_24,&local_14,&local_18,&local_28);
      uVar3 = local_24 * 0x400 - local_c;
      local_44 = uVar3 + local_14;
      local_48 = (int)local_28 >> 0x1f;
      local_40 = (((((int)local_24 >> 0x1f) << 10 | local_24 >> 0x16) - ((int)local_c >> 0x1f)) -
                 (uint)(local_24 * 0x400 < local_c)) + ((int)local_14 >> 0x1f) +
                 (uint)CARRY4(uVar3,local_14);
      local_4c = local_28;
      uVar3 = (local_18 - local_24) + 1;
      uVar5 = uVar3 * 0x400;
      uVar6 = uVar5 - local_28;
      uVar7 = uVar6 - local_14;
      iVar4 = (((((((((int)local_18 >> 0x1f) - ((int)local_24 >> 0x1f)) -
                   (uint)(local_18 < local_24)) + (uint)(0xfffffffe < local_18 - local_24)) * 0x400
                 | uVar3 >> 0x16) - local_48) - (uint)(uVar5 < local_28)) - ((int)local_14 >> 0x1f))
              - (uint)(uVar6 < local_14);
      local_54._0_4_ = uVar7 + local_44;
      local_54._4_4_ = iVar4 + local_40 + (uint)CARRY4(uVar7,local_44);
      if (*(char *)((int)param_1 + 0xb) != '\0') {
        uVar7 = 0;
        iVar4 = 0;
      }
      param_1[4] = local_14;
      local_3c._0_4_ = param_1[3];
      local_3c._4_4_ = (int)(uint)local_3c >> 0x1f;
      param_1[6] = uVar7;
      param_1[7] = iVar4;
      lVar8 = (longlong)(int)(uint)local_3c;
      if ((-1 < iVar4) &&
         ((((0 < iVar4 || (lVar8 = (longlong)(int)(uint)local_3c, uVar7 != 0)) &&
           (lVar8 = (longlong)(int)(uint)local_3c, local_54._4_4_ <= local_3c._4_4_)) &&
          ((local_54._4_4_ < local_3c._4_4_ ||
           (lVar8 = (longlong)(int)(uint)local_3c, (uint)local_54 <= (uint)local_3c)))))) {
        lVar8 = __allrem((uint)local_3c - local_44,
                         (local_3c._4_4_ - local_40) - (uint)((uint)local_3c < local_44),uVar7,iVar4
                        );
        lVar8 = lVar8 + CONCAT44(local_40,local_44);
      }
      local_3c = lVar8;
      local_54 = __alldiv(lVar8,0x400,0);
      iVar2 = __allrem(local_3c,0x400,0);
      local_c = local_c + iVar2;
      local_40 = (int)local_c >> 0x1f;
      if ((iVar4 < 0) || ((iVar4 < 1 && (uVar7 == 0)))) {
        uVar3 = local_2c * 0x400 - local_30;
        iVar4 = ((((int)local_2c >> 0x1f) << 10 | local_2c >> 0x16) - ((int)local_30 >> 0x1f)) -
                (uint)(local_2c * 0x400 < local_30);
      }
      else {
        local_18 = local_18 + 1;
        uVar3 = local_18 * 0x400 - local_4c;
        iVar4 = ((((int)local_18 >> 0x1f) << 10 | local_18 >> 0x16) - local_48) -
                (uint)(local_18 * 0x400 < local_4c);
      }
      param_1[3] = 0;
      FUN_00924bd0(local_1c,local_c,local_40,(uVar3 - local_c) + (uint)local_54 * -0x400,
                   (((iVar4 - local_40) - (uint)(uVar3 < local_c)) -
                   (local_54._4_4_ << 10 | (uint)local_54 >> 0x16)) -
                   (uint)(uVar3 - local_c < (uint)local_54 * 0x400));
      FUN_00924710(local_1c,DAT_01ffd238,DAT_01ffd23c);
    }
  }
  else {
    FUN_00924c30(uVar1,&local_8);
    if (local_8 != 0) {
      if ((0 < param_3) && ((*param_2 & 0x7f) == 0x48)) {
        *(undefined1 *)((int)param_1 + 10) = 0;
        return 0;
      }
      iVar2 = param_1[7];
      if ((-1 < iVar2) && ((0 < iVar2 || (param_1[6] != 0)))) {
        FUN_00924bd0(uVar1,param_1[4],(int)param_1[4] >> 0x1f,param_1[6],iVar2);
      }
    }
    FUN_00924de0(uVar1,&local_8);
    if (local_8 != 0) {
      iVar2 = FUN_00926420(uVar1,param_2,param_3,param_4,param_5,&local_10);
      *param_8 = local_10;
      if (iVar2 != 0) {
        return 0;
      }
    }
    FUN_00924de0(uVar1,&local_8);
    while ((local_8 == 0 && (0x7f < param_7 - iVar4))) {
      param_8 = (undefined4 *)0x0;
      if ('\0' < *(char *)((int)param_1 + 9)) {
        do {
          iVar2 = (int)param_8 + 1;
          local_74[(int)param_8] = *(int *)(param_6 + (int)param_8 * 4) + iVar4 * 4;
          param_8 = (undefined4 *)iVar2;
        } while (iVar2 < *(char *)((int)param_1 + 9));
      }
      FUN_009269f0(*param_1,local_74,(int)*(char *)(param_1 + 2),0x80,&local_34);
      iVar4 = iVar4 + local_34;
      FUN_00924de0(uVar1,&local_8);
    }
    *param_9 = iVar4;
  }
  return 0;
}

