// rea decompile_all
// name: FUN_00935680
// address: 0x935680
// body: available
// range: 0x935680-0x9358ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00935680(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float10 extraout_ST0;
  ulonglong uVar5;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  uint uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = FUN_0093c520(*(undefined4 *)(in_ECX + 8));
  switch(uVar3) {
  case 2:
    if (*(int *)(in_ECX + 0x45c) != 1) {
      if ((DAT_01b03ec8 == 1) || (*(int *)(in_ECX + 0x348) == 0)) {
        FUN_00934f40();
      }
      if (*(int *)(in_ECX + 0x778) == 1) {
        *param_1 = 0xffffffff;
        return;
      }
      FUN_009311a0();
      FUN_0093fa20(*(undefined4 *)(in_ECX + 8));
      return;
    }
    break;
  case 4:
    if (*(int *)(in_ECX + 0x460) != 1) {
      *(undefined4 *)(in_ECX + 0x77c) = 1;
      FUN_0093fa20(*(undefined4 *)(in_ECX + 8));
      return;
    }
    break;
  case 5:
    if ((*(int *)(in_ECX + 0x6d0) == 1) && (*(int *)(in_ECX + 0x464) == 0)) {
      puVar1 = (uint *)(in_ECX + 0x6e8);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)(in_ECX + 0x6ec) = *(int *)(in_ECX + 0x6ec) + (uint)(0xfffffffe < uVar2);
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x78);
    FUN_0093c000(*(undefined4 *)(in_ECX + 8),in_ECX + 0x14);
    if (*(int *)(*(int *)(in_ECX + 8) + 0x928) != 0) {
      *(undefined4 *)(in_ECX + 0x78) = uVar3;
    }
    break;
  case 6:
    if ((*(int *)(in_ECX + 0x774) == 0) &&
       ((iVar4 = FUN_00931d00(&DAT_01ffd4b8), iVar4 == 1 ||
        ((iVar4 == 2 && (*(int *)(in_ECX + 0x450) != 0)))))) {
      FUN_00932050(&local_c,&local_1c,&DAT_01ffd4b8);
      uVar5 = __allmul(local_c,local_8,1000,0);
      uStack_10 = local_18 & 0x80000000;
      local_14 = 0;
      if ((float10)(float)((-(float10)(longlong)
                                      ((ulonglong)((uint)(uVar5 >> 0x20) & 0x80000000) << 0x20) +
                           (float10)(uVar5 & 0x7fffffffffffffff)) /
                          (-(float10)(longlong)((ulonglong)uStack_10 << 0x20) +
                          (float10)(CONCAT44(local_18,local_1c) & 0x7fffffffffffffff))) <
          extraout_ST0) {
        *(undefined1 *)(in_ECX + 0x754) = 1;
        return;
      }
    }
  case 9:
    FUN_00931410();
    iVar4 = FUN_00931470();
    if ((iVar4 != 0) && (iVar4 = FUN_00931510(), iVar4 == 1)) {
      FUN_00935300(uVar3);
      return;
    }
  }
  return;
}

