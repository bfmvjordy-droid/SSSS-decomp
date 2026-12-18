// rea decompile_all
// name: FUN_008a6890
// address: 0x8a6890
// body: available
// range: 0x8a6890-0x8a6b29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a6890(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  piVar4 = param_1;
  iVar5 = param_3 * 0xcc;
  local_8 = *(int *)(iVar5 + 0xcc + param_2);
  uVar1 = *(undefined4 *)(iVar5 + 200 + param_2);
  local_14 = iVar5 + 4 + param_2;
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    return;
  }
  local_10 = uVar1;
  iVar5 = FUN_0088f110(*param_1,uVar1);
  uVar9 = iVar5 + local_8;
  iVar5 = FUN_0088f110(param_1[1],uVar1);
  if (param_3 == 0) {
    if (*(char *)(param_4 + 0x78) == '\0') {
LAB_008a6a05:
      param_1[4] = param_1[4] | 8;
      param_1[2] = uVar9;
      param_1[3] = iVar5;
      return;
    }
    if (*(char *)(param_4 + 0x7a) == '\0') goto LAB_008a690f;
LAB_008a6a20:
    local_8 = 1;
  }
  else {
    if (param_3 == 1) {
      if (*(char *)(param_4 + 0x79) == '\0') goto LAB_008a6a05;
      if (*(char *)(param_4 + 0x7b) != '\0') goto LAB_008a6a20;
    }
LAB_008a690f:
    local_8 = 0;
  }
  param_1[3] = iVar5;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (param_3 == 1) {
    FUN_008a61b0(param_1[1] + *param_1,*param_1,&local_20);
  }
  if (local_20 == 1) {
    param_1[2] = local_1c - iVar5;
  }
  else if (local_20 == 2) {
    param_1[2] = local_18;
  }
  else if (local_20 == 3) {
    param_1[2] = local_18;
    param_1[3] = local_1c - local_18;
  }
  else {
    piVar2 = (int *)param_1[5];
    local_c = piVar2;
    if (piVar2 != (int *)0x0) {
      if ((*(byte *)(piVar2 + 4) & 8) == 0) {
        FUN_008a6890(piVar2,param_2,param_3,param_4);
      }
      iVar8 = piVar2[3];
      iVar3 = local_c[2];
      iVar6 = FUN_0088f110(((param_1[1] >> 1) + *param_1) - ((piVar2[1] >> 1) + *piVar2),local_10);
      uVar9 = iVar6 + (((iVar8 >> 1) + iVar3) - (iVar5 >> 1));
    }
    param_1[2] = uVar9;
    param_1[3] = iVar5;
    param_1 = (int *)iVar5;
    if (*(char *)(param_4 + 0x7c) != '\0') {
      if (iVar5 < 0x41) {
        if (iVar5 < 0x20) {
          if (iVar5 < 1) {
            uVar9 = uVar9 + 0x20 & 0xffffffc0;
          }
          else {
            uVar7 = iVar5 + 0x20 + uVar9 & 0xffffffc0;
            uVar10 = uVar9 + 0x20 & 0xffffffc0;
            iVar5 = (uVar7 - iVar5) - uVar9;
            iVar8 = uVar10 - uVar9;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar5 < iVar8) {
              uVar9 = uVar7;
            }
            else {
              uVar9 = uVar10;
            }
          }
        }
        else {
          uVar9 = uVar9 + (iVar5 >> 1) & 0xffffffc0;
          param_1 = (int *)0x40;
        }
      }
      else {
        param_1 = (int *)FUN_008a67f0(0);
      }
    }
    iVar5 = FUN_008a6860();
    piVar4[2] = iVar5 + uVar9;
    piVar4[3] = (int)param_1;
  }
  if (local_8 != 0) {
    if (piVar4[3] < 0x40) {
      uVar9 = 0x40;
    }
    else {
      uVar9 = piVar4[3] + 0x20U & 0xffffffc0;
    }
    if (local_20 == 1) {
      piVar4[2] = local_1c - uVar9;
    }
    else if (local_20 != 2) {
      if (local_20 != 3) {
        iVar5 = (int)uVar9 >> 1;
        piVar4[3] = uVar9;
        if ((uVar9 & 0x40) == 0) {
          piVar4[4] = piVar4[4] | 8;
          piVar4[2] = (iVar5 + 0x20 + piVar4[2] & 0xffffffc0U) - iVar5;
          piVar4[3] = uVar9;
          return;
        }
        piVar4[4] = piVar4[4] | 8;
        piVar4[2] = ((iVar5 + piVar4[2] & 0xffffffc0U) + 0x20) - iVar5;
        piVar4[3] = uVar9;
        return;
      }
      goto LAB_008a6b1f;
    }
    piVar4[3] = uVar9;
  }
LAB_008a6b1f:
  piVar4[4] = piVar4[4] | 8;
  return;
}

