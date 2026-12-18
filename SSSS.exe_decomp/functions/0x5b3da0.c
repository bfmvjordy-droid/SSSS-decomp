// rea decompile_all
// name: FUN_005b3da0
// address: 0x5b3da0
// body: available
// range: 0x5b3da0-0x5b3f2b inclusive
// range: 0x5b3f30-0x5b40b2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b3da0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float10 extraout_ST0;
  undefined4 uVar9;
  float fVar10;
  int local_8;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x1f0) == 0) {
    uVar1 = FUN_005b0530(0);
    if (*(int *)(in_ECX + 0x1ec) == 0) {
      if ((uVar1 & 8) != 0) {
        iVar7 = 0;
        iVar2 = FUN_005b07a0();
        *(undefined4 *)(in_ECX + 0x1fc) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x200) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x204) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x208) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x20c) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x210) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x214) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x218) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x21c) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x220) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x224) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x228) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x22c) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x230) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x234) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x238) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x23c) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x240) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x244) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x248) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x24c) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x250) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x254) = 0xffffffff;
        *(undefined4 *)(in_ECX + 600) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x25c) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x260) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0x264) = 0xffffffff;
        local_8 = 0;
        do {
          if (iVar2 == 0) {
            iVar4 = FUN_005b0810();
          }
          else {
            iVar4 = FUN_005b0820(local_8);
          }
          if (iVar4 != 0) {
            puVar5 = &DAT_01ae615c;
            puVar6 = (undefined4 *)(in_ECX + 0x1fc + iVar7 * 4);
            do {
              if (puVar5[-1] == local_8) {
                *puVar6 = *puVar5;
                iVar7 = iVar7 + 1;
                puVar6 = puVar6 + 1;
              }
              if (puVar5[1] == local_8) {
                *puVar6 = puVar5[2];
                iVar7 = iVar7 + 1;
                puVar6 = puVar6 + 1;
              }
              if (puVar5[3] == local_8) {
                *puVar6 = puVar5[4];
                iVar7 = iVar7 + 1;
                puVar6 = puVar6 + 1;
              }
              puVar5 = puVar5 + 6;
            } while ((int)puVar5 < 0x1ae6234);
          }
          local_8 = local_8 + 1;
        } while (local_8 < 0x1b);
        FUN_00404d30();
        *(int *)(in_ECX + 0x268) = iVar7;
        FUN_005dad40(0xf,(undefined4 *)(in_ECX + 0x1fc),iVar7,0,0);
        FUN_005da480(0);
        iVar2 = FUN_005b0650();
        fVar8 = (float10)FUN_005af4d0();
        fVar10 = (float)((float10)((float)iVar2 * 0.5) - fVar8 * (float10)0.5);
        iVar2 = FUN_005b0640(fVar10);
        fVar8 = (float10)FUN_005af4c0();
        FUN_005af490((float)((float10)(float)(extraout_ST0 * (float10)iVar2) - fVar8 * (float10)0.5)
                     ,fVar10);
        FUN_0056a8c0(0x2005,0,0);
        uVar9 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(1,0xd,uVar3,uVar9);
        uVar9 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(4,0xb,uVar3,uVar9);
        uVar9 = 0;
        uVar3 = FUN_00547b90(0);
        FUN_0056aeb0(0x2000,4,uVar3,uVar9);
        *(undefined4 *)(in_ECX + 0x1ec) = 1;
      }
    }
    else {
      FUN_007296e0();
      iVar2 = FUN_00726e50();
      if (iVar2 == 0) {
        if ((uVar1 & 8) == 0) {
          if ((uVar1 & 1) == 0) {
            if (((uVar1 & 2) != 0) && (0 < *(int *)(in_ECX + 0x268))) {
              FUN_005da7b0(1);
            }
          }
          else if (0 < *(int *)(in_ECX + 0x268)) {
            FUN_005da830(1);
          }
        }
        else {
          FUN_005da230();
          *(undefined4 *)(in_ECX + 0x1ec) = 0;
          FUN_0056a8c0(5,0,0);
          uVar9 = 0;
          uVar3 = FUN_00547b90(0);
          FUN_0056aeb0(1,0xd,uVar3,uVar9);
          uVar9 = 0;
          uVar3 = FUN_00547b90(0);
          FUN_0056aeb0(4,0xb,uVar3,uVar9);
        }
        uVar9 = 0;
        uVar3 = 0;
        FUN_005ee3d0(0,0);
        iVar2 = FUN_005edb40(uVar3,uVar9);
        if (iVar2 == 0) {
          FUN_005d8740();
          return;
        }
      }
    }
  }
  return;
}

