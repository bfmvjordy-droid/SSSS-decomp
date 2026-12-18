// rea decompile_all
// name: FUN_005287b0
// address: 0x5287b0
// body: available
// range: 0x5287b0-0x528bc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005287b0(void)

{
  float fVar1;
  void **ppvVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined1 local_1f0 [456];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_1f0 + 0x1ec;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f059ab;
  local_1c = ExceptionList;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    ExceptionList = &local_1c;
    iVar5 = FUN_0052aa90();
    if (iVar5 == 0) {
      *(undefined4 *)(in_ECX + 0x50) = 1;
      *(undefined4 *)(in_ECX + 0x54) = 1;
      FUN_0052c0c0(0xab,0x3f800000,0xbf800000,0xbf800000,0);
    }
    else {
      FUN_0052c0c0(0xaa,0x3f800000,0xbf800000,0xbf800000,0);
    }
    FUN_0052af30();
    iVar5 = FUN_00539d30(0xa1);
    if (iVar5 != 0) {
      FUN_00527780(1);
    }
    uVar8 = FUN_00539d30(0x9d);
    *(undefined4 *)(in_ECX + 0x60) = uVar8;
    uVar8 = FUN_00539d30(0x9e);
    *(undefined4 *)(in_ECX + 100) = uVar8;
    uVar8 = FUN_00539d30(0x9f);
    *(undefined4 *)(in_ECX + 0x68) = uVar8;
    uVar8 = FUN_00539d30(0xa0);
    *(undefined4 *)(in_ECX + 0x6c) = uVar8;
    uVar8 = FUN_00539d30(0xa2);
    *(undefined4 *)(in_ECX + 0x70) = uVar8;
    uVar8 = FUN_00539d30(0xa3);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    *(undefined4 *)(in_ECX + 0x74) = uVar8;
    ppvVar2 = ExceptionList;
    puVar3 = puStack_20;
  }
  else {
    if (iVar5 == 1) {
      ExceptionList = &local_1c;
      puStack_20 = local_1f0 + 0x1ec;
      iVar5 = FUN_00529830();
      ppvVar2 = ExceptionList;
      puVar3 = puStack_20;
      if (iVar5 == 0) goto LAB_00528ac1;
      if (*(int *)(in_ECX + 0x50) == 0) {
        uVar8 = FUN_0052b200();
        *(undefined4 *)(in_ECX + 0x50) = uVar8;
      }
      FUN_0052b110(local_1f0);
      local_14 = 0;
      if (*(int *)(in_ECX + 0x50) == 0) {
        local_28 = 0xa4;
        piVar4 = (int *)FUN_00528070();
        if (*piVar4 == 1) {
          uVar6 = 0xad;
          uVar8 = 0x92;
          local_24 = 0x8f;
        }
        else if (*piVar4 == 2) {
          uVar6 = 0xae;
          uVar8 = 0x93;
          local_24 = 0x90;
        }
        else {
          uVar6 = 0xac;
          uVar8 = 0x91;
          local_24 = 0x8e;
        }
      }
      else {
        uVar6 = 0xaf;
        local_28 = 0xa5;
        uVar8 = 0x9c;
        local_24 = 0x9b;
      }
      fVar7 = (float10)FUN_0053a4e0(uVar8);
      FUN_00528780((float)fVar7);
      FUN_0052c0c0(uVar6,0x3f800000,0xbf800000,0xbf800000,0);
      uVar8 = FUN_00539d30(local_28);
      *(undefined4 *)(in_ECX + 0x58) = uVar8;
      fVar7 = (float10)FUN_0053a4e0(local_24);
      *(float *)(in_ECX + 0x5c) = (float)fVar7;
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      local_14 = 0xffffffff;
      FUN_00528080();
    }
    else {
      ExceptionList = &local_1c;
      ppvVar2 = &local_1c;
      puStack_20 = local_1f0 + 0x1ec;
      puVar3 = local_1f0 + 0x1ec;
      if (iVar5 != 2) goto LAB_00528ac1;
    }
    iVar5 = FUN_00527710(0);
    if ((iVar5 != 0) || (iVar5 = FUN_0052bfe0(), iVar5 != 0)) {
      FUN_00527820(0);
      FUN_00527800(0);
      iVar5 = FUN_00527710(0);
      if (iVar5 == 0) {
        if (*(int *)(in_ECX + 0x50) == 0) {
          uVar8 = FUN_0052c790(0x1002,0);
          ExceptionList = local_1c;
          return uVar8;
        }
        uVar8 = FUN_0052b220(1);
        uVar8 = FUN_0052c790(uVar8,0);
        ExceptionList = local_1c;
        return uVar8;
      }
      uVar8 = 0;
      if (*(int *)(in_ECX + 0x50) == 0) {
        iVar5 = FUN_00527730(0);
        uVar8 = FUN_0052c790(0x1003 - (uint)(iVar5 != 0),uVar8);
        ExceptionList = local_1c;
        return uVar8;
      }
      iVar5 = FUN_00527730(0);
      uVar8 = FUN_0052c790(0x1005 - (uint)(iVar5 != 0),uVar8);
      ExceptionList = local_1c;
      return uVar8;
    }
    FUN_0052bf90((-(*(int *)(in_ECX + 0x50) != 0) & 3U) + 8,0,0);
    FUN_00529830();
    ppvVar2 = ExceptionList;
    puVar3 = puStack_20;
  }
LAB_00528ac1:
  puStack_20 = puVar3;
  ExceptionList = ppvVar2;
  iVar5 = FUN_005278a0(0);
  if (iVar5 == 0) {
    iVar5 = FUN_0052b720(*(undefined4 *)(in_ECX + 0x58));
    if (iVar5 == 0) {
      FUN_005277c0(1);
    }
    FUN_005277e0(iVar5 != 0);
    FUN_0052afb0();
    FUN_0052afd0();
    FUN_0052aff0();
    fVar1 = *(float *)(in_ECX + 0x5c);
    if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
      FUN_0052af10();
    }
    else {
      FUN_0052af70(*(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x5c),0,0);
    }
    iVar5 = FUN_0052b6f0(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 100));
    if (iVar5 == 0) {
      FUN_0052b3b0();
    }
    else {
      FUN_0052b3a0();
    }
    iVar5 = FUN_0052b6f0(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 0x6c));
    if (iVar5 == 0) {
      FUN_0052b3d0();
    }
    else {
      FUN_0052b3c0();
    }
    iVar5 = FUN_0052b760(*(undefined4 *)(in_ECX + 0x70));
    if (iVar5 != 0) {
      FUN_00527760(1);
    }
    iVar5 = FUN_0052b760(*(undefined4 *)(in_ECX + 0x74));
    if (iVar5 != 0) {
      FUN_005277a0(1);
    }
  }
  ExceptionList = local_1c;
  return 0;
}

