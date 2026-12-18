// rea decompile_all
// name: FUN_00b020a0
// address: 0xb020a0
// body: available
// range: 0xb020a0-0xb0214c inclusive
// range: 0xb02150-0xb02226 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b020a0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  
  puVar2 = param_1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  uVar1 = in_ECX[0xe];
  if ((int)(uVar1 & 0x3fffffff) < (int)param_1[0xd]) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xc],uVar1 << 4);
    }
    param_1 = (undefined4 *)(puVar2[0xd] << 4);
    uVar3 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    in_ECX[0xc] = uVar3;
    in_ECX[0xe] = (int)((int)param_1 + ((int)param_1 >> 0x1f & 0xfU)) >> 4;
  }
  iVar6 = puVar2[0xd];
  puVar4 = (undefined4 *)in_ECX[0xc];
  in_ECX[0xd] = iVar6;
  if (0 < iVar6) {
    iVar5 = puVar2[0xc] - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar4);
      puVar4[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar4);
      puVar4[3] = *(undefined4 *)(iVar5 + 0xc + (int)puVar4);
      puVar4 = puVar4 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar1 = in_ECX[0x22];
  if ((int)(uVar1 & 0x3fffffff) < (int)puVar2[0x21]) {
    if (-1 < (int)uVar1) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x20],uVar1 << 4);
    }
    param_1 = (undefined4 *)(puVar2[0x21] << 4);
    uVar3 = (**(code **)(PTR_vftable_01b05524 + 0xc))(&param_1);
    in_ECX[0x20] = uVar3;
    in_ECX[0x22] = (int)(unaff_retaddr + (unaff_retaddr >> 0x1f & 0xfU)) >> 4;
  }
  iVar6 = puVar2[0x21];
  puVar4 = (undefined4 *)in_ECX[0x20];
  in_ECX[0x21] = iVar6;
  if (0 < iVar6) {
    iVar5 = puVar2[0x20] - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar4);
      puVar4[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar4);
      puVar4[3] = *(undefined4 *)(iVar5 + 0xc + (int)puVar4);
      puVar4 = puVar4 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

