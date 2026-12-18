// rea decompile_all
// name: FUN_00c56690
// address: 0xc56690
// body: available
// range: 0xc56690-0xc56acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c56690(void)

{
  ushort uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)(*(uint *)(in_ECX + 0x94) & 0xfffffffe);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_00c55dd0(puVar9 + 2);
    (**(code **)*puVar9)(1);
    *(undefined4 *)(in_ECX + 0x94) = 0;
  }
  if (*(int *)(in_ECX + 100) == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
    if ((*(uint *)(in_ECX + 0x68) & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (*(undefined4 *)(in_ECX + 0x60),*(uint *)(in_ECX + 0x68) * 8);
    }
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0x80000000;
  }
  if (*(short *)(in_ECX + 0xac) == 0) {
    uVar1 = *(ushort *)(in_ECX + 0xae);
    if ((uVar1 & 0x8000) == 0) {
      uVar2 = *(undefined4 *)(in_ECX + 0xa8);
      pvVar5 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar2,(uVar1 & 0x3fff) * 0x30);
    }
    *(undefined2 *)(in_ECX + 0xac) = 0;
    *(undefined4 *)(in_ECX + 0xa8) = 0;
    *(ushort *)(in_ECX + 0xae) = *(ushort *)(in_ECX + 0xae) & 0xc000 | 0x8000;
  }
  if (*(int *)(in_ECX + 0xb4) == 0) {
    *(undefined4 *)(in_ECX + 0xb4) = 0;
    if ((*(uint *)(in_ECX + 0xb8) & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (*(undefined4 *)(in_ECX + 0xb0),*(uint *)(in_ECX + 0xb8) * 4);
    }
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xb8) = 0x80000000;
  }
  if (*(int *)(in_ECX + 0xc0) == 0) {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    if ((*(uint *)(in_ECX + 0xc4) & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (*(undefined4 *)(in_ECX + 0xbc),*(uint *)(in_ECX + 0xc4) & 0x3fffffff);
    }
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0x80000000;
  }
  iVar6 = 0;
  if (*(short *)(in_ECX + 0x204) != 0) {
    piVar8 = *(int **)(in_ECX + 0x200);
    do {
      if (*piVar8 != 0) goto LAB_00c56882;
      iVar6 = iVar6 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(in_ECX + 0x204));
  }
  uVar1 = *(ushort *)(in_ECX + 0x206);
  if ((uVar1 & 0x8000) == 0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x200);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar2,uVar1 * 4);
  }
  *(undefined2 *)(in_ECX + 0x204) = 0;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  *(ushort *)(in_ECX + 0x206) = *(ushort *)(in_ECX + 0x206) & 0xc000 | 0x8000;
LAB_00c56882:
  puVar9 = *(undefined4 **)(in_ECX + 0x214);
  bVar3 = false;
  if (puVar9 != (undefined4 *)0x0) {
    iVar6 = 0;
    if (*(short *)(puVar9 + 1) != 0) {
      piVar8 = (int *)*puVar9;
      do {
        if (*piVar8 != 0) {
          bVar3 = true;
          goto LAB_00c56909;
        }
        iVar6 = iVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(puVar9 + 1));
    }
    uVar1 = *(ushort *)((int)puVar9 + 6);
    if ((uVar1 & 0x8000) == 0) {
      uVar2 = *puVar9;
      pvVar5 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar2,uVar1 * 4);
    }
    *(undefined2 *)(puVar9 + 1) = 0;
    *puVar9 = 0;
    *(ushort *)((int)puVar9 + 6) = *(ushort *)((int)puVar9 + 6) & 0xc000 | 0x8000;
  }
LAB_00c56909:
  bVar4 = false;
  iVar6 = *(int *)(in_ECX + 0x214);
  if (iVar6 != 0) {
    iVar7 = 0;
    if (*(short *)(iVar6 + 0xc) != 0) {
      piVar8 = *(int **)(iVar6 + 8);
      do {
        if (*piVar8 != 0) {
          bVar4 = true;
          goto LAB_00c56990;
        }
        iVar7 = iVar7 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(iVar6 + 0xc));
    }
    uVar1 = *(ushort *)(iVar6 + 0xe);
    if ((uVar1 & 0x8000) == 0) {
      uVar2 = *(undefined4 *)(iVar6 + 8);
      pvVar5 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar2,uVar1 * 4);
    }
    *(undefined2 *)(iVar6 + 0xc) = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) & 0xc000 | 0x8000;
  }
LAB_00c56990:
  if ((!bVar3) && (!bVar4)) {
    puVar9 = *(undefined4 **)(in_ECX + 0x214);
    if (puVar9 != (undefined4 *)0x0) {
      uVar1 = *(ushort *)((int)puVar9 + 0xe);
      if ((uVar1 & 0x8000) == 0) {
        uVar2 = puVar9[2];
        pvVar5 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar2,uVar1 * 4);
      }
      uVar1 = *(ushort *)((int)puVar9 + 6);
      if ((uVar1 & 0x8000) == 0) {
        uVar2 = *puVar9;
        pvVar5 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar2,uVar1 * 4);
      }
      pvVar5 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(puVar9,0x10);
    }
    *(undefined4 *)(in_ECX + 0x214) = 0;
  }
  if (*(short *)(in_ECX + 0x20c) == 0) {
    uVar1 = *(ushort *)(in_ECX + 0x20e);
    if ((uVar1 & 0x8000) == 0) {
      uVar2 = *(undefined4 *)(in_ECX + 0x208);
      pvVar5 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 8))(uVar2,uVar1 * 4);
    }
    *(undefined2 *)(in_ECX + 0x20c) = 0;
    *(undefined4 *)(in_ECX + 0x208) = 0;
    *(ushort *)(in_ECX + 0x20e) = *(ushort *)(in_ECX + 0x20e) & 0xc000 | 0x8000;
  }
  return;
}

