// rea decompile_all
// name: FUN_00c0e1b0
// address: 0xc0e1b0
// body: available
// range: 0xc0e1b0-0xc0e2f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0e1b0(int *param_1,undefined4 param_2,int param_3,float *param_4)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_1b8;
  undefined1 *puStack_1b4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined1 local_170 [180];
  undefined1 auStack_bc [184];
  
  piVar1 = *(int **)param_1[1];
  piVar2 = *(int **)*param_1;
  fStack_1b8 = (float)(uint)*(byte *)(param_3 + 8);
  puStack_1b4 = local_170;
  (**(code **)(*piVar2 + 0x28))(param_3);
  (**(code **)(*piVar1 + 0x28))(param_3 + iStack_19c * 2,uStack_198,auStack_bc);
  FUN_00d30250(piVar2,piVar1,param_1 + 8,&fStack_1b8);
  if (iStack_194 != 0) {
    FUN_00d2d6b0(param_3);
  }
  pfVar3 = *(float **)(*param_1 + 8);
  *param_4 = *pfVar3 * fStack_1b8;
  param_4[1] = pfVar3[1] * fStack_1b8;
  param_4[2] = pfVar3[2] * fStack_1b8;
  param_4[3] = fStack_1b8 * pfVar3[3];
  *param_4 = pfVar3[4] * (float)puStack_1b4 + *param_4;
  param_4[1] = pfVar3[5] * (float)puStack_1b4 + param_4[1];
  param_4[2] = pfVar3[6] * (float)puStack_1b4 + param_4[2];
  param_4[3] = (float)puStack_1b4 * pfVar3[7] + param_4[3];
  *param_4 = pfVar3[8] * unaff_EDI + *param_4;
  param_4[1] = pfVar3[9] * unaff_EDI + param_4[1];
  param_4[2] = pfVar3[10] * unaff_EDI + param_4[2];
  param_4[3] = unaff_EDI * pfVar3[0xb] + param_4[3];
  param_4[3] = unaff_ESI - ((float)piVar1[4] + (float)piVar2[4]);
  return;
}

