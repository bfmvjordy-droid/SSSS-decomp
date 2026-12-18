// rea decompile_all
// name: FUN_007493b0
// address: 0x7493b0
// body: available
// range: 0x7493b0-0x7495ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007493b0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined1 local_30 [20];
  float local_1c;
  undefined4 local_18;
  int local_14;
  
  local_18 = FUN_007481c0();
  iVar2 = FUN_007481a0();
  local_14 = iVar2;
  fVar6 = (float10)FUN_00503f80();
  local_1c = (float)fVar6;
  if ((float10)0 != fVar6) {
    FUN_00748280();
    iVar1 = local_14;
    *(undefined4 *)(iVar2 + 0x1f0) = param_1;
    *(int *)(iVar2 + 500) = param_3;
    if (param_2 != (undefined4 *)0x0) {
      puVar3 = param_2;
      puVar5 = (undefined4 *)(iVar2 + 0x60);
      for (iVar4 = 0x60; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)(local_14 + 0x1ee) = *(undefined2 *)((int)param_2 + 0x12);
      *(float *)(local_14 + 0x1e4) = (float)param_2[6] / (float)param_2[0x4e];
      *(float *)(local_14 + 0x1f8) = (float)param_2[0x4f] / (float)param_2[0x4e];
      *(undefined2 *)(local_14 + 0x1ec) = *(undefined2 *)(param_3 + 0x130);
      *(undefined4 *)(local_14 + 0x240) = param_2[0x51];
      *(undefined4 *)(local_14 + 0x200) = param_2[0x1c];
      *(undefined4 *)(local_14 + 0x204) = param_2[0x1d];
      *(undefined4 *)(local_14 + 0x208) = param_2[0x1e];
      *(undefined4 *)(local_14 + 0x20c) = param_2[0x1f];
      *(undefined4 *)(local_14 + 0x210) = param_2[0x20];
      *(undefined4 *)(local_14 + 0x214) = param_2[0x21];
      *(undefined4 *)(local_14 + 0x218) = param_2[0x22];
      *(undefined4 *)(local_14 + 0x21c) = param_2[0x23];
      *(undefined4 *)(local_14 + 0x220) = param_2[0x24];
      *(undefined4 *)(local_14 + 0x224) = param_2[0x25];
      *(undefined4 *)(local_14 + 0x228) = param_2[0x26];
      *(undefined4 *)(local_14 + 0x22c) = param_2[0x27];
      *(undefined4 *)(local_14 + 0x230) = param_2[0x28];
      *(undefined4 *)(local_14 + 0x234) = param_2[0x29];
      *(undefined4 *)(local_14 + 0x238) = param_2[0x2a];
      *(undefined4 *)(local_14 + 0x23c) = param_2[0x2b];
      *(undefined4 *)(local_14 + 0x244) = param_2[0x5b];
      *(undefined4 *)(local_14 + 0x248) = param_2[0x5c];
      *(undefined4 *)(local_14 + 0x24c) = param_2[0x58];
      *(undefined4 *)(local_14 + 0x250) = param_2[0x59];
      if (*(short *)((int)param_2 + 0x12) == 1) {
        *(undefined4 *)(local_14 + 0x250) = 0;
      }
      *(undefined4 *)(local_14 + 0x254) = param_2[0x5a];
      puVar3 = (undefined4 *)FUN_0041c1a0(local_30,param_3 + 0x30);
      *(undefined4 *)(iVar1 + 0x40) = *puVar3;
      *(undefined4 *)(iVar1 + 0x44) = puVar3[1];
      *(undefined4 *)(iVar1 + 0x48) = puVar3[2];
      *(undefined4 *)(iVar1 + 0x4c) = puVar3[3];
      *(undefined4 *)(iVar1 + 0x50) = param_2[0x14];
      *(undefined4 *)(iVar1 + 0x54) = param_2[0x15];
      *(undefined4 *)(iVar1 + 0x58) = param_2[0x16];
      *(undefined4 *)(iVar1 + 0x5c) = param_2[0x17];
      iVar2 = local_14;
    }
    if (1.0 < (float)param_2[0x4f]) {
      *(uint *)(iVar2 + 0x1e8) = *(uint *)(iVar2 + 0x1e8) | 4;
    }
    FUN_00748ab0(local_1c);
  }
  return;
}

