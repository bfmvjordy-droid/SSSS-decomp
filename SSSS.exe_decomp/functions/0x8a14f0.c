// rea decompile_all
// name: FUN_008a14f0
// address: 0x8a14f0
// body: available
// range: 0x8a14f0-0x8a16ec inclusive
// range: 0x8a16f0-0x8a17d8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a14f0(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int local_8;
  
  iVar3 = param_2;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  local_8 = (**(code **)(param_1 + 0x1fc))(param_1,0x45424c43,param_2,0);
  if ((local_8 == 0) ||
     (local_8 = (**(code **)(param_1 + 0x1fc))(param_1,0x626c6f63,param_2,0), local_8 == 0)) {
    iVar5 = FUN_00891510(param_2);
    local_8 = FUN_00893220(param_2,8);
    if (local_8 == 0) {
      iVar6 = FUN_008916c0(param_2);
      uVar7 = FUN_008916c0(param_2);
      FUN_008932e0(param_2);
      if ((iVar6 != 0x20000) || (0xffff < uVar7)) {
        return 3;
      }
      iVar6 = FUN_00894f00(uVar1,0x30,0,uVar7,0,&local_8);
      *(int *)(param_1 + 0x268) = iVar6;
      if (local_8 == 0) {
        *(uint *)(param_1 + 0x264) = uVar7;
        local_8 = FUN_00893220(param_2,uVar7 * 0x30);
        uVar2 = uVar7;
        if (local_8 == 0) {
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            local_8 = 0;
            local_8 = FUN_00893310(param_2,&DAT_01834cd4,iVar6);
            if ((((local_8 != 0) ||
                 (local_8 = FUN_00893310(param_2,&DAT_01834ca0,iVar6 + 0x10), local_8 != 0)) ||
                (local_8 = FUN_00893310(param_2,&DAT_01834ca0,iVar6 + 0x1c), local_8 != 0)) ||
               (local_8 = FUN_00893310(param_2,&DAT_01834ce8,iVar6), local_8 != 0)) break;
            iVar6 = iVar6 + 0x30;
          }
          FUN_008932e0(param_2);
          piVar11 = *(int **)(param_1 + 0x268);
          if (uVar7 != 0) {
            param_2 = uVar7;
            while( true ) {
              iVar6 = *piVar11;
              local_8 = FUN_008914a0(iVar3,piVar11[2] + iVar5);
              if ((local_8 != 0) || (local_8 = FUN_00893220(iVar3,*piVar11 * 8), local_8 != 0))
              break;
              puVar8 = (undefined2 *)FUN_00894f00(uVar1,0x28,0,*piVar11,0,&local_8);
              piVar11[1] = (int)puVar8;
              if (local_8 != 0) {
                return local_8;
              }
              local_8 = 0;
              for (; iVar6 != 0; iVar6 = iVar6 + -1) {
                uVar4 = FUN_00891620(iVar3);
                *puVar8 = uVar4;
                uVar4 = FUN_00891620(iVar3);
                puVar8[1] = uVar4;
                iVar9 = FUN_008916c0(iVar3);
                *(int *)(puVar8 + 0x12) = iVar9 + piVar11[2] + iVar5;
                puVar8 = puVar8 + 0x14;
              }
              FUN_008932e0(iVar3);
              param_1 = *piVar11;
              iVar6 = piVar11[1];
              if (param_1 != 0) {
                do {
                  local_8 = FUN_008914a0(iVar3,*(undefined4 *)(iVar6 + 0x24));
                  if (local_8 != 0) {
                    return local_8;
                  }
                  local_8 = FUN_00893220(iVar3,8);
                  if (local_8 != 0) {
                    return local_8;
                  }
                  uVar4 = FUN_00891620(iVar3);
                  *(undefined2 *)(iVar6 + 4) = uVar4;
                  uVar4 = FUN_00891620(iVar3);
                  *(undefined2 *)(iVar6 + 6) = uVar4;
                  uVar10 = FUN_008916c0(iVar3);
                  *(undefined4 *)(iVar6 + 8) = uVar10;
                  FUN_008932e0(iVar3);
                  iVar9 = FUN_008a13b0(iVar3);
                  if (iVar9 != 0) {
                    return iVar9;
                  }
                  param_1 = param_1 + -1;
                  iVar6 = iVar6 + 0x28;
                  local_8 = 0;
                } while (param_1 != 0);
                local_8 = 0;
              }
              param_2 = param_2 - 1;
              piVar11 = piVar11 + 0xc;
              if (param_2 == 0) {
                return local_8;
              }
            }
          }
        }
      }
    }
  }
  return local_8;
}

