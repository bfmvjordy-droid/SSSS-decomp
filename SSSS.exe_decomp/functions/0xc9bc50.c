// rea decompile_all
// name: FUN_00c9bc50
// address: 0xc9bc50
// body: available
// range: 0xc9bc50-0xc9bdb5 inclusive
// range: 0xc9bdc0-0xc9bf6c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


ushort FUN_00c9bc50(int param_1,int param_2)

{
  undefined1 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  ushort uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  int local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar8 = *(byte *)(param_2 + 9) + 1;
  *(char *)(param_2 + 9) = (char)uVar8;
  if ((uVar8 & 3) == 0) {
    if ((uVar8 & 0xf) == 0) {
      if (uVar8 == 0x100) {
        *(undefined1 *)(param_2 + 9) = 0xff;
        goto LAB_00c9bf52;
      }
      *(undefined1 *)(param_2 + 9) = 0;
      iVar15 = 1;
    }
    else {
      iVar15 = 0;
    }
    fVar3 = *(float *)(param_2 + 0xb0);
    if (1.0 <= *(float *)(param_2 + 0xb0)) {
      fVar3 = 1.0;
    }
    pfVar2 = (float *)(param_2 + 0xfc + iVar15 * 0x10);
    fVar4 = *(float *)(param_2 + 0xd4) * *(float *)(param_2 + 0xd4) +
            *(float *)(param_2 + 0xd0) * *(float *)(param_2 + 0xd0) +
            *(float *)(param_2 + 0xd8) * *(float *)(param_2 + 0xd8) +
            fVar3 * fVar3 *
            (*(float *)(param_2 + 0xe0) * *(float *)(param_2 + 0xe0) +
             *(float *)(param_2 + 0xe4) * *(float *)(param_2 + 0xe4) +
            *(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8));
    fVar3 = *pfVar2;
    if (fVar4 < fVar3) {
      fVar4 = fVar3;
    }
    *pfVar2 = fVar4;
    iVar12 = (iVar15 + 0xf) * 0x10;
    puVar13 = (undefined4 *)(iVar12 + param_2);
    fVar3 = *(float *)(iVar12 + param_2) - *(float *)(param_2 + 0x60);
    fVar5 = (float)puVar13[1] - *(float *)(param_2 + 100);
    iVar12 = (uint)*(byte *)(param_2 + 0xbc) * 0x20 + 100 + param_1;
    fVar4 = (float)puVar13[2] - *(float *)(param_2 + 0x68);
    if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <= *(float *)(iVar12 + 0x10 + iVar15 * 4)) {
      iVar9 = 0;
      local_30 = *(int *)(param_2 + 0x110 + iVar15 * 4);
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_5c = 0;
      do {
        *(undefined1 *)((int)&local_50 + iVar9) = *(undefined1 *)((int)&local_30 + local_5c);
        puVar1 = (undefined1 *)((int)&local_40 + local_5c);
        local_5c = local_5c + 1;
        *(undefined1 *)((int)&local_50 + iVar9 + 1) = *puVar1;
        iVar9 = iVar9 + 2;
      } while (iVar9 < 0x10);
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      iVar9 = 0;
      iVar14 = 0;
      do {
        *(undefined2 *)((int)&local_30 + iVar9 * 2) = *(undefined2 *)((int)&local_20 + iVar14);
        *(undefined2 *)((int)&local_30 + iVar9 * 2 + 2) = *(undefined2 *)((int)&local_40 + iVar14);
        iVar9 = iVar9 + 2;
        iVar14 = iVar14 + 2;
      } while (iVar9 < 8);
      local_50 = local_30 + -0x80;
      fVar6 = (float)local_50 * 0.00859375 - *(float *)(param_2 + 0x80);
      fVar5 = (float)(local_2c + -0x80) * 0.00859375 - *(float *)(param_2 + 0x84);
      fVar4 = (float)(local_28 + -0x80) * 0.00859375 - *(float *)(param_2 + 0x88);
      fVar3 = (float)(local_24 + -0x80) * 0.00859375 - *(float *)(param_2 + 0x8c);
      if (fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4 <=
          *(float *)(iVar12 + 0x18 + iVar15 * 4)) {
        uVar8 = *(ushort *)(param_2 + 10 + iVar15 * 2) & 0x7f;
        uVar7 = (ushort)uVar8;
        *(ushort *)(param_2 + 10 + iVar15 * 2) =
             (uVar7 - (short)((int)uVar8 >> 6)) + 1 |
             ((ushort)*(byte *)(iVar15 + 0x13d + param_1) << 7 | uVar7) << 7;
        goto LAB_00c9bf52;
      }
    }
    *(ushort *)(param_2 + 10 + iVar15 * 2) =
         ((ushort)*(byte *)(iVar15 + 0x13d + param_1) << 7 |
         *(ushort *)(param_2 + 10 + iVar15 * 2) & 0x7f) << 7;
    local_4c = *(undefined4 *)(param_2 + 100);
    local_48 = *(undefined4 *)(param_2 + 0x68);
    *puVar13 = *(undefined4 *)(param_2 + 0x60);
    puVar13[1] = local_4c;
    puVar13[2] = local_48;
    local_44 = 0;
    puVar13[3] = 0;
    uVar10 = FUN_00c269c0(param_2 + 0x80);
    *(undefined4 *)(param_2 + 0x110 + iVar15 * 4) = uVar10;
  }
LAB_00c9bf52:
  uVar7 = *(ushort *)(param_2 + 0xc) & 0x7f;
  uVar11 = *(ushort *)(param_2 + 10) & 0x7f;
  if (uVar7 < uVar11) {
    uVar7 = uVar11;
  }
  return uVar7;
}

