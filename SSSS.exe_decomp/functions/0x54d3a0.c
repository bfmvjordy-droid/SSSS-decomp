// rea decompile_all
// name: FUN_0054d3a0
// address: 0x54d3a0
// body: available
// range: 0x54d3a0-0x54d7c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054d3a0(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  
  FUN_00607c90();
  if (*(int *)(in_ECX + 0x1d8) != 0) {
    switch(*(undefined4 *)(in_ECX + 0x1e4)) {
    case 0:
      goto switchD_0054d3cc_caseD_0;
    case 1:
      FUN_005826f0();
      uVar4 = FUN_0054c0a0();
      uVar4 = FUN_0054c060(uVar4);
      iVar3 = FUN_00723790(uVar4);
      if (iVar3 == 0) {
        uVar4 = FUN_0054c0a0(1);
        uVar4 = FUN_0054c060(uVar4);
        FUN_00723510(uVar4);
      }
      uVar4 = FUN_0054c050();
      iVar3 = FUN_00723e20(uVar4);
      if (*(int *)(in_ECX + 0x1ec) != iVar3) {
        *(int *)(in_ECX + 0x1ec) = iVar3;
        fVar1 = ((float)iVar3 / (float)*(int *)(in_ECX + 0x1e8)) * 100.0;
        if (!(NAN(fVar1) || 100.0 < fVar1 == (fVar1 == 100.0))) {
          fVar1 = 100.0;
          *(undefined4 *)(in_ECX + 0x1dc) = 1;
        }
        FUN_0057e410(fVar1);
      }
      if (*(int *)(in_ECX + 0x1dc) != 0) {
        uVar4 = FUN_0054c050();
        iVar3 = FUN_00723d30(uVar4);
        if (iVar3 == 0) {
          uVar4 = FUN_0054c050(1);
          FUN_00723d10(uVar4);
        }
      }
      *(int *)(in_ECX + 0x1e4) = *(int *)(in_ECX + 0x1e4) + 1;
      return;
    case 2:
      iVar3 = FUN_00580a30();
      if (iVar3 == 0) {
        uVar4 = FUN_0057e430();
        uVar4 = FUN_0054b5b0(uVar4);
        FUN_0058a250(uVar4);
        FUN_0054ca30();
        uVar4 = 0;
        FUN_007296e0(0);
        FUN_00726e30(uVar4);
        *(int *)(in_ECX + 0x1e4) = *(int *)(in_ECX + 0x1e4) + 1;
        return;
      }
      return;
    case 3:
      FUN_007296e0();
      iVar3 = FUN_00726e50();
      if (iVar3 == 0) {
        FUN_0054d350();
        *(int *)(in_ECX + 0x1e4) = *(int *)(in_ECX + 0x1e4) + 1;
        return;
      }
      *(undefined4 *)(in_ECX + 0x1f0) = 2;
      return;
    case 4:
      *(undefined4 *)(in_ECX + 0x1d8) = 0;
      if (*(int *)(in_ECX + 0x1e0) == 0) {
        return;
      }
      FUN_0054b300(4);
      return;
    default:
      return;
    }
  }
  uVar2 = FUN_0054b410(0);
  if ((uVar2 & 0x10) != 0) {
    FUN_0057e4f0();
    iVar3 = FUN_007e1f90();
    if (iVar3 != 0) {
      FUN_007e3510(0,0x13,0,0,0,0,0);
    }
    FUN_0054c8b0();
    return;
  }
  if ((uVar2 & 0x20) != 0) {
    iVar3 = FUN_007e1f90();
    if (iVar3 != 0) {
      FUN_007e3510(0,1,0,0,0,0,0);
    }
    FUN_0054c7d0();
    return;
  }
  if ((uVar2 & 0x400) != 0) {
    iVar3 = FUN_0054c990();
    if (iVar3 == 0) {
      return;
    }
    iVar3 = FUN_007e1f90();
    if (iVar3 == 0) {
      return;
    }
    FUN_007e3510(0,0x13,0,0,0,0,0);
    return;
  }
  if ((uVar2 & 4) == 0) {
    if ((uVar2 & 8) != 0) {
      iVar3 = FUN_00581230();
      goto LAB_0054d66f;
    }
  }
  else {
    iVar3 = FUN_00580f70();
LAB_0054d66f:
    if (iVar3 != 0) {
      iVar3 = FUN_007e1f90();
      if (iVar3 != 0) {
        FUN_007e3510(0,0,0,0,0,0,0);
      }
      uVar4 = FUN_0057e430();
      FUN_00584da0(uVar4);
      uVar4 = FUN_0057e430();
      uVar4 = FUN_0054b5b0(uVar4);
      uVar5 = FUN_0057e430();
      uVar5 = FUN_0054b630(uVar5);
      FUN_0058d6d0(uVar4,uVar5);
    }
  }
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 2) == 0) goto LAB_0054d76f;
    iVar3 = FUN_00580dc0();
  }
  else {
    iVar3 = FUN_00580c10();
  }
  if (iVar3 != 0) {
    iVar3 = FUN_007e1f90();
    if (iVar3 != 0) {
      FUN_007e3510(0,0,0,0,0,0,0);
    }
    uVar4 = FUN_0057e430();
    FUN_00584da0(uVar4);
    uVar4 = FUN_0057e430();
    uVar4 = FUN_0054b5b0(uVar4);
    uVar5 = FUN_0057e430();
    uVar5 = FUN_0054b630(uVar5);
    FUN_0058d6d0(uVar4,uVar5);
  }
LAB_0054d76f:
  if ((uVar2 & 0x100) == 0) {
    if ((uVar2 & 0x200) == 0) {
      return;
    }
    iVar3 = FUN_00582d80();
  }
  else {
    iVar3 = FUN_00582d90();
  }
  if ((iVar3 == 0) || (iVar3 = FUN_007e1f90(), iVar3 == 0)) {
    return;
  }
  FUN_007e3510(0,0,0,0,0,0,0);
  return;
switchD_0054d3cc_caseD_0:
  fVar6 = (float10)FUN_00503f80();
  fVar6 = (float10)*(float *)(in_ECX + 0x1d4) - fVar6;
  *(float *)(in_ECX + 0x1d4) = (float)fVar6;
  if (fVar6 < (float10)0) {
    *(int *)(in_ECX + 0x1e4) = *(int *)(in_ECX + 0x1e4) + 1;
    *(float *)(in_ECX + 0x1d4) = (float)(float10)0;
    return;
  }
  return;
}

