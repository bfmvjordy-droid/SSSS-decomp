// rea decompile_all
// name: FUN_00c873e0
// address: 0xc873e0
// body: available
// range: 0xc873e0-0xc875a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c873e0(int *param_1)

{
  ushort *puVar1;
  short *psVar2;
  int *piVar3;
  LPVOID pvVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *in_ECX;
  undefined2 *puVar10;
  int *unaff_EBX;
  int *piVar11;
  int *unaff_ESI;
  int iVar12;
  int iStack_18;
  int *local_14;
  int *piStack_10;
  undefined1 auStack_c [4];
  int iStack_8;
  undefined4 uStack_4;
  
  if (param_1 != (int *)0x0) {
    local_14 = in_ECX;
    piVar3 = (int *)(**(code **)(*param_1 + 0x3c))();
    if (piVar3 != (int *)0x0) {
      piStack_10 = piVar3;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      iVar12 = 0x20;
      iVar5 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))();
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00c873a0();
      }
      if ((in_ECX[8] != 0) && (in_ECX[8] != iVar5)) {
        FUN_00536040();
      }
      in_ECX[8] = iVar5;
      piVar11 = (int *)(iVar5 + 8);
      iVar8 = in_ECX[6];
      uVar6 = *(uint *)(iVar5 + 0x10) & 0x3fffffff;
      iStack_8 = iVar8;
      if ((int)uVar6 < iVar8) {
        iVar7 = uVar6 * 2;
        if (iVar7 <= iVar8) {
          iVar7 = iVar8;
        }
        FUN_009afb80(auStack_c,&PTR_vftable_01b05524,piVar11,iVar7,4);
      }
      iVar7 = iVar8 - *(int *)(iVar5 + 0xc);
      puVar10 = (undefined2 *)(*piVar11 + *(int *)(iVar5 + 0xc) * 4);
      if (0 < iVar7) {
        do {
          if (puVar10 != (undefined2 *)0x0) {
            *puVar10 = 0;
            puVar10[1] = 0;
          }
          puVar10 = puVar10 + 2;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      *(int *)(iVar5 + 0xc) = iVar8;
      iVar8 = (**(code **)(*piVar3 + 8))();
      while (iVar8 != -1) {
        piStack_10 = (int *)iVar8;
        piStack_10 = (int *)(**(code **)(*in_ECX + 0x24))(iVar8);
        uVar9 = (**(code **)(*in_ECX + 0x20))(uStack_4,iVar8);
        iVar8 = FUN_00c87380(uVar9);
        if (-1 < iVar8) {
          uVar6 = (uint)*(ushort *)(*piVar11 + 2 + iVar8 * 4);
          puVar1 = (ushort *)(*piVar11 + iVar8 * 4);
          iVar7 = uVar6 - 1;
          if (-1 < iVar7) {
            piVar3 = (int *)(*(int *)(iVar12 + 0x14) + ((uint)*puVar1 + iVar7) * 4);
            do {
              in_ECX = unaff_EBX;
              if (*piVar3 == iStack_18) {
                if (-1 < iVar7) goto LAB_00c87579;
                break;
              }
              piVar3 = piVar3 + -1;
              iVar7 = iVar7 + -1;
            } while (-1 < iVar7);
          }
          FUN_00c87ee0(&PTR_vftable_01b05524,*puVar1 + uVar6,&iStack_18,1);
          puVar1[1] = puVar1[1] + 1;
          piVar3 = local_14;
          while( true ) {
            piVar3 = (int *)((int)piVar3 + -1);
            if ((int)piVar3 <= iVar8) break;
            psVar2 = (short *)(*piVar11 + (int)piVar3 * 4);
            *psVar2 = *psVar2 + 1;
          }
LAB_00c87579:
          piVar3 = unaff_ESI;
        }
        iVar8 = (**(code **)(*piVar3 + 0xc))(iVar5);
      }
    }
  }
  return;
}

