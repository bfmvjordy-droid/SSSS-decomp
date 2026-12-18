// rea decompile_all
// name: FUN_00cf0620
// address: 0xcf0620
// body: available
// range: 0xcf0620-0xcf07e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf0620(int *param_1,ushort param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int *in_ECX;
  
  pfVar9 = (float *)((uint)param_2 * 0x20 + *param_1);
  piVar2 = (int *)*in_ECX;
  fVar6 = (float)piVar2[8] * pfVar9[4];
  if ((float)piVar2[8] * *pfVar9 <= (float)piVar2[8] * pfVar9[4]) {
    fVar6 = (float)piVar2[8] * *pfVar9;
  }
  fVar7 = pfVar9[5] * (float)piVar2[9];
  if (pfVar9[1] * (float)piVar2[9] <= pfVar9[5] * (float)piVar2[9]) {
    fVar7 = pfVar9[1] * (float)piVar2[9];
  }
  fVar8 = pfVar9[6] * (float)piVar2[10];
  if (pfVar9[2] * (float)piVar2[10] <= pfVar9[6] * (float)piVar2[10]) {
    fVar8 = pfVar9[2] * (float)piVar2[10];
  }
  uVar1 = *(ushort *)((int)pfVar9 + 0x1e);
  piVar3 = (int *)piVar2[1];
  iVar4 = *piVar2;
  uVar5 = piVar3[1];
  fVar8 = fVar7 + fVar6 + fVar8;
  fVar6 = DAT_01b05790 * fVar8;
  fVar7 = DAT_01b05794 * fVar8;
  fVar8 = fVar8 * DAT_01b05798;
  if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
  }
  *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar4 + (uint)uVar1 * 8);
  piVar3[1] = piVar3[1] + 1;
  if (piVar2[3] == (piVar2[4] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar2 + 2,0x10);
  }
  pfVar9 = (float *)(piVar2[3] * 0x10 + piVar2[2]);
  *pfVar9 = fVar6;
  pfVar9[1] = fVar7;
  pfVar9[2] = fVar8;
  pfVar9[3] = (float)(uVar5 | 0x3f000000);
  piVar2[3] = piVar2[3] + 1;
  return;
}

