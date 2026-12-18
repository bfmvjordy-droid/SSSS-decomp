// rea decompile_all
// name: FUN_00ca47c0
// address: 0xca47c0
// body: available
// range: 0xca47c0-0xca48a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00ca47c0(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  float local_60 [4];
  float local_50 [4];
  undefined1 local_40 [16];
  float local_30 [4];
  undefined1 local_20 [28];
  
  uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 8) + 0x74) + 0xd0);
  uVar2 = *(uint *)(*(int *)(*(int *)(param_2 + 8) + 0x74) + 0xd0);
  if (uVar3 < uVar2) {
LAB_00ca489f:
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  if (uVar3 <= uVar2) {
    uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 0xd0);
    uVar2 = *(uint *)(*(int *)(*(int *)(param_2 + 0xc) + 0x74) + 0xd0);
    if (uVar3 < uVar2) goto LAB_00ca489f;
    if (uVar3 <= uVar2) {
      FUN_00c6e510(local_50,local_40);
      uVar3 = FUN_00c6e510(local_30,local_20);
      iVar5 = 0;
      do {
        iVar6 = 0;
        local_60[0] = *(float *)((int)local_50 + iVar5) - *(float *)((int)local_30 + iVar5);
        local_60[1] = *(float *)((int)local_50 + iVar5 + 4) - *(float *)((int)local_30 + iVar5 + 4);
        local_60[2] = *(float *)((int)local_50 + iVar5 + 8) - *(float *)((int)local_30 + iVar5 + 8);
        do {
          fVar1 = local_60[iVar6];
          uVar4 = (undefined2)(uVar3 >> 0x10);
          uVar3 = CONCAT22(uVar4,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 < fVar1 == 0 && (fVar1 == 0.0) == 0) goto LAB_00ca489f;
          fVar1 = local_60[iVar6];
          uVar3 = CONCAT22(uVar4,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 < fVar1) goto LAB_00ca4896;
          iVar6 = iVar6 + 1;
        } while (iVar6 < 3);
        iVar5 = iVar5 + 0x10;
      } while (iVar5 < 0x20);
    }
  }
LAB_00ca4896:
  return uVar3 & 0xffffff00;
}

