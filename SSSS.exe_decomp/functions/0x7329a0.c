// rea decompile_all
// name: FUN_007329a0
// address: 0x7329a0
// body: available
// range: 0x7329a0-0x732aac inclusive
// range: 0x732ab0-0x732ab6 inclusive
// range: 0x732ac0-0x732b34 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007329a0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack00000004;
  int local_8;
  
  FUN_00745290();
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  iVar3 = FUN_007444f0(*puVar2);
  iVar4 = FUN_00739d40();
  iVar7 = puVar2[2] * 2 + 6;
  iVar1 = *(int *)(iVar3 + 0x130) * 0xd0 + 0x38 + iVar4;
  if (*(int *)(iVar4 + (puVar2[7] + iVar7) * 4) != 0) {
    *(undefined4 *)(iVar4 + (puVar2[7] + iVar7) * 4) = 0;
    *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 4;
    *(undefined4 *)(puVar2[7] * 0x9d0 + 0xa08 + *(int *)(iVar1 + 0xcc)) = 2;
    FUN_00418190();
    return;
  }
  if (*(int *)(iVar3 + 0xf0) != 0) {
    iVar5 = FUN_007328a0();
    if (*(int *)(iVar4 + 0x10 + puVar2[2] * 4) != iVar5) {
      *(undefined4 *)(iVar4 + (puVar2[7] + iVar7) * 4) = 0;
      *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 4;
      *(undefined4 *)(puVar2[7] * 0x9d0 + 0xa08 + *(int *)(iVar1 + 0xcc)) = 2;
      FUN_00418190();
      return;
    }
  }
  if (*(int *)(iVar3 + 0xf8) != 0) {
    uVar6 = FUN_00519b60();
    *(undefined4 *)(iVar3 + 0x100) = uVar6;
    iStack00000004 = 0;
    local_8 = 0;
    do {
      iVar7 = 0;
      do {
        uVar6 = FUN_00742b00(*(undefined4 *)((&PTR_DAT_01afcf5c)[puVar2[7]] + iStack00000004));
        uVar6 = FUN_00425180(uVar6);
        FUN_004cfb30((puVar2[7] * 0x9d + local_8 + 5 + iVar7) * 0x10 + *(int *)(iVar1 + 0xcc),uVar6)
        ;
        iStack00000004 = iStack00000004 + 4;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 5);
      local_8 = local_8 + 0x1f;
    } while (local_8 < 0x9b);
  }
  return;
}

