// rea decompile_all
// name: FUN_006abe10
// address: 0x6abe10
// body: available
// range: 0x6abe10-0x6abfb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006abe10(void)

{
  short *psVar1;
  byte bVar2;
  undefined4 uVar3;
  int in_ECX;
  
  FUN_004184e0(*(undefined4 *)(in_ECX + 0xced0));
  if (*(int *)(in_ECX + 0x194) == 0) {
    FUN_0066d1b0(0);
    *(int *)(in_ECX + 0x194) = *(int *)(in_ECX + 0x194) + 1;
    *(undefined2 *)(in_ECX + 0xcecc) = 0;
  }
  FUN_0066d6e0();
  uVar3 = FUN_006a9c80();
  switch(uVar3) {
  case 0:
  case 1:
  case 3:
    uVar3 = 0;
    FUN_00663260(0);
    FUN_00661df0(uVar3);
    return;
  case 2:
    FUN_005ee3d0();
    bVar2 = FUN_005edaf0(0,0);
    if ((bVar2 & 0x40) != 0) {
      psVar1 = (short *)(in_ECX + 0xcecc);
      *psVar1 = *psVar1 + -1;
      if (*psVar1 < 0) {
        *(undefined2 *)(in_ECX + 0xcecc) = 2;
      }
    }
    if (((char)bVar2 < '\0') &&
       (*(short *)(in_ECX + 0xcecc) = *(short *)(in_ECX + 0xcecc) + 1,
       2 < *(short *)(in_ECX + 0xcecc))) {
      *(undefined2 *)(in_ECX + 0xcecc) = 0;
    }
    if ((bVar2 & 1) != 0) {
      *(undefined4 *)(in_ECX + 0x194) = 2;
      FUN_0066d6b0(*(undefined4 *)(&DAT_01aeec94 + *(short *)(in_ECX + 0xcecc) * 8));
    }
    FUN_00413930(0xffffffff);
    FUN_006aa080();
    FUN_00413930(0xff00ffff);
    FUN_006aa080();
    return;
  case 4:
    FUN_006a9c90(6);
    return;
  case 6:
    FUN_0065ec80(0);
    return;
  case 8:
    FUN_006a9c90(3);
    return;
  case 9:
    FUN_006a9c90(4);
    return;
  case 10:
    FUN_006a9c90(0xc);
  }
  return;
}

