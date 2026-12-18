// rea decompile_all
// name: FUN_00e5fd40
// address: 0xe5fd40
// body: available
// range: 0xe5fd40-0xe60768 inclusive
// range: 0xe60770-0xe60be9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5fd40(int *param_1,float *param_2,int param_3,float *param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  float *pfVar11;
  undefined4 *_Dst;
  int *piVar12;
  int in_ECX;
  uint uVar13;
  float fVar14;
  undefined4 *puVar15;
  float10 fVar16;
  undefined8 uVar17;
  undefined4 *unaff_retaddr;
  int iStack_5c;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  uint auStack_2c [3];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  int iStack_8;
  
  pfVar2 = param_4;
  puVar15 = (undefined4 *)0xffffffff;
  iVar5 = (**(code **)(*(int *)*param_4 + 0x14))();
  if (iVar5 == 0) {
    *param_1 = 0;
    return;
  }
  uVar13 = (uint)*(byte *)(param_3 + 0xd);
  iVar5 = FUN_009dbc30(uVar13);
  if (((*(short *)(iVar5 + 8) < 1) || (iVar6 = FUN_00e5fae0(), iVar6 == 0)) ||
     ((**(code **)(*(int *)*pfVar2 + 0x20))(&param_4,auStack_14), param_4 != (float *)0x0)) {
    iStack_5c = 0;
    puStack_48 = (undefined4 *)((ushort)~*(ushort *)(param_3 + 0x10) >> 9 & 1);
    puVar8 = (undefined4 *)(**(code **)(*(int *)*pfVar2 + 0x14))();
    puStack_40 = puVar8;
    switch(*(undefined1 *)(param_3 + 0xd)) {
    case 0:
      goto switchD_00e5fee9_caseD_0;
    case 1:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = puStack_40;
      param_4 = (float *)0x1;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          iVar5 = (**(code **)(*(int *)*pfVar2 + 0x44))(puStack_48);
          *(bool *)((int)puStack_38 + (int)puStack_48) = iVar5 != 0;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 2:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = puStack_40;
      param_4 = (float *)0x1;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          uVar3 = (**(code **)(*(int *)*pfVar2 + 0x44))(puStack_48);
          *(undefined1 *)((int)puStack_38 + (int)puStack_48) = uVar3;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 3:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = puStack_40;
      param_4 = (float *)0x1;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          uVar3 = (**(code **)(*(int *)*pfVar2 + 0x44))(puStack_48);
          *(undefined1 *)((int)puStack_38 + (int)puStack_48) = uVar3;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 4:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = puStack_40;
      param_4 = (float *)0x1;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          uVar3 = (**(code **)(*(int *)*pfVar2 + 0x44))(puStack_48);
          *(undefined1 *)((int)puStack_38 + (int)puStack_48) = uVar3;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 5:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 2);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)puStack_40 / 2);
      param_4 = (float *)0x2;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          uVar4 = (**(code **)(*(int *)*pfVar2 + 0x44))(puStack_48);
          *(undefined2 *)((int)puStack_38 + (int)puStack_48 * 2) = uVar4;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 6:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 2);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)puStack_40 / 2);
      param_4 = (float *)0x2;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          uVar4 = (**(code **)(*(int *)*pfVar2 + 0x44))(puStack_48);
          *(undefined2 *)((int)puStack_38 + (int)puStack_48 * 2) = uVar4;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 7:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 4);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_40 >> 0x1f & 3U) + (int)puStack_40) >> 2);
      param_4 = (float *)&DAT_00000004;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          uVar9 = (**(code **)(*(int *)*pfVar2 + 0x44))(puStack_48);
          puStack_38[(int)puStack_48] = uVar9;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 8:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 4);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_40 >> 0x1f & 3U) + (int)puStack_40) >> 2);
      param_4 = (float *)&DAT_00000004;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          uVar9 = (**(code **)(*(int *)*pfVar2 + 0x44))(puStack_48);
          puStack_38[(int)puStack_48] = uVar9;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 9:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 8);
      puStack_54 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_40 >> 0x1f & 7U) + (int)puStack_40) >> 3);
      param_4 = (float *)&DAT_00000008;
      puStack_38 = (undefined4 *)0x0;
      _Dst = puStack_54;
      puStack_44 = puStack_54;
      if (0 < (int)puVar8) {
        iVar5 = 0;
        do {
          uVar17 = (**(code **)(*(int *)*pfVar2 + 0x4c))(iVar5);
          puStack_44[iVar5 * 2] = (int)uVar17;
          puStack_44[iVar5 * 2 + 1] = (int)((ulonglong)uVar17 >> 0x20);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puVar8);
        _Dst = puStack_54;
      }
      break;
    case 10:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 8);
      puStack_54 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_40 >> 0x1f & 7U) + (int)puStack_40) >> 3);
      param_4 = (float *)&DAT_00000008;
      puStack_38 = (undefined4 *)0x0;
      _Dst = puStack_54;
      puStack_44 = puStack_54;
      if (0 < (int)puVar8) {
        iVar5 = 0;
        do {
          uVar17 = (**(code **)(*(int *)*pfVar2 + 0x4c))(iVar5);
          puStack_44[iVar5 * 2] = (int)uVar17;
          puStack_44[iVar5 * 2 + 1] = (int)((ulonglong)uVar17 >> 0x20);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puVar8);
        _Dst = puStack_54;
      }
      break;
    case 0xb:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 4);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_40 >> 0x1f & 3U) + (int)puStack_40) >> 2);
      param_4 = (float *)&DAT_00000004;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          fVar16 = (float10)(**(code **)(*(int *)*pfVar2 + 0x3c))(puStack_48);
          puStack_38[(int)puStack_48] = (float)fVar16;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 0xc:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_48 = (undefined4 *)((int)puVar8 << 4);
      puStack_40 = puStack_48;
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_44 >> 0x1f & 0xfU) + (int)puStack_44) >> 4);
      param_3 = 0x10;
      pvVar10 = (void *)(**(code **)(*(int *)*pfVar2 + 0x2c))(0);
      memcpy(_Dst,pvVar10,(size_t)puStack_48);
      break;
    case 0xd:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_48 = (undefined4 *)((int)puVar8 << 4);
      puStack_40 = puStack_48;
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_44 >> 0x1f & 0xfU) + (int)puStack_44) >> 4);
      param_3 = 0x10;
      pvVar10 = (void *)(**(code **)(*(int *)*pfVar2 + 0x2c))(0);
      memcpy(_Dst,pvVar10,(size_t)puStack_48);
      break;
    case 0xe:
    case 0xf:
    case 0x10:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_54 = (undefined4 *)((int)puVar8 * 0x30);
      puStack_40 = puStack_54;
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)puStack_44 / 0x30);
      param_3 = 0x30;
      pvVar10 = (void *)(**(code **)(*(int *)*pfVar2 + 0x2c))(0);
      memcpy(_Dst,pvVar10,(size_t)puStack_54);
      break;
    case 0x11:
    case 0x12:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_48 = (undefined4 *)((int)puVar8 << 6);
      puStack_40 = puStack_48;
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_44 >> 0x1f & 0x3fU) + (int)puStack_44) >> 6);
      param_3 = 0x40;
      pvVar10 = (void *)(**(code **)(*(int *)*pfVar2 + 0x2c))(0);
      memcpy(_Dst,pvVar10,(size_t)puStack_48);
      break;
    default:
      *param_1 = 1;
      return;
    case 0x14:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_38 = (undefined4 *)((int)puVar8 * 4);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_38);
      puVar15 = (undefined4 *)((int)(((int)puStack_38 >> 0x1f & 3U) + (int)puStack_38) >> 2);
      param_4 = (float *)&DAT_00000004;
      puStack_40 = _Dst;
      memset(_Dst,0,(int)puVar8 * 4);
      puStack_44 = (undefined4 *)0x0;
      if (0 < (int)puVar8) {
        puStack_40 = _Dst;
        do {
          puStack_54 = (undefined4 *)(**(code **)(*(int *)*pfVar2 + 0x54))(puStack_44);
          if (puStack_54 != (undefined4 *)0x0) {
            *(short *)(puStack_54 + 1) = *(short *)(puStack_54 + 1) + 1;
            puStack_54[2] = puStack_54[2] + 1;
          }
          FUN_00e62a30(&puStack_54,puStack_40,puStack_48);
          if (puStack_54 != (undefined4 *)0x0) {
            *(short *)(puStack_54 + 1) = *(short *)(puStack_54 + 1) + -1;
            piVar12 = puStack_54 + 2;
            *piVar12 = *piVar12 + -1;
            if (*piVar12 == 0) {
              (**(code **)*puStack_54)(1);
            }
          }
          puStack_40 = puStack_40 + 1;
          puStack_44 = (undefined4 *)((int)puStack_44 + 1);
        } while ((int)puStack_44 < (int)puVar8);
      }
      break;
    case 0x19:
      pfVar11 = (float *)(**(code **)(*(int *)*pfVar2 + 0x54))(0);
      if (pfVar11 != (float *)0x0) {
        *(short *)(pfVar11 + 1) = *(short *)(pfVar11 + 1) + 1;
        pfVar11[2] = (float)((int)pfVar11[2] + 1);
      }
      param_4 = pfVar11;
      puStack_54 = (undefined4 *)FUN_00e5fb00(param_3,&param_4);
      if (pfVar11 != (float *)0x0) {
        *(short *)(pfVar11 + 1) = *(short *)(pfVar11 + 1) + -1;
        pfVar1 = pfVar11 + 2;
        *pfVar1 = (float)((int)*pfVar1 + -1);
        if (*pfVar1 == 0.0) {
          (**(code **)*pfVar11)(1);
        }
      }
      if (puStack_54 == (undefined4 *)0x0) goto switchD_00e5fee9_caseD_0;
      iVar5 = FUN_009bd910();
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)(iVar5 * (int)puVar8);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      iVar5 = FUN_009bd910();
      puVar15 = (undefined4 *)((int)puStack_44 / iVar5);
      param_3 = FUN_009bd910();
      puStack_38 = (undefined4 *)(**(code **)(*(int *)*pfVar2 + 0x14))();
      iVar5 = FUN_009bd910();
      memset(_Dst,0,iVar5 * (int)puStack_38);
      puStack_48 = (undefined4 *)0x0;
      if (0 < (int)puVar8) {
        do {
          if (iStack_5c != 0) break;
          iVar5 = FUN_009bd910();
          puStack_38 = (undefined4 *)(iVar5 * (int)puStack_48 + (int)_Dst);
          puStack_3c = (undefined4 *)(**(code **)(*(int *)*pfVar2 + 0x54))(puStack_48);
          if (puStack_3c != (undefined4 *)0x0) {
            *(short *)(puStack_3c + 1) = *(short *)(puStack_3c + 1) + 1;
            puStack_3c[2] = puStack_3c[2] + 1;
          }
          piVar12 = (int *)FUN_00e61660(auStack_34,puStack_38,&puStack_3c,param_5);
          iStack_5c = *piVar12;
          if (puStack_3c != (undefined4 *)0x0) {
            *(short *)(puStack_3c + 1) = *(short *)(puStack_3c + 1) + -1;
            piVar12 = puStack_3c + 2;
            *piVar12 = *piVar12 + -1;
            if (*piVar12 == 0) {
              (**(code **)*puStack_3c)(1);
            }
          }
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      if ((int)param_4 < 1) goto switchD_00e5fee9_caseD_0;
      break;
    case 0x1c:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_38 = (undefined4 *)((int)puVar8 * 8);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_38);
      puVar15 = (undefined4 *)((int)(((int)puStack_38 >> 0x1f & 7U) + (int)puStack_38) >> 3);
      param_4 = (float *)&DAT_00000008;
      puStack_44 = _Dst;
      memset(_Dst,0,(int)puVar8 * 8);
      puStack_40 = (undefined4 *)0x0;
      if (0 < (int)puVar8) {
        puStack_44 = _Dst;
        do {
          puStack_54 = (undefined4 *)(**(code **)(*(int *)*pfVar2 + 0x54))(puStack_40);
          if (puStack_54 != (undefined4 *)0x0) {
            *(short *)(puStack_54 + 1) = *(short *)(puStack_54 + 1) + 1;
            puStack_54[2] = puStack_54[2] + 1;
          }
          FUN_00e62ac0(&puStack_54,puStack_44,puStack_48);
          if (puStack_54 != (undefined4 *)0x0) {
            *(short *)(puStack_54 + 1) = *(short *)(puStack_54 + 1) + -1;
            piVar12 = puStack_54 + 2;
            *piVar12 = *piVar12 + -1;
            if (*piVar12 == 0) {
              (**(code **)*puStack_54)(1);
            }
          }
          puStack_44 = puStack_44 + 2;
          puStack_40 = (undefined4 *)((int)puStack_40 + 1);
        } while ((int)puStack_40 < (int)puVar8);
      }
      break;
    case 0x1d:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_38 = (undefined4 *)((int)puVar8 * 4);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_38);
      puVar15 = (undefined4 *)((int)(((int)puStack_38 >> 0x1f & 3U) + (int)puStack_38) >> 2);
      param_4 = (float *)&DAT_00000004;
      puStack_40 = (undefined4 *)0x0;
      if (0 < (int)puVar8) {
        puStack_44 = _Dst;
        do {
          if (iStack_5c != 0) break;
          puStack_54 = (undefined4 *)*pfVar2;
          puStack_50 = puStack_40;
          piVar12 = (int *)FUN_00e62b50(auStack_30,puStack_44,*(undefined1 *)(param_3 + 0xd),
                                        &puStack_54,0,puStack_48,param_5);
          iStack_5c = *piVar12;
          puStack_44 = puStack_44 + 1;
          puStack_40 = (undefined4 *)((int)puStack_40 + 1);
        } while ((int)puStack_40 < (int)puVar8);
      }
      break;
    case 0x1e:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 4);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)(((int)puStack_40 >> 0x1f & 3U) + (int)puStack_40) >> 2);
      param_4 = (float *)&DAT_00000004;
      puStack_48 = (undefined4 *)0x0;
      puStack_38 = _Dst;
      if (0 < (int)puVar8) {
        do {
          uVar9 = (**(code **)(*(int *)*pfVar2 + 0x4c))(puStack_48);
          puStack_38[(int)puStack_48] = uVar9;
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 0x20:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_40 = (undefined4 *)((int)puVar8 * 2);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_40);
      puVar15 = (undefined4 *)((int)puStack_40 / 2);
      param_4 = (float *)0x2;
      puStack_48 = (undefined4 *)0x0;
      puStack_44 = _Dst;
      if (0 < (int)puVar8) {
        do {
          fVar16 = (float10)(**(code **)(*(int *)*pfVar2 + 0x3c))(puStack_48);
          puStack_38 = (undefined4 *)(float)fVar16;
          *(short *)((int)puStack_44 + (int)puStack_48 * 2) = (short)((uint)puStack_38 >> 0x10);
          puStack_48 = (undefined4 *)((int)puStack_48 + 1);
        } while ((int)puStack_48 < (int)puVar8);
      }
      break;
    case 0x21:
      pvVar7 = TlsGetValue(DAT_022a13a8);
      puStack_38 = (undefined4 *)((int)puVar8 * 4);
      _Dst = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&puStack_38);
      puVar15 = (undefined4 *)((int)(((int)puStack_38 >> 0x1f & 3U) + (int)puStack_38) >> 2);
      param_4 = (float *)&DAT_00000004;
      puStack_40 = (undefined4 *)0x0;
      if (0 < (int)puVar8) {
        puStack_44 = _Dst;
        do {
          if (iStack_5c != 0) break;
          puStack_54 = (undefined4 *)*pfVar2;
          puStack_50 = puStack_40;
          piVar12 = (int *)FUN_00e62b50(auStack_2c,puStack_44,*(undefined1 *)(param_3 + 0xd),
                                        &puStack_54,0,puStack_48,param_5);
          iStack_5c = *piVar12;
          puStack_44 = puStack_44 + 1;
          puStack_40 = (undefined4 *)((int)puStack_40 + 1);
        } while ((int)puStack_40 < (int)puVar8);
      }
    }
    iVar5 = param_5;
    param_2[1] = (float)puVar8;
    fVar14 = (float)((int)puVar8 * (int)param_4);
    piVar12 = (int *)(param_5 + 0xc);
    *param_2 = (float)_Dst;
    if (*(uint *)(param_5 + 0x10) == (*(uint *)(param_5 + 0x14) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b0551c,piVar12,8);
    }
    iVar6 = *(int *)(iVar5 + 0x10);
    pfVar2 = (float *)(*piVar12 + iVar6 * 8);
    *(int *)(iVar5 + 0x10) = iVar6 + 1;
    *pfVar2 = (float)_Dst;
    pfVar2[1] = fVar14;
