// rea decompile_all
// name: FUN_00e2c7d0
// address: 0xe2c7d0
// body: available
// range: 0xe2c7d0-0xe2cadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2c7d0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int local_c;
  int local_8;
  
  if ((param_1 != *(int *)(in_ECX + 0x44)) || (cVar4 = FUN_00e2c110(in_ECX + 0x5c), cVar4 == '\0'))
  {
    piVar1 = (int *)(in_ECX + 0x5c);
    iVar8 = *(int *)(in_ECX + 0x60);
    while (iVar8 = iVar8 + -1, -1 < iVar8) {
      FUN_009bd090();
    }
    *(undefined4 *)(in_ECX + 0x60) = 0;
    FUN_00e2c510();
    local_8 = 0;
    if (0 < param_2[1]) {
      local_c = 0;
      do {
        iVar8 = *param_2 + local_c;
        if (*(uint *)(in_ECX + 0x60) == (*(uint *)(in_ECX + 100) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x14);
        }
        puVar2 = (undefined4 *)(*piVar1 + *(int *)(in_ECX + 0x60) * 0x14);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          FUN_009bd020(&DAT_019f0ff4);
        }
        puVar2 = (undefined4 *)(*piVar1 + *(int *)(in_ECX + 0x60) * 0x14);
        *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(iVar8 + 4);
        *(undefined2 *)((int)puVar2 + 6) = *(undefined2 *)(iVar8 + 6);
        *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(iVar8 + 0xc);
        FUN_009bd0c0(iVar8 + 0x10);
        switch(*(undefined2 *)(iVar8 + 4)) {
        case 1:
          *puVar2 = *(undefined4 *)(in_ECX + 0x58);
          *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + (uint)*(byte *)(iVar8 + 0xc);
          break;
        case 2:
          *puVar2 = *(undefined4 *)(in_ECX + 0x54);
          *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + (uint)*(byte *)(iVar8 + 0xc) * 2;
          break;
        case 3:
          *puVar2 = *(undefined4 *)(in_ECX + 0x50);
          *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + (uint)*(byte *)(iVar8 + 0xc) * 4;
          break;
        case 4:
          bVar3 = *(byte *)(iVar8 + 0xc);
          if ((bVar3 == 3) || (bVar3 == 4)) {
            *puVar2 = *(undefined4 *)(in_ECX + 0x48);
            *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + 0x10;
          }
          else if (bVar3 < 3) {
            *puVar2 = *(undefined4 *)(in_ECX + 0x4c);
            *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + (uint)*(byte *)(iVar8 + 0xc) * 4;
          }
        }
        local_c = local_c + 0x14;
        local_8 = local_8 + 1;
      } while (local_8 < param_2[1]);
    }
    iVar8 = 0;
    if (0 < *(int *)(in_ECX + 0x60)) {
      iVar9 = 0;
      do {
        iVar5 = *piVar1 + iVar9;
        switch(*(undefined2 *)(*piVar1 + 4 + iVar9)) {
        case 1:
          uVar7 = *(undefined4 *)(in_ECX + 0x58);
          goto LAB_00e2c9a1;
        case 2:
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(in_ECX + 0x54);
          break;
        case 3:
          uVar7 = *(undefined4 *)(in_ECX + 0x50);
LAB_00e2c9a1:
          *(undefined4 *)(iVar5 + 8) = uVar7;
          break;
        case 4:
          bVar3 = *(byte *)(*param_2 + iVar9 + 0xc);
          if ((bVar3 == 3) || (bVar3 == 4)) {
            uVar7 = *(undefined4 *)(in_ECX + 0x48);
            goto LAB_00e2c9a1;
          }
          if (bVar3 < 3) {
            *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(in_ECX + 0x4c);
          }
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x14;
      } while (iVar8 < *(int *)(in_ECX + 0x60));
    }
    iVar8 = *(int *)(in_ECX + 0x58) * param_1;
    *(int *)(in_ECX + 0x44) = param_1;
    uVar6 = *(uint *)(in_ECX + 0x40) & 0x3fffffff;
    if ((int)uVar6 < iVar8) {
      iVar9 = uVar6 * 2;
      if (iVar9 <= iVar8) {
        iVar9 = iVar8;
      }
      FUN_009afb80(&param_2,&PTR_vftable_01b05524,in_ECX + 0x38,iVar9,1);
    }
    *(int *)(in_ECX + 0x3c) = iVar8;
    uVar10 = (uint)(*(int *)(in_ECX + 0x54) * param_1) >> 1;
    uVar6 = *(uint *)(in_ECX + 0x34) & 0x3fffffff;
    if (uVar6 < uVar10) {
      uVar6 = uVar6 * 2;
      if (uVar6 <= uVar10) {
        uVar6 = uVar10;
      }
      FUN_009afb80(&param_2,&PTR_vftable_01b05524,in_ECX + 0x2c,uVar6,2);
    }
    *(uint *)(in_ECX + 0x30) = uVar10;
    uVar10 = (uint)(*(int *)(in_ECX + 0x50) * param_1) >> 2;
    uVar6 = *(uint *)(in_ECX + 0x28) & 0x3fffffff;
    if (uVar6 < uVar10) {
      uVar6 = uVar6 * 2;
      if (uVar6 <= uVar10) {
        uVar6 = uVar10;
      }
      FUN_009afb80(&param_2,&PTR_vftable_01b05524,in_ECX + 0x20,uVar6,4);
    }
    *(uint *)(in_ECX + 0x24) = uVar10;
    uVar10 = (uint)(*(int *)(in_ECX + 0x4c) * param_1) >> 2;
    uVar6 = *(uint *)(in_ECX + 0x1c) & 0x3fffffff;
    if (uVar6 < uVar10) {
      uVar6 = uVar6 * 2;
      if (uVar6 <= uVar10) {
        uVar6 = uVar10;
      }
      FUN_009afb80(&param_2,&PTR_vftable_01b05524,in_ECX + 0x14,uVar6,4);
    }
    *(uint *)(in_ECX + 0x18) = uVar10;
    uVar10 = (uint)(*(int *)(in_ECX + 0x48) * param_1) >> 2;
    uVar6 = *(uint *)(in_ECX + 0x10) & 0x3fffffff;
    if (uVar6 < uVar10) {
      uVar6 = uVar6 * 2;
      if (uVar6 <= uVar10) {
        uVar6 = uVar10;
      }
      FUN_009afb80(&param_2,&PTR_vftable_01b05524,in_ECX + 8,uVar6,4);
    }
    *(uint *)(in_ECX + 0xc) = uVar10;
  }
  return;
}

