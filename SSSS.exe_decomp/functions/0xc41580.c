// rea decompile_all
// name: FUN_00c41580
// address: 0xc41580
// body: available
// range: 0xc41580-0xc416a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00c41580(float *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x20);
  if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x10);
  }
  pfVar5 = (float *)(*(int *)(in_ECX + 0x24) * 0x10 + *piVar1);
  *pfVar5 = *param_1;
  pfVar5[1] = param_1[1];
  pfVar5[2] = param_1[2];
  pfVar5[3] = param_1[3];
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  if (*(int *)(in_ECX + 0x24) == 1) {
    if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0x2c,4);
    }
    fVar4 = 0.0;
  }
  else {
    pfVar5 = (float *)((*(int *)(in_ECX + 0x24) + -2) * 0x10 + *piVar1);
    fVar4 = (param_1[2] - pfVar5[2]) * (param_1[2] - pfVar5[2]) +
            (*param_1 - *pfVar5) * (*param_1 - *pfVar5) +
            (param_1[1] - pfVar5[1]) * (param_1[1] - pfVar5[1]);
    if (0.0 < fVar4) {
      fVar4 = SQRT(fVar4);
    }
    else {
      fVar4 = 0.0;
    }
    fVar4 = fVar4 + *(float *)(*(int *)(in_ECX + 0x2c) + -4 + *(int *)(in_ECX + 0x30) * 4);
    if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x2c),4);
    }
  }
  iVar2 = *(int *)(in_ECX + 0x30);
  iVar3 = *(int *)(in_ECX + 0x2c);
  *(float *)(iVar3 + iVar2 * 4) = fVar4;
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  return iVar3 + iVar2 * 4;
}

