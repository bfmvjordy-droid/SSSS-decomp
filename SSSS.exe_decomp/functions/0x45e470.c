// rea decompile_all
// name: FUN_0045e470
// address: 0x45e470
// body: available
// range: 0x45e470-0x45e5ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0045e470(int param_1,uint param_2)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *local_8;
  
  local_8 = *(int **)(param_1 + 0x1c);
  if (local_8 == (int *)(param_1 + 0x20)) {
    return 0;
  }
  while ((uint)local_8[1] < param_2) {
    local_8 = (int *)local_8[3];
    if (local_8 == (int *)(param_1 + 0x20)) {
      return 0;
    }
  }
  piVar2 = (int *)FUN_0045e900();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (param_2 < 2) {
    if (*local_8 != 0) {
      iVar4 = FUN_004b1410();
      goto LAB_0045e56e;
    }
  }
  else {
    iVar4 = *local_8;
    if (iVar4 != 0) {
      iVar6 = param_2 - 1;
      if (-1 < iVar6) {
        puVar3 = (undefined4 *)(iVar4 + 0x50);
        do {
          puVar7 = &DAT_01a70ec0;
          puVar8 = puVar3 + -0x14;
          for (iVar5 = 0x10; puVar1 = PTR_DAT_01ed7c3c, iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar3[-4] = *(undefined4 *)PTR_DAT_01ed7c3c;
          puVar3[-3] = *(undefined4 *)(puVar1 + 4);
          puVar3[-2] = *(undefined4 *)(puVar1 + 8);
          puVar3[-1] = *(undefined4 *)(puVar1 + 0xc);
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          *(undefined2 *)(puVar3 + 5) = 0;
          *(undefined2 *)((int)puVar3 + 0x16) = 0;
          *(undefined2 *)(puVar3 + 6) = 0;
          *(undefined2 *)((int)puVar3 + 0x1a) = 0;
          puVar3[7] = 0;
          puVar3[8] = 0;
          puVar3[9] = 0;
          puVar3[10] = 0;
          puVar3[0xb] = 0;
          puVar3 = puVar3 + 0x20;
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
      goto LAB_0045e56e;
    }
  }
  iVar4 = 0;
LAB_0045e56e:
  iVar6 = *local_8;
  piVar2[1] = param_2;
  *piVar2 = iVar6;
  iVar6 = *(int *)(param_1 + 0x48);
  iVar5 = *(int *)(iVar6 + 0xc);
  *(int **)(iVar6 + 0xc) = piVar2;
  piVar2[2] = iVar6;
  piVar2[3] = iVar5;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 8) = piVar2;
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_2;
  if (*(uint *)(param_1 + 0x58) < *(uint *)(param_1 + 0x54)) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x54);
  }
  if (local_8[1] != param_2) {
    *local_8 = *local_8 + param_2 * 0x80;
    local_8[1] = local_8[1] - param_2;
    return iVar4;
  }
  iVar6 = local_8[2];
  iVar5 = local_8[3];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 0xc) = iVar5;
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 8) = iVar6;
  }
  *local_8 = 0;
  local_8[1] = 0;
  local_8[2] = 0;
  local_8[3] = 0;
  return iVar4;
}

