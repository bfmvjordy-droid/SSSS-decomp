// rea decompile_all
// name: FUN_008b67e0
// address: 0x8b67e0
// body: available
// range: 0x8b67e0-0x8b6b86 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b67e0(undefined4 param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EBX;
  uint local_48;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar3 = *(uint *)(param_2 + 0x1c);
  local_10 = uVar3;
  memset(unaff_EBX,0,0x818);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  *unaff_EBX = param_2;
  unaff_EBX[1] = uVar3;
  local_c = FUN_00891510(param_2);
  local_8 = FUN_00893310(param_2,&DAT_018465e8);
  if (local_8 != 0) goto LAB_008b6b76;
  if ((((char)unaff_EBX[4] != '\x01') || (*(byte *)((int)unaff_EBX + 0x12) < 4)) ||
     (4 < *(byte *)((int)unaff_EBX + 0x13))) {
LAB_008b6b6f:
    local_8 = 2;
    goto LAB_008b6b76;
  }
  local_8 = FUN_008914e0(param_2,*(byte *)((int)unaff_EBX + 0x12) - 4);
  if ((((local_8 != 0) || (local_8 = FUN_008b56b0(0), local_8 != 0)) ||
      ((local_8 = FUN_008b56b0(0), local_8 != 0 ||
       ((local_8 = FUN_008b56b0(1), local_8 != 0 || (local_8 = FUN_008b56b0(1), local_8 != 0))))))
     || (local_8 = FUN_008b59a0(&local_30,unaff_EBX + 0x149,unaff_EBX + 0x14a), local_8 != 0))
  goto LAB_008b6b76;
  unaff_EBX[0x148] = local_28;
  unaff_EBX[2] = unaff_EBX[7];
  if (unaff_EBX[7] <= param_3) {
    local_8 = 6;
  }
  if ((((param_3 < 0) || (local_8 = FUN_008b6590(param_3,param_2,local_c,param_1), local_8 != 0)) ||
      (local_8 = FUN_008914a0(param_2,unaff_EBX[0x166] + local_c), local_8 != 0)) ||
     (local_8 = FUN_008b56b0(0), local_8 != 0)) goto LAB_008b6b76;
  if (unaff_EBX[0x16b] == 0xffff) {
    unaff_EBX[0x1d9] = 0;
    local_8 = 0;
  }
  else {
    local_8 = FUN_008914a0(param_2,unaff_EBX[0x173] + local_c);
    if ((local_8 != 0) || (local_8 = FUN_008b56b0(0), local_8 != 0)) goto LAB_008b6b76;
    if (local_48 < 0x21) {
      unaff_EBX[0x1d9] = local_48;
      iVar1 = FUN_00894f00(local_10,0x238,0,local_48,0,&local_8);
      if (local_8 == 0) {
        if (local_48 != 0) {
          piVar2 = unaff_EBX + 0x1da;
          uVar3 = local_48;
          do {
            *piVar2 = iVar1;
            piVar2 = piVar2 + 1;
            iVar1 = iVar1 + 0x238;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        uVar3 = 0;
        iVar1 = local_8;
        if (local_48 != 0) {
          do {
            local_8 = iVar1;
            local_8 = FUN_008b6590(uVar3,param_2,local_c,param_1);
            if (local_8 != 0) goto LAB_008b6a7e;
            uVar3 = uVar3 + 1;
            local_8 = 0;
            iVar1 = 0;
          } while (uVar3 < local_48);
        }
        local_8 = FUN_008b5d70(unaff_EBX[0x128]);
      }
    }
LAB_008b6a7e:
    FUN_008b57d0();
    if (local_8 != 0) goto LAB_008b6b76;
  }
  if (unaff_EBX[0x166] == 0) goto LAB_008b6b6f;
  unaff_EBX[3] = unaff_EBX[0x128];
  local_8 = FUN_008b59a0(unaff_EBX + 0x15,unaff_EBX + 0x147,0);
  if (local_8 != 0) goto LAB_008b6b76;
  iVar1 = 0;
  if (unaff_EBX[3] == 0) goto LAB_008b6b4a;
  if (unaff_EBX[0x16b] == 0xffff) {
LAB_008b6aee:
    local_10 = local_10 & 0xffffff00;
  }
  else {
    local_10 = CONCAT31(local_10._1_3_,1);
    if (param_4 == '\0') goto LAB_008b6aee;
  }
  local_8 = FUN_008b5f70(param_2,local_10);
  if ((local_8 == 0) &&
     ((iVar1 = 0, unaff_EBX[0x16b] != 0xffff ||
      (local_8 = FUN_008b6250(unaff_EBX + 0x1d,unaff_EBX + 0x120,unaff_EBX[3],param_2,local_c),
      iVar1 = local_8, local_8 == 0)))) {
LAB_008b6b4a:
    local_8 = iVar1;
    iVar1 = FUN_008b5c60(param_3);
    unaff_EBX[0x146] = iVar1;
    FUN_008b57d0();
    return local_8;
  }
LAB_008b6b76:
  FUN_008b57d0();
  return local_8;
}

