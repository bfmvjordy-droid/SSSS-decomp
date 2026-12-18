// rea decompile_all
// name: FUN_00d23310
// address: 0xd23310
// body: available
// range: 0xd23310-0xd2356a inclusive
// range: 0xd23570-0xd236a5 inclusive
// range: 0xd236b0-0xd237e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00d23310(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  size_t _Size;
  undefined4 *puVar8;
  int *in_ECX;
  uint uVar9;
  int *piVar10;
  int unaff_EDI;
  uint uVar11;
  int iVar12;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  int iStack_13c;
  int iStack_138;
  undefined1 auStack_134 [4];
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [12];
  undefined **ppuStack_104;
  undefined **appuStack_fc [8];
  int aiStack_dc [3];
  int iStack_d0;
  int iStack_bc;
  
  iVar2 = (**(code **)(*param_1 + 0x14))();
  iVar2 = iVar2 + in_ECX[3];
  FUN_00db4870(iVar2 * 0xc);
  FUN_00d23a30(in_ECX + 8);
  FUN_00db7cc0(in_ECX + 0x10,auStack_110,param_1);
  iStack_bc = in_ECX[1];
  puStack_140 = (undefined4 *)(*param_1 + 0x10);
  uVar3 = (**(code **)(iStack_d0 + 0x10))();
  uVar3 = (**(code **)(iStack_d0 + 0x14))(uVar3);
  (*(code *)*puStack_140)(uVar3);
  iVar4 = FUN_00d23200(param_1);
  if ((param_2 == 0) || (iStack_130 = param_2, param_3 < iVar4)) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    iStack_130 = FUN_009aa760(*(undefined4 *)((int)pvVar5 + 0x2c),iVar4);
  }
  iStack_12c = iStack_130 + iVar2 * 0x14;
  if ((char)in_ECX[7] != '\0') {
    iVar2 = 0x1000;
  }
  iStack_128 = iVar2 * 0x7c + iStack_12c;
  (**(code **)(*param_1 + 0x18))(iStack_130);
  FUN_00db91a0();
  iVar2 = FUN_00db9bf0(param_1,appuStack_fc,aiStack_dc,in_ECX + 2,auStack_134);
  iStack_138 = iVar2;
  FUN_00db91d0();
  if (unaff_EDI != param_2) {
    pvVar5 = TlsGetValue(DAT_022a13a8);
    FUN_009aa7b0(*(undefined4 *)((int)pvVar5 + 0x2c),unaff_EDI);
  }
  if (iVar2 == 0) {
    FUN_00db8050();
    appuStack_fc[0] = hkBaseObject::vftable;
    FUN_00db48d0();
    return (undefined4 *)0x0;
  }
  *in_ECX = iVar2;
  if (in_ECX[1] == 0) {
    puVar6 = (undefined4 *)FUN_00db4750();
  }
  else {
    puStack_144 = (undefined4 *)0x0;
    puStack_140 = (undefined4 *)0x0;
    iStack_13c = -0x80000000;
    uVar11 = *(int *)(in_ECX[1] + 0x14) + 1;
    if (0 < (int)uVar11) {
      FUN_009afb80(auStack_120,&PTR_vftable_01b0551c,&puStack_144,((int)uVar11 < 0) - 1 & uVar11,4);
    }
    *puStack_144 = 0;
    iVar2 = 0;
    if (0 < *(int *)(in_ECX[1] + 0x14)) {
      do {
        puVar1 = (uint *)in_ECX[1];
        if (puVar1[7] == 0) {
          uVar7 = *(int *)(*(int *)(puVar1[4] + iVar2 * 8) + 0xc) + 0xfU & 0xfffffff0;
        }
        else {
          uVar7 = *puVar1;
        }
        puStack_144[iVar2 + 1] = puStack_144[iVar2] + uVar7;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(in_ECX[1] + 0x14));
    }
    iVar2 = 0;
    puStack_140 = (undefined4 *)uVar11;
    if (0 < *(int *)(in_ECX[1] + 0x14)) {
      do {
        iVar4 = *(int *)(*(int *)(in_ECX[1] + 0x10) + iVar2 * 8);
        iVar12 = 0;
        if (0 < *(int *)(iVar4 + 0x18)) {
          do {
            FUN_00d23230();
            FUN_00d23250();
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(int *)(iVar4 + 0x18));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(in_ECX[1] + 0x14));
    }
    iVar2 = puStack_144[(int)puStack_140 - 1] + 3;
    pvVar5 = TlsGetValue(DAT_022a13a8);
    puVar6 = (undefined4 *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x30);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6[1] = 0xffff0001;
      *puVar6 = hkpMoppCode::vftable;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0x80000000;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      *(undefined1 *)(puVar6 + 0xb) = 2;
    }
    piVar10 = puVar6 + 8;
    if ((int)(puVar6[10] & 0x3fffffff) < iVar2) {
      FUN_009afb80(auStack_124,&PTR_vftable_01b05524,piVar10,iVar2,1);
    }
    if ((int)(puVar6[10] & 0x3fffffff) < iVar2) {
      iVar4 = (puVar6[10] & 0x3fffffff) * 2;
      if (iVar4 <= iVar2) {
        iVar4 = iVar2;
      }
      FUN_009afb80(&iStack_128,&PTR_vftable_01b05524,piVar10,iVar4,1);
    }
    _Size = iVar2 - puVar6[9];
    if (0 < (int)_Size) {
      memset((void *)(*piVar10 + puVar6[9]),0xcd,_Size);
    }
    puVar6[9] = iVar2;
    iVar2 = 0;
    if (0 < *(int *)(in_ECX[1] + 0x14)) {
      do {
        iVar4 = puStack_144[iVar2];
        iVar12 = puVar6[8];
        puVar8 = (undefined4 *)FUN_00db4750();
        memcpy((void *)(iVar4 + iVar12),(void *)puVar8[8],puVar8[9]);
        (**(code **)*puVar8)(1);
        piVar10 = *(int **)(iVar2 * 8 + *(int *)(in_ECX[1] + 0x10));
        if (*(short *)((int)piVar10 + 6) != 0) {
          do {
            uVar7 = piVar10[1];
            uVar9 = (uVar7 - 1 ^ uVar7) & 0xffff ^ uVar7;
            LOCK();
            uVar11 = piVar10[1];
            if (uVar7 == uVar11) {
              piVar10[1] = uVar9;
              uVar11 = uVar7;
            }
            else {
            }
            UNLOCK();
          } while (uVar11 != uVar7);
          if ((uVar9 & 0xffff) == 0) {
            (**(code **)(*piVar10 + 0xc))();
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(in_ECX[1] + 0x14));
    }
    puStack_140 = (undefined4 *)0x0;
    if (-1 < iStack_13c) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(puStack_144,iStack_13c * 4);
    }
    puStack_144 = (undefined4 *)0x0;
    iStack_13c = 0x80000000;
    iVar2 = iStack_138;
  }
  (**(code **)(aiStack_dc[0] + 0x1c))(iVar2,puVar6 + 4);
  FUN_00db8050();
  ppuStack_104 = hkBaseObject::vftable;
  FUN_00db48d0();
  return puVar6;
}

