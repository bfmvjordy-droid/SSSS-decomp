// rea decompile_all
// name: FUN_005a2ce0
// address: 0x5a2ce0
// body: available
// range: 0x5a2ce0-0x5a2dc6 inclusive
// range: 0x5a2dd0-0x5a30b9 inclusive
// range: 0x5a30c0-0x5a3115 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a2ce0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 local_8 [4];
  
  iVar4 = *(int *)(in_ECX + 0x1c0);
  uVar1 = *(uint *)(in_ECX + 0x1bc);
  iVar3 = 4;
  *(undefined4 **)(in_ECX + 0x1bc) = param_1;
  if (iVar4 < 4) {
    *(int *)(in_ECX + 0x1c8) = iVar4;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c8) = 4;
  }
  if ((int)param_1 < 0) {
    if (uVar1 == 0) {
      *(int *)(in_ECX + 0x1bc) = iVar4 + -1;
    }
    else {
      *(undefined4 *)(in_ECX + 0x1bc) = 0;
    }
  }
  if (iVar4 <= *(int *)(in_ECX + 0x1bc)) {
    *(uint *)(in_ECX + 0x1bc) = -(uint)(uVar1 != iVar4 - 1U) & iVar4 - 1U;
  }
  if (*(int *)(in_ECX + 0x1c4) < 0) {
    *(undefined4 *)(in_ECX + 0x1c4) = 0;
  }
  iVar7 = *(int *)(in_ECX + 0x1c8);
  if (iVar4 - iVar7 <= *(int *)(in_ECX + 0x1c4)) {
    *(int *)(in_ECX + 0x1c4) = iVar4 - iVar7;
  }
  iVar4 = *(int *)(in_ECX + 0x1bc);
  if (iVar4 < *(int *)(in_ECX + 0x1c4)) {
    *(int *)(in_ECX + 0x1c4) = iVar4;
  }
  if (*(int *)(in_ECX + 0x1c4) + iVar7 <= iVar4) {
    *(int *)(in_ECX + 0x1c4) = (iVar4 - iVar7) + 1;
  }
  iVar4 = *(int *)(in_ECX + 0x1ec);
  if (iVar4 == 0) {
    puVar6 = (undefined4 *)(in_ECX + 0x1ac);
    do {
      FUN_0041c330(0xff,0xff,0xff,0xff);
      (**(code **)(*(int *)*puVar6 + 0x1c))(0);
      FUN_005a0100(&DAT_01178866,&param_1);
      puVar6 = puVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x1c))(0);
  }
  else {
    if (iVar4 == 1) {
      iVar4 = 0;
      if (0 < iVar7) {
        param_1 = (undefined4 *)(in_ECX + 0x1ac);
        do {
          if (*(int *)(in_ECX + 0x1c4) + iVar4 < *(int *)(in_ECX + 0x1c0)) {
            (**(code **)(*(int *)*param_1 + 0x1c))(1);
            iVar3 = *(int *)(in_ECX + 0x1c4) + iVar4;
            if (iVar3 == *(int *)(in_ECX + 0x1bc)) {
              uVar5 = *(undefined4 *)(in_ECX + 0x1d8);
              iVar7 = in_ECX + 0x1dc;
              uVar2 = FUN_007dedb0(*(undefined4 *)(&DAT_01178a28 + iVar3 * 4),0xffffffff);
              FUN_005a2730(uVar2,uVar5,iVar7);
            }
            else {
              FUN_0041c330(0xd5,0xd9,0xdf,0xff);
              puVar8 = local_8;
              uVar5 = FUN_007dedb0(*(undefined4 *)(&DAT_01178a28 + iVar3 * 4),0xffffffff);
              FUN_005a0160(uVar5,puVar8);
            }
          }
          FUN_005a23b0(iVar4,*(int *)(in_ECX + 0x1bc) == *(int *)(in_ECX + 0x1c4) + iVar4);
          param_1 = param_1 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x1c8));
      }
      FUN_005a1ab0(*(undefined4 *)(in_ECX + 0x1bc),*(undefined4 *)(in_ECX + 0x1c0));
      (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x1c))(1);
      *(undefined4 *)(in_ECX + 0x1cc) = *(undefined4 *)(in_ECX + 0x1bc);
      return;
    }
    if (iVar4 == 2) {
      iVar4 = 0;
      if (0 < iVar7) {
        param_1 = (undefined4 *)(in_ECX + 0x1ac);
        do {
          if (*(int *)(in_ECX + 0x1c4) + iVar4 < *(int *)(in_ECX + 0x1c0)) {
            uVar5 = 0;
            (**(code **)(*(int *)*param_1 + 0x1c))(1);
            if (*(int *)(in_ECX + 0x270) == 0) {
              iVar3 = FUN_00724fc0(*(int *)(in_ECX + 0x1c4) + iVar4);
              if (iVar3 == 1) {
                FUN_0041c2b0(0xd5,0xd9,0xdf,0xff);
                uVar5 = *(undefined4 *)(&DAT_01178a58 + (*(int *)(in_ECX + 0x1c4) + iVar4) * 4);
              }
              else {
LAB_005a2e9d:
                FUN_0041c2b0(0x53,0x53,0x53,0xff);
                uVar5 = 0x50;
              }
LAB_005a2eb2:
              uVar5 = FUN_007dedb0(uVar5,0xffffffff);
            }
            else if (*(int *)(in_ECX + 0x270) == 1) {
              iVar3 = FUN_00724fe0(*(int *)(in_ECX + 0x1c4) + iVar4);
              if (iVar3 != 1) goto LAB_005a2e9d;
              FUN_0041c2b0(0xd5,0xd9,0xdf,0xff);
              uVar5 = *(undefined4 *)(&DAT_01178e50 + (*(int *)(in_ECX + 0x1c4) + iVar4) * 4);
              goto LAB_005a2eb2;
            }
            if (*(int *)(in_ECX + 0x1c4) + iVar4 == *(int *)(in_ECX + 0x1bc)) {
              FUN_005a2730(uVar5,*(undefined4 *)(in_ECX + 0x1d8),in_ECX + 0x1dc);
            }
            else {
              FUN_005a0160(uVar5,local_8);
            }
          }
          FUN_005a23b0(iVar4,*(int *)(in_ECX + 0x1bc) == *(int *)(in_ECX + 0x1c4) + iVar4);
          param_1 = param_1 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x1c8));
      }
      FUN_005a1ab0(*(undefined4 *)(in_ECX + 0x1bc),*(undefined4 *)(in_ECX + 0x1c0));
      (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x1c))(1);
      if (*(int *)(in_ECX + 0x270) == 0) {
        *(undefined4 *)(in_ECX + 0x1d0) = *(undefined4 *)(in_ECX + 0x1bc);
        return;
      }
      if (*(int *)(in_ECX + 0x270) == 1) {
        *(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(in_ECX + 0x1bc);
        return;
      }
    }
  }
  return;
}

