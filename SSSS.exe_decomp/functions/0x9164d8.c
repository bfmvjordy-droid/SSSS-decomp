// rea decompile_all
// name: FUN_009164d8
// address: 0x9164d8
// body: available
// range: 0x9164d8-0x916658 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009164d8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint in_EAX;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  undefined4 *puVar14;
  int unaff_EDI;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  int local_c;
  uint local_8;
  
  local_8 = FUN_00e6bc26();
  if (in_EAX <= local_8) {
    local_8 = in_EAX;
  }
  uVar12 = 0;
  if ((local_8 & 0xfffffffc) != 0) {
    pfVar13 = (float *)(param_3 + 0xc);
    local_c = ((local_8 & 0xfffffffc) - 1 >> 2) + 1;
    uVar12 = local_c * 4;
    puVar14 = (undefined4 *)(param_2 + 8);
    do {
      iVar8 = FUN_00e6bbf0();
      iVar9 = FUN_00e6bbf0();
      iVar10 = FUN_00e6bbf0();
      iVar11 = FUN_00e6bbf0();
      uVar1 = puVar14[-1];
      uVar2 = *puVar14;
      uVar3 = puVar14[1];
      fVar4 = pfVar13[-3];
      fVar5 = pfVar13[-2];
      fVar6 = *(float *)((param_3 - param_2) + (int)puVar14);
      fVar7 = *pfVar13;
      pfVar13 = pfVar13 + 4;
      *(undefined4 *)(param_4 + iVar8 * 4) = puVar14[-2];
      *(undefined4 *)(iVar9 * 4 + param_4) = uVar1;
      local_c = local_c + -1;
      *(undefined4 *)(iVar10 * 4 + param_4) = uVar2;
      *(undefined4 *)(param_4 + iVar11 * 4) = uVar3;
      *(float *)(unaff_EDI + iVar8 * 4) = (float)((float10)fVar4 * extraout_ST1);
      *(float *)(iVar9 * 4 + unaff_EDI) = (float)((float10)fVar5 * extraout_ST1);
      *(float *)(iVar10 * 4 + unaff_EDI) = (float)((float10)fVar6 * extraout_ST1);
      *(float *)(unaff_EDI + iVar11 * 4) = (float)((float10)fVar7 * extraout_ST1);
      puVar14 = puVar14 + 4;
    } while (local_c != 0);
  }
  if (uVar12 < local_8) {
    param_1 = local_8 - uVar12;
    pfVar13 = (float *)(param_3 + uVar12 * 4);
    do {
      iVar8 = FUN_00e6bbf0();
      *(undefined4 *)(param_4 + iVar8 * 4) = *(undefined4 *)((param_2 - param_3) + (int)pfVar13);
      fVar4 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      param_1 = param_1 + -1;
      *(float *)(unaff_EDI + iVar8 * 4) = (float)((float10)fVar4 * extraout_ST1_00);
    } while (param_1 != 0);
  }
  return;
}

