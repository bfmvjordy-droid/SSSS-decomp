// rea decompile_all
// name: FUN_00912f4e
// address: 0x912f4e
// body: available
// range: 0x912f4e-0x9130e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00912f4e(undefined4 param_1)

{
  float fVar1;
  float *unaff_ESI;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  memset(unaff_ESI,0,0x10);
  fVar2 = (float10)FUN_00921bf2(param_1,0xc3340000,0x43340000);
  fVar3 = (float10)-30.0;
  fVar4 = (float10)30.0;
  if (((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) || (fVar4 < fVar2)) {
    fVar5 = (float10)-120.0;
    if (((NAN(fVar5) || NAN(fVar2)) || fVar5 < fVar2 == (fVar5 == fVar2)) || (fVar3 <= fVar2)) {
      if (((float10)120.0 < fVar2) || (fVar2 <= fVar4)) {
        fVar2 = (float10)FUN_00921bf2((float)(fVar2 - (float10)120.0),0xc3340000,0x43340000);
        fVar1 = (float)(fVar2 * (float10)0.008333334 * (float10)3.1415927 * (float10)0.5);
        fVar2 = (float10)FUN_00921b30(fVar1);
        unaff_ESI[3] = (float)fVar2;
        fVar2 = (float10)FUN_00921ae2(fVar1);
        unaff_ESI[2] = (float)fVar2;
      }
      else {
        fVar1 = (float)((fVar2 - fVar4) * (float10)0.011111111 * (float10)3.1415927 * (float10)0.5);
        fVar2 = (float10)FUN_00921b30(fVar1);
        unaff_ESI[1] = (float)fVar2;
        fVar2 = (float10)FUN_00921ae2(fVar1);
        unaff_ESI[3] = (float)fVar2;
      }
    }
    else {
      fVar1 = (float)((fVar2 + (float10)120.0) * (float10)0.011111111 * (float10)3.1415927 *
                     (float10)0.5);
      fVar2 = (float10)FUN_00921b30(fVar1);
      unaff_ESI[2] = (float)fVar2;
      fVar2 = (float10)FUN_00921ae2(fVar1);
      *unaff_ESI = (float)fVar2;
    }
  }
  else {
    fVar1 = (float)((fVar4 + fVar2) * (float10)0.016666668 * (float10)3.1415927 * (float10)0.5);
    fVar2 = (float10)FUN_00921b30(fVar1);
    *unaff_ESI = (float)fVar2;
    fVar2 = (float10)FUN_00921ae2(fVar1);
    unaff_ESI[1] = (float)fVar2;
  }
  return;
}

