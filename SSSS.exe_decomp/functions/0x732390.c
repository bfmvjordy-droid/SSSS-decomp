// rea decompile_all
// name: FUN_00732390
// address: 0x732390
// body: available
// range: 0x732390-0x73245c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00732390(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined4 uVar4;
  
  FUN_00607c90();
  iVar1 = FUN_007a9ba0();
  if (*(int *)(in_ECX + 4) == 0) {
    iVar1 = FUN_0051d650(0x2b);
    if (iVar1 == 0) {
      *(undefined4 *)(in_ECX + 4) = 1;
      return;
    }
  }
  else if (*(int *)(in_ECX + 4) == 1) {
    iVar2 = FUN_0051d650(0x2b);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 4) = 0;
      *(undefined4 *)(iVar1 + 0x180) = 0;
      return;
    }
    uVar4 = 0;
    *(undefined4 *)(iVar1 + 0x180) = 1;
    FUN_00506da0(0);
    uVar4 = FUN_00506d80(uVar4);
    *(undefined4 *)(iVar1 + 0x230) = uVar4;
    *(uint *)(iVar1 + 0x184) = (uint)(*(int *)(iVar1 + 0x184) == 0);
    fVar3 = (float10)FUN_00503f80();
    fVar3 = fVar3 * (float10)*(float *)(iVar1 + 0x1a0) + (float10)*(float *)(iVar1 + 0x19c);
    *(float *)(iVar1 + 0x19c) = (float)fVar3;
    if ((float10)1 < fVar3) {
      *(float *)(iVar1 + 0x19c) = (float)(fVar3 - (float10)1);
      return;
    }
  }
  return;
}

