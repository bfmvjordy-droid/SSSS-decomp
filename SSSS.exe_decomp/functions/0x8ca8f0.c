// rea decompile_all
// name: FUN_008ca8f0
// address: 0x8ca8f0
// body: available
// range: 0x8ca8f0-0x8caa80 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ca8f0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  int in_EDX;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = *(uint *)(in_EDX + 0x6c) & 4;
  iVar8 = 0x40;
  if (uVar1 == 0) {
    if (((*(byte *)(param_1 + 0xc) & 1) == 0) || ((*(byte *)(param_2 + 0xc) & 1) == 0)) {
      iVar8 = (uint)(in_ECX == 1) * 2 + 0x3b;
    }
    else {
      iVar8 = (-(uint)(in_ECX != 1) & 0xfffffffa) + 0x37;
    }
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar6 = *(int *)(param_2 + 4);
  uVar2 = FUN_008ca790();
  uVar5 = ((iVar6 + iVar3) / 2 - (int)uVar2 / 2) + param_3;
  iVar6 = uVar5 - (uVar5 & 0xffffffc0);
  iVar3 = (uVar5 + uVar2) - (uVar5 + uVar2 & 0xffffffc0);
  uVar10 = 0x40 - iVar6;
  uVar4 = 0;
  if ((iVar6 != 0) && (iVar3 != 0)) {
    if (iVar8 < (int)uVar2) {
      if ((0x3f < iVar8) ||
         ((((iVar6 < iVar8 && ((int)uVar10 < iVar8)) && (iVar3 < iVar8)) && (0x40 - iVar3 < iVar8)))
         ) {
        uVar7 = uVar2 & 0x8000003f;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xffffffc0) + 1;
        }
        if ((int)uVar7 < 0x20) {
          if (((int)uVar10 <= (int)uVar7) || (iVar3 <= (int)uVar7)) goto LAB_008caa28;
        }
        else {
          uVar7 = 0x40 - iVar8;
        }
        uVar9 = iVar8 - iVar3;
        uVar4 = uVar10 - uVar7;
        if ((int)(iVar8 - uVar10) <= (int)uVar4) {
          uVar4 = -(iVar8 - uVar10);
        }
        if ((int)(iVar3 - uVar7) <= (int)uVar9) {
          uVar9 = -(iVar3 - uVar7);
        }
        if ((int)((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) <
            (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
          uVar4 = uVar9;
        }
      }
    }
    else if (iVar3 < (int)uVar2) {
      if (iVar3 < (int)uVar10) {
        uVar4 = -iVar3;
      }
      else {
        uVar4 = uVar10;
      }
    }
  }
LAB_008caa28:
  if (uVar1 == 0) {
    if ((int)uVar4 < 0xf) {
      if ((int)uVar4 < -0xe) {
        uVar4 = 0xfffffff2;
      }
    }
    else {
      uVar4 = 0xe;
    }
  }
  iVar8 = uVar5 + uVar4;
  if (*(int *)(param_1 + 4) < *(int *)(param_2 + 4)) {
    *(int *)(param_1 + 8) = iVar8;
    *(uint *)(param_2 + 8) = iVar8 + uVar2;
    return;
  }
  *(uint *)(param_1 + 8) = uVar2 + iVar8;
  *(int *)(param_2 + 8) = iVar8;
  return;
}

