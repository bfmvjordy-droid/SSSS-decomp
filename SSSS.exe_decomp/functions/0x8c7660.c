// rea decompile_all
// name: FUN_008c7660
// address: 0x8c7660
// body: available
// range: 0x8c7660-0x8c78a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c7660(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined4 extraout_EDX;
  int unaff_EDI;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 local_d8 [12];
  int local_cc;
  int local_a8;
  undefined4 local_9c;
  int local_94;
  int local_38;
  int local_28;
  int local_24;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  iVar5 = *(int *)(in_ECX + 4);
  if (((*(int *)(unaff_EDI + 0x70) != -1) && ((param_2 & 8) == 0)) &&
     (iVar1 = FUN_008bfe60(), iVar1 == 0)) {
    if ((*(byte *)(iVar5 + 8) & 1) != 0) {
      FUN_008c7480(local_d8);
      FUN_008c63a0(local_d8,param_1,0,1);
      *(undefined4 *)(in_ECX + 0x38) = local_9c;
      *(int *)(in_ECX + 0x3c) = (local_a8 - local_24) + local_28;
      if ((*(int *)(iVar5 + 0x1e0) != 0) && ((param_2 & 0x200) == 0)) {
        *(uint *)(in_ECX + 0x38) = (uint)*(ushort *)(iVar5 + 0xe2);
      }
    }
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  uVar2 = param_2 & 1;
  if ((uVar2 == 0) && (*(char *)(unaff_EDI + 0x6c) == '\0')) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if ((param_2 & 0x4000) != 0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  uVar3 = FUN_008c7480(local_d8);
  uVar4 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),iVar5);
  if ((int)uVar3 != 0) goto LAB_008c7893;
  *(undefined4 *)(in_ECX + 0x48) = 0x6f75746c;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  uVar4 = FUN_008c63a0(local_d8,param_1,0,0);
  iVar5 = (int)uVar4;
  if (iVar5 == 0) {
    if (*(int *)(in_ECX + 0x48) == 0x636f6d70) {
      *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(local_cc + 0x30);
      *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(local_cc + 0x34);
    }
    else {
      *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(local_cc + 0x14);
      *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(local_cc + 0x18);
      *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(local_cc + 0x1c);
      *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(local_cc + 0x20);
      *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(local_cc + 0x24);
      *(uint *)(in_ECX + 0x7c) = *(uint *)(in_ECX + 0x7c) & 0xfffffdff;
      if (local_94 != 0) {
        FUN_00890fe0(in_ECX + 0x6c,-local_94,0);
      }
    }
    if ((param_2 & 2) != 0) goto switchD_008c7848_caseD_1;
    if (*(char *)(local_38 + 0x151) == '\0') {
switchD_008c7848_caseD_2:
      *(uint *)(in_ECX + 0x7c) = *(uint *)(in_ECX + 0x7c) | 8;
    }
    else {
      switch(*(undefined4 *)(local_38 + 0x154)) {
      case 0:
        *(uint *)(in_ECX + 0x7c) = *(uint *)(in_ECX + 0x7c) | 0x20;
        break;
      case 1:
        break;
      default:
        goto switchD_008c7848_caseD_2;
      case 4:
        *(uint *)(in_ECX + 0x7c) = *(uint *)(in_ECX + 0x7c) | 0x30;
        break;
      case 5:
        *(uint *)(in_ECX + 0x7c) = *(uint *)(in_ECX + 0x7c) | 0x10;
      }
    }
switchD_008c7848_caseD_1:
    FUN_008bfc30(param_1);
    uVar4 = CONCAT44(extraout_EDX,iVar5);
  }
  if ((uVar2 == 0) && (*(ushort *)(unaff_EDI + 0xe) < 0x18)) {
    *(uint *)(in_ECX + 0x7c) = *(uint *)(in_ECX + 0x7c) | 0x100;
  }
LAB_008c7893:
  __security_check_cookie
            (local_8 ^ (int)register0x00000010 - 4U,(int)((ulonglong)uVar4 >> 0x20),uVar2,(int)uVar4
            );
  return;
}

