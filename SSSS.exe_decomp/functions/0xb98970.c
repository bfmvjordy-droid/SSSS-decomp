// rea decompile_all
// name: FUN_00b98970
// address: 0xb98970
// body: available
// range: 0xb98970-0xb98b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b98970(int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  int unaff_EBP;
  undefined4 *puVar5;
  undefined1 auStack_2 [2];
  
  in_ECX[1] = 0;
  in_ECX[2] = -0x7ffffff8;
  *in_ECX = (int)(in_ECX + 3);
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = -0x80000000;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = -0x80000000;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = -0x80000000;
  if (param_1 < 1) {
    param_1 = *(int *)(DAT_022a7d48 + 8);
  }
  in_ECX[0x18] = 0;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x18);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009b2a50(0);
  }
  in_ECX[0xb] = iVar2;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009b6c40(0,1000,0);
  }
  in_ECX[0xc] = iVar2;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009b6c40(0,1000,0);
  }
  in_ECX[0xd] = iVar2;
  pvVar1 = TlsGetValue(DAT_022a13a8);
  iVar2 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009b6c40(0,1000,0);
  }
  in_ECX[0xe] = iVar2;
  if ((int)(in_ECX[2] & 0x3fffffffU) < param_1) {
    FUN_009afb80(auStack_2 + -0x12,&PTR_vftable_01b05524);
  }
  param_1 = param_1 - in_ECX[1];
  puVar5 = (undefined4 *)(*in_ECX + in_ECX[1] * 4);
  if (0 < param_1) {
    for (; param_1 != 0; param_1 = param_1 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  in_ECX[1] = unaff_EBP;
  if ((1 < unaff_EBP) && (iVar2 = 0, 0 < unaff_EBP)) {
    do {
      pvVar1 = TlsGetValue(DAT_022a13a8);
      iVar3 = (**(code **)(**(int **)((int)pvVar1 + 0x2c) + 4))(0x10);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_009ceda0();
      }
      *(undefined4 *)(*in_ECX + iVar2 * 4) = uVar4;
      FUN_009cede0(auStack_2 + -0x12,FUN_00b988f0,in_ECX,&DAT_019f0ff4,0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBP);
  }
  return;
}

