// rea decompile_all
// name: FUN_009a9f8b
// address: 0x9a9f8b
// body: available
// range: 0x9a9f8b-0x9aa0a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a9f8b(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  uint local_10;
  int local_c;
  int local_8;
  
  if ((unaff_ESI[3] == 0) && (*(char *)((int)unaff_ESI + 0x59) == '\0')) {
    uVar2 = unaff_ESI[0xe];
    uVar4 = unaff_ESI[8] - uVar2;
    iVar3 = (unaff_ESI[9] - unaff_ESI[0xf]) - (uint)((uint)unaff_ESI[8] < uVar2);
    if (((int)unaff_ESI[0xb] < iVar3) ||
       (((int)unaff_ESI[0xb] <= iVar3 && ((uint)unaff_ESI[10] <= uVar4)))) {
      uVar4 = unaff_ESI[10];
      iVar3 = unaff_ESI[0xb];
    }
    unaff_ESI[0xd] = iVar3;
    unaff_ESI[0xc] = uVar4;
    if (uVar4 == 0 && unaff_ESI[0xd] == 0) {
      unaff_ESI[2] = 3;
      return 1;
    }
    iVar3 = FUN_009a3f55(*unaff_ESI,unaff_ESI[1],unaff_ESI[6] + uVar2,
                         unaff_ESI[7] + unaff_ESI[0xf] + (uint)CARRY4(unaff_ESI[6],uVar2),
                         unaff_ESI[0xc],unaff_ESI[0xd],unaff_ESI[0x14] + unaff_ESI[0xe],
                         unaff_ESI[0x12] - unaff_ESI[0xe],
                         (unaff_ESI[0x13] - unaff_ESI[0xf]) -
                         (uint)((uint)unaff_ESI[0x12] < (uint)unaff_ESI[0xe]));
    if (iVar3 != 0) goto LAB_009aa01c;
    unaff_ESI[3] = 1;
  }
  if (unaff_ESI[3] != 1) {
    return 0;
  }
  FUN_009a3f86(*unaff_ESI,unaff_ESI[1],&local_8);
  if (local_8 == 0) {
    return 0;
  }
  unaff_ESI[3] = 0;
  FUN_009a3fc5(*unaff_ESI,unaff_ESI[1],&local_10);
  if ((0 < local_c) || (-1 < local_c)) {
    puVar1 = unaff_ESI + 0xe;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + local_10;
    unaff_ESI[0xf] = unaff_ESI[0xf] + local_c + (uint)CARRY4(uVar2,local_10);
    iVar3 = unaff_ESI[0xf];
    if ((iVar3 <= (int)unaff_ESI[9]) &&
       ((iVar3 < (int)unaff_ESI[9] || ((uint)unaff_ESI[0xe] < (uint)unaff_ESI[8])))) {
      if (iVar3 < (int)unaff_ESI[0x13]) {
        return 0;
      }
      if ((iVar3 <= (int)unaff_ESI[0x13]) && ((uint)unaff_ESI[0xe] < (uint)unaff_ESI[0x12])) {
        return 0;
      }
    }
    unaff_ESI[2] = 3;
    return 0;
  }
LAB_009aa01c:
  *(undefined1 *)(unaff_ESI + 0x15) = 1;
  unaff_ESI[2] = 4;
  return 0;
}

