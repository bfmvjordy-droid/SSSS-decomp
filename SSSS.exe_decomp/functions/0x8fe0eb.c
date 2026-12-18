// rea decompile_all
// name: FUN_008fe0eb
// address: 0x8fe0eb
// body: available
// range: 0x8fe0eb-0x8fe231 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008fe0eb(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  float local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30 [3];
  uint local_24;
  float local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  int local_8;
  
  puVar2 = param_1;
  if ((param_1 == (uint *)0x0) || (param_2 == 0)) {
    uVar7 = 0xfffffffe;
    pcVar6 = "E2009010501";
  }
  else {
    param_1 = (uint *)DAT_01ff4a34;
    if ((DAT_01ff4a34 != 0) || (param_1 = (uint *)DAT_01ff4a38, DAT_01ff4a38 != 0)) {
      uVar1 = *puVar2;
      uVar5 = uVar1 >> 0x18 & 0x3f;
      if (7 < uVar5 - 1) {
        FUN_0091ebd3(0,"E2010121310:[max_channels=%d] is not supported.",uVar5);
        return -1;
      }
      local_34 = 0;
      local_3c = param_4;
      local_38 = (uVar1 >> 0x14 & 0xf) >> 3;
      local_48 = (float)(int)param_1;
      local_44 = uVar5;
      local_40 = uVar1 & 0xfffff;
      local_8 = FUN_0090c361(uVar1 >> 0x14 & 7,&local_48);
      if (local_8 < 1) {
        return -1;
      }
      FUN_0091f259(&local_1c,0x14);
      local_10 = param_3;
      local_1c = (float)(int)param_1;
      local_18 = uVar5;
      local_14 = uVar1 & 0xfffff;
      iVar3 = FUN_0090d2a5(&local_1c);
      if ((*puVar2 & 0x40000000) == 0) {
        iVar4 = 0;
      }
      else {
        FUN_0091f259(local_30,0x14);
        iVar4 = FUN_008d830e();
        local_30[0] = 0x48d2f000;
        local_24 = ~-(uint)(iVar4 != 0) & param_2;
        iVar4 = FUN_0091811d(local_30);
        iVar4 = iVar4 + 8;
      }
      return iVar4 + iVar3 + 0x1c8 + local_8;
    }
    uVar7 = 0xfffffffa;
    pcVar6 = "E2011112202";
  }
  FUN_0091ec08(0,pcVar6,uVar7);
  return -1;
}

