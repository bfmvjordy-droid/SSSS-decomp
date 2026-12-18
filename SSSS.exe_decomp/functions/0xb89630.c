// rea decompile_all
// name: FUN_00b89630
// address: 0xb89630
// body: available
// range: 0xb89630-0xb897bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b89630(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  float10 fVar4;
  float fVar5;
  float unaff_EBX;
  float unaff_EDI;
  float10 fVar6;
  undefined1 auStack_52 [10];
  float fStack_48;
  float fStack_44;
  float local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_3[1] == 0) {
LAB_00b897b0:
    param_3[1] = 0;
    return;
  }
  iVar1 = *(int *)(*(int *)(param_4 + 0x20) + 0x28);
  local_30 = *(undefined4 *)(iVar1 + 0x20);
  local_2c = *(undefined4 *)(iVar1 + 0x24);
  pfVar2 = (float *)*param_3;
  local_28 = *(undefined4 *)(iVar1 + 0x28);
  local_24 = *(undefined4 *)(iVar1 + 0x2c);
  local_20 = -*(float *)(iVar1 + 0x20);
  local_1c = -*(float *)(iVar1 + 0x24);
  local_18 = -*(float *)(iVar1 + 0x28);
  local_14 = -*(float *)(iVar1 + 0x2c);
  fVar5 = -*pfVar2;
  if (-*pfVar2 < 1e-06) {
    fVar5 = 1e-06;
  }
  (**(code **)(*(int *)pfVar2[2] + 8))(&local_30,local_40);
  if (unaff_EBX <=
      *(float *)(iVar1 + 0x28) * local_40[0] +
      fStack_48 * *(float *)(iVar1 + 0x20) + *(float *)(iVar1 + 0x24) * fStack_44 +
      *(float *)(iVar1 + 0x2c)) {
    (**(code **)(*(int *)pfVar2[2] + 8))(&local_28,&fStack_48);
    if (*(float *)(iVar1 + 0x28) * fStack_48 +
        fVar5 * *(float *)(iVar1 + 0x20) + *(float *)(iVar1 + 0x24) * 1e-06 +
        *(float *)(iVar1 + 0x2c) <= -unaff_EDI) {
      fVar6 = (float10)(**(code **)(*(int *)pfVar2[1] + 4))
                                 (pfVar2[2],auStack_52 + -6,*(undefined1 *)((int)pfVar2 + 0x11));
      fVar4 = (float10)*pfVar2;
      if ((!NAN(fVar6) && !NAN(fVar4)) && fVar6 < fVar4 != (fVar6 == fVar4)) {
        *(undefined1 *)(pfVar2 + 4) = 1;
        piVar3 = (int *)pfVar2[3];
        if (piVar3 == (int *)0x0) goto LAB_00b897b0;
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(int *)(*piVar3 + piVar3[1] * 4) = iVar1;
        piVar3[1] = piVar3[1] + 1;
      }
    }
  }
  param_3[1] = 1;
  return;
}

