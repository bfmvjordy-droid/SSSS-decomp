// rea decompile_all
// name: thunk_FUN_00bf9f90
// address: 0xbfff20
// body: available
// range: 0xbfff20-0xbfff24 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void thunk_FUN_00bf9f90(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4
                       ,int param_5)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined **ppuStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined **ppuStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 auStack_80 [20];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  fVar1 = (float)param_3[0x14];
  uStack_9c = param_3[0x15];
  puVar3 = param_3;
  puVar4 = auStack_80;
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  fStack_2c = -(float)param_3[0x15];
  fStack_28 = -(float)param_3[0x16];
  fStack_24 = -(float)param_3[0x17];
  uStack_a0 = param_3[0x14];
  uStack_ac = 0x7f7fffee;
  uStack_98 = param_3[0x16];
  uStack_94 = param_3[0x17];
  uStack_90 = param_4;
  ppuStack_b0 = hkpSymmetricAgentFlipCastCollector::vftable;
  fStack_30 = -fVar1;
  if (param_5 == 0) {
    FUN_00c10d60(param_2,param_1,auStack_80,&ppuStack_b0,0);
    return;
  }
  uStack_b8 = 0x7f7fffee;
  iStack_b4 = param_5;
  ppuStack_bc = hkpSymmetricAgentFlipCollector::vftable;
  FUN_00c10d60(param_2,param_1,auStack_80,&ppuStack_b0,&ppuStack_bc);
  return;
}

