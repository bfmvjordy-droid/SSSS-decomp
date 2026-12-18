// rea decompile_all
// name: FUN_00ceb790
// address: 0xceb790
// body: available
// range: 0xceb790-0xcebaaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ceb790(int param_1,int param_2,int param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  int local_1dc;
  ushort *local_1d4;
  float local_1d0 [4];
  float local_1c0 [4];
  float local_1b0 [4];
  float local_1a0 [4];
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  int local_110 [32];
  int local_90 [35];
  
  if (param_2 < 2) {
    return;
  }
  local_110[0] = param_1;
  local_90[0] = param_1 + -2 + param_2 * 2;
  local_1dc = 0;
  fVar3 = _DAT_01b056e0;
LAB_00ceb7cc:
  local_1d4 = (ushort *)local_110[local_1dc];
  puVar5 = (ushort *)local_90[local_1dc];
  do {
LAB_00ceb7e2:
    iVar6 = (uint)local_1d4[(int)puVar5 - (int)local_1d4 >> 2] * 0x20;
    puVar7 = local_1d4;
    puVar8 = puVar5;
    do {
      iVar2 = *param_4;
      local_150 = *(float *)(iVar6 + iVar2);
      local_14c = *(float *)(iVar6 + 4 + iVar2);
      local_148 = *(float *)(iVar6 + 8 + iVar2);
      local_144 = *(float *)(iVar6 + 0xc + iVar2);
      local_1a0[0] = fVar3 * (*(float *)(iVar6 + 0x10 + iVar2) + *(float *)(iVar6 + iVar2));
      local_1a0[1] = (*(float *)(iVar6 + 0x14 + iVar2) + local_14c) * fVar3;
      local_1a0[2] = (*(float *)(iVar6 + 0x18 + iVar2) + local_148) * fVar3;
      local_1a0[3] = fVar3 * local_144;
      while( true ) {
        local_190 = *(float *)((uint)*puVar7 * 0x20 + iVar2);
        iVar4 = (uint)*puVar7 * 0x20 + iVar2;
        local_18c = *(float *)(iVar4 + 4);
        local_184 = *(float *)(iVar4 + 0xc);
        local_188 = *(float *)(iVar4 + 8);
        local_1b0[0] = fVar3 * (*(float *)(iVar4 + 0x10) + local_190);
        local_1b0[1] = (*(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 4)) * fVar3;
        local_1b0[2] = (*(float *)(iVar4 + 0x18) + *(float *)(iVar4 + 8)) * fVar3;
        local_1b0[3] = *(float *)(iVar4 + 0xc) * fVar3;
        if (local_1a0[param_3] <= local_1b0[param_3]) break;
        puVar7 = puVar7 + 1;
      }
      local_130 = *(float *)(iVar6 + iVar2);
      local_12c = *(float *)(iVar6 + 4 + iVar2);
      local_128 = *(float *)(iVar6 + 8 + iVar2);
      local_124 = *(float *)(iVar6 + 0xc + iVar2);
      local_1d0[0] = fVar3 * (*(float *)(iVar6 + 0x10 + iVar2) + *(float *)(iVar6 + iVar2));
      local_1d0[1] = (*(float *)(iVar6 + 0x14 + iVar2) + local_12c) * fVar3;
      local_1d0[2] = (*(float *)(iVar6 + 0x18 + iVar2) + local_128) * fVar3;
      local_1d0[3] = fVar3 * local_124;
      while( true ) {
        local_170 = *(float *)((uint)*puVar8 * 0x20 + iVar2);
        iVar4 = (uint)*puVar8 * 0x20 + iVar2;
        local_16c = *(float *)(iVar4 + 4);
        local_164 = *(float *)(iVar4 + 0xc);
        local_168 = *(float *)(iVar4 + 8);
        local_1c0[0] = fVar3 * (*(float *)(iVar4 + 0x10) + local_170);
        local_1c0[1] = (*(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 4)) * fVar3;
        local_1c0[2] = (*(float *)(iVar4 + 0x18) + *(float *)(iVar4 + 8)) * fVar3;
        local_1c0[3] = *(float *)(iVar4 + 0xc) * fVar3;
        if (local_1c0[param_3] <= local_1d0[param_3]) break;
        puVar8 = puVar8 + -1;
      }
      if (puVar8 < puVar7) break;
      if (puVar8 != puVar7) {
        uVar1 = *puVar8;
        *puVar8 = *puVar7;
        *puVar7 = uVar1;
        fVar3 = _DAT_01b056e0;
      }
      puVar8 = puVar8 + -1;
      puVar7 = puVar7 + 1;
    } while (puVar7 <= puVar8);
    if (puVar8 <= local_1d4) {
      if (puVar5 <= puVar7) {
        local_1dc = local_1dc + -1;
        if (local_1dc < 0) {
          return;
        }
        goto LAB_00ceb7cc;
      }
      local_1d4 = puVar7;
      goto LAB_00ceb7e2;
    }
    if (puVar5 <= puVar7) goto LAB_00ceba5f;
    if ((int)((int)puVar5 - (int)puVar7 & 0xfffffffeU) <=
        (int)((int)puVar8 - (int)local_1d4 & 0xfffffffeU)) {
      local_110[local_1dc] = (int)local_1d4;
      local_90[local_1dc] = (int)puVar8;
      local_1dc = local_1dc + 1;
      local_1d4 = puVar7;
      goto LAB_00ceb7e2;
    }
    local_110[local_1dc] = (int)puVar7;
    local_90[local_1dc] = (int)puVar5;
    local_1dc = local_1dc + 1;
LAB_00ceba5f:
    puVar5 = puVar8;
  } while( true );
}

