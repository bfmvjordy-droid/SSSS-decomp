// rea decompile_all
// name: FUN_008c5f40
// address: 0x8c5f40
// body: available
// range: 0x8c5f40-0x8c609d inclusive
// range: 0x8c60a0-0x8c6149 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c5f40(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *unaff_EBX;
  int iVar8;
  int local_c;
  undefined4 *local_8;
  
  iVar3 = unaff_EBX[3];
  iVar8 = (int)*(short *)(iVar3 + 0x3a);
  iVar6 = *(int *)(iVar3 + 0x3c);
  *(int *)(iVar6 + iVar8 * 8) = unaff_EBX[0x11];
  *(int *)(iVar6 + 4 + iVar8 * 8) = unaff_EBX[0x12];
  iVar6 = *(int *)(iVar3 + 0x3c);
  *(int *)(iVar6 + 8 + iVar8 * 8) = unaff_EBX[0x13];
  *(int *)(iVar6 + 0xc + iVar8 * 8) = unaff_EBX[0x14];
  iVar6 = *(int *)(iVar3 + 0x3c);
  *(int *)(iVar6 + 0x10 + iVar8 * 8) = unaff_EBX[0x2e];
  *(int *)(iVar6 + 0x14 + iVar8 * 8) = unaff_EBX[0x2f];
  iVar6 = *(int *)(iVar3 + 0x3c);
  *(int *)(iVar6 + 0x18 + iVar8 * 8) = unaff_EBX[0x30];
  *(int *)(iVar6 + 0x1c + iVar8 * 8) = unaff_EBX[0x31];
  *(undefined1 *)(iVar8 + *(int *)(iVar3 + 0x40)) = 0;
  *(undefined1 *)(iVar8 + 1 + *(int *)(iVar3 + 0x40)) = 0;
  *(undefined1 *)(iVar8 + 2 + *(int *)(iVar3 + 0x40)) = 0;
  *(undefined1 *)(iVar8 + 3 + *(int *)(iVar3 + 0x40)) = 0;
  iVar8 = iVar8 + 4;
  if (*(char *)(*unaff_EBX + 0x2c4) != '\0') {
    uVar4 = *(undefined4 *)(*unaff_EBX + 100);
    iVar6 = FUN_008c5530(unaff_EBX[5],&local_8,iVar8);
    if (iVar6 != 0) {
      return iVar6;
    }
    if (0 < iVar8) {
      iVar6 = 0;
      do {
        piVar1 = (int *)(*(int *)(iVar3 + 0x3c) + iVar6 * 8);
        *piVar1 = *piVar1 + local_8[iVar6 * 2];
        piVar1 = (int *)(*(int *)(iVar3 + 0x3c) + 4 + iVar6 * 8);
        *piVar1 = *piVar1 + local_8[iVar6 * 2 + 1];
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
    FUN_00891fe0(uVar4,local_8);
  }
  local_c = 0;
  if ((*(byte *)(unaff_EBX + 4) & 2) == 0) {
    FUN_008bfa50();
    memcpy((void *)unaff_EBX[0x24],(void *)unaff_EBX[0x23],
           (uint)*(ushort *)(unaff_EBX + 0x21) * 8 + 0x20);
  }
  if ((*(byte *)(unaff_EBX + 4) & 1) == 0) {
    local_8 = *(undefined4 **)(iVar3 + 0x3c);
    puVar2 = local_8 + iVar8 * 2;
    uVar4 = *(undefined4 *)(unaff_EBX[1] + 0x30);
    uVar5 = *(undefined4 *)(unaff_EBX[1] + 0x34);
    for (; local_8 < puVar2; local_8 = local_8 + 2) {
      uVar7 = FUN_0088f110(*local_8,uVar4);
      *local_8 = uVar7;
      uVar7 = FUN_0088f110(local_8[1],uVar5);
      local_8[1] = uVar7;
    }
    iVar6 = *(int *)(iVar3 + 0x3c);
    unaff_EBX[0x11] = *(int *)(iVar6 + -0x20 + iVar8 * 8);
    unaff_EBX[0x12] = *(int *)(iVar6 + -0x1c + iVar8 * 8);
    iVar6 = *(int *)(iVar3 + 0x3c);
    unaff_EBX[0x13] = *(int *)(iVar6 + -0x18 + iVar8 * 8);
    unaff_EBX[0x14] = *(int *)(iVar6 + -0x14 + iVar8 * 8);
    iVar6 = *(int *)(iVar3 + 0x3c);
    unaff_EBX[0x2e] = *(int *)(iVar6 + -0x10 + iVar8 * 8);
    unaff_EBX[0x2f] = *(int *)(iVar6 + -0xc + iVar8 * 8);
    iVar3 = *(int *)(iVar3 + 0x3c);
    unaff_EBX[0x30] = *(int *)(iVar3 + -8 + iVar8 * 8);
    unaff_EBX[0x31] = *(int *)(iVar3 + -4 + iVar8 * 8);
  }
  if ((*(byte *)(unaff_EBX + 4) & 2) == 0) {
    *(short *)(unaff_EBX + 0x21) = (short)unaff_EBX[0x21] + 4;
    local_c = FUN_008c5d00();
  }
  return local_c;
}

