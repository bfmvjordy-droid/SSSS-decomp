// rea decompile_all
// name: FUN_00b56cd0
// address: 0xb56cd0
// body: available
// range: 0xb56cd0-0xb56e8c inclusive
// range: 0xb56e90-0xb57072 inclusive
// range: 0xb5707e-0xb5708f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb5706e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b56cd0(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *local_2c0;
  int local_2bc;
  uint *local_2b8;
  uint local_2b0;
  undefined1 *local_2a0;
  uint local_29c;
  undefined1 *local_298;
  undefined1 local_294 [132];
  undefined1 auStack_210 [524];
  
  puVar10 = *(undefined4 **)(in_ECX + 0xc);
  local_2bc = 0;
  for (; puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)*puVar10) {
    puVar10[0x14] = 0;
  }
  for (puVar10 = *(undefined4 **)(in_ECX + 0x1c); puVar10 != (undefined4 *)0x0;
      puVar10 = (undefined4 *)*puVar10) {
    *(int *)(puVar10[2] + 0x50) = *(int *)(puVar10[2] + 0x50) + 1;
    *(int *)(puVar10[3] + 0x50) = *(int *)(puVar10[3] + 0x50) + 1;
    *(int *)(puVar10[4] + 0x50) = *(int *)(puVar10[4] + 0x50) + 1;
  }
  local_2c0 = *(int **)(in_ECX + 0x1c);
  if (local_2c0 == (int *)0x0) {
    return 0;
  }
  do {
    local_2b8 = (uint *)(local_2c0 + 5);
    local_2b0 = 0;
    do {
      uVar3 = local_2b8[-3];
      local_2a0 = local_294;
      local_29c = 0;
      local_298 = &DAT_80000010;
      piVar6 = local_2c0;
      uVar8 = local_2b0;
      while( true ) {
        if (local_29c == ((uint)local_298 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_2a0,8);
        }
        puVar10 = (undefined4 *)(local_2a0 + local_29c * 8);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = piVar6;
          puVar10[1] = uVar8;
        }
        local_29c = local_29c + 1;
        cVar5 = (char)uVar8;
        uVar8 = piVar6[(0x12 >> (cVar5 * '\x02' & 0x1fU) & 3U) + 5] & 3;
        piVar6 = (int *)(piVar6[(0x12 >> (cVar5 * '\x02' & 0x1fU) & 3U) + 5] & 0xfffffffc);
        if (piVar6 == (int *)0x0) break;
        if (uVar8 + (int)piVar6 == local_2b0 + (int)local_2c0) goto LAB_00b56e46;
      }
      uVar8 = *local_2b8;
      bVar4 = (byte)uVar8;
      while (uVar8 = uVar8 & 0xfffffffc, uVar8 != 0) {
        uVar13 = 9 >> (bVar4 & 3) * '\x02' & 3;
        if (local_29c == ((uint)local_298 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_2a0,8);
        }
        puVar1 = (uint *)(local_2a0 + local_29c * 8);
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar8;
          puVar1[1] = uVar13;
        }
        local_29c = local_29c + 1;
        uVar8 = *(uint *)(uVar8 + 0x14 + uVar13 * 4);
        bVar4 = (byte)uVar8;
      }
