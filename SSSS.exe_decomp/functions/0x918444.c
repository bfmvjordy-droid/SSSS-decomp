// rea decompile_all
// name: FUN_00918444
// address: 0x918444
// body: available
// range: 0x918444-0x918654 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00918444(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 local_28 [12];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  if (param_1 == (undefined4 *)0x0) {
    local_10 = 10;
    local_14 = 0x100;
    local_c = 0x100000;
    param_1 = &local_14;
  }
  local_18 = FUN_009183c4(param_1);
  if ((param_2 == 0) && (param_3 == 0)) {
    param_2 = FUN_008dd826(local_18);
    param_3 = local_18;
    if (param_2 != 0) {
      local_18 = 1;
LAB_009184dd:
      FUN_0091f259(param_2,param_3);
      FUN_0091f26e(param_2,param_3,local_28);
      piVar1 = (int *)FUN_0091f285(local_28,200,8);
      piVar1[0x30] = local_18;
      piVar1[0x31] = param_2;
      iVar2 = FUN_0091f285(local_28,param_1[1] * 0x48,8);
      piVar1[1] = iVar2;
      iVar2 = param_1[1];
      iVar4 = 0;
      *piVar1 = iVar2;
      local_1c = 0;
      if (0 < iVar2) {
        do {
          *(undefined4 *)(iVar4 + 0x40 + piVar1[1]) = *param_1;
          uVar6 = FUN_0091f285(local_28,*param_1,1);
          *(undefined4 *)(iVar4 + 0x24 + piVar1[1]) = uVar6;
          local_1c = local_1c + 1;
          *(int **)(iVar4 + 0x1c + piVar1[1]) = piVar1 + 6;
          iVar4 = iVar4 + 0x48;
        } while (local_1c < *piVar1);
      }
      iVar2 = FUN_009183a7();
      piVar1[5] = iVar2;
      iVar2 = FUN_0091f285(local_28,iVar2 << 5,8);
      piVar1[0x18] = iVar2;
      uVar3 = param_1[2] + 0x7fff + (param_1[2] + 0x7fff >> 0x1f & 0x7fffU) & 0xffff8000;
      piVar1[0x1a] = uVar3;
      iVar2 = FUN_0091f285(local_28,uVar3,0x20);
      piVar1[0x19] = iVar2;
      piVar1[0x1b] = piVar1[0x1a];
      piVar1[0x1c] = 0;
      FUN_0091fb20(piVar1 + 6);
      local_1c = 0;
      if (0 < piVar1[5]) {
        local_18 = 0;
        do {
          iVar2 = piVar1[0x18] + local_18;
          FUN_0091fc7f(iVar2,0xffffffff,0x8000);
          FUN_0091fdab(piVar1 + 6,iVar2,0);
          local_18 = local_18 + 0x20;
          local_1c = local_1c + 1;
        } while (local_1c < piVar1[5]);
      }
      piVar1[4] = piVar1[1];
      iVar2 = 0;
      if (0 < *piVar1 + -1) {
        iVar4 = 0;
        do {
          *(int *)(piVar1[1] + 0x44 + iVar4) = piVar1[1] + 0x48 + iVar4;
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 0x48;
        } while (iVar2 < *piVar1 + -1);
      }
      iVar2 = FUN_0091ee36(piVar1 + 0x1d,0x48);
      piVar1[0x2f] = iVar2;
      FUN_0091f284(local_28);
      goto LAB_00918646;
    }
    uVar6 = 0xfffffffd;
    pcVar5 = "E2011060503";
  }
  else if (param_3 < local_18) {
    uVar6 = 0xfffffffe;
    pcVar5 = "E2011060504";
  }
  else {
    if (param_2 != 0) {
      local_18 = 0;
      goto LAB_009184dd;
    }
    uVar6 = 0xfffffffe;
    pcVar5 = "E2011060505";
  }
  FUN_0091ec08(0,pcVar5,uVar6);
LAB_00918646:
  __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return;
}

