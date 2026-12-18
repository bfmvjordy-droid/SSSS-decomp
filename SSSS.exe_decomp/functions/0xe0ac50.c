// rea decompile_all
// name: FUN_00e0ac50
// address: 0xe0ac50
// body: available
// range: 0xe0ac50-0xe0af96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00e0ac50(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  float fVar10;
  undefined4 uStack_4c;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  
  iVar7 = *(int *)(param_1 + 0xc);
  fVar1 = *(float *)(iVar7 + 0x90);
  local_44 = *(int *)(param_1 + 0x18);
  pfVar9 = (float *)(local_44 + 0xf0);
  fVar2 = *(float *)(iVar7 + 0x94);
  fVar10 = *(float *)(iVar7 + 0x98);
  local_30 = *(float *)(local_44 + 0x120) +
             *(float *)(local_44 + 0x110) * fVar10 +
             *(float *)(local_44 + 0x100) * fVar2 + *(float *)(local_44 + 0xf0) * fVar1;
  local_2c = *(float *)(local_44 + 0x114) * fVar10 +
             *(float *)(local_44 + 0x104) * fVar2 + fVar1 * *(float *)(local_44 + 0xf4) +
             *(float *)(local_44 + 0x124);
  local_28 = *(float *)(local_44 + 0x128) +
             *(float *)(local_44 + 0x118) * fVar10 +
             *(float *)(local_44 + 0x108) * fVar2 + fVar1 * *(float *)(local_44 + 0xf8);
  local_24 = fVar10 * *(float *)(local_44 + 0x11c) +
             fVar2 * *(float *)(local_44 + 0x10c) + fVar1 * *(float *)(local_44 + 0xfc) +
             *(float *)(local_44 + 300);
  fVar1 = *(float *)(iVar7 + 100);
  fVar2 = *(float *)(iVar7 + 0x68);
  fVar10 = *(float *)(iVar7 + 0x60);
  local_40 = *(float *)(local_44 + 0x110) * fVar2 +
             *(float *)(local_44 + 0x100) * fVar1 + *pfVar9 * fVar10;
  local_3c = *(float *)(local_44 + 0x114) * fVar2 +
             *(float *)(local_44 + 0x104) * fVar1 + fVar10 * *(float *)(local_44 + 0xf4);
  local_38 = *(float *)(local_44 + 0x118) * fVar2 +
             *(float *)(local_44 + 0x108) * fVar1 + fVar10 * *(float *)(local_44 + 0xf8);
  local_34 = *(float *)(local_44 + 0x11c) * fVar2 +
             *(float *)(local_44 + 0x10c) * fVar1 + fVar10 * *(float *)(local_44 + 0xfc);
  if (*(char *)(iVar7 + 0xa8) == '\0') {
    iVar3 = *(int *)(param_1 + 0x14);
    fVar1 = *(float *)(iVar7 + 0x20);
    fVar2 = *(float *)(iVar7 + 0x24);
    local_18 = fVar2 * *(float *)(iVar3 + 0x108) + *(float *)(iVar3 + 0xf8) * fVar1;
    fVar10 = *(float *)(iVar7 + 0x28);
    fVar4 = fVar10 * *(float *)(iVar3 + 0x110) +
            *(float *)(iVar3 + 0x100) * fVar2 + fVar1 * *(float *)(iVar3 + 0xf0);
    fVar2 = *(float *)(iVar3 + 0x114) * fVar10 +
            *(float *)(iVar3 + 0x104) * fVar2 + *(float *)(iVar3 + 0xf4) * fVar1;
    fVar1 = fVar10 * *(float *)(iVar3 + 0x118) + local_18;
    fVar5 = fVar1 * local_3c - fVar2 * local_38;
    fVar1 = local_38 * fVar4 - fVar1 * local_40;
    fVar2 = fVar2 * local_40 - fVar4 * local_3c;
    fVar10 = fVar2 * fVar2 + fVar1 * fVar1 + fVar5 * fVar5;
    if (_DAT_01b05800 <= fVar10) {
      fVar4 = 0.0;
      if (0.0 < fVar10) {
        fVar4 = fVar10 * 0.5;
        fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
        fVar10 = fVar10 * 1.5 - fVar10 * fVar4 * fVar10 * fVar10;
        fVar10 = fVar10 * 1.5 - fVar10 * fVar4 * fVar10 * fVar10;
        fVar4 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar4;
      }
      fVar10 = *(float *)(iVar7 + 0xa4);
      local_30 = fVar10 * fVar4 * fVar5 + local_30;
      local_2c = fVar1 * fVar4 * fVar10 + local_2c;
      local_28 = fVar2 * fVar4 * fVar10 + local_28;
      local_24 = fVar10 * fVar4 * 0.0 + local_24;
    }
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x110);
  if (iVar7 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_00c37f70();
  }
  FUN_00c38370(pfVar9,param_2 + 0xf0,&local_34,&local_44);
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x38);
  if (iVar7 == 0) {
    FUN_00536040();
    return 0;
  }
  uVar8 = FUN_00c6e890(uStack_4c,param_2,uVar8,1);
  FUN_00536040();
  return uVar8;
}

