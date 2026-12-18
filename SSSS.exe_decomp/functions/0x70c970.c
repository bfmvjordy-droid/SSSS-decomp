// rea decompile_all
// name: FUN_0070c970
// address: 0x70c970
// body: available
// range: 0x70c970-0x70cb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0070c970(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*(undefined4 **)(in_ECX + 400) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 400))(1);
    *(undefined4 *)(in_ECX + 400) = 0;
  }
  FUN_00607c90();
  FUN_005bc7f0();
  FUN_00503210(0xf);
  FUN_00503210(3);
  FUN_00503210(10);
  FUN_006040b0();
  FUN_006f3c90(9);
  FUN_00607c90();
  FUN_00601c90();
  FUN_006f3c90(10);
  FUN_006f3c90(0xb);
  FUN_006f3c90(0xc);
  FUN_006f3c90(0xd);
  FUN_006f3c90(0x11);
  FUN_006f3c90(0x12);
  FUN_00607c90();
  iVar1 = FUN_00601c90();
  if (iVar1 != 0) {
    FUN_006f3c90(0xe);
    FUN_006f3c90(0xf);
    FUN_006f3c90(0x10);
  }
  FUN_0070c300();
  FUN_0070c310();
  FUN_00603d70();
  FUN_006019e0();
  FUN_00601a40();
  iVar1 = FUN_00602fc0();
  if (0 < iVar1) {
    do {
      FUN_00604fe0(iVar2);
      FUN_006050a0(iVar2);
      FUN_006051a0(iVar2);
      FUN_00570200(iVar2);
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00602fc0();
    } while (iVar2 < iVar1);
  }
  FUN_00605810();
  FUN_00697510();
  FUN_00690d90();
  FUN_00602a70();
  iVar2 = FUN_00745290();
  if (iVar2 != 0) {
    FUN_007452f0();
    FUN_00742f40();
  }
  FUN_006bf420();
  FUN_006bf430();
  FUN_006bf440();
  FUN_00602d00();
  FUN_00745290();
  FUN_00742f40();
  FUN_00546b40();
  return;
}

