// rea decompile_all
// name: FUN_0063cd60
// address: 0x63cd60
// body: available
// range: 0x63cd60-0x63cecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0063cd60(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar4 = *(int *)(in_ECX + 0x5c);
  if (*(int *)(in_ECX + 0xc) == 0) {
    if (iVar4 != 0) {
      iVar1 = FUN_0063c900();
      if (iVar1 != 0) {
        if (param_1 != 0) {
          iVar1 = FUN_0063ca00();
          if (iVar1 == 0) {
            uVar2 = FUN_00619890(iVar4,4,*(undefined4 *)(in_ECX + 8));
            FUN_006345c0(uVar2);
          }
        }
        if (param_2 != 0) {
          iVar4 = FUN_0063ca00();
          if (iVar4 != 0) {
            uVar2 = FUN_00619890(*(undefined4 *)(in_ECX + 0x5c),8,*(undefined4 *)(in_ECX + 8));
            FUN_006345c0(uVar2);
          }
        }
      }
    }
  }
  else {
    if ((iVar4 != 0) && (param_2 != 0)) {
      iVar1 = FUN_0063c900();
      if (iVar1 != 0) {
        iVar1 = FUN_0063ca00();
        if (iVar1 != 0) {
          uVar2 = FUN_00619890(iVar4,8,*(undefined4 *)(in_ECX + 8));
          FUN_006345c0(uVar2);
        }
      }
    }
    iVar4 = param_3;
    if (*(int *)(in_ECX + 0x40) != 0) {
      iVar1 = FUN_0063c7e0();
      if (iVar1 != 0) {
        FUN_00df60e0(*(undefined4 *)(in_ECX + 0x48));
      }
      if (iVar4 == 0) {
        FUN_00c45710((int)&param_3 + 3,*(undefined4 *)(in_ECX + 0x48));
      }
      else {
        FUN_0060dd40(*(undefined4 *)(in_ECX + 0x48));
      }
      *(undefined4 *)(in_ECX + 0x40) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x34);
    if ((iVar1 != 0) && (*(int *)(in_ECX + 0x2c) != 0)) {
      iVar3 = FUN_0063c890();
      if (iVar3 == 0) {
        if (iVar4 != 0) {
          FUN_0060dd40(iVar1);
          *(undefined4 *)(in_ECX + 0x2c) = 0;
          *(undefined4 *)(in_ECX + 0xc) = 0;
          goto LAB_0063cea6;
        }
        FUN_00c45710((int)&param_3 + 3,iVar1);
      }
      *(undefined4 *)(in_ECX + 0x2c) = 0;
    }
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
LAB_0063cea6:
  if (param_1 != 0) {
    FUN_0063c9e0(1);
    return;
  }
  if (param_2 != 0) {
    FUN_0063c9e0(0);
  }
  return;
}

