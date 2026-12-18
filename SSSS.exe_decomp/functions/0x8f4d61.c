// rea decompile_all
// name: FUN_008f4d61
// address: 0x8f4d61
// body: available
// range: 0x8f4d61-0x8f4f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f4d61(char *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined2 uVar11;
  
  pcVar6 = param_1;
  while (iVar2 = *(int *)(param_1 + 0x2c), iVar2 != 0) {
    iVar8 = *(int *)(iVar2 + 4);
    *(int *)(param_1 + 0x2c) = iVar8;
    if (iVar8 == 0) {
      pcVar6[0x30] = '\0';
      pcVar6[0x31] = '\0';
      pcVar6[0x32] = '\0';
      pcVar6[0x33] = '\0';
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    if (iVar2 == 0) break;
    FUN_008f4c6f(iVar2);
  }
  do {
    puVar3 = *(undefined4 **)(param_1 + 0x38);
    if (puVar3 == (undefined4 *)0x0) break;
    iVar2 = puVar3[1];
    *(int *)(param_1 + 0x38) = iVar2;
    if (iVar2 == 0) {
      pcVar6[0x3c] = '\0';
      pcVar6[0x3d] = '\0';
      pcVar6[0x3e] = '\0';
      pcVar6[0x3f] = '\0';
    }
    puVar3[1] = 0;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    if (puVar3 == (undefined4 *)0x0) break;
    FUN_008f4d61(*puVar3);
  } while( true );
  uVar7 = FUN_008db513();
  param_1 = (char *)0x0;
  if (uVar7 != 0) {
    do {
      iVar2 = (int)param_1 * 2;
      if (*(short *)(iVar2 + *(int *)(pcVar6 + 0x10)) != -1) {
        if ((*(uint *)(pcVar6 + 0x54) & 2) == 0) {
          FUN_008fb1b3(*(short *)(iVar2 + *(int *)(pcVar6 + 0x10)),*(uint *)(pcVar6 + 0x54) == 0,1,
                       pcVar6);
        }
        if ((*pcVar6 == '\0') && (pcVar6[2] == '\x01')) {
          iVar8 = FUN_008d5028(*(undefined4 *)(pcVar6 + 0x44));
          if (iVar8 == 0) {
            uVar11 = *(undefined2 *)(*(int *)(pcVar6 + 0x10) + iVar2);
          }
          else {
            iVar9 = FUN_008f572b(iVar8);
            uVar11 = *(undefined2 *)(*(int *)(pcVar6 + 0x10) + iVar2);
            if (iVar9 != 0) {
              FUN_008f5753(iVar8);
              goto LAB_008f4e4e;
            }
          }
          FUN_008fcb3f(uVar11,pcVar6);
        }
LAB_008f4e4e:
        *(undefined2 *)(iVar2 + *(int *)(pcVar6 + 0x10)) = 0xffff;
      }
      param_1 = (char *)((int)param_1 + 1);
    } while (param_1 < uVar7);
  }
  if (pcVar6[0x7c] == '\0') {
    FUN_008ebac8(*(undefined4 *)(pcVar6 + 0x4c));
  }
  pcVar6[0x4c] = '\0';
  pcVar6[0x4d] = '\0';
  pcVar6[0x4e] = '\0';
  pcVar6[0x4f] = '\0';
  if ((*(int *)(pcVar6 + 8) != 0) || (*(int *)(pcVar6 + 0xc) != 0)) {
    FUN_008f10f9(pcVar6);
  }
  piVar4 = *(int **)(pcVar6 + 0x70);
  if (piVar4 != (int *)0x0) {
    pcVar1 = pcVar6 + 0x68;
    if (pcVar1 == (char *)*piVar4) {
      *piVar4 = *(int *)(*piVar4 + 4);
      if (**(int **)(pcVar6 + 0x70) == 0) {
        (*(int **)(pcVar6 + 0x70))[1] = 0;
      }
    }
    else {
      pcVar10 = (char *)*piVar4;
      if ((char *)*piVar4 != (char *)0x0) {
        do {
          pcVar5 = *(char **)(pcVar10 + 4);
          if (pcVar5 == pcVar1) break;
          pcVar10 = pcVar5;
        } while (pcVar5 != (char *)0x0);
        if (pcVar10 != (char *)0x0) {
          *(undefined4 *)(pcVar10 + 4) = *(undefined4 *)(*(int *)(pcVar10 + 4) + 4);
          if (pcVar1 == *(char **)(*(int *)(pcVar6 + 0x70) + 4)) {
            *(char **)(*(int *)(pcVar6 + 0x70) + 4) = pcVar10;
          }
        }
      }
    }
    pcVar6[0x6c] = '\0';
    pcVar6[0x6d] = '\0';
    pcVar6[0x6e] = '\0';
    pcVar6[0x6f] = '\0';
    *(int *)(*(int *)(pcVar6 + 0x70) + 8) = *(int *)(*(int *)(pcVar6 + 0x70) + 8) + -1;
    pcVar6[0x70] = '\0';
    pcVar6[0x71] = '\0';
    pcVar6[0x72] = '\0';
    pcVar6[0x73] = '\0';
  }
  if (*(int *)(pcVar6 + 0x74) != 0) {
    FUN_008fd599(*(int *)(pcVar6 + 0x74));
    pcVar6[0x74] = '\0';
    pcVar6[0x75] = '\0';
    pcVar6[0x76] = '\0';
    pcVar6[0x77] = '\0';
  }
  if (*(int *)(pcVar6 + 0x78) != 0) {
    FUN_008dbdc9(*(int *)(pcVar6 + 0x78));
    pcVar6[0x78] = '\0';
    pcVar6[0x79] = '\0';
    pcVar6[0x7a] = '\0';
    pcVar6[0x7b] = '\0';
  }
  *(uint *)(pcVar6 + 0x28) = *(int *)(pcVar6 + 0x28) + 1U & 0xffff;
  if (DAT_01ff4580 == (char *)0x0) {
    DAT_01ff457c = pcVar6 + 0x20;
  }
  else {
    pcVar6[0x24] = '\0';
    pcVar6[0x25] = '\0';
    pcVar6[0x26] = '\0';
    pcVar6[0x27] = '\0';
    *(char **)((int)DAT_01ff4580 + 4) = pcVar6 + 0x20;
  }
  DAT_01ff4580 = pcVar6 + 0x20;
  DAT_01ff4584 = DAT_01ff4584 + 1;
  return;
}

