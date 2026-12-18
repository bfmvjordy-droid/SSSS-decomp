// rea decompile_all
// name: FUN_005f5e40
// address: 0x5f5e40
// body: available
// range: 0x5f5e40-0x5f5f72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005f5e40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  
  iVar1 = param_1;
  FUN_005f5d10(param_1);
  *in_ECX = XG::Game::CharacterParam::vftable;
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[0xb] = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[0xc] = *(undefined4 *)(param_1 + 0x30);
  in_ECX[0xd] = *(undefined4 *)(param_1 + 0x34);
  in_ECX[0xe] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0xf] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x10] = *(undefined4 *)(param_1 + 0x40);
  param_1 = 0x13;
  in_ECX[0x11] = *(undefined4 *)(iVar1 + 0x44);
  in_ECX[0x13] = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined1 *)(in_ECX + 0x14) = *(undefined1 *)(iVar1 + 0x50);
  *(undefined1 *)((int)in_ECX + 0x51) = *(undefined1 *)(iVar1 + 0x51);
  in_ECX[0x15] = *(undefined4 *)(iVar1 + 0x54);
  in_ECX[0x18] = *(undefined4 *)(iVar1 + 0x60);
  in_ECX[4] = *(undefined4 *)(iVar1 + 0x10);
  in_ECX[5] = *(undefined4 *)(iVar1 + 0x14);
  in_ECX[6] = *(undefined4 *)(iVar1 + 0x18);
  in_ECX[0x16] = *(undefined4 *)(iVar1 + 0x58);
  in_ECX[0x19] = *(undefined4 *)(iVar1 + 100);
  in_ECX[0x1a] = *(undefined4 *)(iVar1 + 0x68);
  in_ECX[0x1b] = *(undefined4 *)(iVar1 + 0x6c);
  in_ECX[0x1c] = *(undefined4 *)(iVar1 + 0x70);
  in_ECX[0x1d] = *(undefined4 *)(iVar1 + 0x74);
  in_ECX[0x1e] = *(undefined4 *)(iVar1 + 0x78);
  puVar3 = (undefined4 *)(iVar1 + 0x84);
  puVar2 = in_ECX + 0x1f;
  do {
    *puVar2 = *(undefined4 *)((iVar1 - (int)in_ECX) + (int)puVar2);
    puVar2[1] = puVar3[-1];
    puVar2[2] = *puVar3;
    puVar2[3] = puVar3[1];
    puVar2[4] = puVar3[2];
    puVar2[5] = puVar3[3];
    puVar2[6] = puVar3[4];
    puVar2[7] = puVar3[5];
    puVar2 = puVar2 + 8;
    puVar3 = puVar3 + 8;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  in_ECX[0xb7] = *(undefined4 *)(iVar1 + 0x2dc);
  in_ECX[0xb8] = *(undefined4 *)(iVar1 + 0x2e0);
  in_ECX[0xb9] = *(undefined4 *)(iVar1 + 0x2e4);
  in_ECX[0x17] = *(undefined4 *)(iVar1 + 0x5c);
  return;
}

