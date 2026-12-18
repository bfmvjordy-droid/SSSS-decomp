// rea decompile_all
// name: FUN_00c5d610
// address: 0xc5d610
// body: available
// range: 0xc5d610-0xc5d9d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc5d9d5 to 0xc61df0 FUN_00c61df0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5d610(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  LPVOID pvVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int local_60;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  void *local_30;
  uint local_28;
  int local_1c [7];
  
  if (*(int *)(in_ECX + 0xc0) == 0) {
    FUN_00c61df0();
    return;
  }
  iVar2 = *(int *)(*param_1 + 200);
  uVar11 = *(uint *)(iVar2 + 0x50);
  if (uVar11 == 0) {
    local_30 = (void *)0x0;
  }
  else {
    pvVar7 = TlsGetValue(DAT_022a13a8);
    local_30 = *(void **)((int)pvVar7 + 0xc);
    uVar10 = uVar11 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar7 + 8) < (int)uVar10) ||
       (*(uint *)((int)pvVar7 + 0x10) < (int)local_30 + uVar10)) {
      local_30 = (void *)FUN_009bc150(uVar10);
    }
    else {
      *(uint *)((int)pvVar7 + 0xc) = (int)local_30 + uVar10;
    }
  }
  local_28 = uVar11 | 0x80000000;
  memset(local_30,0,uVar11);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  local_34 = 1000;
  pvVar7 = TlsGetValue(DAT_022a13a8);
  local_38 = *(int *)((int)pvVar7 + 0xc);
  if ((*(int *)((int)pvVar7 + 8) < 0x1000) || (*(uint *)((int)pvVar7 + 0x10) < local_38 + 0x1000U))
  {
    local_38 = FUN_009bc150(0x1000);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = local_38 + 0x1000U;
  }
  local_3c = 0x800003e8;
  local_50 = 0;
  local_4c = 0;
  local_48 = -0x80000000;
  local_1c[1] = 0;
  local_1c[3] = 0;
  local_1c[5] = 0;
  local_1c[2] = 0;
  local_1c[4] = 0;
  local_1c[6] = 0;
  local_60 = 0;
  local_44 = local_38;
  local_1c[0] = iVar2;
  if (0 < param_2) {
    do {
      iVar3 = param_1[local_60];
      *(undefined1 *)((uint)*(ushort *)(iVar3 + 0xa4) + (int)local_30) = 1;
      FUN_00ed83e0(&local_50);
      iVar12 = 0;
      if (0 < local_4c) {
        do {
          iVar8 = *(int *)(local_50 + 4 + iVar12 * 8);
          piVar1 = (int *)(local_50 + iVar12 * 8);
          iVar8 = *(char *)(iVar8 + 0x10) + iVar8;
          if ((*(int *)(iVar8 + 200) != iVar2) ||
             (*(char *)((uint)*(ushort *)(iVar8 + 0xa4) + (int)local_30) == '\0')) {
            iVar8 = *piVar1;
            iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0x78);
            iVar9 = *(char *)(iVar8 + 0xc) * 0x40;
            if ((*(int *)(iVar9 + 0x1ee0 + iVar4) == 0) ||
               (*(char *)(iVar9 + 0x1ee4 + iVar4) != '\0')) {
              iVar8 = FUN_009ddf50(*(undefined4 *)(iVar3 + 0xd0),0);
              if (iVar8 == 0) {
                if (*(short *)(iVar3 + 6) != 0) {
                  do {
                    uVar5 = *(uint *)(iVar3 + 4);
                    LOCK();
                    uVar10 = *(uint *)(iVar3 + 4);
                    if (uVar5 == uVar10) {
                      *(uint *)(iVar3 + 4) = (uVar5 + 1 ^ uVar5) & 0xffff ^ uVar5;
                      uVar10 = uVar5;
                    }
                    else {
                    }
                    UNLOCK();
                  } while (uVar10 != uVar5);
                }
                FUN_009dde90(&PTR_vftable_01b05524,*(undefined4 *)(iVar3 + 0xd0),iVar3);
              }
            }
            else {
              local_1c[*(byte *)(iVar8 + 0xe)] = local_1c[*(byte *)(iVar8 + 0xe)] + 1;
              if (local_40 == (local_3c & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_44,4);
              }
              *(int *)(local_44 + local_40 * 4) = *piVar1;
              local_40 = local_40 + 1;
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_4c);
      }
      local_60 = local_60 + 1;
    } while (local_60 < param_2);
  }
  if (local_40 != 0) {
    FUN_00c5cd30(local_44,local_40,param_3,local_1c,0);
  }
  local_4c = 0;
  if (-1 < local_48) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_50,local_48 * 8);
  }
  iVar3 = local_34;
  iVar2 = local_38;
  local_50 = 0;
  local_48 = 0x80000000;
  if (local_38 == local_44) {
    local_40 = 0;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar10 = iVar3 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar10) || (uVar10 + iVar2 != *(int *)((int)pvVar7 + 0xc)))
     || (*(int *)((int)pvVar7 + 0x14) == iVar2)) {
    FUN_009bc380(iVar2,uVar10);
  }
  else {
    *(int *)((int)pvVar7 + 0xc) = iVar2;
  }
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_44,local_3c * 4);
  }
  local_44 = 0;
  local_3c = 0x80000000;
  pvVar7 = TlsGetValue(DAT_022a13a8);
  pvVar6 = local_30;
  uVar11 = uVar11 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar7 + 8) < (int)uVar11) ||
      (uVar11 + (int)local_30 != *(int *)((int)pvVar7 + 0xc))) ||
     (*(void **)((int)pvVar7 + 0x14) == local_30)) {
    FUN_009bc380(local_30,uVar11);
  }
  else {
    *(void **)((int)pvVar7 + 0xc) = local_30;
  }
  if (-1 < (int)local_28) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(pvVar6,local_28 & 0x3fffffff);
  }
  return;
}

