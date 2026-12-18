// rea decompile_all
// name: FUN_008afd20
// address: 0x8afd20
// body: available
// range: 0x8afd20-0x8afe8b inclusive
// range: 0x8afe90-0x8aff7a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008afd20(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  undefined4 local_f0;
  int local_dc;
  int local_d4;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_9c;
  undefined4 local_80;
  int local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_1;
  uVar2 = *(undefined4 *)(param_1 + 100);
  FUN_008afb30();
  uVar5 = FUN_00893520(uVar2,0xc,&local_8);
  *(undefined4 *)(param_1 + 0x1ec) = uVar5;
  if (((local_8 == 0) && (local_8 = FUN_008aeae0(uVar2), local_8 == 0)) &&
     (local_8 = FUN_008af930(param_1), local_8 == 0)) {
    if (*(char *)(param_1 + 0x1b1) != '*') {
      local_8 = 2;
      FUN_008afb60();
      return local_8;
    }
    *(undefined4 *)(param_1 + 0x1a0) = local_b8;
    if (local_74 == 0) {
      local_8 = 3;
    }
    *(undefined4 *)(param_1 + 0x18c) = local_80;
    *(undefined4 *)(param_1 + 0x1a8) = local_68;
    *(undefined4 *)(param_1 + 0x1ac) = local_64;
    *(undefined4 *)(param_1 + 400) = local_b4;
    *(undefined4 *)(param_1 + 0x1a4) = local_9c;
    if (*(int *)(param_1 + 0x170) == 1) {
      local_c = 0;
      local_10 = 0;
      param_1 = 0;
      if (0 < local_dc) {
LAB_008afe48:
        iVar11 = 0;
        *(undefined2 *)(*(int *)(iVar4 + 0x180) + param_1 * 2) = 0;
        *(char **)(*(int *)(iVar4 + 0x184) + param_1 * 4) = ".notdef";
        pbVar3 = *(byte **)(local_d4 + param_1 * 4);
        if ((pbVar3 != (byte *)0x0) && (0 < *(int *)(iVar4 + 0x1a0))) {
          local_14 = *(undefined4 **)(iVar4 + 0x1a4);
          do {
            pbVar10 = (byte *)*local_14;
            pbVar6 = pbVar3;
            pbVar9 = pbVar10;
            do {
              bVar1 = *pbVar6;
              bVar12 = bVar1 < *pbVar9;
              if (bVar1 != *pbVar9) {
LAB_008afec0:
                iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                goto LAB_008afec5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar6[1];
              bVar12 = bVar1 < pbVar9[1];
              if (bVar1 != pbVar9[1]) goto LAB_008afec0;
              pbVar6 = pbVar6 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar1 != 0);
            iVar7 = 0;
LAB_008afec5:
            if (iVar7 == 0) {
              *(short *)(*(int *)(iVar4 + 0x180) + param_1 * 2) = (short)iVar11;
              *(byte **)(*(int *)(iVar4 + 0x184) + param_1 * 4) = pbVar10;
              pcVar8 = ".notdef";
              goto LAB_008afef5;
            }
            local_14 = local_14 + 1;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar4 + 0x1a0));
        }
        goto LAB_008aff38;
      }
LAB_008aff48:
      *(int *)(iVar4 + 0x178) = local_c;
      *(int *)(iVar4 + 0x17c) = local_10;
      *(undefined4 *)(iVar4 + 0x174) = local_f0;
    }
  }
  FUN_008afb60();
  return local_8;
  while( true ) {
    bVar1 = pcVar8[1];
    bVar12 = bVar1 < pbVar10[1];
    if (bVar1 != pbVar10[1]) goto LAB_008aff15;
    pcVar8 = pcVar8 + 2;
    pbVar10 = pbVar10 + 2;
    if (bVar1 == 0) break;
LAB_008afef5:
    bVar1 = *pcVar8;
    bVar12 = bVar1 < *pbVar10;
    if (bVar1 != *pbVar10) {
LAB_008aff15:
      iVar11 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_008aff1a;
    }
    if (bVar1 == 0) break;
  }
  iVar11 = 0;
LAB_008aff1a:
  if (iVar11 != 0) {
    if (param_1 < local_c) {
      local_c = param_1;
    }
    if (local_10 <= param_1) {
      local_10 = param_1 + 1;
    }
  }
LAB_008aff38:
  param_1 = param_1 + 1;
  if (local_dc <= param_1) goto LAB_008aff48;
  goto LAB_008afe48;
}

