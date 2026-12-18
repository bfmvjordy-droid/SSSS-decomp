// rea decompile_all
// name: FUN_007866b0
// address: 0x7866b0
// body: available
// range: 0x7866b0-0x7869c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007866b0(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  int local_10;
  int local_c;
  
  iVar1 = FUN_00607c90();
  if (iVar1 == 0) {
    return;
  }
  local_10 = 0;
  iVar1 = FUN_0077e190();
  if (iVar1 == 0) {
    iVar1 = FUN_0077e250();
    local_c = 0;
    if (iVar1 != 0) goto LAB_007866eb;
  }
  else {
LAB_007866eb:
    local_c = 1;
  }
  fVar4 = (float10)FUN_005243a0();
  if (param_9 == 0) {
    bVar3 = 0.0 < param_1;
    iVar1 = FUN_00526ec0();
    if ((iVar1 == 2) || (iVar1 = FUN_0077e200(), iVar1 != 0)) {
      if (param_7 == 0) {
        if (!bVar3) goto LAB_00786898;
        fVar5 = (float10)FUN_005243e0();
        param_1 = (float)fVar5;
        iVar1 = FUN_00526ec0();
        if (iVar1 == 2) {
          param_8 = 0;
        }
      }
LAB_007867f9:
      if (bVar3) {
        iVar1 = FUN_00526ec0();
        bVar3 = iVar1 != 1;
        if (bVar3) {
          if (param_1 < 0.0625) {
            param_1 = 0.0625;
          }
          if ((param_8 == 0) && (local_c == 0)) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          local_10 = FUN_00527040(param_1,param_1,uVar6);
          uVar6 = 0x3f800000;
          fVar5 = (float10)FUN_0053a4e0(0x136,0x3f800000);
          FUN_00782480((float)(fVar5 * (float10)param_1),uVar6);
          uVar6 = 0x3f800000;
          fVar5 = (float10)FUN_0053a4e0(0x138,0x3f800000);
          FUN_00784ef0((float)(fVar5 * (float10)param_1),uVar6);
        }
      }
    }
    else {
      iVar1 = FUN_0077e1c0();
      if (iVar1 == 0) goto LAB_007867f9;
      bVar3 = false;
    }
LAB_00786898:
    if (0.0 < param_2) {
      FUN_00525170(param_2);
    }
    FUN_0077d490(param_3);
    FUN_0077d4b0(param_4);
  }
  else {
    iVar1 = FUN_00526ec0();
    if (iVar1 == 1) {
      uVar6 = FUN_00525120(local_c);
      local_10 = FUN_00525130(uVar6,local_c);
      FUN_0077e360();
    }
    else if (iVar1 == 6) {
      FUN_005246d0(0);
      FUN_0077bbb0(4,0x4e);
    }
    fVar5 = (float10)FUN_005243a0();
    if ((float10)(float)fVar4 - fVar5 <= (float10)0.0) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  if (local_10 == 0) goto LAB_00786985;
  FUN_0077f640();
  iVar1 = FUN_00725b60();
  if (iVar1 == 0) goto LAB_00786985;
  iVar1 = FUN_00725b70();
  if (iVar1 == 0) {
    iVar1 = FUN_0077d8f0();
    if (iVar1 != 0) {
      uVar6 = 0x2f;
      goto LAB_00786939;
    }
    iVar1 = FUN_006dbd10();
    if (iVar1 != 0) {
      uVar6 = 0x2e;
      goto LAB_00786939;
    }
    iVar1 = FUN_006dbce0();
    if (iVar1 != 0) {
      uVar6 = 0x30;
      goto LAB_00786939;
    }
  }
  else {
    uVar6 = 0x31;
LAB_00786939:
    FUN_007832a0(uVar6,1);
  }
  iVar1 = FUN_0077d910();
  if (iVar1 != 0) {
    FUN_007832a0(0x2c,1);
  }
  iVar1 = FUN_006dbd50();
  if (iVar1 != 0) {
    FUN_007832a0(0x2d,1);
  }
  iVar1 = FUN_0077d930();
  if (iVar1 != 0) {
    FUN_007832a0(0x32,1);
  }
LAB_00786985:
  if (param_6 != 0) {
    FUN_005245f0((float)fVar4);
  }
  if (bVar3) {
    FUN_0077e370();
    FUN_00527000();
    uVar6 = FUN_00e6bbf0();
    uVar2 = FUN_00514020(uVar6);
    FUN_0077ee20(uVar2,uVar6);
  }
  return;
}

