// rea decompile_all
// name: FUN_008bd0c0
// address: 0x8bd0c0
// body: available
// range: 0x8bd0c0-0x8bd379 inclusive
// range: 0x8bd380-0x8bd469 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008bd0c0(void)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  int unaff_EBX;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  undefined1 local_194 [96];
  undefined4 local_134;
  int local_120;
  int local_118;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_e0;
  undefined4 local_c4;
  int local_b8;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_5c;
  undefined4 local_58;
  int local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  byte *local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar4 = *(undefined4 *)(unaff_EBX + 0x1e8);
  FUN_008bcff0();
  *(undefined4 *)(unaff_EBX + 0x218) = 0xffffffff;
  *(undefined4 *)(unaff_EBX + 0x21c) = 0xffffffff;
  *(undefined4 *)(unaff_EBX + 0x220) = 0;
  *(undefined4 *)(unaff_EBX + 0x118) = 7;
  *(undefined4 *)(unaff_EBX + 0x11c) = 1;
  *(undefined4 *)(unaff_EBX + 0xac) = 4;
  *(undefined4 *)(unaff_EBX + 0x15c) = 0xf5c;
  *(undefined4 *)(unaff_EBX + 0x114) = 0x27a000;
  local_c = FUN_008ba8a0(local_194,*(undefined4 *)(unaff_EBX + 100));
  if ((((local_c == 0) && (local_c = FUN_008bcc50(), local_c == 0)) &&
      (local_c = FUN_008baa60(uVar4), local_c == 0)) && (local_c = FUN_008bcc50(), local_c == 0)) {
    *(byte *)(unaff_EBX + 0xb0) = *(byte *)(unaff_EBX + 0xb0) & 0xfe;
    iVar8 = *(int *)(unaff_EBX + 0x214);
    if (((iVar8 != 0) && (*(int *)(iVar8 + 0x1a0) != 0)) &&
       (*(int *)(iVar8 + 0x1a0) != *(int *)(iVar8 + 4))) {
      *(undefined4 *)(iVar8 + 0x1a0) = 0;
    }
    piVar2 = *(int **)(unaff_EBX + 0x214);
    if ((piVar2 != (int *)0x0) && ((*piVar2 == 0 || (piVar2[1] == 0)))) {
      FUN_008bb5f0();
    }
    iVar8 = *(int *)(unaff_EBX + 0x214);
    if ((iVar8 != 0) && (uVar3 = 0, *(int *)(iVar8 + 4) != 0)) {
      pcVar7 = (char *)(iVar8 + 0x58);
      do {
        if (*pcVar7 == '\0') {
          FUN_008bb5f0();
          break;
        }
        uVar3 = uVar3 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (uVar3 < *(uint *)(*(int *)(unaff_EBX + 0x214) + 4));
    }
    if ((*(int *)(unaff_EBX + 0x214) != 0) && (*(int *)(unaff_EBX + 0x220) != 0)) {
      uVar4 = FUN_00894f00(*(undefined4 *)(unaff_EBX + 100),4,0,*(int *)(unaff_EBX + 0x220),0,
                           &local_c);
      *(undefined4 *)(unaff_EBX + 0x224) = uVar4;
      if (local_c != 0) {
        *(undefined4 *)(unaff_EBX + 0x220) = 0;
        FUN_008bd040();
        return local_c;
      }
    }
    *(undefined4 *)(unaff_EBX + 0x1a0) = local_fc;
    if (local_4c != 0) {
      *(undefined4 *)(unaff_EBX + 0x194) = local_5c;
      local_4c = 0;
      *(undefined4 *)(unaff_EBX + 0x188) = local_58;
      *(undefined4 *)(unaff_EBX + 0x198) = local_40;
      *(undefined4 *)(unaff_EBX + 0x19c) = local_3c;
    }
    if ((*(int *)(*(int *)(unaff_EBX + 0x80) + 0x34) == 0) && (local_b8 == 0)) {
      local_c = 3;
    }
    *(undefined4 *)(unaff_EBX + 0x18c) = local_c4;
    *(undefined4 *)(unaff_EBX + 0x1a8) = local_ac;
    local_b8 = 0;
    *(undefined4 *)(unaff_EBX + 0x1ac) = local_a8;
    *(undefined4 *)(unaff_EBX + 400) = local_f8;
    *(undefined4 *)(unaff_EBX + 0x1a4) = local_e0;
    local_f8 = 0;
    local_e0 = 0;
    if (*(int *)(unaff_EBX + 0x170) == 1) {
      local_10 = 0;
      local_14 = 0;
      local_8 = 0;
      if (0 < local_120) {
LAB_008bd335:
        iVar8 = 0;
        *(undefined2 *)(*(int *)(unaff_EBX + 0x180) + local_8 * 2) = 0;
        *(char **)(*(int *)(unaff_EBX + 0x184) + local_8 * 4) = ".notdef";
        local_1c = *(byte **)(local_118 + local_8 * 4);
        if ((local_1c != (byte *)0x0) && (0 < *(int *)(unaff_EBX + 0x1a0))) {
          local_18 = *(undefined4 **)(unaff_EBX + 0x1a4);
          do {
            pbVar10 = (byte *)*local_18;
            pbVar5 = local_1c;
            pbVar9 = pbVar10;
            do {
              bVar1 = *pbVar5;
              bVar11 = bVar1 < *pbVar9;
              if (bVar1 != *pbVar9) {
LAB_008bd3b0:
                iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                goto LAB_008bd3b5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar5[1];
              bVar11 = bVar1 < pbVar9[1];
              if (bVar1 != pbVar9[1]) goto LAB_008bd3b0;
              pbVar5 = pbVar5 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar1 != 0);
            iVar6 = 0;
LAB_008bd3b5:
            if (iVar6 == 0) {
              *(short *)(*(int *)(unaff_EBX + 0x180) + local_8 * 2) = (short)iVar8;
              *(byte **)(*(int *)(unaff_EBX + 0x184) + local_8 * 4) = pbVar10;
              pcVar7 = ".notdef";
              goto LAB_008bd3e5;
            }
            local_18 = local_18 + 1;
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(unaff_EBX + 0x1a0));
        }
        goto LAB_008bd428;
      }
LAB_008bd438:
      *(int *)(unaff_EBX + 0x178) = local_10;
      *(int *)(unaff_EBX + 0x17c) = local_14;
      *(undefined4 *)(unaff_EBX + 0x174) = local_134;
    }
  }
  FUN_008bd040();
  return local_c;
  while( true ) {
    bVar1 = pcVar7[1];
    bVar11 = bVar1 < pbVar10[1];
    if (bVar1 != pbVar10[1]) goto LAB_008bd405;
    pcVar7 = pcVar7 + 2;
    pbVar10 = pbVar10 + 2;
    if (bVar1 == 0) break;
LAB_008bd3e5:
    bVar1 = *pcVar7;
    bVar11 = bVar1 < *pbVar10;
    if (bVar1 != *pbVar10) {
LAB_008bd405:
      iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_008bd40a;
    }
    if (bVar1 == 0) break;
  }
  iVar8 = 0;
LAB_008bd40a:
  if (iVar8 != 0) {
    if (local_8 < local_10) {
      local_10 = local_8;
    }
    if (local_14 <= local_8) {
      local_14 = local_8 + 1;
    }
  }
LAB_008bd428:
  local_8 = local_8 + 1;
  if (local_120 <= local_8) goto LAB_008bd438;
  goto LAB_008bd335;
}

