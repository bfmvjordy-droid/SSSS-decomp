// rea decompile_all
// name: FUN_007bcc60
// address: 0x7bcc60
// body: available
// range: 0x7bcc60-0x7bcd14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bcc60(int param_1,float param_2,int *param_3)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar4 = (int *)FUN_007bcab0(param_1);
  if (piVar4[1] <= *param_3) {
    return;
  }
  do {
    if (*param_3 < piVar4[1]) {
      piVar5 = (int *)FUN_007bca90(*param_3);
      if (piVar5 == (int *)0x0) goto LAB_007bccaa;
      param_1 = *piVar5 + -1 + *piVar4;
    }
    else {
      piVar5 = (int *)0x0;
LAB_007bccaa:
      param_1 = -1;
    }
    fVar3 = (float)param_1;
    fVar2 = 0.0;
    if (((piVar5 == (int *)0x0) || (0.0 <= fVar3)) &&
       (fVar2 = fVar3, NAN(fVar3) || 0.0 < fVar3 == (fVar3 == 0.0))) {
      return;
    }
    if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
      return;
    }
    pcVar1 = *(code **)((&PTR_PTR_01b0093c)[(short)piVar5[1]] + *(short *)((int)piVar5 + 6) * 0xc);
    if (pcVar1 != (code *)0x0) {
      uVar6 = FUN_007bca80(piVar5[2]);
      (*pcVar1)(uVar6);
    }
    *param_3 = *param_3 + 1;
  } while( true );
}

