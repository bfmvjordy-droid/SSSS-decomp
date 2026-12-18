// rea decompile_all
// name: FUN_009a4af6
// address: 0x9a4af6
// body: available
// range: 0x9a4af6-0x9a4e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009a4af6(void)

{
  char *pcVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int in_ECX;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  char *local_118;
  int local_114;
  int local_110;
  int local_10c;
  undefined1 local_108 [9];
  char local_ff [247];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_ff + 0xfb);
  local_114 = 0;
  if (*(int *)(in_ECX + 0x144) < *(int *)(in_ECX + 0x134)) {
    do {
      if (*(int *)(in_ECX + 0x160) <= *(int *)(in_ECX + 0x164)) break;
      local_11c = 0;
      puVar3 = (undefined4 *)FUN_00e70c14(*(undefined4 *)(DAT_022a12e8 + 0xc),0);
      if (puVar3 == (undefined4 *)0x0) {
LAB_009a4dea:
        FUN_0091ebbb(0,"E2012121803:Too few NumLoadersForGroupLoaders.");
        break;
      }
      iVar4 = FUN_0099d4e6(&local_11c);
      if (iVar4 != 0) {
        FUN_00e70c9c(*(undefined4 *)(DAT_022a12e8 + 0xc),puVar3);
        goto LAB_009a4dea;
      }
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined2 *)(puVar3 + 1) = 0;
      *(undefined2 *)((int)puVar3 + 6) = 0;
      puVar3[3] = local_11c;
      local_10c = *(int *)(in_ECX + 0x144);
      iVar4 = *(int *)(in_ECX + 0x13c);
      *(int *)(in_ECX + 0x164) = *(int *)(in_ECX + 0x164) + 1;
      puVar8 = (undefined4 *)(local_10c * 0x1c + iVar4);
      if (local_10c < *(int *)(in_ECX + 0x134)) {
        local_110 = local_10c * 0x1c + iVar4;
        *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(local_110 + 4);
        iVar5 = *(int *)(local_110 + 0x18) + local_10c;
        local_10c = iVar4 + iVar5 * 0x1c;
        *(int *)(in_ECX + 0x14c) =
             (*(int *)(local_10c + 0xc) - *(int *)(local_110 + 0xc)) + *(int *)(local_10c + 8);
        *(int *)(in_ECX + 0x150) = iVar5 + 1;
      }
      else {
        *(undefined4 *)(in_ECX + 0x148) = 0;
        *(undefined4 *)(in_ECX + 0x14c) = 0;
        *(undefined4 *)(in_ECX + 0x150) = 0xffffffff;
      }
      if (*(code **)(in_ECX + 0x158) == (code *)0x0) {
LAB_009a4c6f:
        local_10c = *(int *)(in_ECX + 0x150) - *(int *)(in_ECX + 0x144);
        local_108[0] = 0x2a;
        local_110 = 9;
        uVar6 = puVar8[4] & 0x3fffffff;
        local_118 = local_ff;
        do {
          pcVar1 = local_118 + -1;
          local_110 = local_110 + -1;
          *local_118 = (char)((int)uVar6 % 10) + '0';
          uVar6 = (int)uVar6 / 10;
          local_118 = pcVar1;
        } while (local_110 != 0);
        local_ff[1] = 0;
        bVar2 = local_10c < 2;
        if (bVar2) {
          FUN_0099c000(puVar3[3],0);
        }
        else {
          FUN_0099c000(puVar3[3],1);
        }
        FUN_0099bfda(puVar3[3],bVar2);
        FUN_0099c825(puVar3[3],*(undefined4 *)(in_ECX + 0x16c));
        if (*(int *)(in_ECX + 0x170) != 0 || *(int *)(in_ECX + 0x174) != 0) {
          FUN_0099c0f2(puVar3[3],*(int *)(in_ECX + 0x170),*(int *)(in_ECX + 0x174));
        }
        FUN_0099c14a(puVar3[3],*(undefined4 *)(in_ECX + 0x178));
        uVar9 = FUN_009a44b8(*(undefined4 *)(in_ECX + 0x14c),0);
        iVar4 = FUN_0099d0f0(puVar3[3],*(undefined4 *)(in_ECX + 4),local_108,0,0,
                             *(undefined4 *)(in_ECX + 0x14c),0,puVar8[3],uVar9);
        if (iVar4 != 0) break;
        puVar3[2] = 1;
        *(undefined2 *)(puVar3 + 1) = (undefined2)local_10c;
        *(undefined2 *)((int)puVar3 + 6) = *(undefined2 *)(in_ECX + 0x144);
        piVar7 = *(int **)(in_ECX + 0x168);
        if (piVar7 == (int *)0x0) {
          *(undefined4 **)(in_ECX + 0x168) = puVar3;
        }
        else {
          for (; *piVar7 != 0; piVar7 = (int *)*piVar7) {
          }
          *piVar7 = (int)puVar3;
        }
        local_114 = local_114 + 1;
      }
      else {
        local_138 = *puVar8;
        local_12c = 0;
        local_128 = 0;
        local_134 = puVar8[1];
        local_130 = puVar8[2];
        local_124 = puVar8[5];
        local_120 = puVar8[6];
        iVar4 = (**(code **)(in_ECX + 0x158))(*(undefined4 *)(in_ECX + 0x15c),&local_138);
        puVar8[3] = iVar4;
        if (iVar4 != 0) goto LAB_009a4c6f;
        puVar8[4] = puVar8[4] | 0x40000000;
        FUN_009a4926(0);
      }
      *(int *)(in_ECX + 0x144) = *(int *)(in_ECX + 0x150);
    } while (*(int *)(in_ECX + 0x150) < *(int *)(in_ECX + 0x134));
  }
  __security_check_cookie(local_8 ^ (uint)(local_ff + 0xfb));
  return;
}