LAB_00b56e46:
      if ((int)local_29c < *(int *)(uVar3 + 0x50)) {
        iVar7 = *(int *)(in_ECX + 8);
        if ((iVar7 == 0) || (*(int *)(iVar7 + 0xe00) == 0)) {
          iVar7 = (**(code **)(PTR_vftable_01b05524 + 4))(0xe10);
          if (iVar7 != 0) {
            iVar9 = 0x1f;
            piVar6 = (int *)(iVar7 + 0xd90);
            piVar12 = (int *)0;
            do {
              piVar11 = piVar6;
              *piVar11 = (int)piVar12;
              iVar9 = iVar9 + -1;
              piVar6 = piVar11 + -0x1c;
              piVar12 = piVar11;
            } while (-1 < iVar9);
            *(undefined4 *)(iVar7 + 0xe0c) = 0;
            *(int **)(iVar7 + 0xe00) = piVar11;
            *(undefined4 *)(iVar7 + 0xe04) = 0;
            *(undefined4 *)(iVar7 + 0xe08) = *(undefined4 *)(in_ECX + 8);
            *(int *)(in_ECX + 8) = iVar7;
            if (*(int *)(iVar7 + 0xe08) != 0) {
              *(int *)(*(int *)(iVar7 + 0xe08) + 0xe04) = iVar7;
            }
          }
        }
        if (iVar7 == 0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = *(undefined4 **)(iVar7 + 0xe00);
          *(undefined4 *)(iVar7 + 0xe00) = *puVar10;
          puVar10[0x18] = iVar7;
          *(int *)(iVar7 + 0xe0c) = *(int *)(iVar7 + 0xe0c) + 1;
          puVar10[4] = *(undefined4 *)(uVar3 + 0x10);
          puVar10[5] = *(undefined4 *)(uVar3 + 0x14);
          puVar10[6] = *(undefined4 *)(uVar3 + 0x18);
          puVar10[7] = *(undefined4 *)(uVar3 + 0x1c);
          puVar10[8] = *(undefined4 *)(uVar3 + 0x20);
          puVar10[9] = *(undefined4 *)(uVar3 + 0x24);
          puVar10[10] = *(undefined4 *)(uVar3 + 0x28);
          puVar10[0xb] = *(undefined4 *)(uVar3 + 0x2c);
          puVar10[0xc] = *(undefined4 *)(uVar3 + 0x30);
          puVar10[0xd] = *(undefined4 *)(uVar3 + 0x34);
          puVar10[0xe] = *(undefined4 *)(uVar3 + 0x38);
          puVar10[0xf] = *(undefined4 *)(uVar3 + 0x3c);
          puVar10[0x10] = *(undefined4 *)(uVar3 + 0x40);
          puVar10[0x11] = *(undefined4 *)(uVar3 + 0x44);
          puVar10[0x12] = *(undefined4 *)(uVar3 + 0x48);
          puVar10[0x13] = *(undefined4 *)(uVar3 + 0x4c);
          puVar10[0x14] = *(undefined4 *)(uVar3 + 0x50);
          puVar10[0x15] = *(undefined4 *)(uVar3 + 0x54);
          puVar10[1] = 0;
          *puVar10 = *(undefined4 *)(in_ECX + 0xc);
          if (*(int *)(in_ECX + 0xc) != 0) {
            *(undefined4 **)(*(int *)(in_ECX + 0xc) + 4) = puVar10;
          }
          *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
          *(undefined4 **)(in_ECX + 0xc) = puVar10;
        }
        *(int *)(uVar3 + 0x50) = *(int *)(uVar3 + 0x50) - local_29c;
        *(undefined4 *)(uVar3 + 0x54) = param_1;
        puVar10[0x15] = param_1;
        iVar7 = 0;
        puVar10[0x14] = local_29c;
        if (0 < (int)local_29c) {
          do {
            iVar2 = iVar7 * 8;
            iVar9 = iVar7 * 8;
            iVar7 = iVar7 + 1;
            *(undefined4 **)(*(int *)(local_2a0 + iVar9) + 8 + *(int *)(local_2a0 + iVar2 + 4) * 4)
                 = puVar10;
          } while (iVar7 < (int)local_29c);
        }
        local_2bc = local_2bc + 1;
      }
      local_29c = 0;
      if (-1 < (int)local_298) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2a0,(int)local_298 * 8);
      }
      local_2b8 = local_2b8 + 1;
      local_2b0 = local_2b0 + 1;
    } while ((int)local_2b0 < 3);
    local_2c0 = (int *)*local_2c0;
    if (local_2c0 == (int *)0x0) {
      if (local_2bc != 0) {
        FUN_009b79a0(auStack_210,0x200);
        FUN_009b7f80("Butterflies found: ");
        FUN_009b8040(local_2bc);
        FUN_009b7890(0xffffffff,auStack_210,"GeometryProcessing\\Mesh\\hkgpMesh.cpp",0x96b);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      return 0;
    }
  } while( true );
}

