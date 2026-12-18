// rea decompile_all
// name: FUN_00e555d0
// address: 0xe555d0
// body: available
// range: 0xe555d0-0xe55657 inclusive
// range: 0xe55660-0xe55940 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e555d0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  LPVOID pvVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int local_28;
  int *local_24;
  undefined4 local_1c;
  undefined1 local_18 [4];
  void *local_14;
  uint local_10;
  uint local_c;
  void *local_8;
  uint local_4;
  
  piVar3 = param_2;
  piVar13 = (int *)0x0;
  local_28 = 0;
  iVar4 = FUN_009dbed0();
  switch(iVar4) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x1e:
  case 0x20:
    iVar5 = FUN_009dbee0();
    FUN_00e740d0(*param_1,param_1[1] + -1);
    FUN_00e56fe0(iVar5,1);
    piVar13 = (int *)FUN_00e54d20(local_18,iVar4);
    iVar2 = *piVar13;
    while (iVar2 == 0) {
      local_28 = local_28 + 1;
      FUN_00e74020(&param_2);
      *(int *)(*piVar3 + 4) = *(int *)(*piVar3 + 4) + iVar5;
      piVar13 = (int *)*piVar3;
      iVar2 = piVar13[1];
      iVar14 = iVar5 + iVar2;
      if ((int)(piVar13[2] & 0x3fffffffU) < iVar14) {
        iVar6 = (piVar13[2] & 0x3fffffffU) * 2;
        if (iVar6 <= iVar14) {
          iVar6 = iVar14;
        }
        FUN_009afb80(&local_1c,&PTR_vftable_01b05524,piVar13,iVar6,1);
      }
      else {
        local_1c = 0;
      }
      sVar7 = iVar14 - piVar13[1];
      if (0 < (int)sVar7) {
        memset((void *)(*piVar13 + piVar13[1]),0,sVar7);
      }
      piVar13[1] = iVar14;
      *(int *)(*piVar3 + 4) = iVar2;
      piVar13 = (int *)FUN_00e54d20(local_18,iVar4);
      iVar2 = *piVar13;
    }
    FUN_00e741b0();
    break;
  case 0x14:
  case 0x15:
  case 0x1c:
    local_24 = (int *)0x0;
    param_2 = (int *)0x0;
    if (0 < param_1[1] + -1) {
      do {
        cVar1 = *(char *)(*param_1 + (int)param_2);
        if ((((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\n')) || (cVar1 == '\r')) {
          if (piVar13 != param_2) {
            sVar7 = (int)param_2 - (int)piVar13;
            pvVar8 = (void *)0x0;
            uVar12 = sVar7 + 1;
            local_14 = (void *)0x0;
            local_10 = 0;
            local_c = 0x80000000;
            local_4 = uVar12;
            if (uVar12 != 0) {
              pvVar9 = TlsGetValue(DAT_022a13a8);
              pvVar8 = *(void **)((int)pvVar9 + 0xc);
              uVar11 = sVar7 + 0x80 & 0xffffff80;
              if ((*(int *)((int)pvVar9 + 8) < (int)uVar11) ||
                 (*(uint *)((int)pvVar9 + 0x10) < (int)pvVar8 + uVar11)) {
                pvVar8 = (void *)FUN_009bc150(uVar11);
              }
              else {
                *(uint *)((int)pvVar9 + 0xc) = (int)pvVar8 + uVar11;
              }
              piVar13 = local_24;
            }
            local_c = uVar12 | 0x80000000;
            local_14 = pvVar8;
            local_8 = pvVar8;
            memcpy(pvVar8,(void *)(*param_1 + (int)piVar13),sVar7);
            if ((int)(local_c & 0x3fffffff) < (int)uVar12) {
              uVar11 = (local_c & 0x3fffffff) * 2;
              if ((int)uVar11 <= (int)uVar12) {
                uVar11 = uVar12;
              }
              FUN_009afb80(&local_1c,&PTR_vftable_01b05524,&local_14,uVar11,1);
            }
            else {
              local_1c = 0;
            }
            *(undefined1 *)(((int)local_14 - (int)piVar13) + (int)param_2) = 0;
            local_10 = uVar12;
            uVar10 = FUN_00e56fe0(4,1);
            FUN_00e51670(uVar10,local_14);
            uVar12 = local_4;
            pvVar8 = local_8;
            *(int *)(*piVar3 + 4) = *(int *)(*piVar3 + 4) + 4;
            local_28 = local_28 + 1;
            if (local_8 == local_14) {
              local_10 = 0;
            }
            pvVar9 = TlsGetValue(DAT_022a13a8);
            uVar12 = uVar12 + 0x7f & 0xffffff80;
            if (((*(int *)((int)pvVar9 + 8) < (int)uVar12) ||
                (uVar12 + (int)pvVar8 != *(int *)((int)pvVar9 + 0xc))) ||
               (*(void **)((int)pvVar9 + 0x14) == pvVar8)) {
              FUN_009bc380(pvVar8,uVar12);
            }
            else {
              *(void **)((int)pvVar9 + 0xc) = pvVar8;
            }
            local_10 = 0;
            if (-1 < (int)local_c) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(local_14,local_c & 0x3fffffff);
            }
          }
          piVar13 = (int *)((int)param_2 + 1);
          local_24 = piVar13;
        }
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < param_1[1] + -1);
    }
    if (piVar13 != (int *)(param_1[1] + -1)) {
      uVar10 = FUN_00e56fe0(4,1);
      FUN_00e51670(uVar10,*param_1 + (int)piVar13);
      *(int *)(*piVar3 + 4) = *(int *)(*piVar3 + 4) + 4;
      local_28 = local_28 + 1;
    }
    if (iVar4 == 0x1c) {
      local_28 = local_28 / 2;
    }
  }
  FUN_00e56fe0(0,0x10);
  *(uint *)(*piVar3 + 4) = *(int *)(*piVar3 + 4) + 0xfU & 0xfffffff0;
  return local_28;
}

