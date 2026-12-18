// rea decompile_all
// name: FUN_008ea874
// address: 0x8ea874
// body: available
// range: 0x8ea874-0x8ea9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_008ea874(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int unaff_ESI;
  float10 fVar6;
  
  iVar4 = in_ECX[1];
  fVar1 = *(float *)(iVar4 + in_ECX[unaff_ESI * 3 + 2] * 4);
  iVar5 = unaff_ESI + -1;
  if (iVar5 < 0) {
    iVar5 = *in_ECX + -1;
  }
  fVar2 = *(float *)(iVar4 + in_ECX[iVar5 * 3 + 2] * 4);
  if (fVar1 < fVar2) {
    if (fVar2 < param_1) {
      param_1 = param_1 - 360.0;
    }
    fVar2 = fVar2 - 360.0;
  }
  iVar5 = unaff_ESI + 1;
  if (*in_ECX <= iVar5) {
    iVar5 = 0;
  }
  fVar3 = *(float *)(iVar4 + in_ECX[iVar5 * 3 + 2] * 4);
  if (fVar3 < fVar1) {
    if (param_1 < fVar3) {
      param_1 = param_1 + 360.0;
    }
    fVar3 = fVar3 + 360.0;
  }
  if ((param_1 <= fVar2) || ((NAN(param_1) || NAN(fVar1)) || param_1 < fVar1 == (param_1 == fVar1)))
  {
    if (((NAN(fVar1) || NAN(param_1)) || fVar1 < param_1 == (fVar1 == param_1)) ||
       (fVar3 <= param_1)) {
      fVar6 = (float10)0;
      goto LAB_008ea9a2;
    }
    fVar3 = fVar3 - fVar1;
    if (fVar3 == 0.0) {
      fVar3 = 1e-06;
    }
    fVar6 = (float10)FUN_00921b30(((param_1 - fVar1) / fVar3) * 1.5707964);
  }
  else {
    fVar1 = fVar1 - fVar2;
    if (fVar1 == 0.0) {
      fVar1 = 1e-06;
    }
    fVar6 = (float10)FUN_00921ae2(((param_1 - fVar2) / fVar1) * 1.5707964);
  }
  if ((float10)1 < fVar6) {
    fVar6 = (float10)1;
  }
LAB_008ea9a2:
  return fVar6 * (float10)(float)in_ECX[unaff_ESI * 3 + 4];
}

