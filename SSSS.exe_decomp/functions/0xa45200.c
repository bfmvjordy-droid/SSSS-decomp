// rea decompile_all
// name: FUN_00a45200
// address: 0xa45200
// body: available
// range: 0xa45200-0xa453a4 inclusive
// range: 0xa453b0-0xa454ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a45200(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = *(int *)(in_ECX + 0x120) / param_2;
  if (0 < param_2) {
    iVar6 = 0;
    local_10 = param_2;
    do {
      FUN_009e3090(&PTR_vftable_01b05524,*(int *)(in_ECX + 0x11c) + iVar6,iVar4);
      iVar6 = iVar6 + iVar4 * 4;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    local_10 = 0;
  }
  iVar4 = iVar4 * param_2;
  iVar6 = param_2;
  if (iVar4 < *(int *)(in_ECX + 0x120)) {
    do {
      iVar1 = *(int *)(in_ECX + 0x11c);
      piVar7 = (int *)((iVar4 % iVar6) * 0x10c + param_1);
      if (piVar7[1] == (piVar7[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar7,4);
        iVar6 = param_2;
      }
      *(undefined4 *)(*piVar7 + piVar7[1] * 4) = *(undefined4 *)(iVar1 + iVar4 * 4);
      piVar7[1] = piVar7[1] + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x120));
  }
  *(undefined4 *)(in_ECX + 0x120) = 0;
  if (0 < iVar6) {
    puVar9 = (uint *)(param_1 + 4);
    param_2 = iVar6;
    do {
      iVar4 = param_3 - *puVar9;
      if (0 < iVar4) {
        local_4 = *(int *)(in_ECX + 8);
        iVar1 = *(int *)(in_ECX + 8);
        iVar6 = iVar1 + iVar4;
        uVar5 = *(uint *)(in_ECX + 0xc) & 0x3fffffff;
        if ((int)uVar5 < iVar6) {
          iVar2 = uVar5 * 2;
          if (iVar6 < iVar2) {
            iVar6 = iVar2;
          }
          FUN_009afb80(&param_1,&PTR_vftable_01b05524,(int *)(in_ECX + 4),iVar6,0x70);
        }
        else {
          param_1 = 0;
        }
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar4;
        local_c = iVar1 * 0x70 + *(int *)(in_ECX + 4);
        iVar1 = *(int *)(in_ECX + 0x22c);
        iVar6 = iVar1 + iVar4;
        uVar5 = *(uint *)(in_ECX + 0x230) & 0x3fffffff;
        if ((int)uVar5 < iVar6) {
          iVar2 = uVar5 * 2;
          if (iVar6 < iVar2) {
            iVar6 = iVar2;
          }
          FUN_009afb80(&local_10,&PTR_vftable_01b05524,(int *)(in_ECX + 0x228),iVar6,4);
        }
        else {
          local_10 = 0;
        }
        *(int *)(in_ECX + 0x22c) = *(int *)(in_ECX + 0x22c) + iVar4;
        local_8 = *(int *)(in_ECX + 0x228) + iVar1 * 4;
        iVar6 = 0;
        if (0 < iVar4) {
          puVar8 = (undefined4 *)(local_c + 0x40);
          do {
            puVar8[-0x10] = DAT_01b057d0;
            puVar8[-0xf] = DAT_01b057d4;
            puVar8[-0xe] = DAT_01b057d8;
            puVar8[-0xd] = DAT_01b057dc;
            puVar8[-8] = DAT_01b057d0;
            puVar8[-7] = DAT_01b057d4;
            puVar8[-6] = DAT_01b057d8;
            puVar8[-5] = DAT_01b057dc;
            *puVar8 = DAT_01b057d0;
            puVar8[1] = DAT_01b057d4;
            puVar8[2] = DAT_01b057d8;
            puVar8[3] = DAT_01b057dc;
            puVar8[-0xc] = DAT_01b05820;
            puVar8[-0xb] = DAT_01b05824;
            puVar8[-10] = DAT_01b05828;
            puVar8[-9] = DAT_01b0582c;
            puVar8[-4] = DAT_01b05820;
            puVar8[-3] = DAT_01b05824;
            puVar8[-2] = DAT_01b05828;
            puVar8[-1] = DAT_01b0582c;
            puVar8[4] = DAT_01b05820;
            puVar8[5] = DAT_01b05824;
            puVar8[6] = DAT_01b05828;
            uVar3 = DAT_01b0582c;
            puVar8[0xb] = 0;
            puVar8[10] = 0;
            puVar8[9] = 0;
            puVar8[8] = 0;
            puVar8[7] = uVar3;
            *(undefined4 *)(local_8 + iVar6 * 4) = 0;
            if (*puVar9 == (puVar9[1] & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,puVar9 + -1,4);
            }
            *(int *)(puVar9[-1] + *puVar9 * 4) = iVar6 + local_4;
            *puVar9 = *puVar9 + 1;
            iVar6 = iVar6 + 1;
            puVar8 = puVar8 + 0x1c;
          } while (iVar6 < iVar4);
        }
      }
      puVar9 = puVar9 + 0x43;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

