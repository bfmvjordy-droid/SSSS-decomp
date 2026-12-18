// rea decompile_all
// name: FUN_00785f50
// address: 0x785f50
// body: available
// range: 0x785f50-0x7861d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00785f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,
                 int param_10,int param_11,int param_12)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if (param_11 == 0) {
    return;
  }
  if (param_12 == 0) {
    return;
  }
  iVar1 = FUN_00607c90();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = param_7 >> 2;
  if (((uVar2 & 1) != 0) && (FUN_0077e5f0(), param_10 != 0)) {
    FUN_0052a1c0();
    FUN_0077dfa0(0x10,1);
  }
  if ((param_7 & 8) != 0) {
    FUN_0077e620();
  }
  FUN_0077db40(*(undefined2 *)(param_12 + 0x40));
  FUN_00783e60(param_12,param_8);
  if (param_9 != 0) {
    if ((uVar2 & 1) != 0) {
      FUN_0077e610();
    }
    goto LAB_007860d4;
  }
  if ((uVar2 & 1) != 0) {
    FUN_0077e600();
  }
  uVar4 = FUN_00514020();
  FUN_0077ed40(uVar4);
  FUN_007832a0(3,1);
  iVar1 = FUN_0077d8f0();
  if (iVar1 == 0) {
    iVar1 = FUN_006dbd10();
    if (iVar1 == 0) {
      iVar1 = FUN_00725b60();
      if ((iVar1 == 0) || (iVar1 = FUN_00725b70(), iVar1 != 0)) goto LAB_007860c7;
      iVar1 = FUN_006dbcd0();
      if (iVar1 != 0) {
        uVar4 = FUN_00514020();
        FUN_0077eee0(uVar4);
      }
      iVar1 = FUN_006dbd50();
      if (iVar1 == 0) {
        uVar4 = 0x25;
      }
      else {
        uVar4 = 0x26;
      }
    }
    else {
      uVar4 = FUN_00514020();
      FUN_0077eda0(uVar4);
      uVar4 = 0x27;
    }
    FUN_007832a0(uVar4,1);
  }
  else {
    FUN_007832a0(0x28,1);
    FUN_007832a0(0xc,1);
    uVar4 = FUN_006dbd40();
    uVar3 = FUN_00514020(uVar4);
    FUN_0077eec0(uVar3,uVar4);
  }
LAB_007860c7:
  FUN_00726940();
LAB_007860d4:
  iVar1 = FUN_005f0d70();
  if (iVar1 < 0) {
    uVar4 = FUN_00514020();
    FUN_0077ec60(uVar4);
    fVar5 = (float10)FUN_0077d7e0();
    if ((float10)0 < fVar5) {
      FUN_00524a50((float)fVar5);
    }
  }
  FUN_00782480(param_4,0x3f800000);
  FUN_00784ef0(param_5,0x3f800000);
  if (param_9 == 0) {
    FUN_006bf410();
    iVar1 = FUN_005f0d40();
    if (iVar1 == 0) {
      FUN_005270b0(0x13);
      FUN_006dc460(1);
    }
    if ((param_7 & 2) != 0) {
      FUN_005270b0(0x15);
    }
    if ((param_7 & 1) != 0) {
      FUN_005270b0(0x16);
    }
  }
  iVar1 = FUN_006dbce0();
  if (iVar1 == 0) {
    FUN_0052a3d0();
  }
  else {
    FUN_0077e430();
  }
  FUN_0077e140(param_3,param_2);
  FUN_007832a0(2,1);
  return;
}

