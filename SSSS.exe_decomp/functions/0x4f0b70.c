// rea decompile_all
// name: FUN_004f0b70
// address: 0x4f0b70
// body: available
// range: 0x4f0b70-0x4f0da9 inclusive
// range: 0x4f0db0-0x4f0e3e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_004f0b70(code *param_1,code *param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
                 uint param_6,uint param_7)

{
  uint *puVar1;
  uint *in_EAX;
  uint *in_ECX;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  local_60 = (-(uint)((param_7 & 3) != 0) & 0xfffffff0) + 0x10;
  local_5c = ~(param_7 * 8) & 0x10;
  uVar2 = -(uint)(in_ECX != (uint *)0x0) & 0x10;
  if ((param_7 & 8) != 0) {
    param_5 = (uint *)((int)param_5 + (param_6 - 0x10));
    in_ECX = (uint *)((int)in_ECX + (param_6 - 0x10));
    in_EAX = (uint *)((int)in_EAX + (param_6 - 0x10));
    local_60 = -local_60;
    uVar2 = -uVar2;
    local_5c = -local_5c;
  }
  if (((param_7 & 0x10) != 0) && (0x3f < param_6)) {
    local_54 = param_6 >> 6;
    do {
      local_20 = *param_5;
      uStack_1c = param_5[1];
      uStack_18 = param_5[2];
      uStack_14 = param_5[3];
      if ((param_7 & 1) == 0) {
        puVar3 = (uint *)((int)param_5 + local_60);
        local_50 = *puVar3;
        uStack_4c = puVar3[1];
        uStack_48 = puVar3[2];
        uStack_44 = puVar3[3];
        puVar3 = (uint *)((int)param_5 + local_60 * 2);
        local_40 = *puVar3;
        uStack_3c = puVar3[1];
        uStack_38 = puVar3[2];
        uStack_34 = puVar3[3];
        puVar3 = (uint *)((int)param_5 + local_60 * 3);
        local_30 = *puVar3;
        uStack_2c = puVar3[1];
        uStack_28 = puVar3[2];
        uStack_24 = puVar3[3];
        param_5 = param_5 + local_60;
      }
      else {
        uStack_44 = uStack_14 + 0x1000000;
        uStack_34 = uStack_14 + 0x2000000;
        uStack_24 = uStack_14 + 0x3000000;
        *param_5 = local_20;
        param_5[1] = uStack_1c;
        param_5[2] = uStack_18;
        param_5[3] = uStack_14 + 0x4000000;
        local_50 = local_20;
        uStack_4c = uStack_1c;
        uStack_48 = uStack_18;
        local_40 = local_20;
        uStack_3c = uStack_1c;
        uStack_38 = uStack_18;
        local_30 = local_20;
        uStack_2c = uStack_1c;
        uStack_28 = uStack_18;
      }
      if ((param_7 & 4) != 0) {
        puVar3 = (uint *)((int)in_ECX + uVar2);
        local_20 = local_20 ^ *in_ECX;
        uStack_1c = uStack_1c ^ in_ECX[1];
        uStack_18 = uStack_18 ^ in_ECX[2];
        uStack_14 = uStack_14 ^ in_ECX[3];
        local_50 = local_50 ^ *puVar3;
        uStack_4c = uStack_4c ^ puVar3[1];
        uStack_48 = uStack_48 ^ puVar3[2];
        uStack_44 = uStack_44 ^ puVar3[3];
        puVar3 = (uint *)((int)puVar3 + uVar2);
        puVar4 = (uint *)((int)puVar3 + uVar2);
        local_40 = local_40 ^ *puVar3;
        uStack_3c = uStack_3c ^ puVar3[1];
        uStack_38 = uStack_38 ^ puVar3[2];
        uStack_34 = uStack_34 ^ puVar3[3];
        local_30 = local_30 ^ *puVar4;
        uStack_2c = uStack_2c ^ puVar4[1];
        uStack_28 = uStack_28 ^ puVar4[2];
        uStack_24 = uStack_24 ^ puVar4[3];
        in_ECX = (uint *)((int)puVar4 + uVar2);
      }
      (*param_2)(&local_20,&local_50,&local_40,&local_30,param_3,param_4);
      if ((in_ECX == (uint *)0x0) || ((param_7 & 4) != 0)) {
        uVar5 = local_50;
        uVar6 = uStack_4c;
        uVar7 = uStack_48;
        uVar8 = uStack_44;
        uVar9 = local_40;
        uVar10 = uStack_3c;
        uVar11 = uStack_38;
        uVar12 = uStack_34;
        uVar13 = local_30;
        uVar14 = uStack_2c;
        uVar15 = uStack_28;
        uVar16 = uStack_24;
      }
      else {
        puVar3 = (uint *)((int)in_ECX + uVar2);
        puVar4 = (uint *)((int)in_ECX + uVar2 * 2);
        puVar1 = (uint *)((int)in_ECX + uVar2 * 3);
        local_20 = local_20 ^ *in_ECX;
        uStack_1c = uStack_1c ^ in_ECX[1];
        uStack_18 = uStack_18 ^ in_ECX[2];
        uStack_14 = uStack_14 ^ in_ECX[3];
        in_ECX = in_ECX + uVar2;
        uVar5 = local_50 ^ *puVar3;
        uVar6 = uStack_4c ^ puVar3[1];
        uVar7 = uStack_48 ^ puVar3[2];
        uVar8 = uStack_44 ^ puVar3[3];
        uVar9 = local_40 ^ *puVar4;
        uVar10 = uStack_3c ^ puVar4[1];
        uVar11 = uStack_38 ^ puVar4[2];
        uVar12 = uStack_34 ^ puVar4[3];
        uVar13 = local_30 ^ *puVar1;
        uVar14 = uStack_2c ^ puVar1[1];
        uVar15 = uStack_28 ^ puVar1[2];
        uVar16 = uStack_24 ^ puVar1[3];
      }
      param_6 = param_6 - 0x40;
      *in_EAX = local_20;
      in_EAX[1] = uStack_1c;
      in_EAX[2] = uStack_18;
      in_EAX[3] = uStack_14;
      puVar3 = (uint *)((int)in_EAX + local_5c);
      *puVar3 = uVar5;
      puVar3[1] = uVar6;
      puVar3[2] = uVar7;
      puVar3[3] = uVar8;
      puVar3 = (uint *)((int)puVar3 + local_5c);
      *puVar3 = uVar9;
      puVar3[1] = uVar10;
      puVar3[2] = uVar11;
      puVar3[3] = uVar12;
      puVar3 = (uint *)((int)puVar3 + local_5c);
      *puVar3 = uVar13;
      puVar3[1] = uVar14;
      puVar3[2] = uVar15;
      puVar3[3] = uVar16;
      in_EAX = (uint *)((int)puVar3 + local_5c);
      local_54 = local_54 - 1;
    } while (local_54 != 0);
  }
  if (param_6 < 0x10) {
    return param_6;
  }
  local_54 = param_6 >> 4;
  do {
    local_20 = *param_5;
    uStack_1c = param_5[1];
    uStack_18 = param_5[2];
    uStack_14 = param_5[3];
    if ((param_7 & 4) != 0) {
      local_20 = local_20 ^ *in_ECX;
      uStack_1c = uStack_1c ^ in_ECX[1];
      uStack_18 = uStack_18 ^ in_ECX[2];
      uStack_14 = uStack_14 ^ in_ECX[3];
    }
    if ((param_7 & 1) != 0) {
      *(char *)((int)param_5 + 0xf) = *(char *)((int)param_5 + 0xf) + '\x01';
    }
    (*param_1)(&local_20,param_3,param_4);
    if ((in_ECX != (uint *)0x0) && ((param_7 & 4) == 0)) {
      local_20 = local_20 ^ *in_ECX;
      uStack_1c = uStack_1c ^ in_ECX[1];
      uStack_18 = uStack_18 ^ in_ECX[2];
      uStack_14 = uStack_14 ^ in_ECX[3];
    }
    param_5 = (uint *)((int)param_5 + local_60);
    param_6 = param_6 - 0x10;
    *in_EAX = local_20;
    in_EAX[1] = uStack_1c;
    in_EAX[2] = uStack_18;
    in_EAX[3] = uStack_14;
    in_EAX = (uint *)((int)in_EAX + local_5c);
    in_ECX = (uint *)((int)in_ECX + uVar2);
    local_54 = local_54 - 1;
  } while (local_54 != 0);
  return param_6;
}

