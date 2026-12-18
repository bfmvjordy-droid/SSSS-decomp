// rea decompile_all
// name: FUN_0093fcd0
// address: 0x93fcd0
// body: available
// range: 0x93fcd0-0x93ff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0093fcd0(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 undefined4 param_6,uint param_7)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  undefined1 local_18 [4];
  undefined4 local_14;
  uint uStack_10;
  undefined4 local_c;
  uint uStack_8;
  
  if (param_1 == 1) {
    if (param_2 != 1) {
LAB_0093fee3:
      if (*(int *)(in_ECX + 0x774) == 0) {
        puVar1 = (uint *)(in_ECX + 0x718);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 1;
        *(int *)(in_ECX + 0x71c) = *(int *)(in_ECX + 0x71c) + (uint)(0xfffffffe < uVar2);
        FUN_00931df0(local_18,&DAT_01ffd4b8);
        *(undefined4 *)(in_ECX + 0x728) = 2;
      }
      goto LAB_0093ff11;
    }
    if (*(int *)(in_ECX + 0x6d0) == 0) {
      *(undefined4 *)(in_ECX + 0x6d0) = 1;
      return;
    }
  }
  else {
    if (param_1 == 0) {
      puVar1 = (uint *)(in_ECX + 0x710);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(undefined4 *)(in_ECX + 0x728) = 1;
      *(int *)(in_ECX + 0x714) = *(int *)(in_ECX + 0x714) + (uint)(0xfffffffe < uVar2);
      return;
    }
    if (param_2 != 1) goto LAB_0093fee3;
  }
  if (*(int *)(in_ECX + 0x6ec) - *(int *)(in_ECX + 0x6dc) ==
      (uint)(*(uint *)(in_ECX + 0x6e8) < *(uint *)(in_ECX + 0x6d8))) {
    switch(*(uint *)(in_ECX + 0x6e8) - *(uint *)(in_ECX + 0x6d8)) {
    case 0:
      break;
    case 1:
      puVar1 = (uint *)(in_ECX + 0x6f0);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)(in_ECX + 0x6f4) = *(int *)(in_ECX + 0x6f4) + (uint)(0xfffffffe < uVar2);
      break;
    case 2:
      puVar1 = (uint *)(in_ECX + 0x6f8);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)(in_ECX + 0x6fc) = *(int *)(in_ECX + 0x6fc) + (uint)(0xfffffffe < uVar2);
      break;
    case 3:
      puVar1 = (uint *)(in_ECX + 0x700);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)(in_ECX + 0x704) = *(int *)(in_ECX + 0x704) + (uint)(0xfffffffe < uVar2);
      break;
    default:
      goto switchD_0093fd56_default;
    }
  }
  else {
switchD_0093fd56_default:
    puVar1 = (uint *)(in_ECX + 0x708);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(in_ECX + 0x70c) = *(int *)(in_ECX + 0x70c) + (uint)(0xfffffffe < uVar2);
  }
  FUN_00932050(&local_c,&local_14,&DAT_01ffd4b8);
  fVar4 = ((float)((-(float10)(longlong)((ulonglong)(uStack_8 & 0x80000000) << 0x20) +
                   (float10)(CONCAT44(uStack_8,local_c) & 0x7fffffffffffffff)) /
                  (-(float10)(longlong)((ulonglong)(uStack_10 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(uStack_10,local_14) & 0x7fffffffffffffff))) -
          (float)((-(float10)(longlong)((ulonglong)(param_5 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(param_5,param_4) & 0x7fffffffffffffff)) /
                 (-(float10)(longlong)((ulonglong)(param_7 & 0x80000000) << 0x20) +
                 (float10)(CONCAT44(param_7,param_6) & 0x7fffffffffffffff)))) * 1000.0;
  if (*(float *)(in_ECX + 0x720) < fVar4) {
    *(float *)(in_ECX + 0x720) = fVar4;
  }
  fVar4 = fVar4 + *(float *)(in_ECX + 0x6e0);
  iVar3 = *(int *)(in_ECX + 0x6e8);
  uVar2 = *(uint *)(in_ECX + 0x6ec);
  fVar5 = (float10)fVar4;
  *(float *)(in_ECX + 0x6e0) = fVar4;
  if (iVar3 != 0 || uVar2 != 0) {
    fVar5 = fVar5 / (-(float10)(longlong)((ulonglong)(uVar2 & 0x80000000) << 0x20) +
                    (float10)(*(ulonglong *)(in_ECX + 0x6e8) & 0x7fffffffffffffff));
  }
  *(float *)(in_ECX + 0x724) = (float)fVar5;
  *(int *)(in_ECX + 0x6d8) = iVar3;
  *(uint *)(in_ECX + 0x6dc) = uVar2;
  *(undefined4 *)(in_ECX + 0x728) = 0;
LAB_0093ff11:
  if (param_3 != 0) {
    *(undefined4 *)(in_ECX + 0x728) = 3;
  }
  return;
}

