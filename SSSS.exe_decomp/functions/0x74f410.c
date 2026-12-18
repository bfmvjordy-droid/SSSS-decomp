// rea decompile_all
// name: FUN_0074f410
// address: 0x74f410
// body: available
// range: 0x74f410-0x74f5b4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0074f410(int param_1)

{
  uint uVar1;
  float10 fVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 local_40 [16];
  undefined1 local_30 [24];
  float local_18;
  int local_14;
  
  local_14 = FUN_00735980(param_1);
  if ((local_14 != 0) && (uVar1 = *(uint *)(param_1 + 0x134), (uVar1 & 0x4000) != 0)) {
    uVar3 = FUN_00535010(&local_18,param_1 + 0x120);
    fVar4 = (float10)FUN_00534fc0(uVar3);
    iVar6 = local_14;
    local_18 = (float)fVar4;
    fVar2 = (float10)1;
    if ((!NAN(fVar2) && !NAN(fVar4)) && fVar2 < fVar4 != (fVar2 == fVar4)) {
      *(uint *)(param_1 + 0x134) = uVar1 | 0x2000800;
      iVar6 = param_1;
      FUN_00764a90(param_1);
      FUN_00763da0(iVar6);
      uVar3 = FUN_00413370(local_40,param_1 + 0x80);
      FUN_0045f0f0(local_30,0x3e800000,uVar3);
      FUN_0041c180(param_1 + 0x80);
      uVar3 = 6;
      iVar6 = param_1 + 0x90;
      puVar5 = local_30;
      FUN_00764a90(param_1,puVar5,iVar6,6);
      FUN_00763cc0(param_1,puVar5,iVar6,uVar3);
      return;
    }
    if ((((*(byte *)(param_1 + 0x148) & 1) == 0) && (0.0 < *(float *)(local_14 + 0x8c))) &&
       ((float10)*(float *)(local_14 + 0x8c) <= fVar4)) {
      FUN_0074d500();
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 1;
      fVar4 = (float10)local_18;
    }
    if ((((*(byte *)(param_1 + 0x148) & 2) == 0) && (0.0 < *(float *)(iVar6 + 0x90))) &&
       ((float10)*(float *)(iVar6 + 0x90) <= fVar4)) {
      FUN_0074d500();
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 2;
      fVar4 = (float10)local_18;
    }
    if ((((*(byte *)(param_1 + 0x148) & 4) == 0) && (0.0 < *(float *)(iVar6 + 0x94))) &&
       ((float10)*(float *)(iVar6 + 0x94) <= fVar4)) {
      FUN_0074d500();
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 4;
      return;
    }
  }
  return;
}

