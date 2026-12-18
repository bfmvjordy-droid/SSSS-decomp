// rea decompile_all
// name: FUN_0058d100
// address: 0x58d100
// body: available
// range: 0x58d100-0x58d307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0058d100(void)

{
  float fVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  
  bVar2 = false;
  if (*(int *)(in_ECX + 0x1d0) < 0) {
    fVar5 = (float10)FUN_00503f80();
    fVar5 = (float10)*(float *)(in_ECX + 0x1cc) - fVar5;
    *(float *)(in_ECX + 0x1cc) = (float)fVar5;
    if (fVar5 <= (float10)0) {
      *(float *)(in_ECX + 0x1cc) = (float)(float10)0;
      FUN_0058b4e0(0);
      *(undefined4 *)(in_ECX + 0x1d0) = 0;
      bVar2 = true;
    }
  }
  else if (0 < *(int *)(in_ECX + 0x1d0)) {
    fVar5 = (float10)FUN_00503f80();
    fVar5 = fVar5 + (float10)*(float *)(in_ECX + 0x1cc);
    *(float *)(in_ECX + 0x1cc) = (float)fVar5;
    fVar6 = (float10)0.25;
    if ((!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5)) {
      *(float *)(in_ECX + 0x1cc) = (float)fVar6;
      bVar2 = true;
      *(undefined4 *)(in_ECX + 0x1c8) = 0x3f800000;
    }
  }
  if (((0 < *(int *)(in_ECX + 0x1d0)) || (*(int *)(in_ECX + 0x1d4) != 0)) || (bVar2)) {
    fVar1 = *(float *)(in_ECX + 0x1cc) * 4.0;
    *(float *)(in_ECX + 0x1c8) = fVar1;
    if (fVar1 <= 1.0) {
      if (fVar1 < 0.0) {
        *(undefined4 *)(in_ECX + 0x1c8) = 0;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x1c8) = 0x3f800000;
    }
    FUN_00587c00();
  }
  if (0.0 < *(float *)(in_ECX + 0x200)) {
    fVar5 = (float10)FUN_00503f80();
    fVar5 = (float10)*(float *)(in_ECX + 0x200) - fVar5;
    *(float *)(in_ECX + 0x200) = (float)fVar5;
    if ((float10)0 < fVar5) {
      iVar8 = in_ECX + 0x1f0;
      puVar7 = local_20;
      FUN_0053f5f0(local_30);
      FUN_00413370(puVar7,iVar8);
      uVar4 = FUN_0041c140(local_30,1.0 - *(float *)(in_ECX + 0x200) * *(float *)(in_ECX + 0x200));
      puVar3 = (undefined4 *)FUN_0041c1a0(local_40,uVar4);
      *(undefined4 *)(in_ECX + 0x1e0) = *puVar3;
      *(undefined4 *)(in_ECX + 0x1e4) = puVar3[1];
      *(undefined4 *)(in_ECX + 0x1e8) = puVar3[2];
      *(undefined4 *)(in_ECX + 0x1ec) = puVar3[3];
    }
    else {
      *(float *)(in_ECX + 0x200) = (float)(float10)0;
      puVar3 = (undefined4 *)FUN_0053f5f0(local_20);
      *(undefined4 *)(in_ECX + 0x1e0) = *puVar3;
      *(undefined4 *)(in_ECX + 0x1e4) = puVar3[1];
      *(undefined4 *)(in_ECX + 0x1e8) = puVar3[2];
      *(undefined4 *)(in_ECX + 0x1ec) = puVar3[3];
    }
  }
  if (-1 < *(int *)(in_ECX + 0x1c4)) {
    FUN_0058b7c0(in_ECX + 0x1e0);
  }
  FUN_00545fa0();
  return;
}

