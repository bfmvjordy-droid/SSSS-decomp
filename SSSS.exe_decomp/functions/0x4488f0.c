// rea decompile_all
// name: FUN_004488f0
// address: 0x4488f0
// body: available
// range: 0x4488f0-0x448b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_004488f0(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1e505;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_026b68e0 + 0x74))(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  piVar1 = (int *)in_ECX[9];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[9] = 0;
  }
  piVar1 = (int *)in_ECX[8];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[8] = 0;
  }
  in_ECX[5] = param_1[2];
  if (param_1[2] == 0) {
    uVar2 = param_1[3];
    *in_ECX = uVar2;
    uVar3 = param_1[4];
    in_ECX[1] = uVar3;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    else if (0x2000 < uVar2) {
      uVar2 = 0x2000;
    }
    *in_ECX = uVar2;
    if (uVar3 == 0) {
      in_ECX[1] = 1;
    }
    else {
      if (0x2000 < uVar3) {
        uVar3 = 0x2000;
      }
      in_ECX[1] = uVar3;
    }
  }
  else {
    if (param_1[2] == 0xffffffff) {
      iVar4 = FUN_00412980();
      *in_ECX = *(uint *)(iVar4 + 0xc);
      in_ECX[1] = *(uint *)(iVar4 + 0x10);
      iVar4 = FUN_00449880();
      uVar3 = *in_ECX * *(int *)(iVar4 + 4) >> 10;
      uVar2 = in_ECX[1] * *(int *)(iVar4 + 8) >> 10;
      *in_ECX = uVar3;
      in_ECX[1] = uVar2;
    }
    else {
      iVar4 = FUN_00412980();
      *in_ECX = *(uint *)(iVar4 + 0xc);
      uVar2 = *(uint *)(iVar4 + 0x10);
      bVar5 = (char)in_ECX[5] - 1;
      *in_ECX = *in_ECX >> (bVar5 & 0x1f);
      uVar3 = *in_ECX;
      in_ECX[1] = uVar2;
      in_ECX[1] = in_ECX[1] >> (bVar5 & 0x1f);
      uVar2 = in_ECX[1];
    }
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    else if (0x2000 < uVar3) {
      uVar3 = 0x2000;
    }
    *in_ECX = uVar3;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    else if (0x2000 < uVar2) {
      uVar2 = 0x2000;
    }
    in_ECX[1] = uVar2;
  }
  uVar2 = *param_1;
  if (uVar2 == 0) {
    uVar2 = in_ECX[1];
    uVar3 = *in_ECX;
LAB_00448a4a:
    iVar4 = FUN_00448b60(in_ECX,uVar3,uVar2);
  }
  else if (uVar2 == 1) {
    iVar4 = FUN_00448c50(*in_ECX,in_ECX[1],param_1[5],param_1[6]);
  }
  else {
    if (uVar2 == 2) {
      uVar2 = in_ECX[1];
      uVar3 = *in_ECX;
      goto LAB_00448a4a;
    }
    if (uVar2 != 3) {
      iVar4 = -3;
      goto LAB_00448a59;
    }
    iVar4 = FUN_00448d10(*in_ECX,in_ECX[1],param_1[5],param_1[6]);
  }
  if (iVar4 == 0) {
    in_ECX[2] = *param_1;
    in_ECX[3] = param_1[1];
    in_ECX[6] = param_1[5];
    in_ECX[7] = param_1[6];
    local_8 = 0xffffffff;
    (**(code **)(*DAT_026b68e0 + 0x78))();
    ExceptionList = local_10;
    return 0;
  }
LAB_00448a59:
  local_8 = 0xffffffff;
  (**(code **)(*DAT_026b68e0 + 0x78))();
  ExceptionList = local_10;
  return iVar4;
}