switchD_00e5fee9_caseD_0:
    if (*(char *)(param_3 + 0xc) == '\x16') {
      if (*(int *)(in_ECX + 4) == 0) {
        puVar15 = (undefined4 *)((uint)puVar15 | 0x80000000);
      }
      param_2[2] = (float)puVar15;
    }
    *param_1 = iStack_5c;
    return;
  }
  iVar6 = (int)*(short *)(iVar5 + 8);
  puStack_50 = (undefined4 *)iStack_8;
  param_4 = (float *)(iStack_8 * iVar6);
  pvVar7 = TlsGetValue(DAT_022a13a8);
  iVar5 = (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 0xc))(&param_4);
  puStack_50 = (undefined4 *)(param_3 / iVar6);
  auStack_2c[1] = 1;
  uStack_20 = uStack_c;
  auStack_2c[0] = uVar13;
  switch(uVar13) {
  case 0xc:
  case 0xd:
    auStack_2c[1] = 4;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    auStack_2c[1] = 0xc;
    break;
  case 0x11:
  case 0x12:
    auStack_2c[1] = 0x10;
    break;
  default:
    goto switchD_00e5fe21_default;
  }
  auStack_2c[0] = 0xb;
switchD_00e5fe21_default:
  auStack_2c[2] = iVar5;
  iStack_1c = iVar6;
  FUN_009e8f60(auStack_18,auStack_2c);
  if (0 < iVar6) {
    *param_1 = iVar5;
    param_1[1] = (int)puStack_54;
    FUN_00e629c0(iVar5,iStack_8 * iVar6);
  }
  if (*(char *)(param_2 + 3) == '\x16') {
    if (*(int *)(iStack_5c + 4) == 0) {
      puStack_50 = (undefined4 *)((uint)puStack_50 | 0x80000000);
    }
    param_1[2] = (int)puStack_50;
  }
  *unaff_retaddr = 0;
  return;
}

