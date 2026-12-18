// rea decompile_all
// name: FUN_00e71646
// address: 0xe71646
// body: available
// range: 0xe71646-0xe718b6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e71646(undefined4 param_1,undefined1 *param_2,int param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  puVar4 = param_4;
  puVar1 = param_4 + param_5;
  bVar15 = param_2 <= param_4;
  param_4 = (undefined1 *)0x0;
  puVar12 = puVar1;
  iVar13 = 0;
  pbVar5 = param_2 + param_3;
joined_r0x00e71678:
  do {
    puVar8 = puVar12;
    if (puVar12 == puVar4) {
LAB_00e718ae:
      return (int)puVar1 - (int)puVar8;
    }
    if (iVar13 < 0x19) {
      param_5 = (0x18U - iVar13 >> 3) + 1;
      iVar13 = iVar13 + param_5 * 8;
      do {
        pbVar5 = pbVar5 + -1;
        param_4 = (undefined1 *)((int)param_4 << 8 | (uint)*pbVar5);
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
    cVar3 = (char)iVar13;
    puVar8 = puVar1;
    if ((*(uint *)(iVar13 * 4 + 0x1ed6ef0) & (uint)param_4) != 0) {
      param_5 = 0;
      uVar9 = (uint)param_4 >> (cVar3 - 0xeU & 0x1f);
      iVar14 = iVar13 + -0x10;
      uVar10 = (uint)param_4 >> (cVar3 - 0x10U & 0x1f) & 3;
      pbVar6 = pbVar5;
      if (uVar10 == 3) {
        param_5 = 3;
        iVar14 = iVar13 + -0x13;
        uVar10 = (uint)param_4 >> (cVar3 - 0x13U & 0x1f) & 7;
        if (uVar10 == 7) {
          iVar14 = iVar13 + -0x18;
          param_5 = 10;
          uVar10 = (uint)param_4 >> (cVar3 - 0x18U & 0x1f) & 0x1f;
          if (uVar10 == 0x1f) {
            pbVar6 = pbVar5 + -1;
            param_4 = (undefined1 *)((int)param_4 << 8 | (uint)*pbVar6);
            param_5 = 0x29;
            uVar10 = (uint)param_4 >> ((byte)iVar14 & 0x1f) & 0xff;
            if (uVar10 == 0xff) {
              pbVar6 = pbVar5 + -2;
              param_4 = (undefined1 *)((int)param_4 << 8 | (uint)*pbVar6);
              param_5 = 0x128;
              uVar10 = (uint)param_4 >> ((byte)iVar14 & 0x1f) & 0xff;
              if (uVar10 == 0xff) {
                do {
                  param_5 = param_5 + 0xff;
                  pbVar6 = pbVar6 + -1;
                  param_4 = (undefined1 *)((int)param_4 << 8 | (uint)*pbVar6);
                  uVar10 = (uint)param_4 >> (cVar3 - 0x18U & 0x1f) & 0xff;
                } while (uVar10 == 0xff);
              }
            }
          }
        }
      }
      iVar2 = param_5 + 3 + uVar10;
      if ((bVar15) && (puVar12 + -iVar2 < pbVar6)) goto LAB_00e718ae;
      puVar8 = puVar12 + (uVar9 & 0x1fff) + 3;
      iVar13 = iVar14;
      pbVar5 = pbVar6;
      if (iVar2 == 3) {
        puVar12[-1] = puVar8[-1];
        puVar12[-2] = puVar8[-2];
        uVar7 = puVar8[-3];
        puVar12 = puVar12 + -3;
      }
      else if (iVar2 == 4) {
        puVar12[-1] = puVar8[-1];
        puVar12[-2] = puVar8[-2];
        puVar12[-3] = puVar8[-3];
        uVar7 = puVar8[-4];
        puVar12 = puVar12 + -4;
      }
      else if (iVar2 == 5) {
        puVar12[-1] = puVar8[-1];
        puVar12[-2] = puVar8[-2];
        puVar12[-3] = puVar8[-3];
        puVar12[-4] = puVar8[-4];
        uVar7 = puVar8[-5];
        puVar12 = puVar12 + -5;
      }
      else if (iVar2 == 6) {
        puVar12[-1] = puVar8[-1];
        puVar12[-2] = puVar8[-2];
        puVar12[-3] = puVar8[-3];
        puVar12[-4] = puVar8[-4];
        puVar12[-5] = puVar8[-5];
        uVar7 = puVar8[-6];
        puVar12 = puVar12 + -6;
      }
      else {
        if (iVar2 != 7) {
          puVar11 = puVar8 + -iVar2;
          while (puVar11 < puVar8) {
            puVar8 = puVar8 + -1;
            puVar12 = puVar12 + -1;
            *puVar12 = *puVar8;
          }
          goto joined_r0x00e71678;
        }
        puVar12[-1] = puVar8[-1];
        puVar12[-2] = puVar8[-2];
        puVar12[-3] = puVar8[-3];
        puVar12[-4] = puVar8[-4];
        puVar12[-5] = puVar8[-5];
        puVar12[-6] = puVar8[-6];
        uVar7 = puVar8[-7];
        puVar12 = puVar12 + -7;
      }
      *puVar12 = uVar7;
      goto joined_r0x00e71678;
    }
    if ((bVar15) && (puVar12 + -1 < pbVar5)) goto LAB_00e718ae;
    puVar12 = puVar12 + -1;
    *puVar12 = (char)((uint)param_4 >> (cVar3 - 9U & 0x1f));
    iVar13 = iVar13 + -9;
  } while( true );
}

