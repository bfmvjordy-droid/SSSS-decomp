// rea decompile_all
// name: FUN_00589c90
// address: 0x589c90
// body: available
// range: 0x589c90-0x589fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00589c90(void)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  
  FUN_00607c90();
  local_28 = _DAT_01ae4514;
  local_20 = FUN_0054c050();
  if (DAT_01ae4518 != -1) {
    local_24 = &DAT_01ae4518;
    do {
      piVar1 = local_24;
      if (local_24[3] == local_20) {
        local_14 = (int *)0x0;
        if ((-1 < local_24[4]) && (iVar2 = FUN_00723970(local_20,local_24[4]), iVar2 != 0)) {
          local_14 = (int *)0x1;
        }
        if (((-1 < piVar1[5]) && (iVar2 = FUN_00723790(local_20,piVar1[5]), iVar2 == 3)) ||
           (local_14 != (int *)0x0)) {
          switch(*piVar1) {
          case 0:
            if (*(int *)(in_ECX + 0x2e0) == 0) {
              local_14 = *(int **)(in_ECX + 0x1c0 + piVar1[2] * 4);
              piVar5 = *(int **)(in_ECX + 0x1c8 + piVar1[2] * 4);
              local_1c = *(int *)(in_ECX + 0x180 + piVar1[1] * 4);
              local_18 = *(int *)(in_ECX + 0x174);
LAB_00589e12:
              if (((local_18 != 0) && (local_1c != 0)) &&
                 ((piVar5 != (int *)0x0 && (local_14 != (int *)0x0)))) {
                (**(code **)(*local_14 + 0x1c))(0);
                pfVar3 = (float *)FUN_0053f5f0(local_b0);
                local_60 = *pfVar3;
                local_5c = pfVar3[1];
                local_58 = pfVar3[2];
                local_54 = pfVar3[3];
                pfVar3 = (float *)FUN_0053f9a0(local_90);
                local_50 = *pfVar3;
                local_4c = pfVar3[1];
                local_48 = pfVar3[2];
                local_44 = pfVar3[3];
                puVar4 = (undefined4 *)FUN_0053f5f0(local_d0);
                local_40 = (float)*puVar4;
                local_3c = (float)puVar4[1];
                local_38 = (float)puVar4[2];
                local_34 = (float)puVar4[3];
                puVar7 = local_a0;
                uVar8 = local_28;
                FUN_0053f5f0(local_c0);
                pfVar3 = (float *)FUN_004132b0(puVar7,uVar8);
                local_70 = *pfVar3;
                local_6c = pfVar3[1];
                local_68 = pfVar3[2];
                local_64 = pfVar3[3];
                pfVar3 = (float *)FUN_00413370(local_e0,&local_60);
                local_40 = *pfVar3;
                local_3c = pfVar3[1];
                local_38 = pfVar3[2];
                local_34 = pfVar3[3];
                local_80 = local_70 * local_50 + local_40 * local_50 + local_60;
                local_7c = local_6c * local_4c + local_3c * local_4c + local_5c;
                local_78 = 0;
                (**(code **)(*piVar5 + 0x1c))(1);
                (**(code **)(*piVar5 + 0x34))(&local_80);
                FUN_00413290(local_28);
                (**(code **)(*piVar5 + 0x4c))(local_50,local_4c);
                fVar6 = (float10)FUN_0053fd10();
                FUN_00541ae0((float)fVar6);
              }
            }
            break;
          case 1:
            if (*(int *)(in_ECX + 0x2e0) == 1) {
              local_14 = *(int **)(in_ECX + 0x2b0 + piVar1[2] * 4);
              piVar5 = *(int **)(in_ECX + 0x2c4 + piVar1[2] * 4);
              local_1c = *(int *)(in_ECX + 0x290 + piVar1[1] * 4);
              local_18 = *(int *)(in_ECX + 0x288);
              goto LAB_00589e12;
            }
            break;
          case 3:
            if (*(int *)(in_ECX + 0x2e0) == 3) {
              local_14 = *(int **)(in_ECX + 0x1fc + piVar1[2] * 4);
              piVar5 = *(int **)(in_ECX + 0x20c + piVar1[2] * 4);
              local_1c = *(int *)(in_ECX + 0x1dc + piVar1[1] * 4);
              local_18 = *(int *)(in_ECX + 0x1d0);
              goto LAB_00589e12;
            }
            break;
          case 4:
            if (*(int *)(in_ECX + 0x2e0) == 4) {
              local_14 = *(int **)(in_ECX + 0x26c + piVar1[2] * 4);
              piVar5 = *(int **)(in_ECX + 0x278 + piVar1[2] * 4);
              local_1c = *(int *)(in_ECX + 0x254 + piVar1[1] * 4);
              local_18 = *(int *)(in_ECX + 0x24c);
              goto LAB_00589e12;
            }
          }
        }
      }
      local_24 = local_24 + 6;
    } while (*local_24 != -1);
  }
  return;
}

