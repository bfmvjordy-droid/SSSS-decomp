// rea decompile_all
// name: FUN_007d2950
// address: 0x7d2950
// body: available
// range: 0x7d2950-0x7d2afd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007d2950(int param_1)

{
  short *psVar1;
  short sVar2;
  char cVar3;
  undefined4 uVar4;
  short *psVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a288;
  local_10 = ExceptionList;
  uVar10 = param_1 - 2;
  uVar11 = 0;
  ExceptionList = &local_10;
  local_1c = uVar10;
  FUN_00544b60(&DAT_011c8e50);
  local_8 = 0;
  FUN_006bc430(PTR_u_insert_01b014ac);
  FUN_006bc430(&DAT_011c8e58);
  FUN_00612a70(&param_1);
  uVar4 = FUN_00612a90(&local_18);
  cVar3 = FUN_00612c00(uVar4);
  do {
    if (cVar3 == '\0') {
      local_14 = 0;
      local_18 = 0;
      iVar7 = FUN_0060f4f0();
      puVar8 = (undefined4 *)FUN_00612a70(&param_1);
      param_1 = *puVar8;
      uVar4 = FUN_00612a90(local_24);
      cVar3 = FUN_00612c00(uVar4);
      while (cVar3 != '\0') {
        if ((local_14 < local_1c) || (iVar9 = FUN_0060f4f0(), iVar9 + local_1c <= local_14)) {
          FUN_007ce040(local_2c,0);
        }
        else {
          uVar4 = FUN_0060f4c0((iVar7 + -1) - local_18);
          puVar8 = (undefined4 *)FUN_007d2780(local_28,param_1,uVar4);
          param_1 = *puVar8;
          local_18 = local_18 + 1;
        }
        local_14 = local_14 + 1;
        uVar4 = FUN_00612a90(local_24);
        cVar3 = FUN_00612c00(uVar4);
      }
      *(undefined4 *)(local_20 + 0x34) = 1;
      FUN_00544470();
      ExceptionList = local_10;
      return;
    }
    if (uVar11 < uVar10) {
LAB_007d2a0b:
      FUN_007ce040(&local_14,0);
    }
    else {
      psVar5 = (short *)thunk_FUN_00543150();
      psVar1 = psVar5 + 1;
      do {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (((int)psVar5 - (int)psVar1 >> 1) + uVar10 <= uVar11) goto LAB_007d2a0b;
      piVar6 = (int *)FUN_007cefa0(local_24,param_1);
      param_1 = *piVar6;
    }
    uVar11 = uVar11 + 1;
    uVar4 = FUN_00612a90(&local_18);
    cVar3 = FUN_00612c00(uVar4);
  } while( true );
}

