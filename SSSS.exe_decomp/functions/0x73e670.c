// rea decompile_all
// name: FUN_0073e670
// address: 0x73e670
// body: available
// range: 0x73e670-0x73e911 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0073e670(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  int local_18 [2];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00745290();
  local_c = FUN_00768f90();
  local_10 = FUN_00739d40();
  FUN_00732930();
  local_18[0] = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x34) != -1) {
    local_18[0] = *(int *)(param_1 + 0x34) + 2;
  }
  local_8 = FUN_00744a10();
  if (local_8 == -1) goto LAB_0073e817;
  iVar1 = FUN_007444f0(local_8);
  FUN_00768960(iVar1,param_1,1);
  *(int *)(iVar1 + 0x130) = local_18[0];
  if (local_18[0] == 3) {
    *(undefined4 *)(iVar1 + 0x130) = 1;
  }
  *(uint *)(iVar1 + 0x134) = *(uint *)(iVar1 + 0x134) | 0x400;
  *(undefined4 *)(iVar1 + 0x18e) = 0xf0004;
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 3:
    uVar4 = 0x25;
    uVar2 = 0;
    goto LAB_0073e79d;
  default:
    FUN_00744a90(&local_8);
    goto LAB_0073e817;
  case 0xd:
    *(undefined2 *)(iVar1 + 0x182) = 9;
    uVar2 = 0xe;
    break;
  case 0x14:
    uVar4 = 6;
    uVar2 = 0xe;
    goto LAB_0073e79d;
  case 0x15:
    *(undefined2 *)(iVar1 + 0x182) = 0xc;
    uVar2 = 0xe;
    break;
  case 0x16:
    *(undefined2 *)(iVar1 + 0x182) = 0x14;
    uVar2 = 0;
    break;
  case 0x17:
    *(undefined2 *)(iVar1 + 0x182) = 0xf;
    uVar2 = 0;
    break;
  case 0x1a:
    *(undefined2 *)(iVar1 + 0x182) = 4;
    uVar2 = 0;
    break;
  case 0x1d:
    uVar4 = 0x16;
    uVar2 = 0;
    goto LAB_0073e79d;
  case 0x22:
    *(undefined2 *)(iVar1 + 0x18e) = 6;
    uVar4 = 6;
    uVar2 = 3;
LAB_0073e79d:
    *(undefined2 *)(iVar1 + 0x182) = uVar4;
  }
  uVar2 = FUN_00742b00(uVar2);
  uVar2 = FUN_00425180(uVar2);
  *(undefined4 *)(iVar1 + 0x168) = uVar2;
  *(undefined4 *)(iVar1 + 0x108) = *(undefined4 *)(*(int *)(iVar1 + 0x130) * 0xd0 + 0x40 + local_10)
  ;
  *(undefined4 *)(iVar1 + 0x104) =
       *(undefined4 *)
        (*(int *)(*(int *)(iVar1 + 0x130) * 0xd0 + 0x54 + local_10) + *(short *)(iVar1 + 0x182) * 4)
  ;
  FUN_0076b000(local_8,local_18,0,iVar1);
LAB_0073e817:
  local_8 = FUN_00744a10();
  if (local_8 != -1) {
    iVar1 = FUN_007444f0(local_8);
    FUN_00768960(iVar1,param_1,1);
    *(int *)(iVar1 + 0x130) = local_18[0];
    *(undefined4 *)(iVar1 + 0x18e) = 0xf0006;
    if (*(int *)(param_1 + 0x38) == 0x1a) {
      uVar2 = FUN_00742b00(0);
      uVar2 = FUN_00425180(uVar2);
      *(undefined2 *)(iVar1 + 0x182) = 3;
    }
    else {
      if (*(int *)(param_1 + 0x38) != 0x1e) {
        FUN_00744a90(&local_8);
        return 0xffffffff;
      }
      FUN_007577d0(*(undefined4 *)(param_1 + 0x5c));
      uVar2 = FUN_00742b00(0xe);
      uVar2 = FUN_00425180(uVar2);
      *(undefined2 *)(iVar1 + 0x182) = 3;
    }
    *(undefined4 *)(iVar1 + 0x168) = uVar2;
    iVar3 = *(int *)(iVar1 + 0x130) * 0xd0 + local_10;
    *(undefined4 *)(iVar1 + 0x108) = *(undefined4 *)(*(int *)(iVar3 + 100) + 0xc);
    *(undefined4 *)(iVar1 + 0x104) = *(undefined4 *)(*(int *)(iVar3 + 0x68) + 0xc);
    FUN_0076aab0(local_8,local_18,2,iVar1);
  }
  return 0xffffffff;
}

