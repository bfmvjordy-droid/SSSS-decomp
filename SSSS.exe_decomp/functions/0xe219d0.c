// rea decompile_all
// name: FUN_00e219d0
// address: 0xe219d0
// body: available
// range: 0xe219d0-0xe21bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e219d0(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  LPVOID pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  int iStack_1c;
  int local_14;
  uint local_10;
  undefined1 *local_c;
  int local_8;
  int local_4;
  
  iVar1 = param_4[1];
  local_28 = iVar1;
  FUN_00e217c0(param_3,param_2,local_24,param_4);
  param_2 = local_20;
  local_14 = 0;
  local_10 = 0;
  local_c = (undefined1 *)0x80000000;
  local_4 = 0x10;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  local_8 = *(int *)((int)pvVar3 + 0xc);
  if ((*(int *)((int)pvVar3 + 8) < 0x600) || (*(uint *)((int)pvVar3 + 0x10) < local_8 + 0x600U)) {
    local_8 = FUN_009bc150(0x600);
  }
  else {
    *(uint *)((int)pvVar3 + 0xc) = local_8 + 0x600U;
  }
  local_c = &DAT_80000010;
  local_34 = 0;
  local_14 = local_8;
  if (0 < iVar1) {
    do {
      iVar1 = *(int *)(*param_4 + local_34 * 4);
      uVar6 = (uint)*(byte *)(*(int *)(iVar1 + 0x1c) + 0x20);
      local_2c = uVar6;
      if (((uint)local_c & 0x3fffffff) < uVar6) {
        uVar4 = ((uint)local_c & 0x3fffffff) * 2;
        if (uVar4 <= uVar6) {
          uVar4 = uVar6;
        }
        FUN_009afb80(&local_30,&PTR_vftable_01b05524,&local_14,uVar4,0x60);
      }
      else {
        local_30 = 0;
      }
      piVar2 = *(int **)(iVar1 + 0x3c);
      param_3 = param_3 & 0xffffff00;
      local_10 = uVar6;
      if (uVar6 != 0) {
        uVar6 = 0;
        do {
          iVar5 = (**(code **)(*piVar2 + 0x40))(param_3,param_2);
          iVar7 = uVar6 * 0x60;
          if (iVar5 == 0) {
            (**(code **)(*piVar2 + 0x4c))(iVar1,param_3,iVar7 + iStack_1c);
          }
          else {
            (**(code **)(*piVar2 + 0x48))(iVar1,param_3,iVar5,iStack_1c + iVar7);
          }
          (**(code **)(*piVar2 + 0x30))(iVar1,param_3,iVar7 + local_2c);
          iVar5 = (**(code **)(*piVar2 + 0x38))(param_3);
          param_2 = param_2 + iVar5 * 0x40;
          uVar6 = (uint)(byte)((char)param_3 + 1U);
          param_3 = CONCAT31(param_3._1_3_,(char)param_3 + 1U);
        } while ((int)uVar6 < (int)local_2c);
      }
      FUN_00e1caf0(param_1,local_14);
      local_34 = local_34 + 1;
    } while (local_34 < local_28);
    if (local_8 != local_14) goto LAB_00e21b80;
  }
  local_10 = 0;
LAB_00e21b80:
  iVar5 = local_4;
  iVar1 = local_8;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar6 = iVar5 * 0x60 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar6) || (uVar6 + iVar1 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar6);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar1;
  }
  local_10 = 0;
  if (-1 < (int)local_c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14,((uint)local_c & 0x3fffffff) * 0x60);
  }
  return;
}

