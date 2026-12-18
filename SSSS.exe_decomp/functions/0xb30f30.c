// rea decompile_all
// name: FUN_00b30f30
// address: 0xb30f30
// body: available
// range: 0xb30f30-0xb3119f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b30f30(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  longlong lVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  uint local_8;
  uint local_4;
  
  iVar2 = *param_2;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x40) != *(int *)(in_ECX + 0x19c))) {
    *(int *)(iVar2 + 0x40) = *(int *)(in_ECX + 0x19c);
    iVar2 = *param_2;
    lVar5 = (longlong)*(int *)(iVar2 + 0x24) * (longlong)*(int *)(param_1 + 0x24) +
            (longlong)*(int *)(iVar2 + 0x28) * (longlong)*(int *)(param_1 + 0x28) +
            (longlong)*(int *)(param_1 + 0x20) * (longlong)*(int *)(iVar2 + 0x20);
    if ((int)((int)((ulonglong)lVar5 >> 0x20) + *(int *)(iVar2 + 0x34) +
             (uint)CARRY4((uint)lVar5,*(uint *)(iVar2 + 0x30))) < 0) {
      *param_3 = iVar2;
      param_3[1] = param_2[1];
    }
    else {
      local_8 = *(uint *)(iVar2 + 0x14 + param_2[1] * 4);
      local_4 = local_8 & 3;
      local_8 = local_8 & 0xfffffffc;
      FUN_00b30f30(param_1,&local_8,param_3);
      local_8 = *(uint *)(*param_2 + 0x14 + (9 >> ((char)param_2[1] * '\x02' & 0x1fU) & 3U) * 4);
      local_4 = local_8 & 3;
      local_8 = local_8 & 0xfffffffc;
      FUN_00b30f30(param_1,&local_8,param_3);
      local_8 = *(uint *)(*param_2 + 0x14 + (0x12 >> ((char)param_2[1] * '\x02' & 0x1fU) & 3U) * 4);
      local_4 = local_8 & 3;
      local_8 = local_8 & 0xfffffffc;
      FUN_00b30f30(param_1,&local_8,param_3);
      uVar3 = *(uint *)(*param_2 + 0x14 + param_2[1] * 4);
      if ((uVar3 & 0xfffffffc) != 0) {
        *(undefined4 *)((uVar3 & 0xfffffffc) + 0x14 + (uVar3 & 3) * 4) = 0;
      }
      *(undefined4 *)(*param_2 + 0x14 + param_2[1] * 4) = 0;
      iVar2 = *param_2;
      uVar6 = 9 >> ((char)param_2[1] * '\x02' & 0x1fU) & 3;
      uVar3 = *(uint *)(iVar2 + 0x14 + uVar6 * 4);
      if ((uVar3 & 0xfffffffc) != 0) {
        *(undefined4 *)((uVar3 & 0xfffffffc) + 0x14 + (uVar3 & 3) * 4) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14 + uVar6 * 4) = 0;
      iVar2 = *param_2;
      uVar6 = 0x12 >> ((char)param_2[1] * '\x02' & 0x1fU) & 3;
      uVar3 = *(uint *)(iVar2 + 0x14 + uVar6 * 4);
      if ((uVar3 & 0xfffffffc) != 0) {
        *(undefined4 *)((uVar3 & 0xfffffffc) + 0x14 + (uVar3 & 3) * 4) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14 + uVar6 * 4) = 0;
      param_2 = (int *)*param_2;
      piVar7 = param_2 + 2;
      param_3 = (int *)0x3;
      do {
        iVar2 = *piVar7;
        piVar1 = (int *)(iVar2 + 0x30);
        *piVar1 = *piVar1 + -1;
        if (*(int *)(iVar2 + 0x30) == 0) {
          piVar1 = (int *)*piVar7;
          iVar2 = *piVar1;
          piVar4 = (int *)piVar1[1];
          if (iVar2 != 0) {
            *(int **)(iVar2 + 4) = piVar4;
          }
          if (piVar4 == (int *)0x0) {
            *(int *)(in_ECX + 0x20) = iVar2;
          }
          else {
            *piVar4 = iVar2;
          }
          *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -1;
          iVar2 = piVar1[0x10];
          piVar1 = (int *)(iVar2 + 0xa0c);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_00b14e40(iVar2);
          }
        }
        piVar7 = piVar7 + 1;
        param_3 = (int *)((int)param_3 + -1);
      } while (param_3 != (int *)0x0);
      iVar2 = *param_2;
      piVar7 = (int *)param_2[1];
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar7;
      }
      if (piVar7 == (int *)0x0) {
        *(int *)(in_ECX + 0x30) = iVar2;
      }
      else {
        *piVar7 = iVar2;
      }
      *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + -1;
      iVar2 = param_2[0x14];
      piVar7 = (int *)(iVar2 + 0xc0c);
      *piVar7 = *piVar7 + -1;
      if (*piVar7 == 0) {
        if (*(int *)(iVar2 + 0xc04) == 0) {
          *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar2 + 0xc08);
        }
        else {
          *(undefined4 *)(*(int *)(iVar2 + 0xc04) + 0xc08) = *(undefined4 *)(iVar2 + 0xc08);
        }
        if (*(int *)(iVar2 + 0xc08) != 0) {
          *(undefined4 *)(*(int *)(iVar2 + 0xc08) + 0xc04) = *(undefined4 *)(iVar2 + 0xc04);
        }
        (**(code **)(PTR_vftable_01b05524 + 8))(iVar2,0xc10);
        return;
      }
    }
  }
  return;
}

