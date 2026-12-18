// rea decompile_all
// name: FUN_005da480
// address: 0x5da480
// body: available
// range: 0x5da480-0x5da7a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005da480(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar1 = *(uint *)(in_ECX + 0x380);
  iVar7 = 0;
  *(int *)(in_ECX + 0x380) = param_1;
  if (param_1 < 0) {
    if (uVar1 == 0) {
      *(int *)(in_ECX + 0x380) = *(int *)(in_ECX + 0x37c) + -1;
    }
    else {
      *(undefined4 *)(in_ECX + 0x380) = 0;
    }
  }
  iVar3 = *(int *)(in_ECX + 0x37c);
  if (iVar3 <= *(int *)(in_ECX + 0x380)) {
    *(uint *)(in_ECX + 0x380) = -(uint)(uVar1 != iVar3 - 1U) & iVar3 - 1U;
  }
  if (*(int *)(in_ECX + 900) < 0) {
    *(undefined4 *)(in_ECX + 900) = 0;
  }
  iVar3 = iVar3 - *(int *)(in_ECX + 0x388);
  if (iVar3 <= *(int *)(in_ECX + 900)) {
    *(int *)(in_ECX + 900) = iVar3;
  }
  uVar2 = *(uint *)(in_ECX + 0x380);
  if ((int)uVar2 < *(int *)(in_ECX + 900)) {
    *(uint *)(in_ECX + 900) = uVar2;
  }
  iVar3 = *(int *)(in_ECX + 0x3a0);
  if (*(int *)(in_ECX + 900) + iVar3 <= (int)uVar2) {
    *(uint *)(in_ECX + 900) = (uVar2 - iVar3) + 1;
  }
  if ((uVar1 != uVar2) && (0 < iVar3)) {
    puVar8 = (undefined4 *)(in_ECX + 0x178);
    do {
      if (*(int *)(in_ECX + 900) + iVar7 < *(int *)(in_ECX + 0x37c)) {
        (**(code **)(*(int *)*puVar8 + 0x1c))(1);
        (**(code **)(*(int *)*puVar8 + 0x14))(0);
        if (*(int *)(in_ECX + 0x378) == 0) {
          iVar3 = *(int *)(in_ECX + 0x374);
          if (-1 < *(int *)((int)puVar8 + iVar3 + (-0x178 - in_ECX))) {
            uVar10 = 0;
            uVar9 = 0;
            uVar6 = 1;
            uVar5 = 0;
            if (*(int *)(in_ECX + 0x168) == 0) {
              uVar4 = FUN_007dedb0(*(undefined4 *)(iVar3 + (*(int *)(in_ECX + 900) + iVar7) * 4),
                                   0xffffffff);
              FUN_00544e70(uVar4,uVar5,uVar6,uVar9,uVar10);
            }
            else {
              uVar4 = FUN_007dedb0(*(undefined4 *)(iVar3 + (*(int *)(in_ECX + 900) + iVar7) * 4),
                                   0xffffffff);
              FUN_00544e70(uVar4,uVar5,uVar6,uVar9,uVar10);
            }
          }
        }
        else {
          FUN_005450b0(*(undefined4 *)
                        (*(int *)(in_ECX + 0x370) + (*(int *)(in_ECX + 900) + iVar7) * 4),0,1,0,0);
        }
      }
      else {
        (**(code **)(*(int *)*puVar8 + 0x1c))(0);
        (**(code **)(*(int *)*puVar8 + 0x14))(1);
      }
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x3a0));
  }
  param_1 = 0;
  if (0 < *(int *)(in_ECX + 0x3a0)) {
    puVar8 = (undefined4 *)(in_ECX + 0x20c);
    do {
      iVar7 = 3;
      do {
        (**(code **)(*(int *)*puVar8 + 0x1c))(0);
        (**(code **)(*(int *)*puVar8 + 0x14))(1);
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(in_ECX + 0x3a0));
  }
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x3a0)) {
    do {
      if (*(int *)(in_ECX + 0x380) == *(int *)(in_ECX + 900) + iVar7) {
        FUN_005d8870(iVar7,1);
        uVar5 = FUN_0041c330(0xff,0xff,0xff,0xff);
        FUN_00543450(uVar5);
        uVar6 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
        uVar5 = 0x40000000;
      }
      else {
        FUN_005d8870(iVar7,0);
        uVar5 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
        FUN_00543450(uVar5);
        uVar6 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
        uVar5 = 0;
      }
      FUN_005434a0(uVar5,uVar6);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0x3a0));
  }
  (**(code **)(**(int **)(in_ECX + 0x36c) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x36c) + 0x14))(0);
  if (*(int *)(in_ECX + 0x37c) == 0) {
    FUN_00541ae0(0);
    return;
  }
  FUN_00541ae0((99.0 / (float)(*(int *)(in_ECX + 0x37c) + -1)) * (float)*(int *)(in_ECX + 0x380));
  return;
}

