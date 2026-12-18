// rea decompile_all
// name: FUN_00c86960
// address: 0xc86960
// body: available
// range: 0xc86960-0xc86dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c86960(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  LPVOID pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *in_ECX;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  in_ECX[1] = 0xffff0001;
  in_ECX[2] = hkpWorldDeletionListener::vftable;
  in_ECX[3] = hkpPhantomOverlapListener::vftable;
  in_ECX[4] = hkpWorldPostSimulationListener::vftable;
  puVar1 = in_ECX + 3;
  *in_ECX = hkpBroadPhaseBorder::vftable;
  in_ECX[2] = hkpBroadPhaseBorder::vftable;
  *puVar1 = hkpBroadPhaseBorder::vftable;
  in_ECX[4] = hkpBroadPhaseBorder::vftable;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0x80000000;
  in_ECX[5] = param_1;
  in_ECX[0xc] = param_2;
  *(undefined1 *)(in_ECX + 0xd) = param_3;
  if (*(short *)((int)in_ECX + 6) != 0) {
    do {
      uVar2 = in_ECX[1];
      LOCK();
      uVar5 = in_ECX[1];
      if (uVar2 == uVar5) {
        in_ECX[1] = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar5 = uVar2;
      }
      else {
      }
      UNLOCK();
    } while (uVar5 != uVar2);
  }
  FUN_00c47320(in_ECX + 2);
  FUN_00c471e0(in_ECX + 4);
  iVar7 = in_ECX[5];
  uVar3 = *(undefined4 *)(iVar7 + 0x344);
  uVar4 = *(undefined4 *)(iVar7 + 0x340);
  local_38 = *(int *)(iVar7 + 0x358);
  local_44 = *(int *)(iVar7 + 0x34c);
  local_48 = *(int *)(iVar7 + 0x348);
  local_40 = *(int *)(iVar7 + 0x350);
  local_3c = *(int *)(iVar7 + 0x354);
  local_34 = *(int *)(iVar7 + 0x35c);
  local_30 = local_40;
  local_2c = uVar3;
  local_28 = local_48;
  local_24 = local_44;
  local_20 = local_40;
  local_1c = local_3c;
  local_18 = local_38;
  local_14 = local_34;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xd0);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_00c70cf0(&local_34,0);
  }
  *(undefined1 *)(iVar7 + 0x28) = 3;
  FUN_00c7e5d0(puVar1);
  in_ECX[6] = iVar7;
  FUN_00c46f60(iVar7);
  local_20 = local_40;
  local_1c = local_3c;
  local_18 = local_38;
  local_28 = local_48;
  local_30 = uVar4;
  local_2c = uVar3;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xd0);
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_00c70cf0(&local_38,0);
  }
  *(undefined1 *)(iVar8 + 0x28) = 3;
  FUN_00c7e5d0(puVar1);
  in_ECX[7] = iVar8;
  FUN_00c46f60(iVar8);
  local_34 = local_44;
  local_24 = local_44;
  local_28 = local_48;
  local_2c = local_3c;
  local_20 = local_40;
  local_1c = local_3c;
  local_38 = iVar7;
  local_30 = uVar4;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar9 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xd0);
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = FUN_00c70cf0(&local_3c,0);
  }
  *(undefined1 *)(iVar9 + 0x28) = 3;
  FUN_00c7e5d0(puVar1);
  in_ECX[8] = iVar9;
  FUN_00c46f60(iVar9);
  local_24 = local_44;
  local_3c = iVar8;
  local_38 = iVar7;
  local_30 = uVar4;
  local_2c = uVar3;
  local_28 = iVar7;
  local_20 = uVar4;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar10 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xd0);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = FUN_00c70cf0(&local_40,0);
  }
  *(undefined1 *)(iVar10 + 0x28) = 3;
  FUN_00c7e5d0(puVar1);
  in_ECX[9] = iVar10;
  FUN_00c46f60(iVar10);
  local_38 = local_48;
  local_34 = local_44;
  local_28 = local_48;
  local_24 = local_44;
  local_40 = iVar9;
  local_3c = iVar8;
  local_30 = uVar4;
  local_2c = uVar3;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar11 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xd0);
  if (iVar11 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = FUN_00c70cf0(&local_44,0);
  }
  *(undefined1 *)(iVar11 + 0x28) = 3;
  FUN_00c7e5d0(puVar1);
  in_ECX[10] = iVar11;
  FUN_00c46f60(iVar11);
  local_44 = iVar10;
  local_40 = iVar9;
  local_3c = iVar8;
  local_38 = iVar7;
  local_30 = uVar4;
  local_2c = iVar8;
  local_28 = iVar7;
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xd0);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_00c70cf0(&local_48,0);
  }
  *(undefined1 *)(iVar7 + 0x28) = 3;
  FUN_00c7e5d0(puVar1);
  in_ECX[0xb] = iVar7;
  FUN_00c46f60(iVar7);
  return;
}

