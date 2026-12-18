// rea decompile_all
// name: FUN_0050ae30
// address: 0x50ae30
// body: available
// range: 0x50ae30-0x50b079 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0050ae30(void)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int in_ECX;
  code *pcVar5;
  bool bVar6;
  undefined1 local_40 [16];
  float local_30;
  float local_2c;
  int local_14;
  
  FUN_004134e0(0,0,0x42480000,0x3f800000);
  if ((int)*(uint *)(in_ECX + 0x348) < 1) {
    iVar2 = FUN_00508eb0(0x40000000);
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x348) = 0;
      if (*(uint *)(in_ECX + 0x20) < 0x6d) {
        local_30 = *(float *)(in_ECX + 0x330) + *(float *)(in_ECX + 0x40) + local_30;
        local_2c = *(float *)(in_ECX + 0x334) + *(float *)(in_ECX + 0x44) + local_2c;
        pcVar5 = *(code **)(**(int **)(in_ECX + 0xd0 + *(int *)(in_ECX + 0x80) * 4) + 0x34);
        pfVar3 = &local_30;
      }
      else {
        local_14 = **(int **)(in_ECX + 0xe0);
        pfVar3 = (float *)FUN_0041c1a0(local_40,&local_30);
        pcVar5 = *(code **)(local_14 + 0x34);
      }
      (*pcVar5)(pfVar3);
      FUN_00508ec0(0x40000000);
      return 0;
    }
    uVar4 = 0;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x348) & 0x80000001;
    bVar6 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar6 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar6) {
      if (*(uint *)(in_ECX + 0x20) < 0x6d) {
        pfVar3 = &local_30;
        local_30 = *(float *)(in_ECX + 0x330) + *(float *)(in_ECX + 0x40) + local_30;
        local_2c = *(float *)(in_ECX + 0x334) + *(float *)(in_ECX + 0x44) + local_2c;
        pcVar5 = *(code **)(**(int **)(in_ECX + 0xd0 + *(int *)(in_ECX + 0x80) * 4) + 0x34);
      }
      else {
        local_14 = **(int **)(in_ECX + 0xe0);
        pfVar3 = (float *)FUN_0041c1a0(local_40,&local_30);
        pcVar5 = *(code **)(local_14 + 0x34);
      }
      (*pcVar5)(pfVar3);
    }
    else {
      FUN_00722050();
      uVar1 = FUN_00721f10();
      if ((uVar1 & 1) == 0) {
        iVar2 = *(int *)(in_ECX + 0x7c);
      }
      else {
        iVar2 = -*(int *)(in_ECX + 0x7c);
        local_14 = iVar2;
      }
      local_30 = (float)iVar2;
      FUN_00722050();
      uVar1 = FUN_00721f10();
      if ((uVar1 & 1) == 0) {
        iVar2 = *(int *)(in_ECX + 0x7c);
      }
      else {
        iVar2 = -*(int *)(in_ECX + 0x7c);
        local_14 = iVar2;
      }
      local_2c = (float)iVar2;
      if (*(uint *)(in_ECX + 0x20) < 0x6d) {
        local_30 = *(float *)(in_ECX + 0x330) + *(float *)(in_ECX + 0x40) + local_30;
        local_2c = *(float *)(in_ECX + 0x334) + *(float *)(in_ECX + 0x44) + local_2c;
        (**(code **)(**(int **)(in_ECX + 0xd0 + *(int *)(in_ECX + 0x80) * 4) + 0x34))(&local_30);
      }
      else {
        local_14 = **(int **)(in_ECX + 0xe0);
        uVar4 = FUN_0041c1a0(local_40,&local_30);
        (**(code **)(local_14 + 0x34))(uVar4);
      }
    }
    *(int *)(in_ECX + 0x348) = *(int *)(in_ECX + 0x348) + -1;
    uVar4 = 1;
    if (*(int *)(in_ECX + 0x348) == 0x270e) {
      *(undefined4 *)(in_ECX + 0x348) = 10000;
      return uVar4;
    }
  }
  return uVar4;
}

