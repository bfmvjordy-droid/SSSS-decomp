// rea decompile_all
// name: FUN_006d1180
// address: 0x6d1180
// body: available
// range: 0x6d1180-0x6d142c inclusive
// range: 0x6d1430-0x6d15b1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d1180(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  int in_ECX;
  float fVar6;
  int iVar7;
  undefined1 local_24 [12];
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15c89;
  local_10 = ExceptionList;
  iVar7 = 0;
  if (*(int *)(in_ECX + 0xc38) == 0) {
    ExceptionList = &local_10;
    if ((*(int *)(in_ECX + 0x19c) != 0) &&
       (ExceptionList = &local_10, iVar7 = FUN_007b4060(), iVar7 == 0)) {
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
    iVar7 = FUN_007db3c0();
    if (iVar7 != 0) {
      (**(code **)(**(int **)(in_ECX + 0x19c) + 4))();
      local_18 = (float)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 0;
      if (local_18 == 0.0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_005468a0();
      }
      *(int **)(in_ECX + 0x1a0) = piVar3;
      local_8 = 0xffffffff;
      (**(code **)(*piVar3 + 4))();
      FUN_00508110(*(undefined4 *)(in_ECX + 0x1a0));
      uVar4 = FUN_007db800();
      FUN_006d1010(uVar4);
      *(undefined4 *)(in_ECX + 0xc30) = 0;
      local_18 = 0.0;
      do {
        fVar6 = local_18;
        if (*(int *)(*(int *)(in_ECX + 0x1a8) + 4) <= *(int *)(in_ECX + 0xc30)) break;
        *(int *)((int)local_18 * 0x40 + 0x1b0 + in_ECX) = *(int *)(in_ECX + 0xc30);
        iVar7 = (int)local_18 * 0x40 + in_ECX;
        *(undefined4 *)(iVar7 + 0x1b4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + *(int *)(in_ECX + 0xc30) * 0x48);
        *(undefined4 *)(iVar7 + 0x1b8) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x3c + *(int *)(in_ECX + 0xc30) * 0x48);
        *(undefined4 *)(iVar7 + 0x1bc) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x40 + *(int *)(in_ECX + 0xc30) * 0x48);
        *(undefined4 *)(((int)local_18 + 7) * 0x40 + in_ECX) =
             *(undefined4 *)(*(int *)(in_ECX + 0x1ac) + 0x44 + *(int *)(in_ECX + 0xc30) * 0x48);
        local_14 = FUN_004046a0(0x1f0,0,0xffffffff,0);
        local_8 = 1;
        if (local_14 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_00544590();
        }
        *(int **)(iVar7 + 0x1c4) = piVar3;
        local_8 = 0xffffffff;
        (**(code **)(*piVar3 + 4))();
        FUN_0050a000(1);
        (**(code **)(**(int **)(iVar7 + 0x1c4) + 0x1c))(1);
        FUN_00508110(*(undefined4 *)(iVar7 + 0x1c4));
        local_14 = FUN_004046a0(0x1f0,0,0xffffffff,0);
        local_8 = 2;
        if (local_14 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_00544590();
        }
        *(int **)(iVar7 + 0x1c8) = piVar3;
        local_8 = 0xffffffff;
        (**(code **)(*piVar3 + 4))();
        FUN_0050a000(1);
        (**(code **)(**(int **)(iVar7 + 0x1c8) + 0x1c))(1);
        FUN_00508110(*(undefined4 *)(iVar7 + 0x1c8));
        if ((fVar6 == 0.0) && (local_14 = 0, 0 < *(int *)(*(int *)(in_ECX + 0x1a8) + 4))) {
          iVar2 = 0;
          local_14 = 0;
          do {
            (**(code **)(**(int **)(in_ECX + 0x1c4) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),3);
            FUN_00542d50(2);
            FUN_00542de0(0);
            FUN_00544e70(iVar2 + 4 + *(int *)(in_ECX + 0x1ac),0,1,0,0);
            (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x60))(*(undefined4 *)(in_ECX + 0x19c),4);
            FUN_00542d50(0);
            FUN_00542de0(0);
            FUN_00544e70(iVar2 + 0x20 + *(int *)(in_ECX + 0x1ac),0,1,0,0);
            local_14 = local_14 + 1;
            iVar2 = iVar2 + 0x48;
          } while (local_14 < *(int *)(*(int *)(in_ECX + 0x1a8) + 4));
          fVar6 = local_18;
        }
        FUN_006d0520(fVar6);
        if (fVar6 == 0.0) {
          fVar1 = 770.0;
        }
        else {
          FUN_006cfd00(local_24);
          pfVar5 = (float *)FUN_0053e830();
          local_18 = *(float *)(iVar7 + 0x194) + *(float *)(in_ECX + 0xc28) + *pfVar5;
          FUN_0053e820();
          fVar1 = local_18;
        }
        FUN_004134e0(0,fVar1,0,0);
        local_18 = (float)((int)fVar6 + 1);
        *(uint *)(iVar7 + 0x1e0) = (uint)(*(int *)(*(int *)(in_ECX + 0x1a8) + 4) + -1 <= (int)fVar6)
        ;
        *(int *)(in_ECX + 0xc30) = *(int *)(in_ECX + 0xc30) + 1;
      } while ((int)local_18 < 0x20);
      *(undefined4 *)(in_ECX + 0xc34) = 0;
      thunk_FUN_006cfb10();
      *(int *)(in_ECX + 0xc38) = *(int *)(in_ECX + 0xc38) + 1;
    }
  }
  else if (*(int *)(in_ECX + 0xc38) == 1) {
    piVar3 = (int *)(in_ECX + 0x9dc);
    ExceptionList = &local_10;
    while ((*piVar3 == 0 || (iVar2 = FUN_007db3c0(), iVar2 != 0))) {
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 4;
      if (0x24 < iVar7) {
        FUN_005ed1c0(2);
        ExceptionList = local_10;
        return;
      }
    }
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}

