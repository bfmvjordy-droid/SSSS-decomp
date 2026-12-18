// rea decompile_all
// name: FUN_009981ad
// address: 0x9981ad
// body: available
// range: 0x9981ad-0x9986b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009981ad(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  int in_ECX;
  int iVar9;
  undefined4 *in_EDX;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_258;
  int local_254;
  int local_250;
  undefined4 *local_24c;
  undefined4 local_248 [8];
  undefined4 local_228;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 local_210 [520];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_210 + 0x20c);
  puVar11 = (undefined4 *)*in_EDX;
  local_210[0] = 0;
  local_258 = puVar11;
  local_250 = in_ECX;
  memset(local_210 + 1,0,0x207);
  in_EDX[10] = in_EDX[10] + 1;
  if (*(int *)(in_ECX + 0x20) != 2) goto LAB_009986ab;
  if (in_EDX[1] == 0) {
    if (*(int *)(in_ECX + 0x18) != 4) goto LAB_009986ab;
  }
  else {
    FUN_009a438e(local_210,0x208,*(undefined4 *)(in_ECX + 0x28),in_EDX[1]);
  }
  iVar6 = *(int *)(in_ECX + 0x18);
  if (iVar6 == 3) {
    sVar8 = 0;
    local_254 = 0;
    if ((in_EDX[3] == 0) &&
       ((*(char **)(in_ECX + 0x28) == (char *)0x0 ||
        (sVar8 = strlen(*(char **)(in_ECX + 0x28)), sVar8 < 0x208)))) {
      uVar7 = in_EDX[1];
      uVar4 = *(undefined4 *)(in_ECX + 0x24);
      local_210[sVar8] = 0;
      FUN_009a438e(local_210 + sVar8,0x208 - sVar8,uVar4,uVar7);
      iVar6 = *(int *)(*(int *)(in_ECX + 0x3c) + 0x28);
      if ((iVar6 == 0) || (FUN_00999e48(iVar6,local_210,1,local_248,0,0,&local_254), local_254 == 0)
         ) {
        if ((int)in_EDX[0x8b] < 0x40) {
          in_EDX[in_EDX[0x8b] * 2 + 0xb] = in_ECX;
          in_EDX[in_EDX[0x8b] * 2 + 0xc] = in_EDX[10];
          in_EDX[0x8b] = in_EDX[0x8b] + 1;
        }
        else {
          FUN_0091ebbb(1,"W20091203010:The number of box(5) is not enough.");
        }
      }
      else {
        if (puVar11 != (undefined4 *)0x0) {
          puVar12 = local_248;
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar11 = puVar11 + 1;
          }
        }
        local_250 = FUN_00997408(local_228);
      }
    }
    goto LAB_009986ab;
  }
  if (iVar6 != 4) {
    if (iVar6 == 5) {
      iVar6 = **(int **)(in_ECX + 0x3c);
      iVar9 = (*(int **)(in_ECX + 0x3c))[1];
      local_254 = iVar6;
      iVar5 = FUN_009a4221(local_210);
      local_24c = (undefined4 *)0x0;
      if (0 < iVar6) {
        puVar11 = (undefined4 *)(iVar9 + 0x30);
        do {
          if (((puVar11[-0xc] == 2) && (puVar11[2] == iVar5)) &&
             (iVar6 = FUN_009969bc(*puVar11,local_210), iVar6 == 1)) {
            if (local_258 != (undefined4 *)0x0) {
              puVar11 = local_248;
              puVar12 = local_258;
              for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
              if (local_258[8] == 0) {
                local_258[8] = *(undefined4 *)(local_250 + 0x14);
              }
            }
            break;
          }
          local_24c = (undefined4 *)((int)local_24c + 1);
          puVar11 = puVar11 + 0x10;
        } while ((int)local_24c < local_254);
      }
    }
    goto LAB_009986ab;
  }
  local_24c = *(undefined4 **)(in_ECX + 0x3c);
  memset(&local_220,0,0x10);
  if (((*(int *)(in_ECX + 0x1c) == 3) && (*(int *)local_24c[0x7a] == 2)) &&
     (iVar6 = FUN_00997b2b(), iVar6 == 0)) {
    iVar6 = FUN_00997408(local_24c[8]);
    if ((iVar6 != 0) && (*(int *)(iVar6 + 0x1c) == 3)) {
      puVar11 = *(undefined4 **)(iVar6 + 0x3c);
      puVar12 = local_24c;
      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      in_ECX = local_250;
      puVar11 = local_258;
    }
    *(undefined4 *)local_24c[0x7a] = 5;
    *(undefined4 *)(local_24c[0x7a] + 0x3c) = 2;
  }
  if (in_EDX[1] == 0) {
    FUN_00996cb0(&local_250,&local_254,&local_258);
    if ((local_250 == 0) ||
       (iVar6 = FUN_009a01df(local_24c + 10,local_254,local_258,in_EDX[2],&local_220), iVar6 != 1))
    {
      iVar6 = FUN_009a10d0(local_24c + 10,&local_220,in_EDX[2]);
      goto LAB_009984b8;
    }
  }
  else {
    iVar6 = FUN_00996b68();
    if (iVar6 < 0) {
      FUN_00996cb0(&local_250,&local_254,&local_258);
      if ((local_250 != 0) &&
         (iVar6 = FUN_009a0197(local_24c + 10,local_254,local_258,local_210,&local_220), iVar6 == 1)
         ) goto LAB_009984c3;
      iVar6 = FUN_009a0b9b(local_24c + 10,&local_220,local_210);
    }
    else {
      iVar6 = FUN_009a0c21(local_24c + 10,&local_220,iVar6);
    }
LAB_009984b8:
    if (iVar6 == 0) goto LAB_009986ab;
  }
