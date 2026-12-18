// rea decompile_all
// name: FUN_008ab790
// address: 0x8ab790
// body: available
// range: 0x8ab790-0x8ab910 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ab790(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_EBX;
  undefined4 *puVar5;
  int local_34;
  int local_30;
  int local_2c [3];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_2c + 10);
  iVar1 = unaff_EBX[2];
  local_30 = -1;
  iVar2 = FUN_008ab5a0((int *)(iVar1 + 0x28));
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar1 + 0x28);
    if (iVar2 != 0) {
      uVar3 = FUN_00894f00(*unaff_EBX,0x10,0,iVar2,0,local_2c);
      *(undefined4 *)(iVar1 + 0x24) = uVar3;
      if (local_2c[0] != 0) goto LAB_008ab8d3;
    }
    iVar2 = FUN_008a95f0(1,local_2c);
    if (iVar2 != 0) {
      local_34 = -0x10;
LAB_008ab810:
      iVar2 = FUN_008a9680(local_2c[0]);
      switch(iVar2) {
      case 0x14:
      case 0x15:
      case 0x16:
        *(size_t *)(iVar1 + 0x28) = local_30 + 1U;
        qsort(*(void **)(iVar1 + 0x24),local_30 + 1U,0x10,FUN_008a9760);
        __security_check_cookie(local_8 ^ (uint)(local_2c + 10));
        return;
      default:
        break;
      case 0x22:
      case 0x24:
      case 0x25:
        goto switchD_008ab833_caseD_22;
      case 0x4b:
        goto switchD_008ab833_caseD_4b;
      }
    }
  }
switchD_008ab833_caseD_17:
LAB_008ab8d3:
  __security_check_cookie(local_8 ^ (uint)(local_2c + 10));
  return;
switchD_008ab833_caseD_22:
  local_34 = local_34 + 0x10;
  local_30 = local_30 + 1;
  if (*(int *)(iVar1 + 0x28) <= local_30) goto switchD_008ab833_caseD_17;
  puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x24) + local_34);
  local_2c[1] = 5;
  local_20 = 5;
  local_18 = 3;
  local_10 = 3;
  iVar4 = FUN_008ab460();
  if (iVar4 < 3) goto switchD_008ab833_caseD_17;
  *puVar5 = local_2c[2];
  puVar5[1] = local_1c;
  if (iVar2 == 0x25) {
    puVar5[2] = 0;
    uVar3 = local_14;
  }
  else {
    puVar5[2] = local_14;
    if ((iVar2 == 0x22) && (iVar4 == 4)) {
      uVar3 = local_c;
    }
    else {
      uVar3 = 0;
    }
  }
  puVar5[3] = uVar3;
switchD_008ab833_caseD_4b:
  iVar2 = FUN_008a95f0(1,local_2c);
  if (iVar2 == 0) goto switchD_008ab833_caseD_17;
  goto LAB_008ab810;
}

