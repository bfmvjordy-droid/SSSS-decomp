// rea decompile_all
// name: FUN_00463230
// address: 0x463230
// body: available
// range: 0x463230-0x463549 inclusive
// range: 0x463550-0x46359c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00463230(int param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  float *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_ac = *(float *)(PTR_DAT_01ed7834 + 4);
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0.0;
  local_90 = 0;
  local_8c = 0;
  local_b0 = *(float *)PTR_DAT_01ed7834;
  local_88 = 0;
  local_84 = 0.0;
  fStack_a8 = *(float *)(PTR_DAT_01ed7834 + 8);
  pfVar4 = *(float **)(param_1 + 0x1c);
  fStack_a4 = *(float *)(PTR_DAT_01ed7834 + 0xc);
  if (pfVar4 != (float *)0x0) {
    do {
      if (((param_3 & ~(uint)pfVar4[0x13] & (uint)pfVar4[0x12]) != 0) &&
         (iVar2 = FUN_00462580(&local_94,&local_44), iVar2 != 0)) {
        if (pfVar4[0x10] == 0.0) {
          local_30 = local_94 * pfVar4[4];
          fStack_2c = local_94 * pfVar4[5];
          fStack_28 = local_94 * pfVar4[6];
          fStack_24 = local_94 * pfVar4[7];
        }
        else if ((int)pfVar4[0x10] - 1U < 3) {
          local_40 = *in_EAX;
          fStack_3c = in_EAX[1];
          fStack_38 = in_EAX[2];
          fStack_34 = in_EAX[3];
          local_20 = local_40 - *pfVar4;
          fStack_1c = fStack_3c - pfVar4[1];
          fStack_18 = fStack_38 - pfVar4[2];
          fStack_14 = fStack_34 - pfVar4[3];
          FUN_0041c000(&local_20);
          local_30 = local_94 * local_30;
          fStack_2c = local_94 * fStack_2c;
          fStack_28 = local_94 * fStack_28;
          fStack_24 = local_94 * fStack_24;
        }
        local_60 = pfVar4[8];
        local_5c = pfVar4[9];
        local_58 = pfVar4[10];
        local_b0 = local_b0 + local_30;
        fStack_ac = fStack_ac + fStack_2c;
        fStack_a8 = fStack_a8 + fStack_28;
        fStack_a4 = fStack_a4 + fStack_24;
        local_68 = pfVar4[0xe];
        local_70 = pfVar4[0xc];
        local_54 = local_44 * pfVar4[0xb];
        local_64 = local_44 * pfVar4[0xf];
        local_6c = pfVar4[0xd];
        if (0.0 < local_54) {
          local_98 = local_54 / (local_74 + local_54);
          FUN_004636a0(local_98);
        }
        if (0.0 < local_64) {
          local_98 = local_64 / (local_84 + local_64);
          FUN_004636a0(local_98);
        }
      }
      pfVar4 = (float *)pfVar4[0x1a];
    } while (pfVar4 != (float *)0x0);
  }
  fStack_a4 = 0.0;
  if ((((*(float *)PTR_DAT_01ed7834 == local_b0) && (*(float *)(PTR_DAT_01ed7834 + 4) == fStack_ac))
      && (*(float *)(PTR_DAT_01ed7834 + 8) == fStack_a8)) &&
     (*(float *)(PTR_DAT_01ed7834 + 0xc) == 0.0)) {
    FUN_004134b0(-*(float *)PTR_DAT_01ed8d0c,-*(float *)(PTR_DAT_01ed8d0c + 4),
                 -*(float *)(PTR_DAT_01ed8d0c + 8),-*(float *)(PTR_DAT_01ed8d0c + 0xc));
    local_b0 = local_20;
    fStack_ac = fStack_1c;
    fStack_a8 = fStack_18;
    fStack_a4 = fStack_14;
  }
  else {
    FUN_0041c000(&local_b0);
  }
  *(float *)(param_2 + 0x210) = local_b0;
  *(float *)(param_2 + 0x214) = fStack_ac;
  *(float *)(param_2 + 0x218) = fStack_a8;
  *(undefined4 *)(param_2 + 0x250) = local_80;
  *(float *)(param_2 + 0x21c) = fStack_a4;
  *(undefined4 *)(param_2 + 0x254) = local_7c;
  *(undefined4 *)(param_2 + 600) = local_78;
  *(undefined4 *)(param_2 + 0x290) = local_90;
  *(float *)(param_2 + 0x25c) = local_74;
  *(undefined4 *)(param_2 + 0x294) = local_8c;
  *(undefined4 *)(param_2 + 0x298) = local_88;
  iVar2 = 1;
  *(float *)(param_2 + 0x29c) = local_84;
  if (1 < *(int *)(param_1 + 0x10)) {
    puVar3 = (undefined4 *)(param_2 + 0x2a0);
    do {
      puVar1 = PTR_DAT_01ed965c;
      if ((-1 < iVar2) && (iVar2 < 4)) {
        puVar3[-0x10] = *(undefined4 *)PTR_DAT_01ed965c;
        puVar3[-0xf] = *(undefined4 *)(puVar1 + 4);
        puVar3[-0xe] = *(undefined4 *)(puVar1 + 8);
        puVar3[-0xd] = *(undefined4 *)(puVar1 + 0xc);
        *puVar3 = *(undefined4 *)puVar1;
        puVar3[1] = *(undefined4 *)(puVar1 + 4);
        puVar3[2] = *(undefined4 *)(puVar1 + 8);
        puVar3[3] = *(undefined4 *)(puVar1 + 0xc);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar2 < *(int *)(param_1 + 0x10));
  }
  return;
}

