// rea decompile_all
// name: FUN_004b1150
// address: 0x4b1150
// body: available
// range: 0x4b1150-0x4b11d5 inclusive
// range: 0x4b11e0-0x4b12ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b1150(void)

{
  undefined *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  puVar1 = PTR_DAT_01ed9538;
  in_ECX[4] = *(undefined4 *)PTR_DAT_01ed9538;
  in_ECX[5] = *(undefined4 *)(puVar1 + 4);
  in_ECX[6] = *(undefined4 *)(puVar1 + 8);
  in_ECX[7] = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed8d0c;
  in_ECX[8] = *(undefined4 *)PTR_DAT_01ed8d0c;
  in_ECX[9] = *(undefined4 *)(puVar1 + 4);
  in_ECX[10] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0xb] = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed9538;
  in_ECX[0xc] = *(undefined4 *)PTR_DAT_01ed9538;
  in_ECX[0xd] = *(undefined4 *)(puVar1 + 4);
  in_ECX[0xe] = *(undefined4 *)(puVar1 + 8);
  in_ECX[0xf] = *(undefined4 *)(puVar1 + 0xc);
  puVar3 = &DAT_01a70ec0;
  puVar4 = in_ECX + 0x10;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  puVar3 = in_ECX + 0x28;
  iVar2 = 2;
  do {
    puVar1 = PTR_DAT_01ed9538;
    puVar3[-8] = *(undefined4 *)PTR_DAT_01ed9538;
    puVar3[-7] = *(undefined4 *)(puVar1 + 4);
    puVar3[-6] = *(undefined4 *)(puVar1 + 8);
    puVar3[-5] = *(undefined4 *)(puVar1 + 0xc);
    puVar1 = PTR_DAT_01ed9538;
    *puVar3 = *(undefined4 *)PTR_DAT_01ed9538;
    puVar3[1] = *(undefined4 *)(puVar1 + 4);
    puVar3[2] = *(undefined4 *)(puVar1 + 8);
    puVar3[3] = *(undefined4 *)(puVar1 + 0xc);
    puVar1 = PTR_DAT_01ed9538;
    puVar3[8] = *(undefined4 *)PTR_DAT_01ed9538;
    puVar3[9] = *(undefined4 *)(puVar1 + 4);
    puVar3[10] = *(undefined4 *)(puVar1 + 8);
    puVar3[0xb] = *(undefined4 *)(puVar1 + 0xc);
    FUN_004134b0(0,0,0x3f800000,0x3f800000);
    FUN_00442ab0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
    puVar3 = puVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_004134b0(0x3f800000,0,0,0);
  return;
}

