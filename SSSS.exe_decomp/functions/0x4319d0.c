// rea decompile_all
// name: FUN_004319d0
// address: 0x4319d0
// body: available
// range: 0x4319d0-0x431b91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004319d0(int param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  int iVar9;
  int local_c;
  
  if (*(int *)(in_ECX + 0x14) != param_1) {
    FUN_00431ba0(in_ECX);
    *(int *)(in_ECX + 0x14) = param_1;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 8) != 0) {
    return -1;
  }
  puVar2 = (undefined2 *)(*(int *)(param_1 + 0xc) + param_1);
  *(undefined2 **)(in_ECX + 0x10) = puVar2;
  FUN_004042f0(*puVar2);
  local_c = 0;
  param_1 = 0;
  if (**(short **)(in_ECX + 0x10) != 0) {
    do {
      iVar5 = 0;
      if (DAT_026b5e20 == 0) {
        iVar3 = 0;
        puVar4 = malloc(0x40);
        if (puVar4 != (undefined4 *)0x0) {
          iVar9 = ((int)puVar4 + 0x1fU & 0xfffffff0) - (int)(puVar4 + 4);
          iVar3 = iVar9 + 0x10 + (int)puVar4;
          *puVar4 = 0xffffffe0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = iVar9;
          *(int *)(iVar3 + -4) = iVar9;
        }
      }
      else {
        iVar3 = (*DAT_026b62ec)(0x20,0x10,0,0xffffffff,0);
      }
      if (iVar3 != 0) {
        iVar5 = FUN_00431360();
      }
      iVar3 = *(int *)(in_ECX + 0x10);
      iVar9 = *(int *)(iVar3 + 4 + param_1 * 4);
      uVar1 = *(undefined4 *)(in_ECX + 0xc);
      iVar7 = local_c;
      if (*(int *)(iVar5 + 4) == 0) {
        uVar6 = FUN_00432680();
        iVar7 = FUN_0042f7a0(iVar9 + iVar3,uVar1);
        if (iVar7 == 0) {
          if (*(int *)(iVar5 + 0x10) == *(int *)(iVar5 + 0xc)) {
            FUN_004042f0(*(int *)(iVar5 + 0xc) * 2);
          }
          *(undefined4 *)(*(int *)(iVar5 + 8) + *(int *)(iVar5 + 0x10) * 4) = uVar6;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
          *(undefined4 *)(iVar5 + 4) = uVar6;
          iVar7 = local_c;
        }
      }
      local_c = iVar7;
      if (*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 8)) {
        FUN_004042f0(*(int *)(in_ECX + 8) * 2);
      }
      *(int *)(*(int *)(in_ECX + 4) + *(int *)(in_ECX + 0xc) * 4) = iVar5;
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      param_1 = param_1 + 1;
    } while (param_1 < (int)(uint)**(ushort **)(in_ECX + 0x10));
  }
  iVar5 = DAT_026b5e2c;
  if (DAT_026b5e2c != 0) {
    uVar8 = FUN_004331e0();
    if ((uVar8 >> 0x18 != *(uint *)(iVar5 + 0x28)) ||
       (*(byte *)((uVar8 & 0xfffff) + *(int *)(iVar5 + 0x18)) != ((byte)(uVar8 >> 0x14) & 0xf))) {
      _DAT_00000004 = in_ECX;
      _DAT_00000008 = uVar8;
      *(uint *)(in_ECX + 0x18) = uVar8;
      return local_c;
    }
    iVar5 = (uVar8 & 0xfffff) * 0x10 + *(int *)(iVar5 + 0x10);
    *(int *)(iVar5 + 4) = in_ECX;
    *(uint *)(iVar5 + 8) = uVar8;
    *(uint *)(in_ECX + 0x18) = uVar8;
  }
  return local_c;
}

