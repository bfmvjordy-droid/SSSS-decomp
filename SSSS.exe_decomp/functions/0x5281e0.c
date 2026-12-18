// rea decompile_all
// name: FUN_005281e0
// address: 0x5281e0
// body: available
// range: 0x5281e0-0x5282ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005281e0(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_ECX;
  bool bVar4;
  uint local_8;
  
  iVar2 = *(int *)(in_ECX + 4);
  bVar4 = false;
  local_8 = in_ECX;
  if (iVar2 == 0) {
    iVar2 = FUN_0052b200();
    if (iVar2 == 0) {
      uVar3 = FUN_00539d30(0xbd);
      FUN_005281c0(uVar3);
      FUN_0052bf90(0xc,0,0);
      *(undefined4 *)(in_ECX + 0x50) = 0;
    }
    else {
      uVar3 = FUN_00539d30(0xc1);
      FUN_005281c0(uVar3);
      FUN_0052bf90(0xe,0,0);
      *(undefined4 *)(in_ECX + 0x50) = 1;
    }
    bVar4 = true;
    FUN_0052c0c0(0xc,0x3f800000,0xbf800000,0xbf800000,0);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
LAB_0052829e:
    iVar2 = FUN_0052bfe0();
    if (iVar2 != 0) {
      FUN_0052b060(0);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      return 1;
    }
  }
  else {
    if (iVar2 == 1) goto LAB_0052829e;
    if (iVar2 != 2) goto LAB_005282c5;
    iVar2 = FUN_0052aab0();
    if (iVar2 != 0) {
      uVar3 = FUN_0052c790(8,0);
      return uVar3;
    }
  }
  FUN_00529830();
LAB_005282c5:
  iVar2 = FUN_005333d0(&local_8,0);
  if (iVar2 == 0) {
    puVar1 = (uint *)(in_ECX + 0x54);
    *puVar1 = *puVar1 | local_8;
    if ((*puVar1 != 0) && (!bVar4)) {
      FUN_0052bf90((*(int *)(in_ECX + 0x50) != 0) * '\x02' + '\r',0,0);
    }
  }
  return 0;
}

