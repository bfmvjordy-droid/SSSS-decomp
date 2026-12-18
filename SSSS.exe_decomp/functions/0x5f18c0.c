// rea decompile_all
// name: FUN_005f18c0
// address: 0x5f18c0
// body: available
// range: 0x5f18c0-0x5f1c8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005f18c0(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  int local_18;
  
  iVar3 = FUN_00607c90();
  if (iVar3 != 0) {
    iVar3 = 0;
    do {
      iVar4 = FUN_005f0aa0();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,0);
      }
      iVar4 = FUN_005f0a70();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,1);
      }
      iVar4 = FUN_005f0a40();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,2);
      }
      iVar4 = FUN_005f0a10();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,3);
      }
      iVar4 = FUN_005f09e0();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,5);
      }
      iVar4 = FUN_005f09b0();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,4);
      }
      iVar4 = FUN_005f0980();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,6);
      }
      iVar4 = FUN_005f0950();
      if (iVar4 != 0) {
        FUN_00603930(iVar3 == 0,7);
      }
      iVar4 = FUN_005f0920();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,8);
      }
      iVar4 = FUN_005f08f0();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,9);
      }
      iVar4 = FUN_005f0890();
      if (iVar4 != 0) {
        FUN_00603930(iVar3,10);
      }
      iVar4 = FUN_005f0d90(0xb);
      local_18 = 0;
      if (iVar3 == 0) {
        sVar1 = FUN_005f0cf0();
      }
      else {
        sVar1 = FUN_005f0cf0();
      }
      sVar2 = FUN_005f0ce0();
      if (((int)sVar1 - (int)sVar2 < 1) || (local_18 = FUN_00e6bbf0(), local_18 < 100)) {
        if (iVar4 <= local_18) {
          uVar6 = 0xb;
          goto LAB_005f1a5b;
        }
      }
      else {
        uVar6 = 0xc;
LAB_005f1a5b:
        FUN_00603930(iVar3,uVar6);
      }
      iVar4 = FUN_005f0d90(0xd);
      sVar1 = FUN_005f0be0();
      if (iVar4 <= sVar1) {
        FUN_00603930(iVar3,0xd);
      }
      iVar4 = FUN_005f0d90(0xe);
      sVar1 = FUN_005f0ca0();
      if (iVar4 <= sVar1) {
        FUN_00603930(iVar3,0xe);
      }
      iVar4 = FUN_005f0d90(0xf);
      sVar1 = FUN_005f0c90();
      if (iVar4 <= sVar1) {
        FUN_00603930(iVar3,0xf);
      }
      iVar4 = FUN_005f0d90(0x10);
      sVar1 = FUN_005f0c70();
      if (iVar4 <= sVar1) {
        FUN_00603930(iVar3,0x10);
      }
      iVar4 = FUN_005f0d90(0x11);
      sVar1 = FUN_005f0c50();
      sVar2 = FUN_005f0c30();
      if (iVar4 <= (int)sVar1 + (int)sVar2) {
        FUN_00603930(iVar3,0x11);
      }
      iVar4 = FUN_005f0d90(0x13);
      sVar1 = FUN_005f0c20();
      if (iVar4 <= sVar1) {
        FUN_00603930(iVar3,0x13);
      }
      iVar4 = FUN_005f0d90(0x12);
      sVar1 = FUN_005f0bf0();
      if (iVar4 <= sVar1) {
        FUN_00603930(iVar3,0x12);
      }
      if (param_1 == iVar3) {
        iVar4 = FUN_005f0d90(0x16);
        sVar1 = FUN_005f0bc0();
        if (iVar4 <= sVar1) {
          FUN_00603930(iVar3,0x16);
        }
        iVar4 = FUN_005f0d90(0x14);
        fVar5 = (float10)FUN_005f0ad0();
        if ((float10)iVar4 <= fVar5) {
          FUN_00603930(iVar3,0x14);
        }
        iVar4 = FUN_005f0d90(0x15);
        fVar5 = (float10)FUN_005f0ae0();
        if ((float10)iVar4 <= (float10)99.0 - fVar5) {
          FUN_00603930(iVar3,0x15);
        }
        if ((param_1 == 0) || (param_1 == 1)) {
          iVar4 = FUN_005f0810();
          if (iVar4 != 0) {
            FUN_00603930(iVar3,0x17);
          }
          iVar4 = FUN_005f07e0();
          if (iVar4 != 0) {
            FUN_00603930(iVar3,0x19);
          }
          iVar4 = FUN_005f07b0();
          if (iVar4 != 0) {
            FUN_00603930(iVar3,0x18);
          }
          iVar4 = FUN_005f0780();
          if (iVar4 != 0) {
            FUN_00603930(iVar3,0x1a);
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
  }
  return;
}

