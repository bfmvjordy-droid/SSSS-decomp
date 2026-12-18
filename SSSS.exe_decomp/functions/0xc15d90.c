// rea decompile_all
// name: FUN_00c15d90
// address: 0xc15d90
// body: available
// range: 0xc15d90-0xc15e28 inclusive
// range: 0xc15e30-0xc161e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c15d90(int *param_1,undefined4 *param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  LPVOID pvVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piStack_f0;
  byte *pbStack_ec;
  int iStack_e8;
  int *piStack_e0;
  int *piStack_d8;
  int local_d4;
  int local_d0;
  int *piStack_cc;
  byte *local_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [4];
  byte abStack_b4 [4];
  int aiStack_b0 [31];
  byte abStack_34 [48];
  
  piVar7 = *(int **)*param_1;
  local_d0 = 0;
  local_d4 = 0;
  local_c8 = (byte *)piVar7;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  piStack_f0 = (int *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x200);
  if (piStack_f0 == (int *)0x0) {
    piStack_f0 = (int *)0x0;
  }
  else {
    *piStack_f0 = 0;
  }
  piStack_e0 = piVar7 + 4;
  pbVar9 = (byte *)(piStack_f0 + 4);
  piStack_bc = (int *)(*piVar7 + 0x10 + (int)piVar7);
  local_c8 = (byte *)(piStack_f0 + 0x80);
  iStack_e8 = 1;
  pbStack_ec = (byte *)0x0;
  do {
    bVar3 = false;
LAB_00c15e10:
    do {
      do {
        uVar10 = (uint)(*(byte *)((int)piStack_e0 + 3) >> 4);
        piVar7 = piStack_e0 + 3;
        pbVar5 = pbVar9 + 8;
        do {
          uStack_c0 = *(undefined4 *)(pbVar5 + ((int)piStack_e0 - (int)pbVar9));
          iVar8 = piVar7[-2];
          iVar13 = *piVar7;
          *(int *)(pbVar5 + -8) = piVar7[-3];
          *(undefined4 *)pbVar5 = uStack_c0;
          *(int *)(pbVar5 + -4) = iVar8;
          *(int *)(pbVar5 + 4) = iVar13;
          uVar10 = uVar10 - 1;
          piVar7 = piVar7 + 4;
          pbVar5 = pbVar5 + 0x10;
        } while (0 < (int)uVar10);
        piStack_e0 = (int *)((int)piStack_e0 + (uint)*(byte *)((int)piStack_e0 + 3));
        puVar11 = param_2;
        pbVar5 = abStack_34;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *(undefined4 *)pbVar5 = *puVar11;
          puVar11 = puVar11 + 1;
          pbVar5 = pbVar5 + 4;
        }
        iVar8 = 0x10;
        switch(*pbVar9 & 0xf7) {
        case 1:
          pbVar9 = pbVar9 + 0x10;
          break;
        case 4:
        case 5:
          iVar8 = 0x20;
        case 2:
        case 3:
        case 6:
          pbVar9 = (byte *)(*param_3)(abStack_34,pbVar9,pbVar9 + iVar8);
        }
        if (piStack_e0 == piStack_bc) {
          if (piStack_d8 != (int *)0x0) {
            pvVar4 = TlsGetValue(DAT_022a13a8);
            (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(piStack_d8,0x200);
          }
          piStack_d8 = piStack_cc;
          if (param_1[1] <= iStack_e8) {
            if (bVar3) {
              iStack_c4 = (int)pbVar9 - (int)abStack_b4;
              iVar8 = iStack_c4 >> 4;
              piVar7 = aiStack_b0 + 1;
              pbVar9 = pbStack_ec + 0x18 + (int)piStack_f0;
              do {
                local_d0 = piVar7[1];
                iVar13 = *piVar7;
                iVar12 = piVar7[-2];
                *(int *)(pbVar9 + -4) = piVar7[-1];
                *(int *)(pbVar9 + -8) = iVar12;
                *(int *)pbVar9 = iVar13;
                *(int *)(pbVar9 + 4) = local_d0;
                iVar8 = iVar8 + -1;
                piVar7 = piVar7 + 4;
                pbVar9 = pbVar9 + 0x10;
              } while (0 < iVar8);
              pbVar9 = pbStack_ec + iStack_c4;
            }
            else {
              pbVar9 = pbVar9 + (-0x10 - (int)piStack_f0);
            }
            *piStack_f0 = (int)pbVar9;
            iVar8 = local_d4 + 1;
            if ((int)(param_1[2] & 0x3fffffffU) < iVar8) {
              iVar13 = (param_1[2] & 0x3fffffffU) * 2;
              if (iVar13 <= iVar8) {
                iVar13 = iVar8;
              }
              FUN_009afb80(&local_d0,&PTR_vftable_01b05524,param_1,iVar13,4);
            }
            param_1[1] = iVar8;
            *(int **)(*param_1 + local_d4 * 4) = piStack_f0;
            if (piStack_cc != (int *)0x0) {
              pvVar4 = TlsGetValue(DAT_022a13a8);
              (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 8))(piStack_cc,0x200);
            }
            return;
          }
          piStack_cc = *(int **)(*param_1 + iStack_e8 * 4);
          piStack_e0 = piStack_cc + 4;
          piStack_bc = (int *)(*piStack_cc + 0x10 + (int)piStack_cc);
          iStack_e8 = iStack_e8 + 1;
        }
      } while (pbVar9 + 0x80 <= local_c8);
      if (!bVar3) {
        local_c8 = abStack_34;
        pbStack_ec = pbVar9 + (-0x10 - (int)piStack_f0);
        bVar3 = true;
        pbVar9 = abStack_b4;
        goto LAB_00c15e10;
      }
      iVar8 = (int)pbVar9 - (int)abStack_b4;
      iVar13 = iVar8 >> 4;
      if (iVar8 <= 0x1f0 - (int)pbStack_ec) {
        piVar7 = aiStack_b0 + 1;
        pbVar9 = pbStack_ec + 0x18 + (int)piStack_f0;
        iVar12 = iVar13;
        do {
          iVar1 = piVar7[1];
          iVar6 = *piVar7;
          iVar2 = piVar7[-2];
          *(int *)(pbVar9 + -4) = piVar7[-1];
          *(int *)(pbVar9 + -8) = iVar2;
          *(int *)pbVar9 = iVar6;
          *(int *)(pbVar9 + 4) = iVar1;
          iVar12 = iVar12 + -1;
          piVar7 = piVar7 + 4;
          pbVar9 = pbVar9 + 0x10;
        } while (0 < iVar12);
        pbStack_ec = pbStack_ec + iVar8;
        if ((int)pbStack_ec < 0x1f0) {
          pbVar9 = abStack_b4;
          goto LAB_00c15e10;
        }
        bVar3 = false;
      }
      *piStack_f0 = (int)pbStack_ec;
      if (iStack_e8 <= local_d4) {
        iVar1 = param_1[1];
        iVar12 = iVar1 + 1;
        if ((int)(param_1[2] & 0x3fffffffU) < iVar12) {
          iVar6 = (param_1[2] & 0x3fffffffU) * 2;
          if (iVar6 <= iVar12) {
            iVar6 = iVar12;
          }
          FUN_009afb80(auStack_b8,&PTR_vftable_01b05524,param_1,iVar6,4);
        }
        iVar6 = *param_1 + iStack_e8 * 4;
        FUN_009d1db0(iVar6 + 4,iVar6,(iVar1 - iStack_e8) * 4);
        iStack_e8 = iStack_e8 + 1;
        param_1[1] = iVar12;
      }
      *(int **)(*param_1 + local_d4 * 4) = piStack_f0;
      local_d4 = local_d4 + 1;
      if (piStack_d8 == (int *)0x0) {
        pvVar4 = TlsGetValue(DAT_022a13a8);
        piStack_f0 = (int *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x200);
        if (piStack_f0 == (int *)0x0) {
          piStack_f0 = (int *)0x0;
        }
        else {
          *piStack_f0 = 0;
        }
      }
      else {
        piStack_f0 = piStack_d8;
        piStack_d8 = (int *)0x0;
      }
      pbVar9 = (byte *)(piStack_f0 + 4);
      local_c8 = (byte *)(piStack_f0 + 0x80);
    } while (!bVar3);
    pbVar5 = abStack_b4;
    piVar7 = piStack_f0 + 6;
    do {
      iStack_c4 = *(int *)(abStack_b4 + -(int)pbVar9 + (int)piVar7);
      local_d0 = *(int *)((int)aiStack_b0 + -(int)pbVar9 + (int)piVar7);
      iVar12 = *(int *)pbVar5;
      piVar7[-1] = *(int *)(pbVar5 + 4);
      *piVar7 = iStack_c4;
      piVar7[-2] = iVar12;
      piVar7[1] = local_d0;
      iVar13 = iVar13 + -1;
      pbVar5 = pbVar5 + 0x10;
      piVar7 = piVar7 + 4;
    } while (0 < iVar13);
    pbVar9 = pbVar9 + iVar8;
  } while( true );
}

