// rea decompile_all
// name: FUN_00d3dce0
// address: 0xd3dce0
// body: available
// range: 0xd3dce0-0xd3e0e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00d3dce0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined1 *puVar5;
  uint uVar6;
  int in_ECX;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  float10 fVar10;
  int local_2ee8;
  int local_2ee4;
  float local_2ee0;
  float local_2edc;
  float local_2ed8;
  float local_2ed4;
  int local_2ec4;
  undefined1 local_2ec0 [8];
  int local_2eb8;
  undefined4 local_2eb4;
  int local_2eb0;
  undefined4 local_2ea0 [4];
  undefined4 local_2e90;
  undefined4 local_2e8c;
  undefined4 local_2e88;
  undefined4 local_2e84;
  undefined4 local_2e80;
  undefined4 local_2e7c;
  undefined4 local_2e78;
  undefined4 local_2e74;
  undefined4 local_2e70 [4];
  undefined4 local_2e60;
  undefined4 local_2e5c;
  undefined4 local_2e58;
  undefined4 local_2e54;
  undefined4 local_2e50;
  undefined4 local_2e4c;
  undefined4 local_2e48;
  undefined4 local_2e44;
  undefined4 local_2e40;
  undefined4 local_2e3c;
  undefined4 local_2e38;
  undefined4 local_2e34;
  undefined4 local_2e30;
  undefined4 local_2e20;
  undefined4 local_2e1c;
  undefined4 local_2e18;
  undefined4 local_2e14;
  undefined4 local_2e10;
  undefined4 local_2e0c;
  undefined4 local_2e08;
  undefined4 local_2e04;
  undefined4 local_2e00;
  undefined4 local_2dfc;
  undefined4 local_2df8;
  undefined4 local_2df4;
  undefined4 local_2df0;
  undefined4 local_2de0;
  undefined4 local_2ddc;
  undefined4 local_2dd8;
  undefined4 local_2dd4;
  undefined4 local_2dd0;
  undefined4 local_2dcc;
  undefined4 local_2dc8;
  undefined4 local_2dc4;
  undefined4 local_2dc0;
  undefined4 local_2dbc;
  undefined4 local_2db8;
  undefined4 local_2db4;
  undefined4 local_2db0;
  undefined1 local_1f50 [64];
  float local_1f10;
  undefined4 uStack_14;
  
  uStack_14 = 0xd3dcf0;
  do {
    local_2ee8 = 0;
    FUN_00d3ce40(&local_2ec4,param_1,&local_2ee8);
    if (local_2ec4 == 1) {
      if (local_2ee8 != 3) {
        return local_2ee8;
      }
    }
    else {
      puVar1 = *(undefined4 **)(in_ECX + 0x60);
      local_2eb8 = 4;
      local_2e90 = *puVar1;
      puVar2 = *(undefined4 **)(in_ECX + 100);
      local_2e8c = puVar1[1];
      local_2e88 = puVar1[2];
      local_2e84 = puVar1[3];
      puVar3 = *(undefined4 **)(in_ECX + 0x68);
      local_2e80 = *puVar2;
      local_2e7c = puVar2[1];
      local_2e78 = puVar2[2];
      local_2e74 = puVar2[3];
      local_2ea0[0] = *puVar3;
      local_2ea0[1] = puVar3[1];
      local_2ea0[2] = puVar3[2];
      local_2ea0[3] = puVar3[3];
      local_2e70[0] = 0;
      local_2e50 = puVar1[4];
      local_2e4c = puVar1[5];
      local_2e48 = puVar1[6];
      local_2e44 = puVar1[7];
      local_2e40 = puVar2[4];
      local_2e3c = puVar2[5];
      local_2e38 = puVar2[6];
      local_2e34 = puVar2[7];
      local_2e60 = puVar3[4];
      local_2e5c = puVar3[5];
      local_2e58 = puVar3[6];
      local_2e54 = puVar3[7];
      local_2e30 = 0;
      local_2e10 = puVar1[8];
      local_2e0c = puVar1[9];
      local_2e08 = puVar1[10];
      local_2e04 = puVar1[0xb];
      local_2e00 = puVar2[8];
      local_2dfc = puVar2[9];
      local_2df8 = puVar2[10];
      local_2df4 = puVar2[0xb];
      local_2e20 = puVar3[8];
      local_2e1c = puVar3[9];
      local_2e18 = puVar3[10];
      local_2e14 = puVar3[0xb];
      local_2df0 = 0;
      local_2dd0 = puVar1[0xc];
      local_2dcc = puVar1[0xd];
      local_2dc8 = puVar1[0xe];
      local_2dc4 = puVar1[0xf];
      local_2dc0 = puVar2[0xc];
      local_2dbc = puVar2[0xd];
      local_2db8 = puVar2[0xe];
      local_2db4 = puVar2[0xf];
      local_2de0 = puVar3[0xc];
      local_2ddc = puVar3[0xd];
      local_2dd8 = puVar3[0xe];
      local_2dd4 = puVar3[0xf];
      local_2db0 = 0;
      FUN_00ec47d0();
      local_2eb4 = 0;
      while( true ) {
        iVar8 = local_2eb0 + -2;
        puVar7 = local_1f50;
        if (-1 < iVar8) {
          puVar5 = puVar7;
          puVar9 = puVar7;
          fVar4 = local_1f10;
          if (3 < (int)(local_2eb0 - 1U)) {
            uVar6 = local_2eb0 - 1U >> 2;
            iVar8 = iVar8 + uVar6 * -4;
            do {
              if (*(float *)(puVar7 + 0x90) < fVar4) {
                puVar9 = puVar7 + 0x50;
                fVar4 = *(float *)(puVar7 + 0x90);
              }
              if (*(float *)(puVar7 + 0xe0) < fVar4) {
                puVar9 = puVar7 + 0xa0;
                fVar4 = *(float *)(puVar7 + 0xe0);
              }
              if (*(float *)(puVar7 + 0x130) < fVar4) {
                puVar9 = puVar7 + 0xf0;
                fVar4 = *(float *)(puVar7 + 0x130);
              }
              if (*(float *)(puVar7 + 0x180) < fVar4) {
                puVar9 = puVar7 + 0x140;
                fVar4 = *(float *)(puVar7 + 0x180);
              }
              puVar7 = puVar7 + 0x140;
              uVar6 = uVar6 - 1;
              puVar5 = puVar7;
            } while (uVar6 != 0);
          }
          for (; puVar7 = puVar9, -1 < iVar8; iVar8 = iVar8 + -1) {
            if (*(float *)(puVar5 + 0x90) < fVar4) {
              puVar7 = puVar5 + 0x50;
              fVar4 = *(float *)(puVar5 + 0x90);
            }
            puVar5 = puVar5 + 0x50;
            puVar9 = puVar7;
          }
        }
        iVar8 = local_2eb8 * 0x10;
        local_2e70[local_2eb8 * 0x10] = 0;
        local_2eb8 = local_2eb8 + 1;
        FUN_00d3c730(puVar7,local_2ea0 + iVar8);
        FUN_00d3c980(&local_2ee4,local_2ec0,puVar7,local_2ea0 + iVar8,&local_2ee8);
        if (local_2ee4 == 1) break;
        if (0x36 < local_2eb8) {
          iVar8 = 2;
          goto LAB_00d3e049;
        }
      }
      iVar8 = local_2ee8;
      if (local_2ee8 != 3) {
LAB_00d3e049:
        FUN_00d3c490(local_2ec0,puVar7,param_1);
        return iVar8;
      }
    }
    *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
    if (*(int *)(in_ECX + 0x5c) == 1) {
      *(undefined4 *)(in_ECX + 0x6c) = 1;
    }
    else {
      if (0x13 < *(int *)(in_ECX + 0x5c)) {
        return local_2ee8;
      }
      *(undefined4 *)(in_ECX + 0x6c) = 0;
      fVar10 = (float10)FUN_00d3c450();
      fVar10 = (fVar10 - (float10)0.0001) * (float10)0.0002;
      local_2ee0 = (float)((float10)*(float *)(in_ECX + 0x30) + fVar10);
      local_2edc = (float)((float10)*(float *)(in_ECX + 0x34) + fVar10);
      local_2ed8 = (float)((float10)*(float *)(in_ECX + 0x38) + fVar10);
      *(float *)(in_ECX + 0x30) = local_2ee0;
      *(float *)(in_ECX + 0x34) = local_2edc;
      *(float *)(in_ECX + 0x38) = local_2ed8;
      local_2ed4 = (float)(fVar10 + (float10)*(float *)(in_ECX + 0x3c));
      *(float *)(in_ECX + 0x3c) = local_2ed4;
    }
  } while( true );
}

