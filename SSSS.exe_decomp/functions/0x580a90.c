// rea decompile_all
// name: FUN_00580a90
// address: 0x580a90
// body: available
// range: 0x580a90-0x580c09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00580a90(void)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  float10 fVar5;
  undefined1 local_40 [16];
  undefined1 local_30 [24];
  float local_18;
  int local_14;
  
  FUN_00540b60(local_30);
  pfVar2 = (float *)FUN_00540b60(local_30);
  pfVar3 = (float *)FUN_00540b60(local_40);
  fVar5 = (float10)*pfVar2 - (float10)*pfVar3;
  iVar4 = *(int *)(in_ECX + 0x6a0) - *(int *)(in_ECX + 0x69c);
  iVar1 = *(int *)(in_ECX + 0x694);
  local_18 = (float)fVar5;
  *(float *)(in_ECX + 0x6b0) = *(float *)(in_ECX + 0x6b0) + 9.0;
  local_14 = iVar4;
  if (iVar4 < 0) {
    FUN_0057dde0();
    fVar5 = (float10)FUN_0057de10();
    iVar4 = extraout_EDX;
  }
  else if (0 < iVar4) {
    FUN_0057de10();
    fVar5 = (float10)FUN_0057dde0();
    iVar4 = extraout_EDX_00;
  }
  if (90.0 < *(float *)(in_ECX + 0x6b0)) {
    if ((iVar4 < 0) || (0 < iVar4)) {
      fVar5 = (float10)FUN_0057de30();
    }
    if (*(int *)(in_ECX + 0x69c) == 0) {
      fVar5 = (float10)FUN_0057de00();
    }
    if (iVar1 + -5 <= *(int *)(in_ECX + 0x69c)) {
      fVar5 = (float10)FUN_0057de00();
    }
    *(undefined4 *)(in_ECX + 0x6b0) = 0;
    *(undefined4 *)(in_ECX + 0x6a8) = 0;
    *(undefined4 *)(in_ECX + 0x6ac) = 0;
    *(int *)(in_ECX + 0x6a0) = *(int *)(in_ECX + 0x69c);
    *(float *)(in_ECX + 0x6a4) = (float)(fVar5 * (float10)-*(int *)(in_ECX + 0x69c));
    return;
  }
  fVar5 = (float10)FUN_00413a60(*(undefined4 *)(in_ECX + 0x6b0));
  fVar5 = (float10)FUN_00423720((float)fVar5);
  fVar5 = fVar5 * (float10)local_14 * (float10)local_18;
  *(float *)(in_ECX + 0x6ac) = (float)fVar5;
  *(float *)(in_ECX + 0x6a4) = (float)(fVar5 + (float10)*(float *)(in_ECX + 0x6a8));
  return;
}

