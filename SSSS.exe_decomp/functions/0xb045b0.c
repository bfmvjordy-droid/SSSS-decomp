// rea decompile_all
// name: FUN_00b045b0
// address: 0xb045b0
// body: available
// range: 0xb045b0-0xb046c9 inclusive
// range: 0xb046d0-0xb04ae1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b045b0(int param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  float *local_54;
  undefined4 local_48;
  int local_44;
  undefined1 local_40 [4];
  undefined4 *local_3c;
  uint local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  iVar6 = *(int *)(in_ECX + 8);
  if (*(int *)(iVar6 + 0x198) == 2) {
    local_44 = *(int *)(param_2 + 0xc);
    iVar1 = *(int *)(param_2 + 0xc);
    local_3c = (undefined4 *)0x0;
    local_38 = 0;
    local_34 = 0x80000000;
    iVar11 = *(int *)(iVar6 + 0x24);
    iVar6 = iVar1 + iVar11;
    uVar2 = *(uint *)(param_2 + 0x10) & 0x3fffffff;
    if ((int)uVar2 < iVar6) {
      iVar5 = uVar2 * 2;
      if (iVar5 <= iVar6) {
        iVar5 = iVar6;
      }
      FUN_009afb80(local_40,&PTR_vftable_01b05524,(int *)(param_2 + 8),iVar5,0x10);
    }
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + iVar11;
    local_54 = (float *)(iVar1 * 0x10 + *(int *)(param_2 + 8));
    iVar1 = *(int *)(param_2 + 0x18);
    iVar11 = (*(int *)(*(int *)(in_ECX + 8) + 0x24) + -2) * ((param_4 != '\0') + 1);
    iVar6 = iVar1 + iVar11;
    uVar2 = *(uint *)(param_2 + 0x1c) & 0x3fffffff;
    if ((int)uVar2 < iVar6) {
      iVar5 = uVar2 * 2;
      if (iVar6 < iVar5) {
        iVar6 = iVar5;
      }
      FUN_009afb80(local_40,&PTR_vftable_01b05524,(int *)(param_2 + 0x14),iVar6,0x10);
    }
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + iVar11;
    iVar6 = *(int *)(*(int *)(in_ECX + 8) + 0x24);
    puVar10 = (undefined4 *)(iVar1 * 0x10 + *(int *)(param_2 + 0x14));
    if ((int)(local_34 & 0x3fffffff) < iVar6) {
      iVar1 = (local_34 & 0x3fffffff) * 2;
      if (iVar6 < iVar1) {
        iVar6 = iVar1;
      }
      FUN_009afb80(&local_48,&PTR_vftable_01b05524,&local_3c,iVar6,4);
    }
    else {
      local_48 = 0;
    }
    piVar7 = *(int **)(*(int *)(in_ECX + 8) + 0x20);
    if (piVar7 != (int *)0x0) {
      do {
        local_3c[local_38] = local_44 + local_38;
        local_38 = local_38 + 1;
        if (param_1 != 0) {
          local_20 = piVar7[8];
          local_1c = piVar7[9];
          iVar6 = *(int *)(in_ECX + 8);
          local_18 = piVar7[10];
          local_30 = *(float *)(iVar6 + 0xe0) + *(float *)(iVar6 + 0x100) * (float)local_20;
          local_2c = *(float *)(iVar6 + 0xe4) + *(float *)(iVar6 + 0x104) * (float)local_1c;
          local_28 = (float)local_18 * *(float *)(iVar6 + 0x108) + *(float *)(iVar6 + 0xe8);
          local_24 = *(float *)(iVar6 + 0x10c) * 0.0 + *(float *)(iVar6 + 0xec);
          *local_54 = local_30;
          local_54[1] = local_2c;
          local_54[2] = local_28;
          local_54[3] = local_24;
        }
        else {
          *local_54 = (float)piVar7[4];
          local_54[1] = (float)piVar7[5];
          local_54[2] = (float)piVar7[6];
          local_54[3] = (float)piVar7[7];
        }
        local_54 = local_54 + 4;
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    iVar6 = 1;
    if (1 < (int)(local_38 + -1)) {
      do {
        *puVar10 = *local_3c;
        puVar10[1] = local_3c[iVar6];
        puVar10[2] = local_3c[iVar6 + 1];
        puVar10[3] = param_3;
        puVar9 = puVar10 + 4;
        if (param_4 != '\0') {
          *puVar9 = *local_3c;
          puVar10[5] = local_3c[iVar6 + 1];
          puVar10[6] = local_3c[iVar6];
          puVar10[7] = param_3;
          puVar9 = puVar10 + 8;
        }
        iVar6 = iVar6 + 1;
        puVar10 = puVar9;
      } while (iVar6 < (int)(local_38 + -1));
    }
    local_38 = 0;
    if (-1 < (int)local_34) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3c,local_34 * 4);
    }
  }
  else if (*(int *)(iVar6 + 0x198) == 3) {
    iVar1 = *(int *)(param_2 + 0xc);
    local_3c = (undefined4 *)0x0;
    local_38 = 0;
    iVar11 = *(int *)(param_2 + 0xc);
    local_34 = 0xffffffff;
    iVar5 = *(int *)(iVar6 + 0x24);
    iVar6 = iVar11 + iVar5;
    uVar2 = *(uint *)(param_2 + 0x10) & 0x3fffffff;
    if ((int)uVar2 < iVar6) {
      iVar3 = uVar2 * 2;
      if (iVar3 <= iVar6) {
        iVar3 = iVar6;
      }
      FUN_009afb80(&local_44,&PTR_vftable_01b05524,(int *)(param_2 + 8),iVar3,0x10);
    }
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + iVar5;
    iVar5 = *(int *)(*(int *)(in_ECX + 8) + 0x34);
    pfVar8 = (float *)(iVar11 * 0x10 + *(int *)(param_2 + 8));
    iVar11 = *(int *)(param_2 + 0x18);
    iVar6 = iVar11 + iVar5;
    uVar2 = *(uint *)(param_2 + 0x1c) & 0x3fffffff;
    if ((int)uVar2 < iVar6) {
      iVar3 = uVar2 * 2;
      if (iVar6 < iVar3) {
        iVar6 = iVar3;
      }
      FUN_009afb80(&local_44,&PTR_vftable_01b05524,(int *)(param_2 + 0x14),iVar6,0x10);
    }
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + iVar5;
    iVar6 = *(int *)(param_2 + 0x14);
    FUN_009dea80(&PTR_vftable_01b05524,*(undefined4 *)(*(int *)(in_ECX + 8) + 0x24));
    for (puVar10 = *(undefined4 **)(*(int *)(in_ECX + 8) + 0x20); puVar10 != (undefined4 *)0x0;
        puVar10 = (undefined4 *)*puVar10) {
      FUN_009dde90(&PTR_vftable_01b05524,puVar10,(local_38 & 0x7fffffff) + iVar1);
      if (param_1 != 0) {
        local_20 = puVar10[8];
        iVar5 = *(int *)(in_ECX + 8);
        local_1c = puVar10[9];
        local_18 = puVar10[10];
        local_30 = *(float *)(iVar5 + 0xe0) + (float)local_20 * *(float *)(iVar5 + 0x100);
        local_2c = *(float *)(iVar5 + 0xe4) + *(float *)(iVar5 + 0x104) * (float)local_1c;
        local_28 = *(float *)(iVar5 + 0xe8) + *(float *)(iVar5 + 0x108) * (float)local_18;
        local_24 = *(float *)(iVar5 + 0x10c) * 0.0 + *(float *)(iVar5 + 0xec);
        *pfVar8 = local_30;
        pfVar8[1] = local_2c;
        pfVar8[2] = local_28;
        pfVar8[3] = local_24;
      }
      else {
        *pfVar8 = (float)puVar10[4];
        pfVar8[1] = (float)puVar10[5];
        pfVar8[2] = (float)puVar10[6];
        pfVar8[3] = (float)puVar10[7];
      }
      pfVar8 = pfVar8 + 4;
    }
    piVar7 = *(int **)(*(int *)(in_ECX + 8) + 0x30);
    if (piVar7 != (int *)0x0) {
      puVar10 = (undefined4 *)(iVar11 * 0x10 + iVar6 + 8);
      do {
        uVar4 = FUN_009ddf50(piVar7[2],0xffffffff);
        puVar10[-2] = uVar4;
        uVar4 = FUN_009ddf50(piVar7[3],0xffffffff);
        puVar10[-1] = uVar4;
        uVar4 = FUN_009ddf50(piVar7[4],0xffffffff);
        *puVar10 = uVar4;
        puVar10[1] = param_3;
        piVar7 = (int *)*piVar7;
        puVar10 = puVar10 + 4;
      } while (piVar7 != (int *)0x0);
    }
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009ddb80();
    return;
  }
  return;
}

