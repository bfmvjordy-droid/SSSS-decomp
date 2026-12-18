// rea decompile_all
// name: FUN_00703d10
// address: 0x703d10
// body: available
// range: 0x703d10-0x703ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00703d10(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f16f80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00607c90();
  iVar3 = FUN_006036d0();
  if (iVar3 != 0) {
    if (param_2 == 0) {
      iVar3 = FUN_0066a090();
      uVar5 = 0xb;
      FUN_00506da0(0xb);
      iVar4 = FUN_00506c10(uVar5);
      if (iVar4 != 0) {
        iVar4 = FUN_0053d390(iVar4,iVar3);
        if (iVar4 != 0) {
          *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar4 + 8);
          *(undefined1 *)((int)param_1 + 0x1d) = *(undefined1 *)(iVar4 + 0xc);
        }
      }
      uVar6 = 0xffffffff;
      uVar5 = 0x5d;
      FUN_00547b90(0x5d,0xffffffff);
      uVar5 = FUN_007dedb0(uVar5,uVar6);
      uVar6 = FUN_007dedb0(*(undefined4 *)(&DAT_011b0168 + iVar3 * 4),0xffffffff);
      uVar5 = FUN_006af060(local_2c,uVar6,uVar5);
      local_8 = 0;
      FUN_005a3f20(uVar5);
      local_8 = 0xffffffff;
      FUN_00544470();
      uVar1 = FUN_0066a070();
      *(undefined1 *)((int)param_1 + 0x1f) = uVar1;
      cVar2 = FUN_0066a080();
    }
    else {
      iVar3 = FUN_0066a0d0();
      uVar5 = 0xb;
      FUN_00506da0(0xb);
      iVar4 = FUN_00506c10(uVar5);
      if (iVar4 != 0) {
        iVar4 = FUN_0053d390(iVar4,iVar3);
        if (iVar4 != 0) {
          *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar4 + 8);
          *(undefined1 *)((int)param_1 + 0x1d) = *(undefined1 *)(iVar4 + 0xc);
        }
      }
      uVar6 = 0xffffffff;
      uVar5 = 0x5d;
      FUN_00547b90(0x5d,0xffffffff);
      uVar5 = FUN_007dedb0(uVar5,uVar6);
      uVar6 = FUN_007dedb0(*(undefined4 *)(&DAT_011b0168 + iVar3 * 4),0xffffffff);
      uVar5 = FUN_006af060(local_48,uVar6,uVar5);
      local_8 = 1;
      FUN_005a3f20(uVar5);
      local_8 = 0xffffffff;
      FUN_00544470();
      uVar1 = FUN_0066a0b0();
      *(undefined1 *)((int)param_1 + 0x1f) = uVar1;
      cVar2 = FUN_0066a0c0();
    }
    *(char *)((int)param_1 + 0x1e) = *(char *)((int)param_1 + 0x1f) + cVar2;
    *(char *)(param_1 + 8) = cVar2;
  }
  ExceptionList = local_10;
  return;
}

