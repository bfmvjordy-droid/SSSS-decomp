// rea decompile_all
// name: FUN_009feae0
// address: 0x9feae0
// body: available
// range: 0x9feae0-0x9fec45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009feaf9) */

void FUN_009feae0(void)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_4 [4];
  
  piVar1 = in_ECX + 2;
  in_ECX[3] = 0;
  uVar3 = in_ECX[4] & 0x3fffffff;
  if (uVar3 < 8) {
    uVar4 = uVar3 * 2;
    if (uVar3 == 4 || uVar4 < 8) {
      uVar4 = 8;
    }
    FUN_009afb80(local_4,&PTR_vftable_01b05524,piVar1,uVar4,4);
  }
  iVar5 = 8 - in_ECX[3];
  if (0 < iVar5) {
    puVar6 = (undefined4 *)(*piVar1 + in_ECX[3] * 4);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
  }
  in_ECX[3] = 8;
  puVar2 = (uint *)*piVar1;
  puVar2[2] = 4;
  puVar2[3] = puVar2[3] | 0x40000000;
  puVar2[6] = 4;
  puVar2[7] = puVar2[7] | 0x40000000;
  *puVar2 = *puVar2 & 0x7fffffff;
  puVar2[puVar2[2] - 1] = puVar2[puVar2[2] - 1] & 0x7fffffff;
  puVar2[4] = puVar2[4] & 0x7fffffff;
  puVar2[puVar2[6] + 3] = puVar2[puVar2[6] + 3] & 0x7fffffff;
  puVar2[1] = 0;
  puVar2[5] = 0;
  *puVar2 = *puVar2 & 0xe0000000;
  puVar2[4] = puVar2[4] & 0xe0000000;
  in_ECX[5] = 0;
  puVar6 = in_ECX + 6;
  iVar5 = 0x1a;
  do {
    *puVar6 = 0;
    in_ECX[0x20] = 0;
    in_ECX[0x21] = 0;
    in_ECX[0x22] = 0;
    in_ECX[0x23] = 0;
    in_ECX[0x24] = 0;
    in_ECX[0x25] = 0;
    in_ECX[0x26] = 0;
    in_ECX[0x27] = 0;
    in_ECX[0x28] = 0;
    in_ECX[0x29] = 0;
    in_ECX[0x2a] = 0;
    in_ECX[0x2b] = 0;
    in_ECX[0x2c] = 0;
    in_ECX[0x2d] = 0;
    in_ECX[0x2e] = 0;
    in_ECX[0x2f] = 0;
    in_ECX[0x30] = 0;
    in_ECX[0x31] = 0;
    in_ECX[0x32] = 0;
    in_ECX[0x33] = 0;
    in_ECX[0x34] = 0;
    in_ECX[0x35] = 0;
    in_ECX[0x36] = 0;
    in_ECX[0x37] = 0;
    in_ECX[0x38] = 0;
    in_ECX[0x39] = 0;
    in_ECX[0x3a] = 0;
    in_ECX[0x3b] = 0;
    in_ECX[0x3c] = 0;
    in_ECX[0x3d] = 0;
    in_ECX[0x3e] = 0;
    in_ECX[0x3f] = 0;
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
    in_ECX = in_ECX + 0x20;
  } while (iVar5 != 0);
  return;
}

