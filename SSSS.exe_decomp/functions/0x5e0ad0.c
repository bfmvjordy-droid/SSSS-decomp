// rea decompile_all
// name: FUN_005e0ad0
// address: 0x5e0ad0
// body: available
// range: 0x5e0ad0-0x5e0ba4 inclusive
// range: 0x5e0bb0-0x5e0d43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e0ad0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar5 = *(int *)(in_ECX + 0x330);
  *(int *)(in_ECX + 0x330) = param_1;
  if (param_1 < 0) {
    *(int *)(in_ECX + 0x330) = *(int *)(in_ECX + 0x32c) + -1;
  }
  if (*(int *)(in_ECX + 0x32c) <= *(int *)(in_ECX + 0x330)) {
    *(undefined4 *)(in_ECX + 0x330) = 0;
  }
  iVar4 = *(int *)(in_ECX + 0x330);
  if (iVar4 < *(int *)(in_ECX + 0x334)) {
    *(int *)(in_ECX + 0x334) = iVar4;
  }
  iVar1 = *(int *)(in_ECX + 0x338);
  if (*(int *)(in_ECX + 0x334) + iVar1 <= iVar4) {
    *(int *)(in_ECX + 0x334) = (iVar4 - iVar1) + 1;
  }
  param_1 = 0;
  if (0 < iVar1) {
    puVar6 = (undefined4 *)(in_ECX + 0x21c);
    do {
      iVar4 = 3;
      do {
        (**(code **)(*(int *)*puVar6 + 0x1c))(0);
        (**(code **)(*(int *)*puVar6 + 0x14))(1);
        puVar6 = puVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(in_ECX + 0x338));
  }
  if ((iVar5 != *(int *)(in_ECX + 0x330)) && (iVar5 = 0, 0 < *(int *)(in_ECX + 0x338))) {
    puVar6 = (undefined4 *)(in_ECX + 0x178);
    do {
      if (*(int *)(in_ECX + 0x334) + iVar5 < *(int *)(in_ECX + 0x32c)) {
        (**(code **)(*(int *)*puVar6 + 0x1c))(1);
        (**(code **)(*(int *)*puVar6 + 0x14))(0);
        if (*(int *)(in_ECX + 0x328) == 0) {
          if (*(int *)(in_ECX + 0x168) == 0) {
            if (*(int *)(in_ECX + 0x164) == 0) goto LAB_005e0c61;
            uVar2 = *(undefined4 *)
                     (*(int *)(in_ECX + 0x324) + (*(int *)(in_ECX + 0x334) + iVar5) * 4);
          }
          else {
            uVar2 = *(undefined4 *)
                     (*(int *)(in_ECX + 0x324) + (*(int *)(in_ECX + 0x334) + iVar5) * 4);
          }
          uVar9 = 0;
          uVar8 = 0;
          uVar7 = 1;
          uVar3 = 0;
          uVar2 = FUN_007dedb0(uVar2,0xffffffff);
          FUN_00544e70(uVar2,uVar3,uVar7,uVar8,uVar9);
        }
        else {
          FUN_005450b0(*(undefined4 *)
                        (*(int *)(in_ECX + 800) + (*(int *)(in_ECX + 0x334) + iVar5) * 4),0,1,0,0);
        }
      }
LAB_005e0c61:
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x338));
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x338)) {
    do {
      if (*(int *)(in_ECX + 0x330) == *(int *)(in_ECX + 0x334) + iVar5) {
        FUN_005df5a0(iVar5,1);
        uVar2 = FUN_0041c330(0xff,0xff,0xff,0xff);
        FUN_00543450(uVar2);
        uVar3 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
        uVar2 = 0x40000000;
      }
      else {
        FUN_005df5a0(iVar5,0);
        uVar2 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
        FUN_00543450(uVar2);
        uVar3 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
        uVar2 = 0;
      }
      FUN_005434a0(uVar2,uVar3);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x338));
  }
  return;
}

