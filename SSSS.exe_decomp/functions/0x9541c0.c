// rea decompile_all
// name: FUN_009541c0
// address: 0x9541c0
// body: available
// range: 0x9541c0-0x9541c9 inclusive
// range: 0x9541d0-0x9542ec inclusive
// range: 0x9542f0-0x9543dc inclusive
// range: 0x9543e0-0x95449e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009541c0(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar1 = 0;
  do {
    (&DAT_0273dc00)[uVar1] = 0;
    (&DAT_0273dc01)[uVar1] = 0x80;
    (&DAT_0273dc02)[uVar1] = 0x80;
    (&DAT_0273dc03)[uVar1] = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x80000);
  local_10 = 0;
  do {
    uVar2 = *(undefined4 *)((int)&DAT_0185d96c + local_10);
    uVar1 = *(uint *)((int)&DAT_0185d968 + local_10);
    local_8._0_1_ = (byte)uVar2;
    uVar5 = 0x20000 >> ((byte)local_8 & 0x1f);
    if (0 < (int)uVar5) {
      puVar6 = (undefined4 *)(&DAT_0273dc00 + uVar1 * 4);
      for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = uVar2;
        puVar6 = puVar6 + 1;
      }
    }
    local_8._2_1_ = (char)((uint)uVar2 >> 0x10);
    if (local_8._2_1_ == '\0') {
      if (0 < (int)uVar5) {
LAB_00954298:
        puVar6 = (undefined4 *)(&DAT_0273dc00 + uVar1 * 4);
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        }
      }
    }
    else if (local_8._2_1_ == -0x7f) {
      uVar3 = 0;
      local_c = 0;
      local_8 = uVar2;
      do {
        local_8._0_2_ = CONCAT11((char)uVar3,(byte)local_8);
        if (0 < (int)uVar5 >> 6) {
          puVar6 = (undefined4 *)(&DAT_0273dc00 + (local_c >> 6 | uVar1) * 4);
          for (iVar4 = (int)uVar5 >> 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = local_8;
            puVar6 = puVar6 + 1;
          }
        }
        uVar3 = uVar3 + 1;
        local_c = local_c + uVar5;
      } while (uVar3 < 0x40);
    }
    else {
      if (0 < (int)uVar5) {
        puVar6 = (undefined4 *)(&DAT_0273dc00 + uVar1 * 4);
        for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        }
      }
      uVar1 = uVar1 | uVar5;
      local_8._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
      local_8._0_2_ = (undefined2)uVar2;
      local_8._0_3_ = CONCAT12(-local_8._2_1_,(undefined2)local_8);
      if (0 < (int)uVar5) {
        uVar2 = local_8;
        goto LAB_00954298;
      }
    }
    local_10 = local_10 + 8;
  } while (local_10 < 0x380);
  uVar1 = 0;
  do {
    (&DAT_026bc7e0)[uVar1] = 0;
    (&DAT_026bc7e1)[uVar1] = 0x80;
    (&DAT_026bc7e2)[uVar1] = 0x80;
    (&DAT_026bc7e3)[uVar1] = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x80000);
  local_c = 0;
  do {
    uVar2 = *(undefined4 *)((int)&DAT_0185dcec + local_c);
    uVar1 = *(uint *)((int)&DAT_0185dce8 + local_c);
    local_8._0_1_ = (byte)uVar2;
    uVar5 = 0x20000 >> ((byte)local_8 & 0x1f);
    if (0 < (int)uVar5) {
      puVar6 = (undefined4 *)(&DAT_026bc7e0 + uVar1 * 4);
      for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = uVar2;
        puVar6 = puVar6 + 1;
      }
    }
    local_8._2_1_ = (char)((uint)uVar2 >> 0x10);
    if (local_8._2_1_ == '\0') {
      if (0 < (int)uVar5) {
LAB_00954388:
        puVar6 = (undefined4 *)(&DAT_026bc7e0 + uVar1 * 4);
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        }
      }
    }
    else if (local_8._2_1_ == -0x7f) {
      uVar3 = 0;
      local_10 = 0;
      local_8 = uVar2;
      do {
        local_8._0_2_ = CONCAT11((char)uVar3,(byte)local_8);
        if (0 < (int)uVar5 >> 6) {
          puVar6 = (undefined4 *)(&DAT_026bc7e0 + (local_10 >> 6 | uVar1) * 4);
          for (iVar4 = (int)uVar5 >> 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = local_8;
            puVar6 = puVar6 + 1;
          }
        }
        uVar3 = uVar3 + 1;
        local_10 = local_10 + uVar5;
      } while (uVar3 < 0x40);
    }
    else {
      if (0 < (int)uVar5) {
        puVar6 = (undefined4 *)(&DAT_026bc7e0 + uVar1 * 4);
        for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        }
      }
      uVar1 = uVar1 | uVar5;
      local_8._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
      local_8._0_2_ = (undefined2)uVar2;
      local_8._0_3_ = CONCAT12(-local_8._2_1_,(undefined2)local_8);
      if (0 < (int)uVar5) {
        uVar2 = local_8;
        goto LAB_00954388;
      }
    }
    local_c = local_c + 8;
  } while (local_c < 0x388);
  uVar1 = 0;
  do {
    (&DAT_027be180)[uVar1] = 0;
    (&DAT_027be181)[uVar1] = 0x80;
    (&DAT_027be182)[uVar1] = 0x80;
    (&DAT_027be183)[uVar1] = 0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x80000);
  local_c = 0;
  do {
    uVar2 = *(undefined4 *)((int)&DAT_0185e074 + local_c);
    uVar1 = *(uint *)((int)&DAT_0185e070 + local_c);
    local_8._0_1_ = (byte)uVar2;
    uVar5 = 0x20000 >> ((byte)local_8 & 0x1f);
    if (0 < (int)uVar5) {
      puVar6 = (undefined4 *)(&DAT_027be180 + uVar1 * 4);
      for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = uVar2;
        puVar6 = puVar6 + 1;
      }
    }
    local_8._2_1_ = (char)((uint)uVar2 >> 0x10);
    if (local_8._2_1_ == '\0') {
      if (0 < (int)uVar5) {
LAB_00954478:
        puVar6 = (undefined4 *)(&DAT_027be180 + uVar1 * 4);
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        }
      }
    }
    else if (local_8._2_1_ == -0x7f) {
      uVar3 = 0;
      local_10 = 0;
      local_8 = uVar2;
      do {
        local_8._0_2_ = CONCAT11((char)uVar3,(byte)local_8);
        if (0 < (int)uVar5 >> 6) {
          puVar6 = (undefined4 *)(&DAT_027be180 + (local_10 >> 6 | uVar1) * 4);
          for (iVar4 = (int)uVar5 >> 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = local_8;
            puVar6 = puVar6 + 1;
          }
        }
        uVar3 = uVar3 + 1;
        local_10 = local_10 + uVar5;
      } while (uVar3 < 0x40);
    }
    else {
      if (0 < (int)uVar5) {
        puVar6 = (undefined4 *)(&DAT_027be180 + uVar1 * 4);
        for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = uVar2;
          puVar6 = puVar6 + 1;
        }
      }
      uVar1 = uVar1 | uVar5;
      local_8._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
      local_8._0_2_ = (undefined2)uVar2;
      local_8._0_3_ = CONCAT12(-local_8._2_1_,(undefined2)local_8);
      if (0 < (int)uVar5) {
        uVar2 = local_8;
        goto LAB_00954478;
      }
    }
    local_c = local_c + 8;
    if (0x387 < local_c) {
      return;
    }
  } while( true );
}

