// rea decompile_all
// name: FUN_0088b880
// address: 0x88b880
// body: available
// range: 0x88b880-0x88b92c inclusive
// range: 0x88b930-0x88be0e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0088b880(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  int local_30 [3];
  int *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  byte local_5;
  
  piVar4 = *(int **)(*(int *)(in_ECX + 0x18c) + -4 + *(int *)(in_ECX + 0x1e0) * 4);
  iVar6 = *(int *)(*(int *)(*piVar4 + 0x19c) + piVar4[5] * 4);
  iVar1 = *(int *)(*(int *)(*piVar4 + 0x19c) + piVar4[6] * 4);
  local_c = in_ECX;
  if (*(char *)(in_ECX + 0x21c) != '\0') {
    FUN_007e7290(&DAT_018315a4);
    FUN_007e7290("technique name: %s\n",piVar4[3]);
    FUN_007e7290("  vertexprogram name:   %s\n",*(undefined4 *)(iVar6 + 0xc));
    FUN_007e7290("  fragmentprogram name: %s\n",*(undefined4 *)(iVar1 + 0xc));
  }
  *(undefined1 *)(iVar6 + 0x10) = 1;
  *(undefined1 *)(iVar1 + 0x10) = 1;
  local_30[2] = piVar4[5];
  local_24 = (int *)piVar4[6];
  piVar4 = *(int **)(local_c + 0x54);
  iVar5 = 0;
  local_18 = 0;
  local_30[0] = iVar6;
  local_30[1] = iVar1;
  do {
    (**(code **)(*piVar4 + 0x104))(piVar4,iVar5,0);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  iVar6 = 0;
  do {
    (**(code **)(*piVar4 + 0x104))(piVar4,iVar6 + 0x101,0);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  local_5 = ~*(byte *)(local_c + 0x1e8) & 1;
  iVar6 = 0;
  do {
    iVar1 = *(int *)((int)local_30 + iVar6);
    if (*(int *)(iVar1 + 0x20) == -1) {
      FUN_00888aa0(iVar1);
      FUN_00889df0(iVar1,*(undefined4 *)((int)local_30 + iVar6 + 8));
    }
    piVar4 = *(int **)(iVar1 + 0x34);
    iVar1 = *(int *)(iVar1 + 0x38) - (int)piVar4 >> 2;
    if (0 < iVar1) {
      do {
        switch(*(undefined4 *)(*(int *)(*piVar4 + 0x1c) + 0x14)) {
        case 1:
        case 2:
        case 3:
        case 4:
          break;
        default:
          local_18 = 0x80004005;
        }
        piVar4 = piVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar6 = iVar6 + 4;
  } while (iVar6 < 8);
  local_14 = 0;
  do {
    iVar6 = local_30[local_14];
    piVar4 = *(int **)(local_c + 0x54);
    local_1c = iVar6;
    if (*(int *)(iVar6 + 0x24) == 1) {
      iVar1 = (**(code **)(*piVar4 + 0x170))(piVar4,*(undefined4 *)(iVar6 + 0x20));
      if (((iVar1 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
        FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",
                     0x206e);
        uVar2 = FUN_0081f7d0(iVar1);
        pcVar8 = "CTinyEffect::SetPassState(): pD3DDevice->SetVertexShader() failed (0x%x: %s).\n";
        goto LAB_0088ba65;
      }
    }
    else if (((*(int *)(iVar6 + 0x24) == 2) &&
             (iVar1 = (**(code **)(*piVar4 + 0x1ac))(piVar4,*(undefined4 *)(iVar6 + 0x20)),
             iVar1 < 0)) && ((DAT_01b01adc != 0 && (DAT_01b01afc != 0)))) {
      FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x2079)
      ;
      uVar2 = FUN_0081f7d0(iVar1);
      pcVar8 = "CTinyEffect::SetPassState(): pD3DDevice->SetPixelShader() failed (0x%x: %s).\n";
LAB_0088ba65:
      FUN_007e7290(pcVar8,iVar1,uVar2);
    }
    iVar1 = *(int *)(iVar6 + 0x38) - *(int *)(iVar6 + 0x34) >> 2;
    local_20 = iVar1;
    if (*(char *)(local_c + 0x21c) != '\0') {
      FUN_007e7290(&DAT_0183195c);
      FUN_007e7290("program: %s has %d parameters.\n",*(undefined4 *)(iVar6 + 0xc),iVar1);
    }
    local_10 = 0;
    if (0 < iVar1) {
      do {
        iVar1 = *(int *)(*(int *)(iVar6 + 0x34) + local_10 * 4);
        if (0 < *(int *)(iVar1 + 0x20)) {
          iVar5 = *(int *)(iVar1 + 0x1c);
          if (*(char *)(local_c + 0x21c) != '\0') {
            FUN_007e7290(&DAT_018319a4);
            FUN_007e7290("parameter %d/%d: %s.\n",local_10,local_20,*(undefined4 *)(iVar1 + 0xc));
            switch(*(undefined4 *)(iVar5 + 0x14)) {
            case 1:
              if (*(char *)(iVar1 + 0x24) == '\0') {
                FUN_007e7290("float\n");
              }
              else {
                FUN_007e7290("float[%d]\n",*(undefined4 *)(iVar1 + 0x20));
              }
              break;
            case 2:
              if (*(char *)(iVar1 + 0x24) == '\0') {
                FUN_007e7290("float4\n");
              }
              else {
                FUN_007e7290("float4[%d]\n",*(undefined4 *)(iVar1 + 0x20));
              }
              break;
            case 3:
              if (*(char *)(iVar1 + 0x24) == '\0') {
                FUN_007e7290("float4x4\n");
              }
              else {
                FUN_007e7290("float4x4[%d]\n",*(undefined4 *)(iVar1 + 0x20));
              }
              break;
            case 4:
              FUN_007e7290("sampler\n");
              if (**(int **)(iVar5 + 0x38) == 0) {
                FUN_007e7290("  NULL texture.\n");
              }
              else {
                FUN_007e7290("pProgramParameter->m_iResourceIndex: %d\n",
                             *(undefined4 *)(iVar1 + 0x2c));
              }
              break;
            default:
              if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
                FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: "
                             ,0x2157);
                switch(*(undefined4 *)(iVar5 + 0x14)) {
                case 0:
                  pcVar8 = "ETFXPT_FLOAT";
                  break;
                case 1:
                  pcVar8 = "ETFXPT_FLOAT";
                  break;
                case 2:
                  pcVar8 = "ETFXPT_FLOAT4";
                  break;
                case 3:
                  pcVar8 = "ETFXPT_FLOAT4x4";
                  break;
                case 4:
                  pcVar8 = "ETFXPT_SAMPLER";
                  break;
                default:
                  pcVar8 = "invalid ETFXPARAMETERTYPE";
                }
                FUN_007e7290("Invalid pGlobalParameter->m_eType: %d: %s.\n",
                             *(undefined4 *)(iVar5 + 0x14),pcVar8);
              }
            }
          }
          piVar4 = *(int **)(local_c + 0x54);
          switch(*(undefined4 *)(iVar5 + 0x14)) {
          case 1:
            piVar9 = *(int **)(iVar6 + 0x44);
            if (*(char *)(iVar1 + 0x24) == '\0') {
              uVar2 = **(undefined4 **)(iVar5 + 0x38);
              uVar10 = *(undefined4 *)(iVar1 + 0x14);
              pcVar3 = *(code **)(*piVar9 + 0x44);
LAB_0088bc8f:
              uVar7 = (*pcVar3)(piVar9,piVar4,uVar10,uVar2);
            }
            else {
              uVar7 = (**(code **)(*piVar9 + 0x48))
                                (*(undefined4 *)(iVar6 + 0x44),piVar4,*(undefined4 *)(iVar1 + 0x14),
                                 *(undefined4 *)(iVar5 + 0x38),*(undefined4 *)(iVar1 + 0x20));
            }
            break;
          case 2:
            piVar9 = *(int **)(iVar6 + 0x44);
            uVar2 = *(undefined4 *)(iVar5 + 0x38);
            if (*(char *)(iVar1 + 0x24) == '\0') {
              uVar10 = *(undefined4 *)(iVar1 + 0x14);
              pcVar3 = *(code **)(*piVar9 + 0x4c);
              goto LAB_0088bc8f;
            }
            uVar7 = (**(code **)(*piVar9 + 0x50))
                              (piVar9,piVar4,*(undefined4 *)(iVar1 + 0x14),uVar2,
                               *(undefined4 *)(iVar1 + 0x20));
            iVar6 = local_1c;
            break;
          case 3:
            piVar9 = *(int **)(iVar6 + 0x44);
            uVar2 = *(undefined4 *)(iVar5 + 0x38);
            if (*(char *)(iVar1 + 0x24) == '\0') {
              uVar10 = *(undefined4 *)(iVar1 + 0x14);
              pcVar3 = *(code **)(*piVar9 + 0x54);
              goto LAB_0088bc8f;
            }
            uVar7 = (**(code **)(*piVar9 + 0x58))
                              (piVar9,piVar4,*(undefined4 *)(iVar1 + 0x14),uVar2,
                               *(undefined4 *)(iVar1 + 0x20));
            iVar6 = local_1c;
            break;
          case 4:
            if (**(int **)(iVar5 + 0x38) != 0) {
              local_24 = (int *)**(int **)(iVar5 + 0x38);
              if (*(char *)(iVar1 + 0x24) == '\0') {
                iVar5 = *(int *)(iVar1 + 0x2c);
                if (*(int *)(iVar6 + 0x24) == 1) {
                  iVar5 = iVar5 + 0x101;
                }
                uVar7 = (**(code **)(*piVar4 + 0x104))(piVar4,iVar5,*(undefined4 *)local_24[0x14]);
                if (local_5 != 0) {
                  iVar1 = *(int *)(iVar1 + 0x2c);
                  if (*(int *)(iVar6 + 0x24) == 1) {
                    iVar1 = iVar1 + 0x10;
                  }
                  (**(code **)(*local_24 + 0x4c))(iVar1,1);
                }
                break;
              }
            }
            goto LAB_0088bc9a;
          default:
            if ((DAT_01b01adc != 0) && (DAT_01b01afc != 0)) {
              FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: "
                           ,0x243b);
              switch(*(undefined4 *)(iVar5 + 0x14)) {
              case 0:
                pcVar8 = "ETFXPT_FLOAT";
                break;
              case 1:
                pcVar8 = "ETFXPT_FLOAT";
                break;
              case 2:
                pcVar8 = "ETFXPT_FLOAT4";
                break;
              case 3:
                pcVar8 = "ETFXPT_FLOAT4x4";
                break;
              case 4:
                pcVar8 = "ETFXPT_SAMPLER";
                break;
              default:
                pcVar8 = "invalid ETFXPARAMETERTYPE";
              }
              FUN_007e7290("Invalid pGlobalParameter->m_eType: %d: %s.\n",
                           *(undefined4 *)(iVar5 + 0x14),pcVar8);
            }
            uVar7 = 0x80004005;
            goto LAB_0088bc97;
          }
          if ((int)uVar7 < 0) {
LAB_0088bc97:
            local_18 = uVar7;
          }
        }
LAB_0088bc9a:
        local_10 = local_10 + 1;
      } while (local_10 < local_20);
    }
    local_14 = local_14 + 1;
    if (1 < local_14) {
      return local_18 & (-1 < (int)local_18) - 1;
    }
  } while( true );
}

