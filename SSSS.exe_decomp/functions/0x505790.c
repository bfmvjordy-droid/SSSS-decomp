// rea decompile_all
// name: FUN_00505790
// address: 0x505790
// body: available
// range: 0x505790-0x50582c inclusive
// range: 0x505830-0x5058c2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00505790(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int local_c;
  int local_8;
  
  puVar4 = in_ECX + 1;
  *in_ECX = XG::Game::CommonFadeBase::vftable;
  FUN_0040e680(puVar4,0x1c,4,&LAB_005054a0);
  piVar6 = &local_c;
  piVar5 = &local_8;
  FUN_00412980(piVar5,piVar6);
  FUN_004138b0(piVar5,piVar6);
  fVar1 = (float)local_8;
  if (local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  in_ECX[0x1d] = fVar1;
  fVar1 = (float)local_c;
  if (local_c < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  in_ECX[0x1e] = fVar1;
  in_ECX[0x26] = 0x3a;
  memset(puVar4,0,0x70);
  in_ECX[0xf] = 0;
  *puVar4 = 0;
  iVar3 = 4;
  puVar4 = in_ECX + 6;
  in_ECX[0x16] = in_ECX[0x1d];
  in_ECX[8] = in_ECX[0x1d];
  in_ECX[9] = 0;
  in_ECX[2] = 0;
  in_ECX[0x17] = in_ECX[0x1e];
  in_ECX[0x10] = in_ECX[0x1e];
  do {
    puVar4[-3] = 0;
    FUN_0041c1e0(0xff000000);
    FUN_00422c60(&local_c);
    puVar4 = puVar4 + 7;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0x41a00000;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0xffffffff;
  FUN_0041c1e0(0xff000000);
  FUN_00422c60(&local_c);
  in_ECX[0x24] = 1;
  FUN_00414670();
  uVar2 = FUN_004142b0("SpriteFillColorNoMask");
  in_ECX[0x23] = uVar2;
  in_ECX[0x27] = 0xffffffff;
  in_ECX[0x28] = 0xffffffff;
  return;
}

