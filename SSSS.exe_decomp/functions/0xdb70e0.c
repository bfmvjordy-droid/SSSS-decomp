// rea decompile_all
// name: FUN_00db70e0
// address: 0xdb70e0
// body: available
// range: 0xdb70e0-0xdb713c inclusive
// range: 0xdb7140-0xdb72d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00db70e0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  undefined1 local_71;
  int local_70;
  int local_6c;
  int local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  int local_50 [19];
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    return 3;
  }
  if (((*(int *)(in_ECX + 0x18) < *param_3) || (*param_3 % *(int *)(in_ECX + 0x70) != 0)) ||
     ((char)param_3[1] != '\0')) {
    if (*(char *)(param_1 + 4) == '\0') {
      local_64[0] = 0;
      local_60 = 0xffffffff;
      FUN_00db5df0(param_1,param_2,param_3,local_64);
      local_6c = *(int *)(param_1 + 0x74);
      local_70 = -1;
      if (local_6c != 0) {
        FUN_00db85c0(param_3,local_6c,in_ECX + 0x30);
        local_70 = FUN_00db70e0(local_6c,param_3,local_50);
        if (-1 < local_70) {
          FUN_00db51a0(local_6c);
        }
      }
      local_6c = *(int *)(param_1 + 0x70);
      if (local_6c != 0) {
        FUN_00db85c0(param_3,local_6c,in_ECX + 0x30);
        local_68 = FUN_00db70e0(local_6c,param_3,local_50);
        if (((-1 < local_68) && (FUN_00db51a0(local_6c), -1 < local_70)) &&
           (pcVar2 = (char *)FUN_00db51f0(&local_71,param_1,param_3), *pcVar2 != '\0')) {
          *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
          iVar1 = FUN_00db6d80(param_1,param_2,param_3,local_64);
          return iVar1 + local_68 + local_70;
        }
      }
    }
    else {
      FUN_00db5240(param_1);
      pcVar2 = (char *)FUN_00db51f0(&local_71,param_1,param_3);
      if (*pcVar2 != '\0') {
        iVar1 = FUN_00db6460(param_1,param_2,param_3);
        return iVar1;
      }
    }
    return -1;
  }
  *(undefined1 *)(param_3 + 1) = 1;
  local_70 = *(undefined4 *)(in_ECX + 0x18);
  iVar1 = -1;
  if (*(char *)(param_1 + 0x38) == '\0') {
    do {
      local_6c = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
      piVar3 = param_3;
      piVar4 = local_50;
      for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar4 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      }
      iVar1 = FUN_00db70e0(param_1,param_2,local_50);
      if (*(int *)(in_ECX + 0x24) < *(int *)(in_ECX + 0x28)) break;
      if (local_6c == *(int *)(*(int *)(in_ECX + 0x10) + 0xc)) {
        if (*(int *)(in_ECX + 0x18) < 0) break;
        *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x70);
      }
    } while (*(char *)(param_1 + 0x38) == '\0');
  }
  *(int *)(in_ECX + 0x18) = local_70;
  *(undefined1 *)(param_3 + 1) = 0;
  return iVar1;
}

