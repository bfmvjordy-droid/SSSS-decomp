// rea decompile_all
// name: FUN_008b26b0
// address: 0x8b26b0
// body: available
// range: 0x8b26b0-0x8b277e inclusive
// range: 0x8b2780-0x8b2988 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b26b0(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c [2];
  
  local_c[0] = 0;
  uVar4 = **(undefined4 **)(param_1 + 0x1c);
  pbVar12 = param_2 + 1;
  if (pbVar12 <= param_3) {
    bVar1 = *param_2;
    if ((char)bVar1 < '\0') {
      if (((bVar1 & 8) != 0) && (local_c[0] = FUN_008b1f50(), local_c[0] != 0)) {
        return local_c[0];
      }
      iVar3 = *(int *)(param_1 + 0x10);
      uVar10 = (bVar1 & 0x3f) + iVar3;
      if (*(uint *)(param_1 + 0x14) < uVar10) {
        uVar10 = uVar10 + 3 & 0xfffffffc;
        if (0x40 < uVar10) {
          return 8;
        }
        uVar4 = FUN_00894f00(uVar4,0x18,*(uint *)(param_1 + 0x14),uVar10,
                             *(undefined4 *)(param_1 + 0x18),local_c);
        *(undefined4 *)(param_1 + 0x18) = uVar4;
        if (local_c[0] != 0) {
          return local_c[0];
        }
        *(uint *)(param_1 + 0x14) = uVar10;
      }
      local_18 = 0;
      if ((bVar1 & 0x3f) == 0) {
        return local_c[0];
      }
      pbVar6 = param_2 + 3;
      pbVar14 = param_2 + 4;
      pbVar8 = param_2 + 2;
      param_2 = (byte *)(*(int *)(param_1 + 0x18) + iVar3 * 0x18);
      while( true ) {
        local_10 = 0;
        local_14 = 0;
        if (param_3 < pbVar8) break;
        bVar2 = *pbVar12;
        pbVar11 = pbVar12 + 1;
        pbVar7 = pbVar8 + 1;
        pbVar13 = pbVar14 + 1;
        pbVar5 = pbVar6 + 1;
        *(int *)param_2 = 0x10000;
        if ((bVar2 & 0x10) != 0) {
          if (param_3 < pbVar5) {
            return 8;
          }
          bVar9 = *pbVar11;
          pbVar11 = pbVar12 + 3;
          pbVar7 = pbVar8 + 3;
          pbVar13 = pbVar14 + 3;
          pbVar5 = pbVar6 + 3;
          *(uint *)param_2 = ((int)(short)((short)(char)bVar9 << 8) | (uint)pbVar12[2]) << 4;
        }
        *(int *)((int)param_2 + 4) = 0x10000;
        pbVar12 = pbVar11;
        if ((bVar2 & 0x20) != 0) {
          if (param_3 < pbVar5) {
            return 8;
          }
          pbVar12 = pbVar11 + 2;
          pbVar7 = pbVar7 + 2;
          pbVar13 = pbVar13 + 2;
          pbVar5 = pbVar5 + 2;
          *(uint *)((int)param_2 + 4) =
               ((int)(short)((short)(char)*pbVar11 << 8) | (uint)pbVar11[1]) << 4;
        }
        if ((bVar2 & 3) == 1) {
          if (param_3 < pbVar5) {
            return 8;
          }
          bVar9 = *pbVar12;
          pbVar6 = pbVar12 + 1;
          pbVar12 = pbVar12 + 2;
          pbVar7 = pbVar7 + 2;
          pbVar13 = pbVar13 + 2;
          pbVar5 = pbVar5 + 2;
          local_10 = (int)(short)((short)(char)bVar9 << 8) | (uint)*pbVar6;
        }
        else if ((bVar2 & 3) == 2) {
          if (param_3 < pbVar7) {
            return 8;
          }
          local_10 = (uint)(char)*pbVar12;
          pbVar12 = pbVar12 + 1;
          pbVar7 = pbVar7 + 1;
          pbVar13 = pbVar13 + 1;
          pbVar5 = pbVar5 + 1;
        }
        bVar9 = bVar2 >> 2 & 3;
        if (bVar9 == 1) {
          if (param_3 < pbVar5) {
            return 8;
          }
          bVar9 = *pbVar12;
          pbVar6 = pbVar12 + 1;
          pbVar12 = pbVar12 + 2;
          pbVar7 = pbVar7 + 2;
          pbVar13 = pbVar13 + 2;
          pbVar5 = pbVar5 + 2;
          local_14 = (int)(short)((short)(char)bVar9 << 8) | (uint)*pbVar6;
        }
        else if (bVar9 == 2) {
          if (param_3 < pbVar7) {
            return 8;
          }
          local_14 = (uint)(char)*pbVar12;
          pbVar12 = pbVar12 + 1;
          pbVar7 = pbVar7 + 1;
          pbVar13 = pbVar13 + 1;
          pbVar5 = pbVar5 + 1;
        }
        *(uint *)((int)param_2 + 8) = local_10;
        *(uint *)((int)param_2 + 0xc) = local_14;
        if ((bVar2 & 0x40) == 0) {
          if (param_3 < pbVar7) {
            return 8;
          }
          pbVar11 = pbVar12 + 1;
          pbVar7 = pbVar7 + 1;
          pbVar13 = pbVar13 + 1;
          *(uint *)((int)param_2 + 0x14) = (uint)*pbVar12;
          pbVar5 = pbVar5 + 1;
        }
        else {
          if (param_3 < pbVar5) {
            return 8;
          }
          pbVar11 = pbVar12 + 2;
          pbVar7 = pbVar7 + 2;
          pbVar13 = pbVar13 + 2;
          pbVar5 = pbVar5 + 2;
          *(uint *)((int)param_2 + 0x14) = (uint)CONCAT11(*pbVar12,pbVar12[1]);
        }
        if ((bVar2 & 0x80) == 0) {
          if (param_3 < pbVar5) {
            return 8;
          }
          pbVar12 = pbVar11 + 2;
          pbVar8 = pbVar7 + 2;
          pbVar14 = pbVar13 + 2;
          pbVar6 = pbVar5 + 2;
          uVar10 = (uint)*pbVar11;
        }
        else {
          if (param_3 < pbVar13) {
            return 8;
          }
          pbVar12 = pbVar11 + 3;
          uVar10 = (uint)CONCAT11(*pbVar11,pbVar11[1]);
          pbVar8 = pbVar7 + 3;
          pbVar14 = pbVar13 + 3;
          pbVar6 = pbVar5 + 3;
        }
        *(uint *)((int)param_2 + 0x10) = uVar10 << 8 | (uint)pbVar12[-1];
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        local_18 = local_18 + 1;
        if ((bVar1 & 0x3f) <= local_18) {
          return local_c[0];
        }
        param_2 = (byte *)((int)param_2 + 0x18);
      }
    }
  }
  return 8;
}

