// rea decompile_all
// name: FUN_00a3d300
// address: 0xa3d300
// body: available
// range: 0xa3d300-0xa3d46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a3d3db) */
/* WARNING: Removing unreachable block (ram,0x00a3d3a9) */
/* WARNING: Removing unreachable block (ram,0x00a3d40d) */

void FUN_00a3d300(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  int local_8;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    local_8 = *(int *)(in_ECX + 0xc);
    if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 8),0x34);
    }
    iVar2 = *(int *)(in_ECX + 0xc) * 0x34 + *(int *)(in_ECX + 8);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0x80000000;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0x80000000;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x80000000;
    }
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  }
  else {
    local_8 = **(int **)(in_ECX + 0x1c);
    piVar1 = (int *)(in_ECX + 0x20);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 != 0) {
      **(undefined4 **)(in_ECX + 0x1c) = (*(undefined4 **)(in_ECX + 0x1c))[*(int *)(in_ECX + 0x20)];
    }
  }
  puVar3 = (undefined4 *)(local_8 * 0x34 + *(int *)(in_ECX + 8));
  puVar3[0xc] = 0;
  *puVar3 = 0;
  puVar3[10] = *(undefined4 *)(in_ECX + 0x18);
  puVar3[0xb] = 0xffffffff;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[8] = 0;
  *(int *)(in_ECX + 0x18) = local_8;
  if (*(int *)(in_ECX + 0x14) == -1) {
    *(int *)(in_ECX + 0x14) = local_8;
  }
  if (puVar3[10] != -1) {
    *(undefined4 *)(puVar3[10] * 0x34 + 0x2c + *(int *)(in_ECX + 8)) =
         *(undefined4 *)(in_ECX + 0x18);
  }
  *param_1 = *(undefined4 *)(in_ECX + 0x18);
  return;
}

