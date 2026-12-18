// rea decompile_all
// name: FUN_008f4538
// address: 0x8f4538
// body: available
// range: 0x8f4538-0x8f4623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined2 * FUN_008f4538(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 *puVar6;
  
  puVar2 = DAT_01ff457c;
  if (DAT_01ff457c == (undefined4 *)0x0) {
    FUN_0091ebbb(1,
                 "W2010030305:Can not allocate playback info. (Increase max_virtual_voices of CriAtomExConfig.)"
                );
    puVar6 = (undefined2 *)0x0;
  }
  else {
    puVar1 = DAT_01ff457c + 1;
    DAT_01ff457c = (undefined4 *)*puVar1;
    if (DAT_01ff457c == (undefined4 *)0x0) {
      DAT_01ff4580 = 0;
    }
    DAT_01ff4584 = DAT_01ff4584 + -1;
    *puVar1 = 0;
    puVar6 = (undefined2 *)*puVar2;
    *(uint *)(puVar6 + 0x14) = *(int *)(puVar6 + 0x14) + 1U & 0xffff;
    *(undefined4 *)(puVar6 + 0x22) = 0;
    *(undefined4 *)(puVar6 + 0x28) = 0;
    *(undefined4 *)(puVar6 + 0x2a) = 0;
    *puVar6 = 0;
    *(undefined1 *)(puVar6 + 1) = 0;
    *(undefined4 *)(puVar6 + 2) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    uVar3 = FUN_008db513();
    if (param_1 != 0) {
      uVar4 = FUN_008eba45(0x37,8,uVar3,6,*(undefined4 *)(puVar6 + 0x24),uVar3 * 4 + 0x1c4);
      *(undefined4 *)(puVar6 + 0x26) = uVar4;
      FUN_008f3aa0(uVar4,param_1);
    }
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        *(undefined2 *)(*(int *)(puVar6 + 8) + uVar5 * 2) = 0xffff;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
    *(undefined4 *)(puVar6 + 0x32) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x3a) = 0;
    *(undefined4 *)(puVar6 + 0x3c) = 0;
    *(undefined4 *)(puVar6 + 0x3e) = 0;
    puVar6[0x40] = 1;
    *(undefined1 *)(puVar6 + 0x41) = 0;
    *(undefined4 *)(puVar6 + 0x42) = 0;
    FUN_0091f250(puVar6 + 0x2c,0,0xc);
  }
  return puVar6;
}

