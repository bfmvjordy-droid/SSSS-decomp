// rea decompile_all
// name: FUN_00db72e0
// address: 0xdb72e0
// body: available
// range: 0xdb72e0-0xdb778a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00db72e0(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_9c;
  int local_94;
  undefined4 local_90;
  int local_8c;
  uint local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  uint local_78;
  undefined4 uStack_74;
  int iStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined1 local_48 [72];
  
  if (*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) {
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  }
  if (*(char *)(param_1 + 4) == '\0') {
    local_5c[0] = 0;
    local_58 = 0xffffffff;
    FUN_00db5df0(param_1,param_2,param_3,local_5c);
    local_80 = 0;
    local_7c = 0;
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_2 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x74);
    local_78 = 0x80000000;
    FUN_00db85c0(param_3,uVar3,in_ECX + 0x30);
    local_84 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
    FUN_00db72e0(uVar3,param_3,local_48,&local_80);
    local_9c = *(int *)(*(int *)(in_ECX + 0x10) + 0xc) - local_84;
    local_84 = local_9c;
    if ((*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) && (local_7c != 0)) {
      iVar7 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0x1c) + 4))(local_80,local_7c);
      local_9c = iVar7 + local_9c;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x70);
    local_90 = 0;
    local_8c = 0;
    local_88 = 0x80000000;
    FUN_00db85c0(param_3,uVar3,in_ECX + 0x30);
    iStack_68 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
    FUN_00db72e0(uVar3,param_3,local_48,&local_90);
    iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc) - iStack_68;
    local_94 = iVar7;
    iStack_68 = iVar7;
    if ((*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) && (local_8c != 0)) {
      local_94 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0x1c) + 4))(local_90,local_8c);
      local_94 = local_94 + iVar7;
    }
    iVar11 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
    FUN_00db6d80(param_1,param_2,param_3,local_5c);
    iVar11 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc) - iVar11;
    uStack_74 = 0;
    iStack_70 = 0;
    uStack_6c = 0x80000000;
    FUN_00c87ee0(&PTR_vftable_01b05524,0,local_80,local_7c);
    FUN_00c87ee0(&PTR_vftable_01b05524,iStack_70,local_90,local_8c);
    iVar10 = iVar11 + iVar7 + local_84;
    if ((*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) && (iStack_70 != 0)) {
      iVar8 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0x1c) + 4))(uStack_74,iStack_70);
      iVar10 = iVar10 + iVar8;
    }
    bVar5 = false;
    bVar4 = false;
    if (**(int **)(in_ECX + 0x14) - (*(int **)(in_ECX + 0x14))[8] <= iVar10) {
      do {
        iVar8 = local_9c;
        iVar10 = *(int *)(in_ECX + 0x14);
        uStack_64 = *(undefined4 *)(iVar10 + 0x14);
        if (*(uint *)(iVar10 + 0x14) == (*(uint *)(iVar10 + 0x18) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar10 + 0x10),8);
        }
        iVar6 = local_94;
        iStack_60 = *(int *)(iVar10 + 0x10) + *(int *)(iVar10 + 0x14) * 8;
        *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 1;
        if (local_9c < local_94) {
          iVar9 = *(int *)(param_1 + 0x70);
          local_94 = 5;
          bVar5 = true;
          iVar8 = iVar6;
          iVar10 = local_9c;
          if (!bVar4) goto LAB_00db7629;
          iVar10 = iVar11 + 10;
        }
        else {
          iVar9 = *(int *)(param_1 + 0x74);
          local_9c = 5;
          bVar4 = true;
          iVar7 = local_84;
          if (!bVar5) {
            iVar10 = local_94;
LAB_00db7629:
            iVar10 = iVar11 + 5 + iVar10;
          }
          else {
            iVar10 = iVar11 + 10;
          }
        }
        *(int *)(iStack_60 + 4) = *(int *)(*(int *)(in_ECX + 0x14) + 0x20) + 5 + iVar8;
        *(undefined4 *)(iVar9 + 0x40) = uStack_64;
        piVar1 = (int *)(*(int *)(in_ECX + 0x10) + 0xc);
        *piVar1 = *piVar1 + (5 - iVar7);
        if (bVar4) {
          piVar1 = (int *)(*(int *)(param_1 + 0x74) + 0x5c);
          *piVar1 = *piVar1 + (5 - iVar7);
        }
        piVar1 = (int *)(*(int *)(param_1 + 0x70) + 0x5c);
        *piVar1 = *piVar1 + (5 - iVar7);
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (5 - iVar7);
        if (iVar10 < **(int **)(in_ECX + 0x14) - (*(int **)(in_ECX + 0x14))[8]) break;
        iVar7 = iStack_68;
      } while( true );
    }
    param_4[1] = 0;
    if (!bVar4) {
      FUN_00c87ee0(&PTR_vftable_01b05524,0,local_80,local_7c);
    }
    if (!bVar5) {
      FUN_00c87ee0(&PTR_vftable_01b05524,param_4[1],local_90,local_8c);
    }
    iStack_70 = 0;
    if ((uStack_6c & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_74,uStack_6c * 4);
    }
    uStack_74 = 0;
    local_8c = 0;
    uStack_6c = 0x80000000;
    if ((local_88 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_90,local_88 * 4);
    }
    local_90 = 0;
    local_7c = 0;
    local_88 = 0x80000000;
    if ((local_78 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_80,local_78 * 4);
    }
  }
  else {
    if (*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) {
      *(undefined4 *)(param_3 + 0x34) = **(undefined4 **)(param_1 + 0x60);
    }
    iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
    FUN_00db6460(param_1,param_2,param_3);
    iVar10 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc) - iVar10;
    puVar2 = *(undefined4 **)(param_1 + 0x60);
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_4,4);
    }
    *(undefined4 *)(*param_4 + param_4[1] * 4) = *puVar2;
    param_4[1] = param_4[1] + 1;
    local_94 = **(int **)(param_1 + 0x60);
    if (*(int *)(*(int *)(in_ECX + 0x14) + 0x1c) != 0) {
      iVar7 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x14) + 0x1c) + 4))(&local_94,1);
      return iVar7 + iVar10;
    }
  }
  return iVar10;
}

