// rea decompile_all
// name: FUN_0046b9b0
// address: 0x46b9b0
// body: available
// range: 0x46b9b0-0x46bb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046b9b0(char *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  char ****ppppcVar8;
  int *in_ECX;
  undefined4 *puVar9;
  LPCSTR ***lpKeyName;
  undefined4 *puVar10;
  int iVar11;
  LPCSTR lpString;
  int local_80;
  uint local_7c;
  int local_78;
  char *local_74;
  uint local_70;
  int local_6c;
  undefined1 local_68;
  undefined4 local_58;
  undefined4 local_54;
  char ****local_4c [4];
  undefined4 local_3c;
  uint local_38;
  LPCSTR ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  LPCSTR **local_8;
  
  local_8 = (LPCSTR **)0xffffffff;
  puStack_c = &LAB_00f26bd8;
  local_10 = ExceptionList;
  local_14 = DAT_01ed6da0 ^ (uint)(local_30 + 0xb);
  ExceptionList = &local_10;
  local_74 = param_1;
  if (*param_1 != '\0') {
    FUN_004b4d60(param_1,local_14);
    local_78 = *in_ECX;
    local_7c = *(uint *)(local_78 + 8);
    local_70 = 0;
    if (local_7c != 0) {
      do {
        iVar11 = local_78;
        local_6c = **(int **)(local_78 + 4);
        FUN_0046bc50(local_7c);
        iVar4 = local_6c;
        puVar10 = (undefined4 *)(local_6c + 0xc);
        local_6c = FUN_0044b3a0(puVar10);
        if (local_6c == *(int *)(iVar11 + 4)) {
LAB_0046ba9b:
          local_80 = *(int *)(iVar11 + 4);
          piVar7 = &local_80;
        }
        else {
          uVar1 = *(uint *)(local_6c + 0x1c);
          puVar5 = (undefined4 *)(local_6c + 0xc);
          if (0xf < *(uint *)(local_6c + 0x20)) {
            puVar5 = (undefined4 *)*puVar5;
          }
          uVar2 = *(uint *)(iVar4 + 0x1c);
          uVar6 = uVar2;
          if (uVar1 <= uVar2) {
            uVar6 = uVar1;
          }
          if (*(uint *)(iVar4 + 0x20) < 0x10) {
            puVar9 = puVar10;
          }
          else {
            puVar9 = (undefined4 *)*puVar10;
          }
          uVar6 = FUN_0040e1c0(puVar9,puVar5,uVar6);
          if (uVar6 == 0) {
            if (uVar2 < uVar1) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = (uint)(uVar2 != uVar1);
            }
          }
          if ((int)uVar6 < 0) {
            iVar11 = local_78;
            goto LAB_0046ba9b;
          }
          piVar7 = &local_6c;
        }
        iVar11 = *piVar7;
        lpString = (LPCSTR)(iVar11 + 0x28);
        local_54 = 0xf;
        local_58 = 0;
        local_68 = 0;
        local_38 = 0xf;
        local_3c = 0;
        local_4c[0] = (char ****)((uint)local_4c[0] & 0xffffff00);
        local_1c = 0xf;
        local_20 = 0;
        local_30[0] = (LPCSTR ***)((uint)local_30[0] & 0xffffff00);
        local_8 = (LPCSTR **)0x2;
        FUN_0046b020(puVar10);
        local_8 = (LPCSTR **)0xffffffff;
        ppppcVar8 = local_4c[0];
        if (local_38 < 0x10) {
          ppppcVar8 = (char ****)local_4c;
        }
        if (*(char *)ppppcVar8 == '$') {
          bVar3 = local_74[0x104] & 2;
        }
        else {
          bVar3 = local_74[0x104] & 1;
        }
        if (bVar3 == 0) {
          if (0xf < *(uint *)(iVar11 + 0x3c)) {
            lpString = *(LPCSTR *)lpString;
          }
          lpKeyName = local_30[0];
          if (local_1c < 0x10) {
            lpKeyName = (LPCSTR ***)local_30;
          }
          ppppcVar8 = local_4c[0];
          if (local_38 < 0x10) {
            ppppcVar8 = (char ****)local_4c;
          }
          WritePrivateProfileStringA((LPCSTR)ppppcVar8,(LPCSTR)lpKeyName,lpString,local_74);
        }
        FUN_0046b900();
        local_70 = local_70 + 1;
      } while (local_70 < local_7c);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0xb));
  return;
}

