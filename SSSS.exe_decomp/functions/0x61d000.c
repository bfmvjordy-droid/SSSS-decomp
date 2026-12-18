// rea decompile_all
// name: FUN_0061d000
// address: 0x61d000
// body: available
// range: 0x61d000-0x61d12c inclusive
// range: 0x61d130-0x61d193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0061d000(undefined4 param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f10623;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0061cf70();
  *(undefined4 *)(in_ECX + 0x20) = param_1;
  if (*param_2 == 0) {
    uVar2 = 0x1186f15;
  }
  else {
    uVar2 = FUN_00619920(param_2,*param_2);
  }
  FUN_0044ced0(uVar2);
  iVar4 = param_2[1];
  *(int *)(in_ECX + 0x28) = iVar4;
  *(int *)(in_ECX + 0x2c) = param_2[2];
  if (iVar4 != -1) {
    *(int *)(in_ECX + 0x24 + (iVar4 - *(int *)(in_ECX + 0x20)) * 0x3c) = *(int *)(in_ECX + 0x20);
  }
  if (*(int *)(in_ECX + 0x2c) != -1) {
    *(undefined4 *)(in_ECX + 0x24 + (*(int *)(in_ECX + 0x2c) - *(int *)(in_ECX + 0x20)) * 0x3c) =
         *(undefined4 *)(in_ECX + 0x24);
  }
  uVar1 = param_2[3];
  *(uint *)(in_ECX + 0x30) = uVar1;
  if (0 < (int)uVar1) {
    uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x1c >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x1c);
    puVar3 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,0,0xffffffff,0);
    local_8 = 0;
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      _eh_vector_constructor_iterator_
                (puVar3,0x1c,uVar1,(_func_void_void_ptr *)&LAB_0061baf0,thunk_FUN_0061bb00);
    }
    *(uint **)(in_ECX + 0x34) = puVar3;
    local_8 = 0xffffffff;
    iVar4 = FUN_00617a00(param_2,param_2[4]);
    if (param_3 == 0) {
      iVar6 = 0;
      if (0 < *(int *)(in_ECX + 0x30)) {
        do {
          FUN_0061bf20(in_ECX,iVar4,0);
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + 0x14;
        } while (iVar6 < *(int *)(in_ECX + 0x30));
      }
    }
    else {
      param_2 = (int *)FUN_00617d40(param_3,*(undefined4 *)(param_3 + 4));
      iVar6 = 0;
      if (0 < *(int *)(in_ECX + 0x30)) {
        do {
          FUN_0061bf20(in_ECX,iVar4,param_2);
          param_2 = (int *)((int)param_2 + 8);
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + 0x14;
        } while (iVar6 < *(int *)(in_ECX + 0x30));
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}

