// rea decompile_all
// name: FUN_0092a750
// address: 0x92a750
// body: available
// range: 0x92a750-0x92a987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092a750(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_28;
  int local_18;
  undefined1 local_14 [12];
  int local_8;
  
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  iVar1 = FUN_0092a360(param_1,param_2,param_3);
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0092a650(param_1);
    FUN_0092a710(param_1);
  }
  if ((param_4 == 0) && (param_5 == 0)) {
    local_28 = FUN_0092ea70(iVar1,8);
    if (local_28 == 0) {
      FUN_0091ec08(0,"E2010052703M",0xfffffffd);
      *(undefined4 *)(param_1 + 0x84) = 1;
      return;
    }
    *(int *)(param_1 + 0x28) = local_28;
    *(int *)(param_1 + 0x2c) = iVar1;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  else {
    if ((param_5 < iVar1) || (param_4 == 0)) {
      FUN_0091ec08(0,"E2010052704M",0xfffffffe);
      *(undefined4 *)(param_1 + 0x84) = 1;
      return;
    }
    local_28 = param_4;
    *(int *)(param_1 + 0x2c) = param_5;
    *(undefined4 *)(param_1 + 0x78) = 1;
  }
  FUN_0091f26e(local_28,iVar1,local_14);
  if (*(int *)(param_2 + 0x14) < 5) {
    uVar3 = 4;
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 0x14);
  }
  *(short *)(param_1 + 0x13c) = (short)uVar3;
  local_8 = (uint)*(ushort *)(param_1 + 0x13c) * 0x128;
  uVar2 = FUN_0091f285(local_14,local_8,8,uVar3,uVar2);
  *(undefined4 *)(param_1 + 0x140) = uVar2;
  FUN_0091f259(*(undefined4 *)(param_1 + 0x140),local_8);
  for (local_18 = 0; local_18 < (int)(uint)*(ushort *)(param_1 + 0x13c); local_18 = local_18 + 1) {
    *(int *)(*(int *)(param_1 + 0x140) + 0x120 + local_18 * 0x128) =
         local_18 * 0x128 + *(int *)(param_1 + 0x140);
  }
  uVar2 = FUN_0092a3f0(param_1,param_2,param_3);
  uVar3 = FUN_0091f285(local_14,uVar2,8);
  FUN_00930a20(uVar3,uVar2,&DAT_01ffd4b8);
  FUN_009325a0(&DAT_01ffd4b8);
  if ((param_3 != (int *)0x0) && (*param_3 == 1)) {
    FUN_009354d0(*(undefined4 *)(param_1 + 0x4c),&DAT_01ffd4b8);
  }
  return;
}

