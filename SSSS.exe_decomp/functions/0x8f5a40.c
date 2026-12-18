// rea decompile_all
// name: FUN_008f5a40
// address: 0x8f5a40
// body: available
// range: 0x8f5a40-0x8f5df1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008f5a40(uint *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  _DAT_01ff47c8 = "\nCRI AtomEx Sequencer/PCx86 Ver.1.04.01 Build:Feb  6 2015 20:33:48\n";
  iVar3 = FUN_008f5a0c(param_1);
  if (0 < iVar3) {
    DAT_01ff47b4 = *param_1;
    DAT_01ff47b8 = param_1[1];
    DAT_01ff47bc = param_1[2];
    DAT_01ff47c4 = param_1[3] * 4 + 0x1c4;
    _DAT_01ff47c0 = param_1[3];
    local_10 = DAT_01ff47c4;
    FUN_0091f259(param_2,iVar3);
    FUN_0091f26e(param_2,iVar3,local_20);
    puVar4 = (uint *)FUN_0091f285(local_20,0x98,8);
    *puVar4 = *param_1;
    puVar4[1] = param_1[1];
    puVar4[2] = param_1[2];
    puVar4[3] = param_1[3];
    local_c = (int *)FUN_0091f285(local_20,*param_1 * 0x90,8);
    local_8 = 0;
    if (*param_1 != 0) {
      uVar5 = 0;
      do {
        puVar8 = (undefined4 *)(uVar5 * 0x90 + (int)local_c);
        puVar8[0xe] = uVar5;
        puVar1 = puVar8 + 0x12;
        puVar8[0x13] = 0;
        *puVar1 = puVar8;
        *puVar8 = 2;
        *(undefined2 *)((int)puVar8 + 0x3e) = 0xffff;
        *(undefined2 *)((int)puVar8 + 0x7e) = 0xffff;
        if (puVar4[5] == 0) {
          puVar4[4] = (uint)puVar1;
        }
        else {
          puVar8[0x13] = 0;
          *(undefined4 **)(puVar4[5] + 4) = puVar1;
        }
        puVar4[6] = puVar4[6] + 1;
        local_8 = local_8 + 1;
        uVar5 = local_8 & 0xffff;
        puVar4[5] = (uint)puVar1;
      } while (uVar5 < *param_1);
    }
    local_c = (int *)FUN_0091f285(local_20,*param_1 * 0x38,8);
    uVar5 = 0;
    if (*param_1 != 0) {
      uVar11 = 0;
      do {
        piVar9 = local_c + uVar11 * 0xe;
        piVar9[0xb] = uVar11;
        piVar2 = piVar9 + 1;
        piVar9[2] = 0;
        *piVar2 = (int)piVar9;
        *piVar9 = 1;
        if (puVar4[8] == 0) {
          puVar4[7] = (uint)piVar2;
        }
        else {
          piVar9[2] = 0;
          *(int **)(puVar4[8] + 4) = piVar2;
        }
        puVar4[9] = puVar4[9] + 1;
        uVar5 = uVar5 + 1;
        puVar4[8] = (uint)piVar2;
        uVar11 = uVar5 & 0xffff;
      } while (uVar11 < *param_1);
    }
    local_14 = FUN_0091f285(local_20,*param_1 * 0x128,8);
    local_8 = 0;
    if (*param_1 != 0) {
      uVar5 = 0;
      do {
        iVar12 = uVar5 * 0x128 + local_14;
        *(undefined4 *)(iVar12 + 0x4c) = 0;
        *(uint *)(iVar12 + 0x38) = uVar5;
        *(undefined2 *)(iVar12 + 0x10c) = 0xffff;
        local_c = (int *)(iVar12 + 0x48);
        *local_c = iVar12;
        uVar6 = FUN_0091f285(local_20,local_10,1);
        *(undefined4 *)(iVar12 + 0x50) = uVar6;
        *(undefined4 *)(iVar12 + 0x54) = 0;
        puVar7 = (undefined1 *)(iVar12 + 0x6b);
        iVar3 = 8;
        do {
          *puVar7 = 0;
          puVar7 = puVar7 + 0x10;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        if (puVar4[0xb] == 0) {
          puVar4[10] = (uint)local_c;
        }
        else {
          *(undefined4 *)(iVar12 + 0x4c) = 0;
          *(int **)(puVar4[0xb] + 4) = local_c;
        }
        puVar4[0xc] = puVar4[0xc] + 1;
        local_8 = local_8 + 1;
        puVar4[0xb] = (uint)local_c;
        uVar5 = local_8 & 0xffff;
      } while (uVar5 < *param_1);
    }
    uVar5 = 0;
    local_14 = FUN_0091f285(local_20,param_1[1] * 0xe8,8);
    local_8 = 0;
    if (param_1[1] != 0) {
      do {
        uVar5 = uVar5 * 0xe8 + local_14;
        *(undefined2 *)(uVar5 + 8) = (undefined2)local_8;
        *(undefined4 *)(uVar5 + 4) = 0;
        *(undefined4 *)(uVar5 + 0x20) = 0;
        *(undefined4 *)(uVar5 + 0x24) = 0;
        *(undefined4 *)(uVar5 + 0x28) = 0;
        *(undefined4 *)(uVar5 + 0x2c) = 0;
        *(undefined4 *)(uVar5 + 0x30) = 0;
        *(undefined4 *)(uVar5 + 0x34) = 0;
        *(uint *)uVar5 = uVar5;
        uVar6 = FUN_0091f285(local_20,local_10,1);
        *(undefined4 *)(uVar5 + 0x48) = uVar6;
        *(undefined4 *)(uVar5 + 0x4c) = 0;
        puVar7 = (undefined1 *)(uVar5 + 0x57);
        iVar3 = 8;
        do {
          *puVar7 = 0;
          puVar7 = puVar7 + 0x10;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        if (puVar4[0xe] == 0) {
          puVar4[0xd] = uVar5;
        }
        else {
          *(undefined4 *)(uVar5 + 4) = 0;
          *(uint *)(puVar4[0xe] + 4) = uVar5;
        }
        puVar4[0xf] = puVar4[0xf] + 1;
        local_8 = local_8 + 1;
        puVar4[0xe] = uVar5;
        uVar5 = local_8 & 0xffff;
      } while (uVar5 < param_1[1]);
    }
    local_14 = FUN_0091f285(local_20,param_1[2] * 0x34,8);
    uVar5 = 0;
    if (param_1[2] != 0) {
      uVar11 = 0;
      do {
        uVar11 = uVar11 * 0x34 + local_14;
        *(undefined4 *)(uVar11 + 4) = 0;
        *(uint *)uVar11 = uVar11;
        if (puVar4[0x17] == 0) {
          puVar4[0x16] = uVar11;
        }
        else {
          *(undefined4 *)(uVar11 + 4) = 0;
          *(uint *)(puVar4[0x17] + 4) = uVar11;
        }
        puVar4[0x18] = puVar4[0x18] + 1;
        uVar5 = uVar5 + 1;
        puVar4[0x17] = uVar11;
        uVar11 = uVar5 & 0xffff;
      } while (uVar11 < param_1[2]);
    }
    local_14 = FUN_0091f285(local_20,*param_1 * 0x1c,8);
    uVar10 = 0;
    if (*param_1 != 0) {
      uVar5 = 0;
      do {
        uVar5 = uVar5 * 0x1c + local_14;
        *(ushort *)(uVar5 + 0x18) = uVar10;
        *(undefined4 *)(uVar5 + 4) = 0;
        *(uint *)uVar5 = uVar5;
        if (puVar4[0x11] == 0) {
          puVar4[0x10] = uVar5;
        }
        else {
          *(undefined4 *)(uVar5 + 4) = 0;
          *(uint *)(puVar4[0x11] + 4) = uVar5;
        }
        puVar4[0x12] = puVar4[0x12] + 1;
        uVar10 = uVar10 + 1;
        puVar4[0x11] = uVar5;
        uVar5 = (uint)uVar10;
      } while (uVar5 < *param_1);
    }
    local_14 = FUN_0091f285(local_20,param_1[1] * 0x1c,8);
    uVar10 = 0;
    if (param_1[1] != 0) {
      uVar5 = 0;
      do {
        uVar5 = uVar5 * 0x1c + local_14;
        *(ushort *)(uVar5 + 8) = uVar10;
        *(undefined4 *)(uVar5 + 4) = 0;
        *(uint *)uVar5 = uVar5;
        if (puVar4[0x1a] == 0) {
          puVar4[0x19] = uVar5;
        }
        else {
          *(undefined4 *)(uVar5 + 4) = 0;
          *(uint *)(puVar4[0x1a] + 4) = uVar5;
        }
        puVar4[0x1b] = puVar4[0x1b] + 1;
        uVar10 = uVar10 + 1;
        puVar4[0x1a] = uVar5;
        uVar5 = (uint)uVar10;
      } while (uVar5 < param_1[1]);
    }
    DAT_01ff47d0 = FUN_008eba45(8,8,0x10,0x18,&DAT_01ff45b0,0x204);
    FUN_0091f284(local_20);
    uVar13 = FUN_0090119c();
    *(undefined8 *)(puVar4 + 0x22) = uVar13;
    puVar4[0x24] = 1;
    DAT_01ff47cc = puVar4;
  }
  return;
}

