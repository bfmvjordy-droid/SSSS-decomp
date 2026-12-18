// rea decompile_all
// name: FUN_00579610
// address: 0x579610
// body: available
// range: 0x579610-0x5796eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5796c6 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5796e7 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00579610(void)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  bVar3 = false;
  if (*(int *)(in_ECX + 0x1f0) < 0) {
    fVar4 = (float10)FUN_00503f80();
    fVar4 = (float10)*(float *)(in_ECX + 0x1ec) - fVar4;
    *(float *)(in_ECX + 0x1ec) = (float)fVar4;
    if (fVar4 <= (float10)0) {
      *(float *)(in_ECX + 0x1ec) = (float)(float10)0;
      FUN_005792a0(0);
    }
  }
  else if (0 < *(int *)(in_ECX + 0x1f0)) {
    fVar4 = (float10)FUN_00503f80();
    fVar4 = fVar4 + (float10)*(float *)(in_ECX + 0x1ec);
    *(float *)(in_ECX + 0x1ec) = (float)fVar4;
    fVar5 = (float10)0.25;
    if ((!NAN(fVar5) && !NAN(fVar4)) && fVar5 < fVar4 != (fVar5 == fVar4)) {
      *(float *)(in_ECX + 0x1ec) = (float)fVar5;
      bVar3 = true;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
    }
  }
  if ((*(int *)(in_ECX + 0x1f0) < 1) && (!bVar3)) {
LAB_005796e3:
    FUN_00545fa0();
    return;
  }
  fVar1 = *(float *)(in_ECX + 0x1ec) * 4.0;
  *(float *)(in_ECX + 0x1e8) = fVar1;
  if (fVar1 <= 1.0) {
    uVar2 = 0;
    if (0.0 <= fVar1) {
      FUN_00579490();
      goto LAB_005796e3;
    }
  }
  else {
    uVar2 = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0x1e8) = uVar2;
  FUN_00579490();
  FUN_00545fa0();
  return;
}

