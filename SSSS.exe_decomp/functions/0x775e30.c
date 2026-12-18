// rea decompile_all
// name: FUN_00775e30
// address: 0x775e30
// body: available
// range: 0x775e30-0x77609c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00775e30(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int in_ECX;
  undefined4 *puVar8;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined4 *local_14;
  
  local_20 = in_ECX;
  local_1c = FUN_0076feb0();
  local_14 = (undefined4 *)(in_ECX + 0x160);
  local_18 = FUN_0076ff20();
  iVar4 = FUN_0076feb0();
  local_18 = *(uint *)(local_18 + 4) >> 0xe & 1;
  FUN_004354f0(*(undefined4 *)(in_ECX + 0xc + iVar4 * 4));
  iVar2 = *(int *)(in_ECX + 0xc + local_1c * 4);
  *(int *)(in_ECX + 4) = iVar2;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 0x2c + iVar4 * 4);
  if (iVar2 != 0) {
    FUN_00435bb0((int)*(short *)(param_1 + 2));
    iVar2 = local_20;
    puVar6 = local_14;
    puVar8 = (undefined4 *)(in_ECX + 0x198);
    for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_0076fec0(*(undefined4 *)(local_20 + 8));
    uVar5 = FUN_0076fee0();
    *(undefined4 *)(local_20 + 0x154) = 1;
    local_20 = uVar5;
    FUN_00770350(param_1);
    FUN_0076fec0(*(undefined4 *)(iVar2 + 4));
    uVar5 = 0x3f800000;
    fVar1 = *(float *)(param_1 + 0x18);
    if (NAN(fVar1) || 1.0 < fVar1 == (fVar1 == 1.0)) {
      uVar5 = 0;
    }
    *(undefined4 *)(iVar2 + 0x1d0) = uVar5;
    *(undefined4 *)(iVar2 + 0x1d4) = *(undefined4 *)(param_1 + 0x18);
    FUN_0076fcc0(1);
    if ((param_2 == 0) && (local_18 == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined4 *)(iVar2 + 0x15c) = uVar5;
    *(undefined4 *)(iVar2 + 0x1dc) = 0;
    *(undefined4 *)(iVar2 + 0x3a0) = 1;
    if ((*(uint *)(param_1 + 4) & 0x200) != 0) {
      uVar5 = FUN_0051bcb0(local_20);
      FUN_00771450(uVar5);
      FUN_0076fcc0(0);
      *(undefined4 *)(iVar2 + 0x3a0) = 0;
    }
    puVar3 = PTR_DAT_01ed7834;
    *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)PTR_DAT_01ed7834;
    *(undefined4 *)(iVar2 + 0xb4) = *(undefined4 *)(puVar3 + 4);
    *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(puVar3 + 8);
    *(undefined4 *)(iVar2 + 0xbc) = *(undefined4 *)(puVar3 + 0xc);
    if ((*(byte *)(param_1 + 4) & 0x20) != 0) {
      FUN_00570060(0,0);
      puVar6 = &local_40;
      FUN_00770910(&local_30);
      puVar6 = (undefined4 *)FUN_00429690(puVar6);
      *(undefined4 *)(iVar2 + 0xb0) = *puVar6;
      *(undefined4 *)(iVar2 + 0xb4) = puVar6[1];
      *(undefined4 *)(iVar2 + 0xb8) = puVar6[2];
      *(undefined4 *)(iVar2 + 0xbc) = puVar6[3];
      FUN_0076fcc0(1);
      *(undefined4 *)(iVar2 + 0x3a0) = 1;
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0xbf800000;
    local_34 = 0x3f800000;
    iVar4 = FUN_00774a40(local_50,&local_40,1);
    local_2c = *(undefined4 *)(iVar4 + 4);
    local_30 = 0x3727c5ac;
    local_28 = *(undefined4 *)(iVar4 + 8);
    local_24 = *(undefined4 *)(iVar4 + 0xc);
    FUN_004cce20(&local_40,&local_30);
    FUN_007c2860();
    piVar7 = (int *)FUN_007c12f0();
    if (*piVar7 == 0) {
      FUN_00770160(1);
    }
    *(undefined4 *)(iVar2 + 0x154) = 1;
  }
  return;
}

