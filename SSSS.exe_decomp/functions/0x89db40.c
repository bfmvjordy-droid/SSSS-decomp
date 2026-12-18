// rea decompile_all
// name: FUN_0089db40
// address: 0x89db40
// body: available
// range: 0x89db40-0x89dc2a inclusive
// range: 0x89dc30-0x89dd9c inclusive
// range: 0x89dda0-0x89ddea inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0089db40(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  int iVar17;
  uint local_14;
  uint local_c;
  
  if (*(uint *)(param_2 + 4) < param_1 + 0x2010U) {
    FUN_0088f7e0(param_2,8);
  }
  uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5)),
                            *(undefined1 *)(param_1 + 6)),*(undefined1 *)(param_1 + 7));
  if (((uint)(*(int *)(param_2 + 4) - param_1) < uVar9) || (uVar9 < 0x2010)) {
    FUN_0088f7e0(param_2,8);
  }
  puVar12 = (undefined1 *)(param_1 + 0x200e);
  puVar10 = (undefined1 *)(param_1 + 0x200c);
  puVar15 = (undefined1 *)(param_1 + 0x200f);
  puVar11 = (undefined1 *)(param_1 + 0x200d);
  uVar9 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x200c),
                                     *(undefined1 *)(param_1 + 0x200d)),*puVar12),*puVar15);
  if (*(uint *)(param_2 + 4) < param_1 + 0x2010 + uVar9 * 0xc) {
    FUN_0088f7e0(param_2,8);
  }
  local_14 = 0;
  local_c = 0;
  if (uVar9 != 0) {
    while( true ) {
      uVar1 = puVar10[4];
      uVar2 = puVar11[4];
      puVar16 = puVar15 + 8;
      uVar3 = puVar11[8];
      uVar14 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),puVar12[4]),puVar15[4]);
      uVar4 = puVar10[8];
      puVar15 = puVar15 + 0xc;
      puVar10 = puVar10 + 0xc;
      uVar13 = CONCAT31(CONCAT21(CONCAT11(uVar4,uVar3),puVar12[8]),*puVar16);
      uVar5 = *puVar10;
      puVar11 = puVar11 + 0xc;
      uVar6 = *puVar11;
      puVar12 = puVar12 + 0xc;
      uVar7 = *puVar12;
      uVar8 = *puVar15;
      if (uVar13 < uVar14) {
        FUN_0088f7e0(param_2,8);
      }
      if ((local_c != 0) && (uVar14 <= local_14)) {
        FUN_0088f7e0(param_2,8);
      }
      if (0 < *(int *)(param_2 + 8)) {
        if (*(uint *)(param_2 + 0x50) <=
            (CONCAT31(CONCAT21(CONCAT11(uVar5,uVar6),uVar7),uVar8) - uVar14) + uVar13) {
          FUN_0088f7e0(param_2,0x10);
        }
        iVar17 = (uVar13 - uVar14) + 1;
        if (CONCAT11(uVar1,uVar2) == 0) {
          if (CONCAT11(uVar4,uVar3) != 0) {
            FUN_0088f7e0(param_2,8);
          }
          for (; iVar17 != 0; iVar17 = iVar17 + -1) {
            if ((*(byte *)(((uVar14 & 0xffff) >> 3) + 0xc + param_1) &
                (byte)(0x80 >> ((byte)uVar14 & 7))) != 0) {
              FUN_0088f7e0(param_2,8);
            }
            uVar14 = uVar14 + 1;
          }
        }
        else {
          for (; iVar17 != 0; iVar17 = iVar17 + -1) {
            if ((*(byte *)((uVar14 >> 0x13) + 0xc + param_1) &
                (byte)(0x80 >> ((byte)(uVar14 >> 0x10) & 7))) == 0) {
              FUN_0088f7e0(param_2,8);
            }
            if ((*(byte *)(((uVar14 & 0xffff) >> 3) + 0xc + param_1) &
                (byte)(0x80 >> ((byte)uVar14 & 7))) == 0) {
              FUN_0088f7e0(param_2,8);
            }
            uVar14 = uVar14 + 1;
          }
        }
      }
      local_c = local_c + 1;
      if (uVar9 <= local_c) break;
      local_14 = uVar13;
    }
  }
  return 0;
}

