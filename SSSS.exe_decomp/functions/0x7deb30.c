// rea decompile_all
// name: FUN_007deb30
// address: 0x7deb30
// body: available
// range: 0x7deb30-0x7debfe inclusive
// range: 0x7dec00-0x7dedab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007deb30(char *param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a969;
  local_10 = ExceptionList;
  if (param_1 != (char *)0x0) {
    ExceptionList = &local_10;
    *(char **)(in_ECX + 0x104) = param_1;
    iVar3 = strncmp(param_1,"#TDB",3);
    if (iVar3 == 0) {
      uVar1 = *(uint *)(*(int *)(in_ECX + 0x104) + 4);
      piVar6 = (int *)(param_1 + 0x10);
      lVar2 = (ulonglong)uVar1 * 0xc;
      iVar3 = FUN_00404440(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0,0xffffffff,
                           0);
      local_8 = 0;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        FUN_0040e680(iVar3,0xc,uVar1,&LAB_007de680);
      }
      *(int *)(in_ECX + 0x108) = iVar3;
      local_8 = 0xffffffff;
      local_18 = 0;
      if (*(int *)(*(int *)(in_ECX + 0x104) + 4) != 0) {
        param_1 = (char *)0x0;
        do {
          *(undefined4 *)(*(int *)(in_ECX + 0x108) + 4 + (int)param_1) = 0;
          *(undefined4 *)(*(int *)(in_ECX + 0x108) + 8 + (int)param_1) = 0;
          uVar1 = *(uint *)(*(int *)(in_ECX + 0x104) + 8);
          if (*(int *)(*(int *)(in_ECX + 0x104) + 0xc) == 0) {
            uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x1c >> 0x20) != 0) |
                    (uint)((ulonglong)uVar1 * 0x1c);
            puVar4 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,0,0xffffffff,0);
            local_8 = 2;
            if (puVar4 == (uint *)0x0) {
              puVar4 = (uint *)0x0;
            }
            else {
              *puVar4 = uVar1;
              puVar4 = puVar4 + 1;
              _eh_vector_constructor_iterator_(puVar4,0x1c,uVar1,FUN_0040e660,FUN_0040e6c0);
            }
            *(uint **)(*(int *)(in_ECX + 0x108) + 4 + (int)param_1) = puVar4;
          }
          else {
            uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x1c >> 0x20) != 0) |
                    (uint)((ulonglong)uVar1 * 0x1c);
            puVar4 = (uint *)FUN_00404440(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,0,0xffffffff,0);
            local_8 = 1;
            if (puVar4 == (uint *)0x0) {
              *(undefined4 *)(*(int *)(in_ECX + 0x108) + 8 + (int)param_1) = 0;
            }
            else {
              *puVar4 = uVar1;
              _eh_vector_constructor_iterator_(puVar4 + 1,0x1c,uVar1,FUN_00569590,FUN_00544470);
              *(uint **)(*(int *)(in_ECX + 0x108) + 8 + (int)param_1) = puVar4 + 1;
            }
          }
          *(int *)((int)param_1 + *(int *)(in_ECX + 0x108)) = *piVar6;
          piVar6 = piVar6 + 1;
          local_8 = 0xffffffff;
          local_14 = 0;
          if (*(int *)(*(int *)(in_ECX + 0x104) + 8) != 0) {
            do {
              iVar3 = *piVar6;
              piVar6 = piVar6 + 1;
              if (*(int *)(*(int *)(in_ECX + 0x104) + 0xc) == 0) {
                FUN_0044ced0(piVar6);
              }
              else {
                FUN_005ad470(piVar6);
              }
              piVar6 = (int *)((int)piVar6 + iVar3);
              local_14 = local_14 + 1;
            } while (local_14 < *(uint *)(*(int *)(in_ECX + 0x104) + 8));
          }
          param_1 = (char *)((int)param_1 + 0xc);
          local_18 = local_18 + 1;
        } while (local_18 < *(uint *)(*(int *)(in_ECX + 0x104) + 4));
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

