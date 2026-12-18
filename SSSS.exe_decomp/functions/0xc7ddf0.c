// rea decompile_all
// name: FUN_00c7ddf0
// address: 0xc7ddf0
// body: available
// range: 0xc7ddf0-0xc7dead inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 FUN_00c7ddf0(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  LPVOID pvVar4;
  int in_ECX;
  uint uVar5;
  int local_1c;
  int local_18;
  undefined1 local_14 [20];
  
  iVar1 = *(int *)(in_ECX + 0x50);
  pvVar4 = TlsGetValue(DAT_022a13a8);
  local_1c = *(int *)((int)pvVar4 + 0xc);
  uVar5 = iVar1 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar4 + 8) < (int)uVar5) || (*(uint *)((int)pvVar4 + 0x10) < local_1c + uVar5)
     ) {
    local_1c = FUN_009bc150(uVar5);
  }
  else {
    *(uint *)((int)pvVar4 + 0xc) = local_1c + uVar5;
  }
  local_18 = iVar1;
  FUN_00e808e0(&local_1c,*(undefined4 *)(in_ECX + 0x50));
  uVar3 = FUN_00c7dac0(local_14);
  iVar2 = local_18;
  iVar1 = local_1c;
  pvVar4 = TlsGetValue(DAT_022a13a8);
  uVar5 = iVar2 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar4 + 8) < (int)uVar5) || (uVar5 + iVar1 != *(int *)((int)pvVar4 + 0xc)))
     || (*(int *)((int)pvVar4 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar5);
    return uVar3;
  }
  *(int *)((int)pvVar4 + 0xc) = iVar1;
  return uVar3;
}

