// rea decompile_all
// name: FUN_00424490
// address: 0x424490
// body: available
// range: 0x424490-0x4245b9 inclusive
// range: 0x4245c0-0x4247f8 inclusive
// range: 0x424800-0x424a38 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424490(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *in_ECX;
  int iVar10;
  int unaff_EBX;
  uint uVar11;
  code *pcVar12;
  code *pcStack_54;
  code *local_50;
  uint uStack_44;
  char local_3c;
  undefined1 local_20 [28];
  
  iVar10 = *param_1;
  if ((*(int *)(iVar10 + 0x5c) == 0) &&
     ((in_ECX[0x42] == 0 ||
      (iVar6 = FUN_004129f0(local_20,in_ECX + 0x18,in_ECX + 0x28,in_ECX + 0x38,iVar10), iVar6 != 0))
     )) {
    iVar6 = *in_ECX;
    if (((*(byte *)(iVar6 + 0xa70) & 2) == 0) || (iVar9 = *(int *)(iVar6 + 0xa78), iVar9 == 0)) {
      FUN_00411ec0();
    }
    else {
      uVar1 = param_1[1];
      if ((((int)uVar1 < 0) || (*(int *)(iVar9 + 0xc) <= (int)uVar1)) ||
         (iVar9 = *(int *)(*(int *)(*(int *)(iVar9 + 4) + uVar1 * 4) + 4), iVar9 == 0)) {
        iVar6 = FUN_00414670();
        FUN_0041c560(*in_ECX,*(undefined4 *)(iVar6 + 0x10));
        FUN_0043e7e0();
      }
      else {
        uVar7 = FUN_0042fdf0(iVar9,iVar6,0xffffffff,0);
        if ((uVar7 & 2) != 0) {
          return;
        }
        iVar6 = in_ECX[0x46];
        if (((iVar6 == 0) || (*(uint *)(iVar6 + 8) <= uVar1)) ||
           ((iVar6 = uVar1 * 0x90 + *(int *)(iVar6 + 0xc), iVar6 == 0 ||
            (uVar1 = *(uint *)(iVar6 + 4), uVar1 == 0)))) {
          *(undefined4 *)(*in_ECX + 0xaf4) = 0;
          FUN_0042fd40(iVar9,3);
        }
        else {
          uVar7 = 0;
          do {
            FUN_00424fb0(in_ECX[1]);
            uVar7 = uVar7 + 1;
          } while (uVar7 < 4);
          local_3c = (char)uVar1;
          puVar8 = (undefined4 *)(iVar6 + 0x50);
          if ((uVar1 & 0x10) == 0) {
            puVar8 = (undefined4 *)PTR_DAT_01ed7834;
          }
          iVar2 = in_ECX[1];
          *(undefined4 *)(iVar2 + 0x410) = *puVar8;
          *(undefined4 *)(iVar2 + 0x414) = puVar8[1];
          *(undefined4 *)(iVar2 + 0x418) = puVar8[2];
          *(undefined4 *)(iVar2 + 0x41c) = puVar8[3];
          puVar8 = (undefined4 *)(iVar6 + 0x60);
          if ((uVar1 & 0x20) == 0) {
            puVar8 = (undefined4 *)PTR_DAT_01ed7834;
          }
          iVar2 = in_ECX[1];
          *(undefined4 *)(iVar2 + 0x420) = *puVar8;
          *(undefined4 *)(iVar2 + 0x424) = puVar8[1];
          *(undefined4 *)(iVar2 + 0x428) = puVar8[2];
          *(undefined4 *)(iVar2 + 0x42c) = puVar8[3];
          puVar8 = (undefined4 *)(iVar6 + 0x70);
          if ((uVar1 & 0x40) == 0) {
            puVar8 = (undefined4 *)PTR_DAT_01ed7834;
          }
          iVar2 = in_ECX[1];
          *(undefined4 *)(iVar2 + 0x430) = *puVar8;
          *(undefined4 *)(iVar2 + 0x434) = puVar8[1];
          *(undefined4 *)(iVar2 + 0x438) = puVar8[2];
          *(undefined4 *)(iVar2 + 0x43c) = puVar8[3];
          puVar8 = (undefined4 *)(iVar6 + 0x80);
          if (-1 < local_3c) {
            puVar8 = (undefined4 *)PTR_DAT_01ed7834;
          }
          iVar6 = in_ECX[1];
          *(undefined4 *)(iVar6 + 0x440) = *puVar8;
          *(undefined4 *)(iVar6 + 0x444) = puVar8[1];
          *(undefined4 *)(iVar6 + 0x448) = puVar8[2];
          *(undefined4 *)(iVar6 + 0x44c) = puVar8[3];
          FUN_0042fd40(iVar9,3);
        }
      }
    }
    if (((*(byte *)(*in_ECX + 0xa70) & 1) != 0) && (*(int *)(*in_ECX + 0xa74) != 0)) {
      FUN_00424a40(param_1);
    }
    if ((*(uint *)(*in_ECX + 0xa70) & 0x200) != 0) {
      FUN_00424e70(*in_ECX);
    }
    if ((_DAT_026b9fcc & 1) == 0) {
      _DAT_026b9fcc = _DAT_026b9fcc | 1;
      FUN_00415ce0();
      _atexit((_func_4879 *)&LAB_01129a80);
    }
    uVar3 = *(undefined4 *)(*(int *)(DAT_026b9f48 + *(int *)(iVar10 + 0x48) * 4) + 4);
    puVar8 = (undefined4 *)(**(code **)(**(int **)(*in_ECX + 0xa6c) + 0x10))(2,4);
    *puVar8 = 0x380002;
    puVar8[1] = uVar3;
    FUN_0044d9b0(*in_ECX);
    uVar3 = *(undefined4 *)(iVar10 + 0x38);
    uVar4 = *(undefined4 *)(in_ECX[2] + 0x58);
    iVar10 = (*(int *)(iVar10 + 0x3c) != 0) + 4;
    uVar1 = param_1[2];
    uStack_44 = 0;
    if (uVar1 != 0) {
      uVar7 = (uint)pcStack_54 & 1;
      do {
        if (uStack_44 < (uint)param_1[2]) {
          local_50 = *(code **)(param_1[3] + uStack_44 * 4);
        }
        else {
          local_50 = (code *)0x0;
        }
        puVar5 = *(uint **)local_50;
        uVar11 = puVar5[2];
        iVar6 = *in_ECX;
        if (uVar11 != 0) {
          if (uVar11 >> 0x18 == *(uint *)(DAT_026b5f3c + 0x1c)) {
            pcStack_54 = local_50;
            if (*(byte *)((uVar11 & 0xfffff) + *(int *)(DAT_026b5f3c + 0xc)) ==
                ((byte)(uVar11 >> 0x14) & 0xf)) {
              iVar9 = (uVar11 & 0xfffff) * 0x10 + *(int *)(DAT_026b5f3c + 4);
            }
            else {
              iVar9 = 0;
            }
          }
          else {
            iVar9 = 0;
          }
          iVar9 = *(int *)(iVar9 + 0xc);
          if (iVar9 != 0) {
            InterlockedIncrement((LONG *)(iVar9 + 8));
            puVar8 = (undefined4 *)(**(code **)(**(int **)(iVar6 + 0xa6c) + 0x10))(2,4);
            *puVar8 = 0x240002;
            puVar8[1] = iVar9;
          }
        }
        if (in_ECX[0x43] != 0) {
          pcStack_54 = *(code **)(local_50 + 4);
          iVar6 = *(int *)(local_50 + 8);
          pcVar12 = (code *)0x0;
          if (pcStack_54 != (code *)0x0) {
            local_50 = FUN_00680000;
            do {
              iVar9 = *(int *)(iVar6 + (int)pcVar12 * 4);
              iVar2 = in_ECX[0x16];
              puVar8 = (undefined4 *)(**(code **)(**(int **)(in_ECX[2] + 0x26c) + 0x10))(0x10,0x10);
              *puVar8 = 0x280010;
              puVar8[1] = (uint)local_50 | 3;
              memcpy(puVar8 + 4,(void *)(iVar9 * 0x40 + iVar2),0x30);
              local_50 = local_50 + 0x30000;
              pcVar12 = pcVar12 + 1;
            } while (pcVar12 < pcStack_54);
          }
        }
        uVar11 = *puVar5;
        if (iVar10 == 4) {
          uVar11 = uVar11 / 3;
        }
        else if (iVar10 == 5) {
          uVar11 = uVar11 - 2;
        }
        if (uVar7 != 0) {
          iVar6 = in_ECX[2];
          puVar8 = (undefined4 *)(**(code **)(**(int **)(iVar6 + 0x26c) + 0x10))(2,4);
          puVar8[1] = pcStack_54;
          *puVar8 = 0x150002;
          *(code **)(iVar6 + 0x58) = pcStack_54;
          puVar8 = (undefined4 *)(**(code **)(**(int **)(in_ECX[2] + 0x26c) + 0x10))(7,4);
          puVar8[1] = unaff_EBX;
          puVar8[5] = local_50;
          *puVar8 = 0x200007;
          puVar8[2] = uVar11;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[6] = 0;
          iVar6 = in_ECX[2];
          puVar8 = (undefined4 *)(**(code **)(**(int **)(iVar6 + 0x26c) + 0x10))(2,4);
          *puVar8 = 0x150002;
          puVar8[1] = uVar4;
          *(undefined4 *)(iVar6 + 0x58) = uVar4;
        }
        puVar8 = (undefined4 *)(**(code **)(**(int **)(in_ECX[2] + 0x26c) + 0x10))(7,4);
        *puVar8 = 0x200007;
        puVar8[1] = iVar10;
        puVar8[2] = uVar11;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[5] = uVar3;
        puVar8[6] = 0;
        uStack_44 = uStack_44 + 1;
      } while (uStack_44 < uVar1);
    }
    if (((*(byte *)(*in_ECX + 0xa70) & 2) != 0) && (unaff_EBX != 0)) {
      FUN_004307c0(unaff_EBX,*in_ECX);
    }
  }
  return;
}

