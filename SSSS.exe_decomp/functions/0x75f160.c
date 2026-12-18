// rea decompile_all
// name: FUN_0075f160
// address: 0x75f160
// body: available
// range: 0x75f160-0x75f2e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0075f160(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int param_7,int param_8)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_30 [20];
  undefined4 local_1c;
  undefined4 local_18;
  
  puVar2 = PTR_DAT_01ed9538;
  if ((*(byte *)(param_6 + 0x29) & 2) != 0) {
    *param_1 = *param_6;
    param_1[1] = param_6[1];
    param_1[2] = param_6[2];
    param_1[3] = param_6[3];
    *param_2 = param_6[4];
    param_2[1] = param_6[5];
    param_2[2] = param_6[6];
    param_2[3] = param_6[7];
    *param_3 = param_6[8];
    param_3[1] = param_6[9];
    param_3[2] = param_6[10];
    param_3[3] = param_6[0xb];
    *param_4 = param_6[0xc];
    param_4[1] = param_6[0xd];
    param_4[2] = param_6[0xe];
    param_4[3] = param_6[0xf];
    puVar3 = param_6 + 0x10;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_5 = *puVar3;
      puVar3 = puVar3 + 1;
      param_5 = param_5 + 1;
    }
    return;
  }
  if (param_8 < 0) {
    *param_1 = *(undefined4 *)PTR_DAT_01ed9538;
    param_1[1] = *(undefined4 *)(puVar2 + 4);
    param_1[2] = *(undefined4 *)(puVar2 + 8);
    param_1[3] = *(undefined4 *)(puVar2 + 0xc);
  }
  else {
    FUN_004cfb30(param_1,param_8);
  }
  puVar3 = (undefined4 *)FUN_0075b1c0(local_30,param_7,0xffffffff,0xffffffff);
  local_1c = puVar3[1];
  local_18 = puVar3[2];
  uVar1 = puVar3[3];
  *param_2 = *puVar3;
  param_2[1] = local_1c;
  param_2[2] = local_18;
  param_2[3] = uVar1;
  puVar2 = PTR_DAT_01ed7834;
  *param_3 = *(undefined4 *)PTR_DAT_01ed7834;
  param_3[1] = *(undefined4 *)(puVar2 + 4);
  param_3[2] = *(undefined4 *)(puVar2 + 8);
  param_3[3] = *(undefined4 *)(puVar2 + 0xc);
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  param_4[2] = param_1[2];
  param_4[3] = param_1[3];
  if (*(int *)(param_7 + 0xf0) == 0) {
    FUN_00413a50();
    return;
  }
  iVar4 = FUN_00515200();
  puVar3 = (undefined4 *)(iVar4 + 0xe0);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_5 = *puVar3;
    puVar3 = puVar3 + 1;
    param_5 = param_5 + 1;
  }
  return;
}

