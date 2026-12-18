// rea decompile_all
// name: FUN_00c2b250
// address: 0xc2b250
// body: available
// range: 0xc2b250-0xc2b27d inclusive
// range: 0xc2b280-0xc2b2c8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c2b250(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar5 = FUN_00c2aec0();
  iVar8 = (uint)*(byte *)(param_1 + 2) << 2;
  puVar7 = (undefined4 *)(param_2 + 0xc);
  puVar6 = (undefined4 *)(iVar5 + 8);
  do {
    uVar2 = puVar7[-2];
    uVar3 = *(undefined4 *)((param_2 - iVar5) + (int)puVar6);
    uVar4 = *puVar7;
    puVar6[-2] = puVar7[-3];
    puVar6[-1] = uVar2;
    *puVar6 = uVar3;
    puVar6[1] = uVar4;
    iVar8 = iVar8 + -1;
    puVar7 = puVar7 + 4;
    puVar6 = puVar6 + 4;
  } while (0 < iVar8);
  uVar1 = *(ushort *)(iVar5 + 6);
  *(int *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x50) + (uint)*(ushort *)(iVar5 + 4) * 8) = iVar5;
  *(int *)(*(int *)(*(int *)(iVar5 + 0x14) + 0x50) + (uint)uVar1 * 8) = iVar5;
  return;
}

