// rea decompile_all
// name: FUN_00b539b0
// address: 0xb539b0
// body: available
// range: 0xb539b0-0xb53cf6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b539b0(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iStack_24;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar9 = *(int **)((int)param_1 + 0xc);
  local_c = 0;
  local_8 = 0;
  local_4 = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    do {
      iVar1 = *(int *)(in_ECX + 8);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0xe00) == 0)) {
        iVar1 = FUN_00b68860();
      }
      if (iVar1 == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = *(undefined4 **)(iVar1 + 0xe00);
        *(undefined4 *)(iVar1 + 0xe00) = *puVar7;
        puVar7[0x18] = iVar1;
        *(int *)(iVar1 + 0xe0c) = *(int *)(iVar1 + 0xe0c) + 1;
        puVar7[4] = piVar9[4];
        puVar7[5] = piVar9[5];
        puVar7[6] = piVar9[6];
        puVar7[7] = piVar9[7];
        puVar7[8] = piVar9[8];
        puVar7[9] = piVar9[9];
        puVar7[10] = piVar9[10];
        puVar7[0xb] = piVar9[0xb];
        puVar7[0xc] = piVar9[0xc];
        puVar7[0xd] = piVar9[0xd];
        puVar7[0xe] = piVar9[0xe];
        puVar7[0xf] = piVar9[0xf];
        puVar7[0x10] = piVar9[0x10];
        puVar7[0x11] = piVar9[0x11];
        puVar7[0x12] = piVar9[0x12];
        puVar7[0x13] = piVar9[0x13];
        puVar7[0x14] = piVar9[0x14];
        puVar7[0x15] = piVar9[0x15];
        puVar7[1] = 0;
        *puVar7 = *(undefined4 *)(in_ECX + 0xc);
        if (*(int *)(in_ECX + 0xc) != 0) {
          *(undefined4 **)(*(int *)(in_ECX + 0xc) + 4) = puVar7;
        }
        *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
        *(undefined4 **)(in_ECX + 0xc) = puVar7;
      }
      FUN_009dde90(&PTR_vftable_01b05524,piVar9,puVar7);
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  piVar9 = *(int **)((int)param_1 + 0x1c);
  if (piVar9 != (int *)0x0) {
    do {
      iVar1 = *(int *)(in_ECX + 0x18);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc00) == 0)) {
        iVar1 = (**(code **)(PTR_vftable_01b05524 + 4))(0xc10);
        if (iVar1 != 0) {
          iVar5 = 0x1f;
          piVar8 = (int *)(iVar1 + 0xba0);
          piVar10 = (int *)0;
          do {
            piVar6 = piVar8;
            *piVar6 = (int)piVar10;
            iVar5 = iVar5 + -1;
            piVar8 = piVar6 + -0x18;
            piVar10 = piVar6;
          } while (-1 < iVar5);
          *(undefined4 *)(iVar1 + 0xc0c) = 0;
          *(int **)(iVar1 + 0xc00) = piVar6;
          *(undefined4 *)(iVar1 + 0xc04) = 0;
          *(undefined4 *)(iVar1 + 0xc08) = *(undefined4 *)(in_ECX + 0x18);
          *(int *)(in_ECX + 0x18) = iVar1;
          if (*(int *)(iVar1 + 0xc08) != 0) {
            *(int *)(*(int *)(iVar1 + 0xc08) + 0xc04) = iVar1;
          }
        }
      }
      if (iVar1 == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = *(undefined4 **)(iVar1 + 0xc00);
        *(undefined4 *)(iVar1 + 0xc00) = *puVar7;
        puVar7[0x14] = iVar1;
        *(int *)(iVar1 + 0xc0c) = *(int *)(iVar1 + 0xc0c) + 1;
        puVar7[2] = piVar9[2];
        puVar7[3] = piVar9[3];
        puVar7[4] = piVar9[4];
        puVar7[5] = piVar9[5];
        puVar7[6] = piVar9[6];
        puVar7[7] = piVar9[7];
        puVar7[8] = piVar9[8];
        puVar7[9] = piVar9[9];
        puVar7[10] = piVar9[10];
        puVar7[0xb] = piVar9[0xb];
        puVar7[0xc] = piVar9[0xc];
        puVar7[0xd] = piVar9[0xd];
        puVar7[0xe] = piVar9[0xe];
        puVar7[0xf] = piVar9[0xf];
        puVar7[0x10] = piVar9[0x10];
        puVar7[1] = 0;
        *puVar7 = *(undefined4 *)(in_ECX + 0x1c);
        if (*(int *)(in_ECX + 0x1c) != 0) {
          *(undefined4 **)(*(int *)(in_ECX + 0x1c) + 4) = puVar7;
        }
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
        *(undefined4 **)(in_ECX + 0x1c) = puVar7;
      }
      puVar11 = puVar7 + 2;
      iVar1 = 3;
      do {
        uVar2 = FUN_009ddf50(*puVar11,0);
        *puVar11 = uVar2;
        puVar11 = puVar11 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      param_1 = puVar7 + 5;
      iStack_24 = 3;
      piVar8 = piVar9;
      do {
        uVar3 = *param_1;
        if ((uVar3 & 0xfffffffc) != 0) {
          uVar3 = FUN_009ddf50((uVar3 & 3) + (uVar3 & 0xfffffffc),0);
          uVar4 = uVar3 & 0xfffffffc;
          if (uVar4 == 0) {
            FUN_009dde90(&PTR_vftable_01b05524,piVar8,((int)puVar7 - (int)piVar9) + (int)piVar8);
          }
          else {
            FUN_009dea40(auStack_1c,piVar8);
            *param_1 = (uVar3 & 3) + uVar4;
            *(int *)(uVar4 + 0x14 + (uVar3 & 3) * 4) = ((int)puVar7 - (int)piVar9) + (int)piVar8;
          }
        }
        param_1 = param_1 + 1;
        piVar8 = (int *)((int)piVar8 + 1);
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
  }
  FUN_00b51e40();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return;
}

