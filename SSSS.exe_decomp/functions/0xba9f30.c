// rea decompile_all
// name: FUN_00ba9f30
// address: 0xba9f30
// body: available
// range: 0xba9f30-0xbaa248 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba9f30(uint *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int in_ECX;
  int iVar8;
  short *psVar9;
  undefined2 uVar10;
  ushort *puVar11;
  undefined4 local_10;
  int local_8;
  int local_4;
  
  uVar6 = *param_1;
  uVar2 = *(uint *)(in_ECX + 0xa4);
  piVar1 = (int *)(in_ECX + 0xa0);
  puVar11 = (ushort *)(uVar6 * 0x10 + *piVar1);
  iVar4 = (uVar2 >> 5) + 8;
  if (iVar4 == 0) {
    local_10 = 0;
  }
  else {
    local_8 = iVar4 * 4;
    local_10 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_8);
    local_4 = (int)(local_8 + (local_8 >> 0x1f & 3U)) >> 2;
    if (local_4 != 0) goto LAB_00ba9fa7;
  }
  local_4 = -0x80000000;
LAB_00ba9fa7:
  FUN_00ba6090(uVar2,*(undefined2 *)(*(int *)(in_ECX + 0xac) + (uint)puVar11[4] * 4),puVar11,uVar6,
               local_10);
  FUN_00ba8510(param_1,uVar6,local_10,puVar11,param_2);
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_10,local_4 * 4);
  }
  param_1 = (uint *)*piVar1;
  FUN_00ba6de0(puVar11[4],puVar11[5]);
  FUN_00ba6de0(*puVar11,puVar11[2]);
  FUN_00ba6de0(puVar11[1],puVar11[3]);
  FUN_00ba5e10(param_1,uVar2,puVar11);
  if (uVar6 < uVar2 - 1) {
    iVar4 = *piVar1;
    *(undefined4 *)puVar11 = *(undefined4 *)(iVar4 + -0x10 + uVar2 * 0x10);
    iVar4 = iVar4 + -0x10 + uVar2 * 0x10;
    *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(puVar11 + 6) = *(undefined4 *)(iVar4 + 0xc);
    uVar10 = (undefined2)uVar6;
    *(undefined2 *)(*(int *)(in_ECX + 0xac) + 2 + (uint)puVar11[4] * 4) = uVar10;
    *(undefined2 *)(*(int *)(in_ECX + 0xac) + 2 + (uint)puVar11[5] * 4) = uVar10;
    if ((~(byte)puVar11[6] & 1) == 0) {
      *(undefined2 *)((*(uint *)(puVar11 + 6) & 0xfffffffe) + *(int *)(in_ECX + 0xd8)) = uVar10;
    }
    else {
      *(undefined2 *)(*(int *)(in_ECX + 0xb8) + 2 + (uint)*puVar11 * 4) = uVar10;
      *(undefined2 *)(*(int *)(in_ECX + 0xb8) + 2 + (uint)puVar11[2] * 4) = uVar10;
      *(undefined2 *)(*(int *)(in_ECX + 0xc4) + 2 + (uint)puVar11[1] * 4) = uVar10;
      *(undefined2 *)(*(int *)(in_ECX + 0xc4) + 2 + (uint)puVar11[3] * 4) = uVar10;
      **(uint **)(puVar11 + 6) = uVar6;
    }
    if ((*(int *)(in_ECX + 0xd0) != 0) && ((~(byte)puVar11[6] & 1) != 0)) {
      uVar3 = 0x10 - *(short *)(in_ECX + 0xd4);
      param_2 = (uint)uVar3;
      bVar7 = (byte)uVar3;
      uVar5 = (uint)(*(ushort *)(*(int *)(in_ECX + 0xac) + (uint)puVar11[4] * 4) >> (bVar7 & 0x1f));
      if ((uVar5 != 0) &&
         (puVar11[4] <
          *(ushort *)
           (*piVar1 + 10 + (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + -0x10 + uVar5 * 0x10) * 0x10)
         )) {
        uVar5 = uVar5 - 1;
      }
      iVar4 = (*(ushort *)(*(int *)(in_ECX + 0xac) + (uint)puVar11[5] * 4) >> (bVar7 & 0x1f)) - 1;
      if ((int)uVar5 <= iVar4) {
        param_1 = (uint *)(uVar5 << 4);
        param_2 = (iVar4 - uVar5) + 1;
        do {
          iVar8 = *(int *)(in_ECX + 0xd8) + (int)param_1;
          iVar4 = 0;
          if (0 < *(int *)(iVar8 + 8)) {
            psVar9 = *(short **)(iVar8 + 4);
            do {
              if (*psVar9 == (short)((short)uVar2 + -1)) goto LAB_00baa1d8;
              iVar4 = iVar4 + 1;
              psVar9 = psVar9 + 1;
            } while (iVar4 < *(int *)(iVar8 + 8));
          }
          iVar4 = -1;
LAB_00baa1d8:
          param_1 = (uint *)((int)param_1 + 0x10);
          param_2 = param_2 - 1;
          *(undefined2 *)(*(int *)(iVar8 + 4) + iVar4 * 2) = uVar10;
        } while (param_2 != 0);
      }
    }
    FUN_00ba6a80(uVar6);
  }
  iVar4 = uVar2 - 1;
  uVar6 = *(uint *)(in_ECX + 0xa8) & 0x3fffffff;
  if ((int)uVar6 < iVar4) {
    iVar8 = uVar6 * 2;
    if (iVar8 <= iVar4) {
      iVar8 = iVar4;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar1,iVar8,0x10);
  }
  iVar8 = 0;
  if (0 < iVar4 - *(int *)(in_ECX + 0xa4)) {
    do {
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar4 - *(int *)(in_ECX + 0xa4));
  }
  *(int *)(in_ECX + 0xa4) = iVar4;
  return;
}

