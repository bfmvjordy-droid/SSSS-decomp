// rea decompile_all
// name: FUN_00940060
// address: 0x940060
// body: available
// range: 0x940060-0x940333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0094012c) */

undefined4
FUN_00940060(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iStack_1c;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x454) == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0x454) == 1) {
    fVar1 = *(float *)(param_1 + 0x764);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x768);
  }
  fVar6 = *(float *)(param_1 + 0x770) * *(float *)(param_1 + 0x76c);
  uVar4 = *(undefined4 *)(param_2 + 0x30);
  uVar13 = *(uint *)(param_2 + 0x28);
  uVar14 = *(uint *)(param_2 + 0x2c);
  uVar5 = *(uint *)(param_2 + 0x34);
  uVar8 = *(ulonglong *)(param_2 + 0x30);
  uVar16 = __allmul(uVar4,uVar5,600,0);
  uVar17 = __aulldiv(uVar13,uVar14,uVar16);
  iVar11 = (int)(uVar17 >> 0x20);
  uVar9 = (uint)uVar17;
  uVar16 = __allmul(param_5,param_6,600,0);
  uVar18 = __aulldiv(param_3,param_4,uVar16);
  iVar12 = (int)(uVar18 >> 0x20);
  uVar10 = (uint)uVar18;
  if (((iVar11 != 0) || (1 < uVar9)) && ((iVar12 != 0 || (1 < uVar10)))) {
    if (uVar18 < uVar17) {
      iStack_1c = iVar12 + -1 + (uint)(uVar10 != 0);
    }
    else {
      iStack_1c = iVar11 + -1 + (uint)(uVar9 != 0);
      uVar10 = uVar9;
    }
    uVar16 = __allmul(uVar10 - 1,iStack_1c,uVar4,uVar5);
    uVar16 = __allmul(uVar16,600,0);
    bVar15 = uVar13 < (uint)uVar16;
    uVar13 = uVar13 - (uint)uVar16;
    uVar14 = (uVar14 - (int)((ulonglong)uVar16 >> 0x20)) - (uint)bVar15;
    uVar16 = __allmul(uVar10 - 1,iStack_1c,param_5,param_6);
    uVar16 = __allmul(uVar16,600,0);
    bVar15 = param_3 < (uint)uVar16;
    param_3 = param_3 - (uint)uVar16;
    param_4 = (param_4 - (int)((ulonglong)uVar16 >> 0x20)) - (uint)bVar15;
  }
  fVar2 = (float)(((-(float10)(longlong)((ulonglong)(uVar14 & 0x80000000) << 0x20) +
                   (float10)(CONCAT44(uVar14,uVar13) & 0x7fffffffffffffff)) * (float10)1000.0) /
                 (-(float10)(longlong)((ulonglong)(uVar5 & 0x80000000) << 0x20) +
                 (float10)(uVar8 & 0x7fffffffffffffff)));
  fVar3 = (float)(((-(float10)(longlong)((ulonglong)(param_4 & 0x80000000) << 0x20) +
                   (float10)(CONCAT44(param_4,param_3) & 0x7fffffffffffffff)) * (float10)1000.0) /
                 (-(float10)(longlong)((ulonglong)(param_6 & 0x80000000) << 0x20) +
                 (float10)(CONCAT44(param_6,param_5) & 0x7fffffffffffffff)));
  fVar7 = fVar3 - fVar2;
  if (*(int *)(param_1 + 0x760) == 1) {
    fVar2 = (fVar3 - fVar6) - fVar2;
    if ((0.0 <= fVar2) && (local_8 = 1, fVar2 < fVar6)) {
      *(undefined4 *)(param_1 + 0x760) = 2;
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x760) == 2) {
      fVar7 = (fVar1 + fVar6 + fVar3) - fVar2;
      if (0.0 <= fVar7) {
        return 1;
      }
      fVar6 = -fVar6;
    }
    else if (0.0 <= fVar7) {
      if (fVar7 < fVar1 + fVar6) {
        *(undefined4 *)(param_1 + 0x760) = 2;
        return 1;
      }
      return 1;
    }
    if (fVar6 < fVar7) {
      *(undefined4 *)(param_1 + 0x760) = 1;
      return 0;
    }
  }
  return local_8;
}

