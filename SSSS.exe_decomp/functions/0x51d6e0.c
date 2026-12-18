// rea decompile_all
// name: FUN_0051d6e0
// address: 0x51d6e0
// body: available
// range: 0x51d6e0-0x51d7da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0051d6e0(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  iVar3 = FUN_0051d580(0);
  if ((0xce4 < iVar3) || (iVar3 = FUN_0051d580(1), 0xce4 < iVar3)) {
    return 0;
  }
  memset((void *)(param_1 + 10),0,0x6720);
  uVar1 = FUN_0051d580(0);
  *(ushort *)(param_1 + 8) = uVar1;
  iVar3 = FUN_0051d580(1);
  if ((int)(uint)uVar1 < iVar3) {
    uVar2 = FUN_0051d580(1);
    *(undefined2 *)(param_1 + 8) = uVar2;
  }
  uVar6 = 0;
  iVar3 = FUN_0051d580(0);
  if (iVar3 != 0) {
    puVar7 = (undefined1 *)(param_1 + 0xc);
    do {
      puVar4 = (undefined2 *)FUN_0051d5b0(0,uVar6);
      *(undefined2 *)(puVar7 + -2) = *puVar4;
      *puVar7 = *(undefined1 *)(puVar4 + 1);
      puVar7[1] = *(undefined1 *)((int)puVar4 + 3);
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 8;
      uVar5 = FUN_0051d580(0);
    } while (uVar6 < uVar5);
  }
  uVar6 = 0;
  iVar3 = FUN_0051d580(1);
  if (iVar3 != 0) {
    puVar7 = (undefined1 *)(param_1 + 0x10);
    do {
      puVar4 = (undefined2 *)FUN_0051d5b0(1,uVar6);
      *(undefined2 *)(puVar7 + -2) = *puVar4;
      *puVar7 = *(undefined1 *)(puVar4 + 1);
      puVar7[1] = *(undefined1 *)((int)puVar4 + 3);
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 8;
      uVar5 = FUN_0051d580(1);
    } while (uVar6 < uVar5);
  }
  return 1;
}

