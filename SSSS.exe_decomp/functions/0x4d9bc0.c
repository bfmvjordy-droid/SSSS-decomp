// rea decompile_all
// name: FUN_004d9bc0
// address: 0x4d9bc0
// body: available
// range: 0x4d9bc0-0x4d9cbc inclusive
// range: 0x4d9cc0-0x4da11f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d9bc0(float *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  int *piVar8;
  int *piVar9;
  float fVar10;
  undefined1 auStack_1c2 [6];
  int *local_1bc;
  int *local_1b8;
  undefined1 local_1b0 [304];
  undefined **ppuStack_80;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  int local_30;
  int local_2c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f22316;
  local_1c = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (uint)(auStack_1c2 + -0xe);
  ExceptionList = &local_1c;
  uVar1 = *(ushort *)(in_ECX + 3);
  if ((uVar1 & 8) == 0) {
    if ((((uVar1 & 4) == 0) || (in_ECX[0xd] != 0)) || (in_ECX[0x10] != 0)) {
      piVar8 = (int *)in_ECX[0xb];
      while (piVar9 = piVar8, piVar9 != in_ECX + 0xb) {
        fVar10 = *param_1 + (float)piVar9[3];
        piVar9[3] = (int)fVar10;
        if (fVar10 < 0.0) {
          piVar8 = (int *)*piVar9;
        }
        else {
          piVar8 = (int *)*piVar9;
          piVar9[3] = (int)(fVar10 - *param_1);
          if (piVar9 != in_ECX + 0xb) {
            *(int **)piVar9[1] = piVar8;
            *(int *)(*piVar9 + 4) = piVar9[1];
            piVar9[1] = 0;
            *piVar9 = 0;
            in_ECX[0xd] = in_ECX[0xd] + -1;
          }
          if (piVar9 != (int *)0x0) {
            *piVar9 = (int)(in_ECX + 0xe);
            piVar9[1] = in_ECX[0xf];
            *(int **)in_ECX[0xf] = piVar9;
            in_ECX[0xf] = (int)piVar9;
            in_ECX[0x10] = in_ECX[0x10] + 1;
          }
        }
      }
      piVar8 = (int *)in_ECX[0xe];
      if ((int *)in_ECX[0xe] != in_ECX + 0xe) {
        do {
          iVar6 = (**(code **)(*in_ECX + 0x40))(piVar8,param_1,uVar3);
          piVar9 = piVar8;
          if (iVar6 == 2) {
            if (in_ECX[0x11] == 0) goto LAB_004d9ec4;
            piVar5 = (int *)(in_ECX[0x11] + -4);
            while( true ) {
              if (in_ECX == (int *)0xffffffbc) {
                piVar7 = (int *)0x0;
              }
              else {
                piVar7 = in_ECX + 0x10;
              }
              if (piVar5 == piVar7) break;
              FUN_004d2b20();
              local_14 = 1;
              FUN_004d6d60();
              local_50 = *(undefined8 *)(piVar8 + 8);
              local_30 = piVar8[2];
              local_2c = in_ECX[8];
              local_48 = *(undefined8 *)(piVar8 + 10);
              local_40 = *(undefined8 *)(piVar8 + 0xc);
              local_38 = *(undefined8 *)(piVar8 + 0xe);
              (**(code **)(*piVar5 + 0xc))(local_1b0);
              local_14 = 0xffffffff;
              ppuStack_80 = XG::Eva::EmRandom::vftable;
              if (piVar5[1] == 0) {
LAB_004d9ec4:
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)(piVar5[1] + -4);
              }
            }
            if (piVar8 != (int *)0x0) {
              piVar9 = (int *)*piVar8;
            }
            if (piVar8 != in_ECX + 0xe) {
              *(int *)piVar8[1] = *piVar8;
              *(int *)(*piVar8 + 4) = piVar8[1];
              piVar8[1] = 0;
              *piVar8 = 0;
              in_ECX[0x10] = in_ECX[0x10] + -1;
            }
            iVar6 = in_ECX[9];
            if (*(int *)(iVar6 + 4) != 0) {
              EnterCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x20));
              iVar2 = *(int *)(iVar6 + 4);
              if ((piVar8 != (int *)0x0) && (*(int *)(iVar2 + 0x10) != 0)) {
                iVar4 = *(int *)(iVar2 + 0x10) + -1;
                *(int *)(iVar2 + 0x10) = iVar4;
                *(int **)(*(int *)(iVar2 + 8) + iVar4 * 4) = piVar8;
              }
              LeaveCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x20));
            }
          }
          else if (piVar8 != (int *)0x0) {
            piVar9 = (int *)*piVar8;
          }
          piVar8 = piVar9;
        } while (piVar9 != in_ECX + 0xe);
      }
      if (*(int *)(in_ECX[8] + 0x14) != 0) {
        for (iVar6 = in_ECX[7] + *(int *)(in_ECX[8] + 0x14); iVar6 != 0;
            iVar6 = in_ECX[7] + *(int *)(iVar6 + 0x18)) {
          if (((*(ushort *)(iVar6 + 2) & 0xff00) == 0x300) &&
             (local_1bc = (int *)in_ECX[0xe], local_1bc != in_ECX + 0xe)) {
            do {
              switch(*(undefined2 *)(iVar6 + 2)) {
              case 0x300:
                FUN_004d5fd0(param_1);
                break;
              case 0x301:
                FUN_004d6130(local_1bc);
                break;
              case 0x302:
                FUN_004d6200(local_1bc,param_1);
                break;
              case 0x303:
                FUN_004d6330(param_1);
                break;
              case 0x304:
                FUN_004d64e0(param_1);
                break;
              case 0x305:
                FUN_004d6680(local_1bc);
              }
              if (local_1bc != (int *)0x0) {
                local_1bc = (int *)*local_1bc;
              }
            } while (local_1bc != in_ECX + 0xe);
          }
          if (*(int *)(iVar6 + 0x18) == 0) break;
        }
      }
    }
    else {
      FUN_004d45b0();
    }
  }
  else if ((uVar1 & 0x10) != 0) {
    piVar8 = (int *)in_ECX[0xb];
    if ((int *)in_ECX[0xb] != in_ECX + 0xb) {
      do {
        local_1b8 = piVar8;
        if (piVar8 != (int *)0x0) {
          local_1b8 = (int *)*piVar8;
        }
        if (piVar8 != in_ECX + 0xb) {
          *(int *)piVar8[1] = *piVar8;
          *(int *)(*piVar8 + 4) = piVar8[1];
          piVar8[1] = 0;
          *piVar8 = 0;
          in_ECX[0xd] = in_ECX[0xd] + -1;
        }
        iVar6 = in_ECX[9];
        if (*(int *)(iVar6 + 4) != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x20));
          iVar2 = *(int *)(iVar6 + 4);
          if ((piVar8 != (int *)0x0) && (*(int *)(iVar2 + 0x10) != 0)) {
            iVar4 = *(int *)(iVar2 + 0x10) + -1;
            *(int *)(iVar2 + 0x10) = iVar4;
            *(int **)(*(int *)(iVar2 + 8) + iVar4 * 4) = piVar8;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x20));
        }
        piVar8 = local_1b8;
      } while (local_1b8 != in_ECX + 0xb);
    }
    piVar8 = (int *)in_ECX[0xe];
    if ((int *)in_ECX[0xe] != in_ECX + 0xe) {
      do {
        if (in_ECX[0x11] == 0) goto LAB_004d9cb9;
        piVar9 = (int *)(in_ECX[0x11] + -4);
        while( true ) {
          if (in_ECX == (int *)0xffffffbc) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = in_ECX + 0x10;
          }
          if (piVar9 == piVar5) break;
          FUN_004d2b20();
          local_14 = 0;
          FUN_004d6d60();
          local_50 = *(undefined8 *)(piVar8 + 8);
          local_30 = piVar8[2];
          local_2c = in_ECX[8];
          local_48 = *(undefined8 *)(piVar8 + 10);
          local_40 = *(undefined8 *)(piVar8 + 0xc);
          local_38 = *(undefined8 *)(piVar8 + 0xe);
          (**(code **)(*piVar9 + 0xc))(local_1b0);
          local_14 = 0xffffffff;
          if (piVar9[1] == 0) {
LAB_004d9cb9:
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)(piVar9[1] + -4);
          }
        }
        local_1bc = piVar8;
        if (piVar8 != (int *)0x0) {
          local_1bc = (int *)*piVar8;
        }
        if (piVar8 != in_ECX + 0xe) {
          *(int *)piVar8[1] = *piVar8;
          *(int *)(*piVar8 + 4) = piVar8[1];
          piVar8[1] = 0;
          *piVar8 = 0;
          in_ECX[0x10] = in_ECX[0x10] + -1;
        }
        iVar6 = in_ECX[9];
        if (*(int *)(iVar6 + 4) != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x20));
          iVar2 = *(int *)(iVar6 + 4);
          if ((piVar8 != (int *)0x0) && (*(int *)(iVar2 + 0x10) != 0)) {
            iVar4 = *(int *)(iVar2 + 0x10) + -1;
            *(int *)(iVar2 + 0x10) = iVar4;
            *(int **)(*(int *)(iVar2 + 8) + iVar4 * 4) = piVar8;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x20));
        }
        piVar8 = local_1bc;
      } while (local_1bc != in_ECX + 0xe);
    }
    *(ushort *)(in_ECX + 3) = *(ushort *)(in_ECX + 3) & 0xffef;
  }
  FUN_004d45e0(param_1);
  ExceptionList = local_1c;
  return;
}

