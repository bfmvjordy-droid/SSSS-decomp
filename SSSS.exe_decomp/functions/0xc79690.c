// rea decompile_all
// name: FUN_00c79690
// address: 0xc79690
// body: available
// range: 0xc79690-0xc79916 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c79690(int param_1,int param_2,char param_3)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 local_8;
  uint local_4;
  
  iVar5 = param_1;
  *(undefined4 *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x34) + -4 + *(int *)(param_1 + 0x38) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  piVar1 = (int *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x2c) == (*(uint *)(param_1 + 0x30) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar1,4);
  }
  *(int *)(*piVar1 + *(int *)(param_1 + 0x2c) * 4) = param_2;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  sVar2 = *(short *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  local_8 = 0;
  iVar10 = 0;
  *(short *)(param_2 + 0x20) = sVar2 + -1;
  *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0xfd | 1;
  if (0 < *(int *)(param_2 + 0x50)) {
    do {
      iVar9 = *(int *)(*(int *)(param_2 + 0x4c) + iVar10 * 4);
      FUN_00e7e5f0(&local_8,&local_8,iVar9 + 0xf0);
      *(undefined4 *)(iVar9 + 0xea) = 0;
      uVar7 = (ushort)*(byte *)(param_1 + 0x32d);
      local_4 = (uint)*(byte *)(param_1 + 0x32e);
      if ((*(byte *)(param_1 + 0x32f) & 3) < (*(byte *)(iVar9 + 0xe9) & 3)) {
        uVar7 = ~uVar7;
      }
      uVar6 = local_4;
      if (*(byte *)(param_1 + 0x32f) < *(byte *)(iVar9 + 0xe9)) {
        uVar6 = ~local_4;
      }
      iVar10 = iVar10 + 1;
      *(ushort *)(iVar9 + 0xea) = uVar7 << 0xe;
      *(short *)(iVar9 + 0xec) = (short)(uVar6 << 0xe);
    } while (iVar10 < *(int *)(param_2 + 0x50));
  }
  FUN_00c7f350(param_2,*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_1 + 0x1e0),
               *(undefined4 *)(param_1 + 0x70));
  piVar3 = (int *)**(int **)(param_2 + 0x4c);
  if (*(short *)((int)piVar3 + 6) != 0) {
    do {
      uVar4 = piVar3[1];
      LOCK();
      uVar6 = piVar3[1];
      if (uVar4 == uVar6) {
        piVar3[1] = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
  }
  FUN_00c74be0(param_1,param_2);
  if (piVar3[0x32] == param_2) {
    if (*(short *)((int)piVar3 + 6) != 0) {
      do {
        uVar4 = piVar3[1];
        uVar8 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
        LOCK();
        uVar6 = piVar3[1];
        if (uVar4 == uVar6) {
          piVar3[1] = uVar8;
          uVar6 = uVar4;
        }
        else {
        }
        UNLOCK();
      } while (uVar6 != uVar4);
      if ((short)uVar8 == 0) {
        (**(code **)(*piVar3 + 0xc))();
      }
    }
    if (param_3 != '\0') {
      param_1 = 0;
      while( true ) {
        iVar10 = *(int *)(param_2 + 0x1c) + 3;
        iVar9 = *(int *)(param_2 + 0x50) + 1;
        if (iVar10 < iVar9) {
          iVar10 = iVar9;
        }
        iVar10 = FUN_00c783d0(iVar10,param_2);
        if (iVar10 == 0) break;
        iVar9 = **(int **)(param_2 + 0x4c);
        FUN_00c79180(iVar5,iVar10,param_2);
        param_2 = *(int *)(iVar9 + 200);
        param_1 = param_1 + 1;
      }
      if (param_1 != 0) {
        return;
      }
    }
    uVar7 = *(ushort *)(param_2 + 0x20);
    if ((uVar7 != 0) && (iVar5 = *(int *)*piVar1, *(int *)(iVar5 + 0x50) < *(int *)(param_2 + 0x50))
       ) {
      *(undefined2 *)(param_2 + 0x20) = 0;
      *(ushort *)(iVar5 + 0x20) = uVar7;
      *(int *)*piVar1 = param_2;
      *(int *)(*piVar1 + (uint)uVar7 * 4) = iVar5;
    }
  }
  else if (*(short *)((int)piVar3 + 6) != 0) {
    do {
      uVar4 = piVar3[1];
      uVar8 = (uVar4 - 1 ^ uVar4) & 0xffff ^ uVar4;
      LOCK();
      uVar6 = piVar3[1];
      if (uVar4 == uVar6) {
        piVar3[1] = uVar8;
        uVar6 = uVar4;
      }
      else {
      }
      UNLOCK();
    } while (uVar6 != uVar4);
    if ((short)uVar8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00c79915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 0xc))();
      return;
    }
  }
  return;
}

