// rea decompile_all
// name: FUN_006dcd40
// address: 0x6dcd40
// body: available
// range: 0x6dcd40-0x6dd004 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006dcd40(void)

{
  int iVar1;
  int iVar2;
  char *in_ECX;
  char *pcVar3;
  undefined4 *puVar4;
  
  if (((*in_ECX == '\x01') && (iVar1 = FUN_007a9ba0(), iVar1 != 0)) &&
     (iVar2 = FUN_005bc7f0(), iVar2 != 0)) {
    *in_ECX = '\0';
    *(undefined4 *)(iVar1 + 0xd4) = *(undefined4 *)(in_ECX + 0xe4);
    pcVar3 = in_ECX + 0x98;
    puVar4 = (undefined4 *)(iVar1 + 0xd8);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    pcVar3 = in_ECX + 0xb8;
    puVar4 = (undefined4 *)(iVar1 + 0xf8);
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(iVar1 + 200) = *(undefined4 *)(in_ECX + 0xd8);
    *(undefined4 *)(iVar1 + 0xcc) = *(undefined4 *)(in_ECX + 0xdc);
    *(undefined4 *)(iVar1 + 0xd0) = *(undefined4 *)(in_ECX + 0xe0);
    iVar1 = FUN_007a2580();
    FUN_0069a800(in_ECX[0x130],*(undefined4 *)(in_ECX + 0x134),*(undefined4 *)(in_ECX + 0x138),
                 *(undefined4 *)(in_ECX + 0x140),*(undefined4 *)(in_ECX + 0x144),
                 *(undefined4 *)(in_ECX + 0x148),0);
    FUN_006db930(in_ECX[0x150]);
    if (iVar1 != 0) {
      iVar1 = FUN_00570000(2);
      if (iVar1 != 0) {
        FUN_006a8450(in_ECX + 0xf0);
        FUN_006db760(in_ECX + 0x100);
      }
      iVar1 = FUN_00570000(4);
      if (iVar1 != 0) {
        FUN_006a8450(in_ECX + 0x110);
        FUN_006db760(in_ECX + 0x120);
      }
    }
    FUN_00698c00(in_ECX[0x10],*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),0);
    FUN_006db820(*(int *)(in_ECX + 0x24) != 0);
    FUN_0068eed0(*(undefined4 *)(in_ECX + 0x2c),*(int *)(in_ECX + 0x28) != 0);
    FUN_0068ef10(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
    FUN_0068ef60(*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),
                 *(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),
                 *(undefined4 *)(in_ECX + 0x48));
    FUN_0068efd0(*(undefined4 *)(in_ECX + 0x4c),*(undefined4 *)(in_ECX + 0x50),
                 *(int *)(in_ECX + 0x54) != 0);
    FUN_0068f030(*(undefined4 *)(in_ECX + 0x58),*(undefined4 *)(in_ECX + 0x5c),
                 *(undefined4 *)(in_ECX + 0x60));
    FUN_00698af0(in_ECX[1],*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
                 *(undefined4 *)(in_ECX + 0xc),0);
    FUN_00699060(in_ECX[0x1c],*(undefined4 *)(in_ECX + 0x20),0);
    FUN_0069a600(in_ECX[0x6c],*(undefined4 *)(in_ECX + 0x70),*(undefined4 *)(in_ECX + 0x74),
                 *(undefined4 *)(in_ECX + 0x78),*(undefined4 *)(in_ECX + 0x7c),
                 *(undefined4 *)(in_ECX + 0x80),*(undefined4 *)(in_ECX + 0x84),
                 *(undefined4 *)(in_ECX + 0x88),*(undefined4 *)(in_ECX + 0x8c),
                 *(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0);
  }
  return;
}

