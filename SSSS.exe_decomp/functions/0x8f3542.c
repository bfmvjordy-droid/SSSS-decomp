// rea decompile_all
// name: FUN_008f3542
// address: 0x8f3542
// body: available
// range: 0x8f3542-0x8f36fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f3542(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_4c [8];
  int local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  short local_18;
  short sStack_16;
  undefined2 uStack_14;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_4c + 0x48);
  local_44 = *(int *)(param_1 + 0x20);
  uVar3 = *param_1;
  local_38 = *(undefined4 *)(param_1 + 0x1e);
  iVar4 = *(int *)(param_1 + 0x1c);
  if (*(char *)(param_1 + 0x3d) == '\0') {
    FUN_008f2c52();
  }
  else if (*(char *)(param_1 + 0x3d) == '\x04') {
    FUN_008f27b3();
  }
  else {
    local_3c = 0;
    local_40 = 0;
    local_3e = 0xffff;
    FUN_00904446(iVar4 + 0x24c,uVar3,&local_34,*(undefined4 *)(iVar4 + 0x38));
    uVar1 = *local_30;
    uVar2 = local_30[1];
    if (sStack_16 != -1) {
      iVar5 = FUN_008f10bd(param_1);
      if (iVar5 == 0) goto LAB_008f36f0;
      FUN_00905227(*(int *)(param_1 + 0x1c) + 0x520,CONCAT22(uStack_14,sStack_16),local_4c);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0xc) + 0xc) = 0xb;
      iVar5 = FUN_00907e84(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),local_4c,param_1,0,0,3);
      if (iVar5 == 0) goto LAB_008f36f0;
    }
    if (local_18 != -1) {
      iVar5 = FUN_008f10bd(param_1);
      if (iVar5 == 0) goto LAB_008f36f0;
      FUN_00905227(*(int *)(param_1 + 0x1c) + 0x520,CONCAT22(sStack_16,local_18),local_4c);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0xc) + 0xc) = 0xb;
      iVar5 = FUN_00907e84(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),local_4c,param_1,
                           &local_40,0,(CONCAT11(uVar1,uVar2) != 1) + '\x02');
      if (iVar5 == 0) goto LAB_008f36f0;
    }
    FUN_008f1091(local_34);
    *param_1 = CONCAT11(local_30[2],local_30[3]);
    *(undefined1 *)(param_1 + 0x3d) = 2;
    FUN_008f269b(CONCAT11(uVar1,uVar2),param_1);
    iVar5 = local_44;
    *param_1 = uVar3;
    *(int *)(param_1 + 0x1c) = iVar4;
    if (*(int *)(param_1 + 0x20) != local_44) {
      FUN_008f628e();
      FUN_008efb95(*(undefined4 *)(param_1 + 0x20),*(undefined1 *)((int)param_1 + 5),
                   *(undefined4 *)(param_1 + 0xc));
    }
    *(int *)(param_1 + 0x20) = iVar5;
    *(undefined4 *)(param_1 + 0x1e) = local_38;
  }
LAB_008f36f0:
  __security_check_cookie(local_8 ^ (uint)(local_4c + 0x48));
  return;
}

