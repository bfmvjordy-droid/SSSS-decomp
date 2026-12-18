// rea decompile_all
// name: FUN_00c72840
// address: 0xc72840
// body: available
// range: 0xc72840-0xc729a8 inclusive
// range: 0xc729b0-0xc72ad8 inclusive
// range: 0xc72ae0-0xc72c2a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c72840(undefined4 *param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  void *pvVar6;
  int *in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  FUN_009ad420();
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524);
  }
  puVar3 = (undefined1 *)(in_ECX[1] * 0x20 + *in_ECX);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
  }
  iVar7 = in_ECX[1];
  in_ECX[1] = iVar7 + 1;
  puVar8 = (undefined4 *)(iVar7 * 0x20 + *in_ECX);
  *(int *)(in_ECX[3] + 0x84) = *(int *)(in_ECX[3] + 0x84) + 1;
  *puVar8 = *param_1;
  puVar8[1] = param_1[1];
  puVar8[2] = param_1[2];
  puVar8[3] = param_1[3];
  puVar8[4] = param_1[4];
  puVar8[5] = param_1[5];
  puVar8[6] = param_1[6];
  puVar8[7] = param_1[7];
  switch(*(undefined1 *)puVar8) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x13:
  case 0x15:
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x26:
    FUN_00c725e0();
    break;
  case 5:
    FUN_00c725e0();
    FUN_0060bc10();
    FUN_009ad460();
    return;
  case 7:
    uVar2 = *(ushort *)(puVar8 + 2);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    pvVar6 = (void *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))((uint)uVar2 * 4);
    puVar8[1] = pvVar6;
    memcpy(pvVar6,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    uVar10 = puVar8[1];
    uVar1 = uVar10 + (uint)*(ushort *)(puVar8 + 2) * 4;
    if (uVar10 < uVar1) {
      do {
        uVar10 = uVar10 + 4;
        FUN_00c725e0();
      } while (uVar10 < uVar1);
      FUN_009ad460();
      return;
    }
    break;
  case 8:
    uVar2 = *(ushort *)(puVar8 + 2);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    pvVar6 = (void *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))((uint)uVar2 * 4);
    puVar8[1] = pvVar6;
    memcpy(pvVar6,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    uVar10 = puVar8[1];
    uVar1 = uVar10 + (uint)*(ushort *)(puVar8 + 2) * 4;
    if (uVar10 < uVar1) {
      do {
        uVar10 = uVar10 + 4;
        FUN_00c725e0();
      } while (uVar10 < uVar1);
      FUN_009ad460();
      return;
    }
    break;
  case 0xd:
    FUN_00c725e0();
    FUN_00c725e0();
    if (in_ECX[5] == (in_ECX[6] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 4,0x20);
    }
    puVar9 = (undefined4 *)(in_ECX[5] * 0x20 + in_ECX[4]);
    if (puVar9 != (undefined4 *)0x0) {
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    in_ECX[5] = in_ECX[5] + 1;
    in_ECX[1] = in_ECX[1] + -1;
    FUN_009ad460();
    return;
  case 0x10:
    uVar2 = *(ushort *)(puVar8 + 2);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    pvVar6 = (void *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))((uint)uVar2 * 4);
    puVar8[1] = pvVar6;
    memcpy(pvVar6,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    uVar10 = puVar8[1];
    uVar1 = uVar10 + (uint)*(ushort *)(puVar8 + 2) * 4;
    if (uVar10 < uVar1) {
      do {
        uVar10 = uVar10 + 4;
        FUN_00c725e0();
      } while (uVar10 < uVar1);
      FUN_009ad460();
      return;
    }
    break;
  case 0x11:
    uVar2 = *(ushort *)(puVar8 + 2);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    pvVar6 = (void *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))((uint)uVar2 * 4);
    puVar8[1] = pvVar6;
    memcpy(pvVar6,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    uVar10 = puVar8[1];
    uVar1 = uVar10 + (uint)*(ushort *)(puVar8 + 2) * 4;
    if (uVar10 < uVar1) {
      do {
        uVar10 = uVar10 + 4;
        FUN_00c725e0();
      } while (uVar10 < uVar1);
      FUN_009ad460();
      return;
    }
    break;
  case 0x12:
    FUN_00c725e0();
    pvVar5 = TlsGetValue(DAT_022a13a8);
    uVar4 = (**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))(0x20);
    puVar8[2] = uVar4;
    FUN_009f36e0(param_1[2]);
    FUN_009ad460();
    return;
  case 0x14:
    FUN_00c725e0();
    FUN_00c725e0();
    FUN_009ad460();
    return;
  case 0x18:
    uVar2 = *(ushort *)(puVar8 + 2);
    pvVar5 = TlsGetValue(DAT_022a13a8);
    pvVar6 = (void *)(**(code **)(**(int **)((int)pvVar5 + 0x2c) + 4))((uint)uVar2 * 4);
    puVar8[1] = pvVar6;
    memcpy(pvVar6,(void *)param_1[1],(uint)*(ushort *)(param_1 + 2) * 4);
    uVar10 = puVar8[1];
    uVar1 = uVar10 + (uint)*(ushort *)(puVar8 + 2) * 4;
    if (uVar10 < uVar1) {
      do {
        uVar10 = uVar10 + 4;
        FUN_00c725e0();
      } while (uVar10 < uVar1);
      FUN_009ad460();
      return;
    }
    break;
  case 0x1f:
    FUN_00c725e0();
    in_ECX[1] = in_ECX[1] + -1;
    *(int *)(in_ECX[3] + 0x84) = *(int *)(in_ECX[3] + 0x84) + -1;
    FUN_009ad460();
    return;
  case 0x20:
    FUN_00536040();
    in_ECX[1] = in_ECX[1] + -1;
    *(int *)(in_ECX[3] + 0x84) = *(int *)(in_ECX[3] + 0x84) + -1;
    FUN_009ad460();
    return;
  case 0x25:
    FUN_0060bc10();
    FUN_0060bc10();
    FUN_009ad460();
    return;
  }
  FUN_009ad460();
  return;
}

