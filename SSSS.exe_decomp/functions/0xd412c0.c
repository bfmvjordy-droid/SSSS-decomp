// rea decompile_all
// name: FUN_00d412c0
// address: 0xd412c0
// body: available
// range: 0xd412c0-0xd412ec inclusive
// range: 0xd412f0-0xd4151a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d412c0(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  int in_EAX;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_ESI;
  uint uVar9;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  cVar1 = *(char *)(in_EAX + 5);
  if (cVar1 == '\x01') {
    pfVar4 = (float *)((uint)*(byte *)(in_EAX + 3) * 0x10 + param_2);
    local_40 = *pfVar4;
    local_3c = pfVar4[1];
    local_38 = pfVar4[2];
    local_34 = pfVar4[3];
    iVar7 = (uint)*(byte *)(in_EAX + 4) * 0x10;
    local_20 = *(float *)(iVar7 + unaff_ESI);
    iVar7 = iVar7 + unaff_ESI;
    local_1c = *(float *)(iVar7 + 4);
    local_18 = *(float *)(iVar7 + 8);
    local_14 = *(undefined4 *)(iVar7 + 0xc);
    local_30 = local_18 * local_3c - local_1c * local_38;
    local_2c = local_38 * local_20 - local_18 * local_40;
    local_28 = local_1c * local_40 - local_3c * local_20;
    local_24 = 0.0;
    FUN_00c42a90(&local_40,param_1,param_3);
  }
  else {
    if (cVar1 == '\x02') {
      uVar6 = (uint)*(byte *)(in_EAX + 4);
      uVar8 = (uint)(byte)(&DAT_019e3c32)[uVar6];
      uVar9 = (uint)(byte)(&DAT_019e3c31)[uVar6];
      pfVar4 = (float *)(uVar6 * 0x10 + param_2);
      local_3c = pfVar4[1];
      local_40 = *pfVar4;
      local_38 = pfVar4[2];
      local_34 = pfVar4[3];
      local_20 = *(float *)(uVar9 + unaff_ESI);
      local_1c = *(float *)(uVar9 + 4 + unaff_ESI);
      local_18 = *(float *)(uVar9 + 8 + unaff_ESI);
      local_14 = *(undefined4 *)(uVar9 + 0xc + unaff_ESI);
      local_30 = *(float *)(uVar8 + unaff_ESI);
      local_2c = *(float *)(uVar8 + 4 + unaff_ESI);
      local_28 = *(float *)(uVar8 + 8 + unaff_ESI);
      local_24 = *(float *)(uVar8 + 0xc + unaff_ESI);
      FUN_00c42a90(&local_40,param_1,param_3);
      local_20 = *(float *)(uVar8 + unaff_ESI);
      local_1c = *(float *)(uVar8 + 4 + unaff_ESI);
      local_18 = *(float *)(uVar8 + 8 + unaff_ESI);
      local_14 = *(undefined4 *)(uVar8 + 0xc + unaff_ESI);
      local_30 = -*(float *)(uVar9 + unaff_ESI);
      local_2c = -*(float *)(uVar9 + 4 + unaff_ESI);
      local_28 = -*(float *)(uVar9 + 8 + unaff_ESI);
      local_24 = -*(float *)(uVar9 + 0xc + unaff_ESI);
      FUN_00c42a90(&local_40,param_1,param_3);
      return;
    }
    iVar7 = 0;
    if (cVar1 != '\0') {
      do {
        bVar2 = *(byte *)(in_EAX + 2 + iVar7);
        puVar3 = (undefined4 *)((uint)(byte)(&DAT_019e3c30)[bVar2] + param_2);
        local_30 = (float)*puVar3;
        local_2c = (float)puVar3[1];
        local_28 = (float)puVar3[2];
        local_24 = (float)puVar3[3];
        pfVar4 = (float *)((uint)(byte)(&DAT_019e3c31)[bVar2] + param_2);
        local_40 = *pfVar4;
        local_3c = pfVar4[1];
        local_38 = pfVar4[2];
        local_34 = pfVar4[3];
        local_20 = *(float *)((uint)(byte)(&DAT_019e3c32)[bVar2] + unaff_ESI);
        iVar5 = (uint)(byte)(&DAT_019e3c32)[bVar2] + unaff_ESI;
        local_1c = *(float *)(iVar5 + 4);
        local_18 = *(float *)(iVar5 + 8);
        local_14 = *(undefined4 *)(iVar5 + 0xc);
        FUN_00c42a90(&local_40,param_1,param_3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(byte *)(in_EAX + 5));
      return;
    }
  }
  return;
}

