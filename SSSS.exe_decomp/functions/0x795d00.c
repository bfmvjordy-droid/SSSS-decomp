// rea decompile_all
// name: FUN_00795d00
// address: 0x795d00
// body: available
// range: 0x795d00-0x795edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00795d00(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  FUN_00607c90();
  FUN_00404d30();
  FUN_004134e0(0xc0a00000,0x40000000,0xc0a00000,0x3f800000);
  FUN_004134e0(0,0x3f800000,0,0x3f800000);
  FUN_00423e00(local_20);
  FUN_00423dc0(local_30);
  fVar3 = (float10)FUN_00413a60(0x42340000);
  FUN_00423d80((float)fVar3);
  FUN_00423da0(0);
  FUN_0053afb0(0x3fe38e39);
  FUN_0051a9c0(0x461c4000);
  iVar1 = FUN_00746120();
  if (iVar1 != 0) {
    uVar2 = FUN_00535460();
    iVar1 = FUN_00536a50(uVar2);
    if (iVar1 != 0) {
      iVar1 = FUN_005353c0();
      if (iVar1 != 0) {
        fVar3 = (float10)FUN_00794dd0();
        FUN_00519710((float)fVar3);
        fVar3 = (float10)FUN_00794de0();
        FUN_0051a9c0((float)fVar3);
        fVar3 = (float10)FUN_00794df0();
        FUN_00423d80((float)fVar3);
      }
    }
  }
  FUN_00795040(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x10));
  FUN_00413a50();
  *(undefined4 *)(in_ECX + 0x60) = 0;
  FUN_004134e0(0xbf490fdb,0,0,0);
  *(undefined4 *)(in_ECX + 0x80) = 0x3e19999a;
  *(undefined4 *)(in_ECX + 0x84) = 0x3d4ccccd;
  *(undefined4 *)(in_ECX + 0x88) = 0x41700000;
  *(undefined4 *)(in_ECX + 0x8c) = 0x41700000;
  *(undefined4 *)(in_ECX + 0x90) = 0x41700000;
  fVar3 = (float10)FUN_00519700();
  *(float *)(in_ECX + 0x94) = (float)fVar3;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 1;
  FUN_00794e10(0);
  return;
}