LAB_009984c3:
  if (puVar11 != (undefined4 *)0x0) {
    *puVar11 = *local_24c;
    uVar7 = local_24c[1];
    puVar11[5] = 0;
    puVar11[7] = 0;
    puVar11[1] = uVar7;
    puVar11[2] = local_218;
    puVar11[3] = local_214;
    puVar11[4] = local_220;
    puVar11[6] = local_21c;
    iVar6 = local_24c[8];
    if (iVar6 == 0) {
      iVar6 = *(int *)(in_ECX + 0x14);
    }
    puVar11[8] = iVar6;
    iVar6 = FUN_00997b2b();
    if (iVar6 != 0) {
      if (*(int *)(in_ECX + 0x1c) == 3) {
        in_EDX[4] = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x1e8) + 8);
        in_EDX[5] = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x1e8) + 0xc);
        iVar6 = *(int *)(in_ECX + 0x3c);
        uVar1 = *(uint *)(*(int *)(iVar6 + 0x1e8) + 0x10);
        uVar2 = *(uint *)(iVar6 + 8);
        uVar10 = uVar1 - *(uint *)(iVar6 + 8);
        iVar9 = *(int *)(*(int *)(iVar6 + 0x1e8) + 0x14);
        iVar6 = *(int *)(iVar6 + 0xc);
        uVar3 = puVar11[2];
        iVar5 = puVar11[3];
        in_EDX[6] = uVar10 + puVar11[2];
        in_EDX[7] = ((iVar9 - iVar6) - (uint)(uVar1 < uVar2)) + iVar5 + (uint)CARRY4(uVar10,uVar3);
        in_EDX[9] = *(undefined4 *)(in_ECX + 0x14);
        if (*(int *)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x1e8) + 0x28) == 0) {
          uVar7 = *(undefined4 *)(in_ECX + 0x14);
        }
        else {
          uVar7 = puVar11[8];
        }
        in_EDX[8] = uVar7;
        if (*(int *)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x1e8) + 0x28) == 0) {
          puVar11[8] = *(undefined4 *)(in_ECX + 0x14);
        }
      }
      else {
        in_EDX[4] = *puVar11;
        in_EDX[5] = puVar11[1];
        in_EDX[6] = puVar11[2];
        in_EDX[7] = puVar11[3];
        in_EDX[9] = *(undefined4 *)(in_ECX + 0x14);
        in_EDX[8] = puVar11[8];
      }
    }
  }
LAB_009986ab:
  __security_check_cookie(local_8 ^ (uint)(local_210 + 0x20c));
  return;
}

