// rea decompile_all
// name: FUN_00ae8b40
// address: 0xae8b40
// body: available
// range: 0xae8b40-0xae8b59 inclusive
// range: 0xae8b60-0xae8ef8 inclusive
// range: 0xae8f00-0xae8fb5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00ae8b40(int *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  byte bVar5;
  LPVOID pvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int in_ECX;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  byte *pbVar16;
  int iStack_1c8;
  int iStack_1c4;
  int local_1bc;
  int iStack_1b8;
  int iStack_1a8;
  uint auStack_1a4 [32];
  byte abStack_124 [28];
  undefined1 auStack_108 [260];
  int iStack_4;
  
  iVar13 = 0;
  if (0 < *(int *)(in_ECX + 300)) {
    iVar15 = 0;
    do {
      pvVar6 = TlsGetValue(DAT_022a13a8);
      uVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x20c);
      *(undefined4 *)(iVar15 + 4 + *(int *)(in_ECX + 0x128)) = uVar7;
      iVar13 = iVar13 + 1;
      iVar15 = iVar15 + 0xc;
    } while (iVar13 < *(int *)(in_ECX + 300));
  }
  iVar13 = param_1[1];
  iVar15 = *(int *)(in_ECX + 0x110);
  if (iVar13 < 0) {
    iVar13 = *(int *)(in_ECX + 0x134) - *param_1;
  }
  local_1bc = iVar15;
  if (1 < iVar15) {
    FUN_00ae9a80(*(undefined4 *)(in_ECX + 0x10c),0,iVar15 + -1,&LAB_00ae88c0);
  }
  pbVar16 = *(byte **)(in_ECX + 0x10c);
  pbVar11 = pbVar16 + *(int *)(in_ECX + 0x110) * 7;
  if (pbVar16 < pbVar11) {
    do {
      pbVar4 = pbVar16;
      do {
        pbVar4 = pbVar4 + 7;
        if (pbVar11 <= pbVar4) break;
      } while ((uint)*pbVar4 == (uint)*pbVar16);
      puVar8 = (undefined4 *)(*(int *)(in_ECX + 0x128) + (uint)*pbVar16 * 0xc);
      iStack_1a8 = ((int)pbVar4 - (int)pbVar16) / 7;
      iVar15 = 0;
      if (0 < iStack_1a8) {
        pbVar16 = pbVar16 + 4;
        do {
          auStack_1a4[iVar15] = (uint)pbVar16[-3];
          pbVar16[-2] = (byte)iVar15;
          abStack_124[iVar15] = *pbVar16;
          iVar15 = iVar15 + 1;
          pbVar16 = pbVar16 + 7;
        } while (iVar15 < iStack_1a8);
      }
      if (puVar8[1] == 0) {
        pvVar6 = TlsGetValue(DAT_022a13a8);
        uVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x20c);
        puVar8[1] = uVar7;
      }
      iVar15 = (**(code **)(*(int *)*puVar8 + 0x24))(param_1,&iStack_1a8,puVar8[1]);
      if (iVar15 != 1) {
        FUN_00ae89d0();
        return iVar15;
      }
      *(undefined1 *)(puVar8 + 2) = 1;
      if (pbVar11 <= pbVar4) goto code_r0x00ae8cf2;
      pbVar16 = pbVar4;
    } while( true );
  }
