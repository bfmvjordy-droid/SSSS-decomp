// rea decompile_all
// name: FUN_00aec1e0
// address: 0xaec1e0
// body: available
// range: 0xaec1e0-0xaec34c inclusive
// range: 0xaec350-0xaec5c7 inclusive
// range: 0xaec5d0-0xaec620 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00aec1e0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *in_ECX;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int local_8;
  uint local_4;
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkIndexedTransformSet::vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x80000000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x80000000;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0x80000000;
  piVar1 = in_ECX + 2;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x80000000;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0x80000000;
  uVar2 = param_1[4];
  if ((int)(in_ECX[4] & 0x3fffffff) < (int)uVar2) {
    FUN_009afb80(&local_4,&PTR_vftable_01b05524,piVar1,uVar2,0x40);
  }
  in_ECX[3] = uVar2;
  if (param_1[1] == 0) {
    if (0 < (int)uVar2) {
      local_8 = 0;
      local_4 = uVar2;
      do {
        puVar5 = (undefined4 *)(*piVar1 + local_8);
        *puVar5 = DAT_01b05790;
        puVar5[1] = DAT_01b05794;
        puVar5[2] = DAT_01b05798;
        puVar5[3] = DAT_01b0579c;
        puVar5[4] = DAT_01b057a0;
        puVar5[5] = DAT_01b057a4;
        puVar5[6] = DAT_01b057a8;
        local_8 = local_8 + 0x40;
        local_4 = local_4 - 1;
        puVar5[7] = DAT_01b057ac;
        puVar5[8] = DAT_01b057b0;
        puVar5[9] = DAT_01b057b4;
        puVar5[10] = DAT_01b057b8;
        puVar5[0xb] = DAT_01b057bc;
        puVar5[0xc] = DAT_01b057c0;
        puVar5[0xd] = DAT_01b057c4;
        puVar5[0xe] = DAT_01b057c8;
        puVar5[0xf] = DAT_01b057cc;
      } while (local_4 != 0);
      local_4 = 0;
    }
  }
  else {
    puVar5 = (undefined4 *)param_1[1];
    puVar9 = (undefined4 *)*piVar1;
    local_4 = (uVar2 & 0x3ffffff) << 2;
    uVar7 = uVar2 & 0x3ffffff;
    while (uVar7 != 0) {
      *puVar9 = *puVar5;
      puVar9[1] = puVar5[1];
      puVar9[2] = puVar5[2];
      puVar9[3] = puVar5[3];
      puVar9 = puVar9 + 4;
      puVar5 = puVar5 + 4;
      local_4 = local_4 - 1;
      uVar7 = local_4;
    }
  }
  if (*param_1 != 0) {
    if ((int)(in_ECX[7] & 0x3fffffff) < (int)uVar2) {
      FUN_009afb80(&local_4,&PTR_vftable_01b05524,in_ECX + 5,uVar2,0x40);
    }
    in_ECX[6] = uVar2;
    puVar5 = (undefined4 *)*param_1;
    puVar9 = (undefined4 *)in_ECX[5];
    uVar7 = (uVar2 & 0x3ffffff) << 2;
    uVar4 = uVar2 & 0x3ffffff;
    while (uVar4 != 0) {
      *puVar9 = *puVar5;
      puVar9[1] = puVar5[1];
      puVar9[2] = puVar5[2];
      puVar9[3] = puVar5[3];
      puVar9 = puVar9 + 4;
      puVar5 = puVar5 + 4;
      uVar7 = uVar7 - 1;
      uVar4 = uVar7;
    }
  }
  *(char *)(in_ECX + 0x11) = (char)param_1[5];
  if (param_1[2] != 0) {
    if ((int)(in_ECX[10] & 0x3fffffff) < (int)uVar2) {
      FUN_009afb80(&local_4,&PTR_vftable_01b05524,in_ECX + 8,uVar2,2);
    }
    in_ECX[9] = uVar2;
    memcpy((void *)in_ECX[8],(void *)param_1[2],uVar2 * 2);
  }
  if (param_1[3] != 0) {
    if ((int)(in_ECX[0xd] & 0x3fffffff) < (int)uVar2) {
      FUN_009afb80(&local_4,&PTR_vftable_01b05524,in_ECX + 0xb,uVar2,4);
    }
    iVar10 = in_ECX[0xc] - uVar2;
    while (iVar10 = iVar10 + -1, -1 < iVar10) {
      FUN_009bd090();
    }
    iVar6 = uVar2 - in_ECX[0xc];
    iVar10 = in_ECX[0xb] + in_ECX[0xc] * 4;
    if (0 < iVar6) {
      do {
        if (iVar10 != 0) {
          FUN_009bcee0();
        }
        iVar10 = iVar10 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar10 = 0;
    in_ECX[0xc] = uVar2;
    if (0 < (int)uVar2) {
      do {
        FUN_009bd0c0(param_1[3] + iVar10 * 4);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar2);
    }
  }
  if (param_1[6] != 0) {
    if ((int)(in_ECX[0x10] & 0x3fffffff) < param_1[7]) {
      FUN_009afb80(&local_4,&PTR_vftable_01b05524,in_ECX + 0xe,param_1[7],0xc);
    }
    iVar10 = param_1[7];
    iVar6 = (in_ECX[0xf] - iVar10) + -1;
    if (-1 < iVar6) {
      puVar8 = (uint *)(in_ECX[0xe] + iVar10 * 0xc + 8 + iVar6 * 0xc);
      do {
        puVar8[-1] = 0;
        if (-1 < (int)*puVar8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar8[-2],(*puVar8 & 0x3fffffff) * 2);
        }
        puVar8[-2] = 0;
        *puVar8 = 0x80000000;
        puVar8 = puVar8 + -3;
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
    iVar6 = iVar10 - in_ECX[0xf];
    puVar5 = (undefined4 *)(in_ECX[0xe] + in_ECX[0xf] * 0xc);
    if (0 < iVar6) {
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0x80000000;
        }
        puVar5 = puVar5 + 3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar6 = 0;
    in_ECX[0xf] = iVar10;
    if (0 < param_1[7]) {
      iVar10 = 0;
      do {
        iVar3 = param_1[6];
        *(undefined4 *)(in_ECX[0xe] + iVar10 + 4) = 0;
        FUN_00ae73b0(&PTR_vftable_01b05524,*(undefined4 *)(iVar3 + iVar10),
                     *(undefined4 *)(iVar3 + 4 + iVar10));
        iVar6 = iVar6 + 1;
        iVar10 = iVar10 + 0xc;
      } while (iVar6 < param_1[7]);
      return in_ECX;
    }
  }
  return in_ECX;
}

