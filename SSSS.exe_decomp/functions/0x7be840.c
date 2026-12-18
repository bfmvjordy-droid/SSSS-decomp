// rea decompile_all
// name: FUN_007be840
// address: 0x7be840
// body: available
// range: 0x7be840-0x7bea77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007be840(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  float local_10;
  float local_c;
  float local_8;
  
  piVar2 = (int *)FUN_004181e0();
  piVar2 = (int *)*piVar2;
  if (piVar2 == (int *)0x0) {
    FUN_00418190();
    return;
  }
  if (((*piVar2 == 0) || (iVar3 = FUN_0076fbe0(), iVar3 == 0)) || (iVar3 = piVar2[3], iVar3 < 0)) {
    FUN_00418190();
  }
  else {
    fVar4 = (float10)FUN_00429570((float)piVar2[2] + (float)piVar2[1],0,0x3f800000);
    piVar2[1] = (int)(float)fVar4;
    FUN_00432180(iVar3);
    fVar4 = (float10)FUN_0048db80(piVar2[4],piVar2[0x10],piVar2[1]);
    local_8 = (float)fVar4;
    fVar4 = (float10)FUN_0048db80(piVar2[5],piVar2[0x11],piVar2[1]);
    local_c = (float)fVar4;
    fVar4 = (float10)FUN_0048db80(piVar2[6],piVar2[0x12],piVar2[1]);
    local_10 = (float)fVar4;
    FUN_00430c40(0xf,&local_8,1);
    FUN_00430c40(0x10,&local_c,1);
    FUN_00430c40(0x11,&local_10,1);
    fVar4 = (float10)FUN_0048db80(piVar2[8],piVar2[0x14],piVar2[1]);
    local_10 = (float)fVar4;
    fVar4 = (float10)FUN_0048db80(piVar2[9],piVar2[0x15],piVar2[1]);
    local_c = (float)fVar4;
    fVar4 = (float10)FUN_0048db80(piVar2[10],piVar2[0x16],piVar2[1]);
    local_8 = (float)fVar4;
    FUN_00430c40(0x1b,&local_10,1);
    FUN_00430c40(0x1c,&local_c,1);
    FUN_00430c40(0x1d,&local_8,1);
    fVar4 = (float10)FUN_0048db80(piVar2[0xc],piVar2[0x18],piVar2[1]);
    local_10 = (float)fVar4;
    fVar4 = (float10)FUN_0048db80(piVar2[0xd],piVar2[0x19],piVar2[1]);
    local_c = (float)fVar4;
    fVar4 = (float10)FUN_0048db80(piVar2[0xe],piVar2[0x1a],piVar2[1]);
    local_8 = (float)fVar4;
    FUN_00430c40(0x1f,&local_10,1);
    FUN_00430c40(0x20,&local_c,1);
    FUN_00430c40(0x21,&local_8,1);
    fVar1 = (float)piVar2[1];
    if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
      FUN_00418190();
      return;
    }
  }
  return;
}

