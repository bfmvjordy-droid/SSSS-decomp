// rea decompile_all
// name: FUN_00bc49a0
// address: 0xbc49a0
// body: available
// range: 0xbc49a0-0xbc4a24 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00bc49a0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  int in_ECX;
  undefined1 local_4 [4];
  
  piVar2 = (int *)(in_ECX + 0xc4);
  iVar3 = *(int *)(in_ECX + 200);
  iVar1 = iVar3 + 1;
  uVar4 = *(uint *)(in_ECX + 0xcc) & 0x3fffffff;
  if ((int)uVar4 < iVar1) {
    iVar5 = uVar4 * 2;
    if (iVar5 <= iVar1) {
      iVar5 = iVar1;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar2,iVar5,0x40);
  }
  puVar6 = (undefined2 *)(*(int *)(in_ECX + 200) * 0x40 + *piVar2);
  if (puVar6 != (undefined2 *)0x0) {
    *puVar6 = 0xb;
    *(undefined4 *)(puVar6 + 2) = 0;
    *(undefined4 *)(puVar6 + 6) = 0;
    *(undefined4 *)(puVar6 + 4) = 0;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 8) = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    *(undefined4 *)(puVar6 + 0xc) = 0;
    *(undefined4 *)(puVar6 + 0xe) = 0x80000000;
  }
  *(int *)(in_ECX + 200) = *(int *)(in_ECX + 200) + 1;
  return iVar3 * 0x40 + *piVar2;
}

