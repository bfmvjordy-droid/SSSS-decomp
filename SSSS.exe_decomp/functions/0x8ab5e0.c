// rea decompile_all
// name: FUN_008ab5e0
// address: 0x8ab5e0
// body: available
// range: 0x8ab5e0-0x8ab73d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ab5e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_EBX;
  int *piVar5;
  int local_3c;
  int local_38;
  int local_34 [3];
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_34 + 0xc);
  iVar2 = unaff_EBX[2];
  piVar1 = (int *)(iVar2 + 0x20);
  local_38 = -1;
  iVar3 = FUN_008ab5a0(piVar1);
  if (iVar3 == 0) {
    if (*piVar1 != 0) {
      uVar4 = FUN_00894f00(*unaff_EBX,0x14,0,*piVar1,0,local_34);
      *(undefined4 *)(iVar2 + 0x1c) = uVar4;
      if (local_34[0] != 0) goto LAB_008ab716;
    }
    iVar3 = FUN_008a95f0(1,local_34);
    if (iVar3 != 0) {
      local_3c = -0x14;
LAB_008ab661:
      uVar4 = FUN_008a9680(local_34[0]);
      switch(uVar4) {
      case 0x14:
      case 0x15:
      case 0x17:
        *piVar1 = local_38 + 1;
        __security_check_cookie(local_8 ^ (uint)(local_34 + 0xc));
        return;
      default:
        break;
      case 0x38:
        goto switchD_008ab682_caseD_38;
      case 0x4b:
        goto switchD_008ab682_caseD_4b;
      }
    }
  }
switchD_008ab682_caseD_16:
LAB_008ab716:
  __security_check_cookie(local_8 ^ (uint)(local_34 + 0xc));
  return;
switchD_008ab682_caseD_38:
  local_3c = local_3c + 0x14;
  local_38 = local_38 + 1;
  if (*piVar1 <= local_38) goto switchD_008ab682_caseD_16;
  piVar5 = (int *)(*(int *)(iVar2 + 0x1c) + local_3c);
  local_34[1] = 3;
  local_28 = 2;
  local_20 = 2;
  local_18 = 2;
  local_10 = 2;
  iVar3 = FUN_008ab460();
  if (iVar3 != 5) goto switchD_008ab682_caseD_16;
  piVar5[1] = local_24;
  piVar5[3] = local_14;
  *piVar5 = local_34[2];
  piVar5[2] = local_1c;
  piVar5[4] = local_c;
  if ((local_34[2] < 0) && (0 < local_1c)) {
    piVar5[2] = -local_1c;
  }
switchD_008ab682_caseD_4b:
  iVar3 = FUN_008a95f0(1,local_34);
  if (iVar3 == 0) goto switchD_008ab682_caseD_16;
  goto LAB_008ab661;
}

