// rea decompile_all
// name: FUN_00565530
// address: 0x565530
// body: available
// range: 0x565530-0x56584f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00565530(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  FUN_00607c90();
  switch(*(undefined4 *)(in_ECX + 0x19c)) {
  case 0:
    FUN_005d4cf0();
    FUN_005954b0();
LAB_0056556b:
    *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
    return;
  case 1:
    iVar4 = FUN_0055d880();
    if ((iVar4 != 0) && (iVar4 = FUN_00595540(), iVar4 != 0)) {
      FUN_00404d30();
      iVar4 = FUN_00564470();
      iVar1 = FUN_00564480();
      if (*(int *)(in_ECX + 0x17c) != 0) {
        uVar9 = FUN_00601ad0();
        switch(uVar9) {
        case 1:
          puVar5 = &DAT_01ad899c;
          break;
        case 2:
          puVar5 = &DAT_01ad8964;
          break;
        case 3:
          puVar5 = &DAT_01ad8980;
          break;
        case 4:
          puVar5 = &DAT_01ad89b8;
          break;
        default:
          puVar5 = &DAT_01ad8948;
          if (*(int *)(in_ECX + 0x208) == 0) {
            puVar5 = &DAT_01ad892c;
          }
          break;
        case 6:
          iVar2 = FUN_00564510();
          if (iVar2 == 2) {
            puVar5 = &DAT_01ad89d4;
          }
          else {
            puVar5 = &DAT_01ad89f0;
          }
          break;
        case 7:
          iVar2 = FUN_005644f0();
          if (iVar2 == 0) {
            puVar5 = &DAT_01ad8a28;
          }
          else {
            puVar5 = &DAT_01ad8a0c;
          }
        }
        iVar2 = FUN_005d4ec0();
        iVar2 = FUN_00564410(puVar5[iVar2]);
        if (iVar2 != 0) {
          uVar8 = 1;
          uVar9 = FUN_00547b90(1);
          FUN_005d84b0(*(undefined4 *)(iVar2 + 0x10),&DAT_01ad8924,2,uVar9,uVar8);
          FUN_005d7b00(1);
          uVar9 = 0;
          fVar6 = (float10)FUN_00546d60(0);
          fVar7 = (float)((float10)(iVar1 / 2) - fVar6 * (float10)0.5);
          fVar6 = (float10)FUN_00546d50(fVar7);
          FUN_00546d20((float)((float10)(iVar4 / 2) - fVar6 * (float10)0.5),fVar7,uVar9);
        }
      }
      *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
      return;
    }
    break;
  case 2:
    if (*(int *)(in_ECX + 0x17c) == 0) {
      *(undefined4 *)(in_ECX + 0x19c) = 3;
      return;
    }
    iVar4 = FUN_00547d20();
    if (iVar4 != 0) {
      *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
      return;
    }
    break;
  case 3:
    if (*(int *)(in_ECX + 0x17c) != 0) {
      uVar3 = FUN_005642c0(*(undefined4 *)(in_ECX + 0x1a0));
      *(uint *)(in_ECX + 0x200) = uVar3;
      if (uVar3 == 0x10) {
        FUN_005d66f0();
        iVar4 = FUN_005d6790();
        if (iVar4 == 1) {
          *(undefined4 *)(in_ECX + 0x200) = 0x20;
        }
        *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
        return;
      }
      if (uVar3 == 0x20) goto LAB_0056556b;
      if ((uVar3 & 1) != 0) {
        FUN_005d7cc0(1);
        return;
      }
      if ((uVar3 & 2) != 0) {
        FUN_005d7c80(1);
        return;
      }
    }
    break;
  case 4:
    iVar4 = FUN_00547d00();
    if (iVar4 != 0) {
      FUN_005d79b0();
      *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
      return;
    }
    break;
  case 5:
    iVar4 = FUN_00547d20();
    if (iVar4 != 0) {
      if (*(int *)(in_ECX + 0x200) == 0x10) {
        *(undefined4 *)(in_ECX + 0x204) = 1;
        if (*(int *)(in_ECX + 0x20c) != 0) {
          uVar9 = 0;
          FUN_005ee3d0(0);
          FUN_005ee150(uVar9);
        }
        FUN_00564880();
        return;
      }
      *(undefined4 *)(in_ECX + 0x200) = 0;
      uVar9 = FUN_005d4ec0();
      FUN_00564bc0(uVar9);
      FUN_005643e0(1);
    }
  }
  return;
}

