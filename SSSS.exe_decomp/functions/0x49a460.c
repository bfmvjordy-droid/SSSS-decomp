// rea decompile_all
// name: FUN_0049a460
// address: 0x49a460
// body: available
// range: 0x49a460-0x49a889 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0049a460(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  undefined4 *puVar7;
  byte ****ppppbVar8;
  void *_Dst;
  undefined4 *in_ECX;
  uint uVar9;
  undefined4 *puVar10;
  int in_EDX;
  void *pvVar11;
  char *pcVar12;
  byte ****ppppbVar13;
  ushort *puVar14;
  uint local_7c;
  undefined1 local_75;
  byte ****local_74;
  undefined4 *local_70;
  ushort *local_6c;
  byte ****local_68;
  undefined4 *local_64;
  byte ****local_4c [4];
  int local_3c;
  uint local_38;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  byte ***local_14;
  
  puStack_20 = (undefined1 *)(local_4c + 0x12);
  local_14 = (byte ***)0xffffffff;
  puStack_18 = &LAB_00f25fb3;
  local_1c = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_4c + 0xf);
  ExceptionList = &local_1c;
  *in_ECX = param_1;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[1] = 1;
  in_ECX[2] = 0xffffffff;
  local_70 = in_ECX;
  local_24 = uVar2;
  FUN_0049bc10(in_ECX + 0xf,&local_75);
  local_14 = (byte ***)0x0;
  if (((in_EDX != 0) && (*(int *)(in_EDX + 0x10) != 0)) &&
     (puVar14 = (ushort *)(in_EDX + *(int *)(in_EDX + 0x10)), local_6c = puVar14,
     puVar14 != (ushort *)0x0)) {
    in_ECX[2] = (int)(short)puVar14[1];
    uVar3 = (uint)*puVar14;
    local_64 = in_ECX + 0x1a;
    in_ECX[3] = uVar3;
    if (uVar3 != 0) {
      if ((*(int *)(puVar14 + 2) != 0) &&
         (pvVar11 = (void *)(*(int *)(puVar14 + 2) + (int)puVar14), pvVar11 != (void *)0x0)) {
        uVar9 = (int)in_ECX + 0x69U & 0xfffffffe;
        in_ECX[4] = uVar9;
        local_64 = (undefined4 *)(uVar9 + uVar3 * 8);
        memcpy((void *)in_ECX[4],pvVar11,uVar3 * 8);
      }
      if (*(int *)(puVar14 + 4) != 0) {
        uVar3 = (int)local_64 + 3U & 0xfffffffc;
        in_ECX[5] = uVar3;
        local_64 = (undefined4 *)(uVar3 + in_ECX[3] * 4);
        local_7c = 0;
        if (in_ECX[3] != 0) {
          do {
            if (((local_7c < *local_6c) && (*(int *)(local_6c + 4) != 0)) &&
               ((iVar4 = *(int *)(local_6c + 4) + (int)local_6c, iVar4 != 0 &&
                ((iVar4 = *(int *)(iVar4 + local_7c * 4), iVar4 != 0 &&
                 (pcVar12 = (char *)(iVar4 + (int)local_6c), pcVar12 != (char *)0x0)))))) {
              *(undefined4 **)(in_ECX[5] + local_7c * 4) = local_64;
              pcVar5 = pcVar12;
              do {
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              local_68 = (byte ****)((int)pcVar5 - (int)(pcVar12 + 1));
              pcVar5 = *(char **)(in_ECX[5] + local_7c * 4);
              iVar4 = (int)pcVar12 - (int)pcVar5;
              do {
                cVar1 = pcVar5[iVar4];
                *pcVar5 = cVar1;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              local_64 = (undefined4 *)((int)local_64 + (int)local_68 + 1);
              pcVar12 = *(char **)(in_ECX[5] + local_7c * 4);
              local_38 = 0xf;
              local_3c = 0;
              local_4c[0] = (byte ****)((uint)local_4c[0] & 0xffffff00);
              pcVar5 = pcVar12;
              do {
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              FUN_0040ee20(pcVar12,(int)pcVar5 - (int)(pcVar12 + 1));
              local_14._0_1_ = 1;
              if (local_38 < 0x10) {
                local_68 = (byte ****)local_4c;
              }
              else {
                local_68 = local_4c[0];
              }
              ppppbVar8 = local_4c[0];
              if (local_38 < 0x10) {
                ppppbVar8 = (byte ****)local_4c;
              }
              if (ppppbVar8 == (byte ****)((int)local_68 + local_3c)) {
                local_74 = local_68;
              }
              else {
                FUN_0049dc80(&local_74,(byte ****)((int)local_68 + local_3c),local_68,toupper_exref,
                             uVar2);
              }
              puVar6 = (uint *)FUN_0049b5a0();
              *puVar6 = local_7c;
              local_14 = (byte ***)((uint)local_14._1_3_ << 8);
              FUN_0040e6c0();
            }
            local_7c = local_7c + 1;
          } while (local_7c < (uint)in_ECX[3]);
        }
        puVar14 = local_6c;
      }
      if ((*(int *)(puVar14 + 6) != 0) &&
         (local_74 = (byte ****)(*(int *)(puVar14 + 6) + (int)puVar14), local_74 != (byte ****)0x0))
      {
        uVar2 = (int)local_64 + 0xfU & 0xfffffff0;
        in_ECX[6] = uVar2 + 0x30;
        local_64 = (undefined4 *)(uVar2 + 0x30 + in_ECX[3] * 0x30);
        puVar7 = (undefined4 *)FUN_0042a5b0();
        puVar10 = (undefined4 *)(in_ECX[6] + -0x30);
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        memcpy((void *)local_70[6],local_74,local_70[3] * 0x30);
        puVar14 = local_6c;
        in_ECX = local_70;
      }
      if ((*(int *)(puVar14 + 8) != 0) &&
         (pvVar11 = (void *)(*(int *)(puVar14 + 8) + (int)puVar14), pvVar11 != (void *)0x0)) {
        uVar2 = (int)local_64 + 0xfU & 0xfffffff0;
        in_ECX[7] = uVar2;
        local_64 = (undefined4 *)(uVar2 + in_ECX[3] * 0x40);
        memcpy((void *)in_ECX[7],pvVar11,in_ECX[3] * 0x40);
      }
      if ((*(int *)(puVar14 + 10) != 0) &&
         (local_74 = (byte ****)(*(int *)(puVar14 + 10) + (int)puVar14), local_74 != (byte ****)0x0)
         ) {
        ppppbVar8 = local_74 + 1;
        uVar2 = (uint)*(byte *)local_74;
        if (uVar2 != 0) {
          ppppbVar13 = ppppbVar8;
          do {
            if (*(short *)ppppbVar13 == 0) {
              in_ECX[8] = in_ECX[8] + 1;
            }
            else if (*(short *)ppppbVar13 == 1) {
              in_ECX[10] = in_ECX[10] + 1;
            }
            if (*(ushort *)((int)ppppbVar13 + 2) == 0) {
              ppppbVar13 = (byte ****)0x0;
            }
            else {
              ppppbVar13 = (byte ****)((int)ppppbVar13 + (uint)*(ushort *)((int)ppppbVar13 + 2));
            }
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
        if (in_ECX[8] != 0) {
          uVar2 = (int)local_64 + 1U & 0xfffffffe;
          in_ECX[9] = uVar2;
          local_64 = (undefined4 *)(uVar2 + in_ECX[8] * 0xc);
        }
        if (in_ECX[10] != 0) {
          uVar2 = (int)local_64 + 3U & 0xfffffffc;
          in_ECX[0xb] = uVar2;
          local_64 = (undefined4 *)(uVar2 + in_ECX[10] * 0x14);
        }
        puVar7 = (undefined4 *)in_ECX[9];
        puVar10 = (undefined4 *)in_ECX[0xb];
        if ((undefined4 *)(uint)*(byte *)local_74 != (undefined4 *)0x0) {
          local_70 = (undefined4 *)(uint)*(byte *)local_74;
          do {
            if (*(short *)ppppbVar8 == 0) {
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = ppppbVar8[1];
                puVar7[1] = ppppbVar8[2];
                puVar7[2] = ppppbVar8[3];
                puVar7 = puVar7 + 3;
              }
            }
            else if ((*(short *)ppppbVar8 == 1) && (puVar10 != (undefined4 *)0x0)) {
              *puVar10 = ppppbVar8[1];
              puVar10[1] = ppppbVar8[2];
              puVar10[2] = ppppbVar8[3];
              puVar10[3] = ppppbVar8[4];
              puVar10[4] = ppppbVar8[5];
              puVar10 = puVar10 + 5;
            }
            if (*(ushort *)((int)ppppbVar8 + 2) == 0) {
              ppppbVar8 = (byte ****)0x0;
            }
            else {
              ppppbVar8 = (byte ****)((int)ppppbVar8 + (uint)*(ushort *)((int)ppppbVar8 + 2));
            }
            local_70 = (undefined4 *)((int)local_70 - 1);
          } while (local_70 != (undefined4 *)0x0);
        }
        puVar14 = local_6c;
      }
      if ((*(int *)(puVar14 + 0xc) != 0) &&
         (pvVar11 = (void *)(*(int *)(puVar14 + 0xc) + (int)puVar14), pvVar11 != (void *)0x0)) {
        _Dst = (void *)((int)local_64 + 3U & 0xfffffffc);
        in_ECX[0xc] = _Dst;
        memcpy(_Dst,pvVar11,in_ECX[3] * 8);
      }
    }
    in_ECX[0xd] = *(undefined4 *)(puVar14 + 0xe);
    in_ECX[0xe] = *(undefined4 *)(puVar14 + 0x10);
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)(local_4c + 0xf));
  return;
}

