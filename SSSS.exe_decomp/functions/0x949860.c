// rea decompile_all
// name: FUN_00949860
// address: 0x949860
// body: available
// range: 0x949860-0x949a2c inclusive
// range: 0x949a30-0x949aeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00949860(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_60;
  int *local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_40 [14];
  uint local_8;
  
  local_50 = DAT_0209905c;
  local_8 = DAT_01ed6da0 ^ (uint)(local_40 + 0xf);
  local_54 = param_2;
  param_4[6] = 0;
  param_4[7] = 0;
  param_4[5] = 0;
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 8) != 0x5a5a5a5a)) {
    param_4[5] = 1;
    FUN_00949290();
    *(undefined4 *)(param_1 + 4) = param_4[1];
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0x96;
    *(undefined4 *)(param_1 + 0x104) = 0;
    piVar2 = (int *)FUN_00949480(param_1,local_54);
    local_5c = piVar2;
    local_58 = (**(code **)(*piVar2 + 0x24))(piVar2,1);
    *(undefined2 *)(param_4 + 8) = 0;
    local_4c = 0;
    if (*(int *)(param_1 + 0xc) == 0) {
      while (uVar3 = FUN_0094afd0(piVar2,&local_60), (uVar3 & 1) != 0) {
        *(short *)(param_4 + 8) = *(short *)(param_4 + 8) + 1;
        if (local_4c != local_60) {
          local_4c = local_60;
          iVar4 = (**(code **)(*piVar2 + 0x24))(piVar2,1);
          iVar4 = FUN_009494c0(local_58 - iVar4);
          if (iVar4 != 0) {
            param_4[6] = param_4[6] + 1;
            break;
          }
        }
        FUN_0094b0e0(piVar2,1,4);
        if (*(int *)(param_1 + 0xc) != 0) {
          __security_check_cookie(local_8 ^ (uint)(local_40 + 0xf));
          return;
        }
      }
      iVar4 = local_50;
      local_50 = DAT_02099064;
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x104);
      if (iVar4 <= local_50) {
        local_50 = iVar4;
      }
      iVar4 = 0;
      if (0 < local_50) {
        local_4c = 0;
        iVar5 = DAT_02099060;
        do {
          if (*(uint *)(local_4c + 8 + iVar5) < 0x20) {
            iVar5 = *(int *)(param_1 + 4);
            uVar6 = *param_4;
            local_40[iVar4 * 2] = param_1;
            iVar5 = (**(code **)(iVar5 + 4))(uVar6,iVar4 + 1);
            local_40[iVar4 * 2 + 1] = iVar5;
            uVar6 = FUN_0095e5c0(*(undefined4 *)(local_4c + DAT_02099060),FUN_009497c0,
                                 local_40 + iVar4 * 2);
            iVar5 = DAT_02099060;
            *(undefined4 *)(local_4c + 4 + DAT_02099060) = uVar6;
          }
          else {
            local_40[iVar4 * 2 + 1] = 0;
            *(undefined4 *)(local_4c + 4 + iVar5) = 0xffffffff;
          }
          iVar4 = iVar4 + 1;
          local_4c = local_4c + 0x80;
        } while (iVar4 < local_50);
      }
      local_44 = *param_4;
      local_48 = param_1;
      FUN_009497c0(&local_48);
      if ((*(int *)(param_1 + 0xc) != 0) && (iVar4 = 0, 0 < local_50)) {
        do {
          (**(code **)(*(int *)(param_1 + 4) + 8))(local_40[iVar4 * 2 + 1]);
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_50);
      }
      if (0 < local_50) {
        iVar5 = 0;
        local_4c = local_50;
        iVar4 = DAT_02099060;
        do {
          iVar1 = *(int *)(iVar5 + 4 + iVar4);
          if (-1 < iVar1) {
            FUN_0095e7d0(*(undefined4 *)(iVar5 + iVar4),iVar1);
            iVar4 = DAT_02099060;
          }
          iVar5 = iVar5 + 0x80;
          local_4c = local_4c + -1;
        } while (local_4c != 0);
      }
      iVar4 = (**(code **)(*local_5c + 0x24))(local_5c,1);
      FUN_0094b120(local_54,1,local_58 - iVar4);
      FUN_00949590(param_4[3],*param_4);
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0x100)) {
        piVar2 = (int *)(param_1 + 0x298);
        do {
          param_4[6] = param_4[6] + piVar2[-1];
          param_4[7] = param_4[7] + *piVar2;
          iVar4 = iVar4 + 1;
          piVar2 = piVar2 + 0x20;
        } while (iVar4 < *(int *)(param_1 + 0x100));
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_40 + 0xf));
  return;
}

