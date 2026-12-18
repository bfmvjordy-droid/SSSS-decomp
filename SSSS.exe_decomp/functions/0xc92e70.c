// rea decompile_all
// name: FUN_00c92e70
// address: 0xc92e70
// body: available
// range: 0xc92e70-0xc93067 inclusive
// range: 0xc93070-0xc930ee inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c92e70(undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,
                 uint *param_6,uint *param_7,uint *param_8,uint param_9,int *param_10,
                 undefined4 param_11,char param_12,char param_13,int *param_14)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *in_EAX;
  LPVOID pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *unaff_retaddr;
  undefined4 uStack_10;
  
  uVar3 = *param_8;
  pvVar7 = TlsGetValue(DAT_022a13a8);
  puVar8 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x1000);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8[5] = 0;
    puVar8[4] = 0;
    *puVar8 = 0;
  }
  if ((undefined4 *)*param_2 == (undefined4 *)0x0) {
    if (param_12 == '\0') {
      *in_EAX = puVar8;
      in_EAX[1] = 0;
    }
  }
  else {
    *(undefined4 *)*param_2 = puVar8;
    *(uint *)(*param_2 + 0x10) = *param_7;
  }
  in_EAX[1] = in_EAX[1] + 1;
  puVar8[1] = unaff_retaddr;
  puVar8[5] = param_8[1];
  puVar8[2] = unaff_retaddr[0xc];
  puVar8[3] = uStack_10;
  uVar4 = param_8[1];
  iVar14 = 0;
  puVar11 = param_8;
  puVar13 = param_7;
  puVar9 = puVar8;
  if (0 < (int)uVar4) {
    do {
      piVar10 = (int *)(*param_8 + iVar14 * 8);
      puVar5 = (undefined4 *)*piVar10;
      if ((*(byte *)((int)puVar5 + 0x12) & 0xb) != 0) {
        iVar6 = param_14[1];
        param_14[1] = iVar6 + 1;
        piVar12 = (int *)(iVar6 * 0x10 + *param_14);
        *piVar12 = *piVar10;
        piVar12[1] = piVar10[1];
        piVar12[2] = (int)(puVar9 + 6);
        puVar13 = param_6;
      }
      puVar9[6] = puVar5[3];
      *(undefined2 *)(puVar9 + 0xb) = *(undefined2 *)(puVar5 + 4);
      puVar9[7] = *puVar5;
      puVar9[8] = puVar5[9];
      *(undefined2 *)((int)puVar9 + 0x2e) = *(undefined2 *)(puVar5 + 10);
      sVar1 = *(short *)((int)piVar10 + 6);
      *(short *)(puVar9 + 0xc) = (short)piVar10[1] + 1;
      *(short *)((int)puVar9 + 0x32) = sVar1 + 1;
      puVar9[9] = puVar5[1] + 0xf0;
      puVar9[10] = puVar5[2] + 0xf0;
      *puVar13 = *puVar13 + puVar5[6];
      *param_7 = *param_7 + puVar5[7] * 4;
      iVar14 = iVar14 + 1;
      puVar11 = param_7;
      puVar9 = puVar9 + 7;
    } while (iVar14 < (int)uVar4);
  }
  param_8[1] = 0;
  *puVar13 = *puVar13 + 0x10;
  puVar8[4] = *puVar13;
  *puVar11 = *puVar11 + 0xf & 0xfffffff0;
  *param_2 = (int)puVar8;
  if (param_13 != '\0') {
    pvVar7 = TlsGetValue(DAT_022a13a8);
    puVar9 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x30);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *puVar9 = 0;
      *(undefined1 *)(puVar9 + 7) = 0;
      *(undefined2 *)((int)puVar9 + 0x1e) = 0;
      puVar9[8] = 0;
    }
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      *(undefined4 *)*param_2 = puVar9;
    }
    if (param_9 != *param_8) {
      if (param_9 == 0) {
        *unaff_retaddr = puVar9;
      }
      *param_8 = param_9;
      if (*param_2 != 0) {
        piVar10 = (int *)*param_3;
        uVar2 = *(undefined2 *)*param_10;
        if (piVar10 != (int *)0x0) {
          do {
            if (piVar10 == (int *)*param_4) break;
            *(undefined2 *)((int)piVar10 + 0x1e) = uVar2;
            piVar10[8] = *param_4;
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        *(undefined1 *)(*param_2 + 0x1c) = 1;
        *param_10 = *param_2 + 0x1e;
      }
      *param_3 = *param_4;
      *param_4 = (int)puVar9;
    }
    *(short *)*param_10 = *(short *)*param_10 + 1;
    puVar9[1] = uVar3;
    puVar9[2] = *(undefined4 *)(uVar3 + 0x30);
    puVar9[3] = puVar8;
    puVar9[4] = uVar4;
    puVar9[5] = *puVar13 - (int)puVar8;
    puVar9[6] = *puVar11 - uVar4;
    *param_2 = (int)puVar9;
  }
  return;
}