LAB_00ae8bf3:
  *(int *)(param_2 + 0x200) = iVar15;
  *(int *)(param_2 + 0x204) = iVar13;
  *(undefined1 *)(param_2 + 0x208) = 0;
  FUN_00af2ec0();
  if (0 < iVar15) {
    iStack_1c8 = 0;
    iStack_1c4 = iVar15;
    do {
      pbVar16 = (byte *)(*(int *)(in_ECX + 0x10c) + iStack_1c8);
      puVar8 = (undefined4 *)
               ((uint)pbVar16[2] * 0x10 +
               *(int *)(*(int *)(in_ECX + 0x128) + 4 + (uint)*pbVar16 * 0xc));
      puVar14 = (undefined4 *)((uint)pbVar16[5] * 0x10 + param_2);
      pcVar1 = (char *)(in_ECX + 8 + (uint)pbVar16[3] * 8);
      if ((*pcVar1 == *(char *)(puVar8 + 2)) && (pcVar1[1] == *(char *)((int)puVar8 + 9))) {
        *puVar14 = *puVar8;
        puVar14[1] = puVar8[1];
        puVar14[2] = puVar8[2];
        puVar14[3] = puVar8[3];
        pbVar16[6] = 0xff;
      }
      else if ((((*(char *)(puVar8 + 2) == '\v') && (*(char *)((int)puVar8 + 9) == '\x01')) &&
               (*pcVar1 == '\n')) && ((byte)pcVar1[1] < 5)) {
        *puVar14 = *puVar8;
        puVar14[1] = puVar8[1];
        puVar14[2] = puVar8[2];
        puVar14[3] = puVar8[3];
        *(char *)(puVar14 + 2) = *pcVar1;
        *(char *)((int)puVar14 + 9) = pcVar1[1];
        pbVar16[6] = 0xff;
      }
      else {
        FUN_00af30c0(pcVar1);
        pbVar16[6] = 0;
        puVar14[2] = *(undefined4 *)pcVar1;
        puVar14[3] = *(undefined4 *)(pcVar1 + 4);
      }
      iStack_1c8 = iStack_1c8 + 7;
      iStack_1c4 = iStack_1c4 + -1;
    } while (iStack_1c4 != 0);
  }
  if (0 < iStack_4) {
    FUN_00af3180();
    pvVar6 = TlsGetValue(DAT_022a13a8);
    iVar15 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x1a8);
    if (iVar15 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)FUN_00aef9d0(auStack_108,iStack_1c4);
    }
    if ((piVar9 != (int *)0x0) && (*(short *)((int)piVar9 + 6) != 0)) {
      do {
        uVar2 = piVar9[1];
        LOCK();
        uVar10 = piVar9[1];
        if (uVar2 == uVar10) {
          piVar9[1] = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
          uVar10 = uVar2;
        }
        else {
        }
        UNLOCK();
      } while (uVar10 != uVar2);
    }
    piVar3 = *(int **)(in_ECX + 0x118);
    if ((piVar3 != (int *)0x0) && (*(short *)((int)piVar3 + 6) != 0)) {
      do {
        uVar2 = piVar3[1];
        uVar12 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
        LOCK();
        uVar10 = piVar3[1];
        if (uVar2 == uVar10) {
          piVar3[1] = uVar12;
          uVar10 = uVar2;
        }
        else {
        }
        UNLOCK();
      } while (uVar10 != uVar2);
      if ((uVar12 & 0xffff) == 0) {
        (**(code **)(*piVar3 + 0xc))();
      }
    }
    *(int **)(in_ECX + 0x118) = piVar9;
    if (*(short *)((int)piVar9 + 6) != 0) {
      do {
        uVar2 = piVar9[1];
        uVar12 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
        LOCK();
        uVar10 = piVar9[1];
        if (uVar2 == uVar10) {
          piVar9[1] = uVar12;
          uVar10 = uVar2;
        }
        else {
        }
        UNLOCK();
      } while (uVar10 != uVar2);
      if ((uVar12 & 0xffff) == 0) {
        (**(code **)(*piVar9 + 0xc))();
      }
    }
    if (0 < iVar13) {
      iVar15 = 0;
      do {
        pbVar16 = (byte *)(*(int *)(in_ECX + 0x10c) + iVar15);
        if (-1 < (char)pbVar16[6]) {
          bVar5 = FUN_00af2fc0(*(undefined1 *)(in_ECX + 10 + (uint)pbVar16[3] * 8),
                               *(undefined1 *)(in_ECX + 0xb + (uint)pbVar16[3] * 8));
          pbVar16[6] = bVar5;
          FUN_00aef750((int)(char)bVar5,&local_1bc);
          if ((pbVar16[4] & 4) == 0) {
            FUN_00af6e80((uint)pbVar16[2] * 0x10 +
                         *(int *)(*(int *)(in_ECX + 0x128) + 4 + (uint)*pbVar16 * 0xc),&local_1bc,
                         iStack_1c4);
          }
          bVar5 = pbVar16[5];
          param_1[(uint)bVar5 * 4] = local_1bc;
          (param_1 + (uint)bVar5 * 4)[1] = iStack_1b8;
        }
        iVar15 = iVar15 + 7;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  *(undefined1 *)(in_ECX + 0x138) = 1;
  return 1;
code_r0x00ae8cf2:
  iVar15 = local_1bc;
  goto LAB_00ae8bf3;
}

