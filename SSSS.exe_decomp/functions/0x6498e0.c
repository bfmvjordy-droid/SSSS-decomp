// rea decompile_all
// name: FUN_006498e0
// address: 0x6498e0
// body: available
// range: 0x6498e0-0x649c05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_006498e0(void)

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *_Dst;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined4 *in_ECX;
  int iVar16;
  undefined4 *local_2c;
  int local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f11808;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00632c00();
  local_1c = (iVar4 + 1) * 0x10;
  bVar3 = false;
  FUN_006498b0(iVar4);
  local_14 = 0;
  iVar12 = 0;
  if (0 < iVar4) {
    do {
      piVar5 = (int *)FUN_005210b0(local_14);
      *piVar5 = local_1c;
      FUN_00633100(local_14);
      iVar6 = FUN_00632c20();
      iVar16 = 0;
      iVar13 = iVar12;
      if (iVar6 < 1) {
LAB_006499df:
        puVar10 = (undefined4 *)FUN_005210b0(local_14);
        *puVar10 = 0;
      }
      else {
        do {
          FUN_006491a0(iVar16);
          iVar7 = FUN_00649190();
          if (iVar7 != 0) {
            bVar3 = true;
            uVar8 = FUN_00633130(iVar16);
            switch(uVar8) {
            case 0:
            case 1:
            case 2:
            case 7:
            case 8:
              iVar13 = iVar13 + 4;
              break;
            case 3:
            case 4:
            case 5:
              iVar13 = iVar13 + 0x10;
              break;
            case 6:
              pcVar9 = (char *)FUN_0061e830(iVar16);
              pcVar15 = pcVar9 + 1;
              do {
                cVar1 = *pcVar9;
                pcVar9 = pcVar9 + 1;
              } while (cVar1 != '\0');
              iVar13 = iVar13 + ((uint)(pcVar9 + (4 - (int)pcVar15)) & 0xfffffffc);
              break;
            case 9:
              iVar13 = iVar13 + 8;
            }
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar6);
        if (iVar12 == iVar13) goto LAB_006499df;
        local_1c = local_1c + iVar6 * 0xc;
      }
      local_14 = local_14 + 1;
      iVar12 = iVar13;
    } while (local_14 < iVar4);
    if (bVar3) {
      lVar2 = (ulonglong)(uint)(iVar13 + local_1c >> 2) * 4;
      _Dst = (undefined4 *)
             FUN_00404440(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0,0xffffffff,0
                         );
      local_2c = _Dst + 4;
      puVar10 = (undefined4 *)((int)_Dst + local_1c);
      memset(_Dst,0,iVar13 + local_1c);
      *_Dst = *in_ECX;
      _Dst[1] = in_ECX[1];
      _Dst[2] = in_ECX[2];
      _Dst[3] = local_2c;
      local_14 = 0;
      do {
        puVar11 = (undefined4 *)FUN_00633100(local_14);
        *local_2c = *puVar11;
        local_2c[1] = puVar11[1];
        local_2c[2] = puVar11[2];
        local_2c[3] = puVar11[3];
        iVar12 = FUN_00632c20();
        piVar5 = (int *)FUN_005210b0(local_14);
        if (*piVar5 != 0) {
          iVar13 = *piVar5 + (int)_Dst;
          local_2c[3] = iVar13;
          local_1c = 0;
          if (0 < iVar12) {
            puVar11 = (undefined4 *)(iVar13 + 8);
            do {
              puVar14 = (undefined4 *)FUN_006491a0(local_1c);
              puVar11[-2] = *puVar14;
              puVar11[-1] = puVar14[1];
              *puVar11 = puVar14[2];
              FUN_006491a0(local_1c);
              iVar13 = FUN_00649190();
              if (iVar13 != 0) {
                iVar13 = FUN_006491a0(local_1c);
                pcVar15 = (char *)FUN_00617d30(iVar13,*(undefined4 *)(iVar13 + 8));
                uVar8 = FUN_00633130(local_1c);
                switch(uVar8) {
                case 0:
                case 1:
                case 2:
                case 7:
                case 8:
                  *puVar11 = puVar10;
                  *puVar10 = *(undefined4 *)pcVar15;
                  puVar10 = puVar10 + 1;
                  break;
                case 3:
                case 4:
                case 5:
                  *puVar11 = puVar10;
                  *puVar10 = *(undefined4 *)pcVar15;
                  puVar10[1] = *(undefined4 *)(pcVar15 + 4);
                  puVar10[2] = *(undefined4 *)(pcVar15 + 8);
                  puVar10[3] = *(undefined4 *)(pcVar15 + 0xc);
                  puVar10 = puVar10 + 4;
                  break;
                case 6:
                  *puVar11 = puVar10;
                  pcVar9 = pcVar15;
                  do {
                    cVar1 = *pcVar9;
                    pcVar9[(int)puVar10 - (int)pcVar15] = cVar1;
                    pcVar9 = pcVar9 + 1;
                  } while (cVar1 != '\0');
                  pcVar9 = pcVar15 + 1;
                  do {
                    cVar1 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar1 != '\0');
                  puVar10 = (undefined4 *)
                            ((int)puVar10 + ((uint)(pcVar15 + (4 - (int)pcVar9)) & 0xfffffffc));
                  break;
                case 9:
                  *puVar11 = puVar10;
                  puVar10 = puVar10 + 2;
                }
              }
              local_1c = local_1c + 1;
              puVar11 = puVar11 + 3;
            } while (local_1c < iVar12);
          }
        }
        local_14 = local_14 + 1;
        local_2c = local_2c + 4;
      } while (local_14 < iVar4);
      local_8 = 0xffffffff;
      FUN_005219c0();
      ExceptionList = local_10;
      return _Dst;
    }
  }
  local_8 = 0xffffffff;
  FUN_005219c0();
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}

