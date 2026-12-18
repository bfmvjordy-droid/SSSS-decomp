// rea decompile_all
// name: FUN_004a60f0
// address: 0x4a60f0
// body: available
// range: 0x4a60f0-0x4a640b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a60f0(undefined4 *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *_Str2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_7f4 [72];
  undefined4 local_6d4 [72];
  undefined4 local_5b4 [72];
  undefined4 local_494 [72];
  undefined4 local_374 [72];
  undefined4 local_254 [72];
  undefined4 local_134 [72];
  char *local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  
  pcVar2 = param_2 + (((int)param_3 - (int)param_2) / 0x240) * 0x120;
  FUN_004a6640(pcVar2,param_4);
  pcVar5 = pcVar2 + 0x120;
  local_8 = pcVar5;
  while (_Str2 = pcVar2, param_2 < _Str2) {
    local_14 = _Str2 + -0x120;
    iVar1 = _stricmp(local_14,_Str2);
    if ((iVar1 < 0) || (iVar1 = _stricmp(_Str2,local_14), pcVar2 = local_14, iVar1 < 0)) break;
  }
  if (pcVar5 < param_3) {
    do {
      iVar1 = _stricmp(pcVar5,_Str2);
      if ((iVar1 < 0) || (iVar1 = _stricmp(_Str2,pcVar5), iVar1 < 0)) break;
      pcVar5 = pcVar5 + 0x120;
    } while (pcVar5 < param_3);
    local_8 = pcVar5;
  }
  local_c = pcVar5;
  local_10 = _Str2;
  pcVar2 = local_c;
  do {
    while (local_c = pcVar2, param_3 <= pcVar2) {
LAB_004a621f:
      if (param_2 < local_10) {
        local_14 = local_10 + -0x120;
        do {
          pcVar5 = local_14;
          iVar1 = _stricmp(local_14,_Str2);
          if (-1 < iVar1) {
            iVar1 = _stricmp(_Str2,pcVar5);
            if (iVar1 < 0) break;
            _Str2 = _Str2 + -0x120;
            pcVar5 = _Str2;
            puVar4 = local_134;
            for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar4 = *(undefined4 *)pcVar5;
              pcVar5 = pcVar5 + 4;
              puVar4 = puVar4 + 1;
            }
            pcVar5 = local_14;
            pcVar2 = _Str2;
            for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
              pcVar5 = pcVar5 + 4;
              pcVar2 = pcVar2 + 4;
            }
            puVar4 = local_134;
            pcVar5 = local_14;
            for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(undefined4 *)pcVar5 = *puVar4;
              puVar4 = puVar4 + 1;
              pcVar5 = pcVar5 + 4;
            }
            pcVar2 = local_c;
            pcVar5 = local_14;
          }
          local_10 = local_10 + -0x120;
          local_14 = pcVar5 + -0x120;
        } while (param_2 < local_10);
        pcVar5 = local_8;
      }
      if (local_10 == param_2) {
        if (pcVar2 == param_3) {
          param_1[1] = pcVar5;
          *param_1 = _Str2;
          return;
        }
        if (pcVar5 != pcVar2) {
          pcVar5 = _Str2;
          puVar4 = local_494;
          for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar4 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            puVar4 = puVar4 + 1;
          }
          pcVar5 = local_8;
          pcVar2 = _Str2;
          for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar2 = pcVar2 + 4;
          }
          puVar4 = local_494;
          pcVar5 = local_8;
          for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined4 *)pcVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            pcVar5 = pcVar5 + 4;
          }
          pcVar2 = local_c;
          pcVar5 = local_8;
        }
        local_8 = pcVar5 + 0x120;
        pcVar3 = _Str2 + 0x120;
        local_c = pcVar2 + 0x120;
        pcVar5 = _Str2;
        puVar4 = local_254;
        for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          puVar4 = puVar4 + 1;
        }
        pcVar5 = pcVar2;
        for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
          *(undefined4 *)_Str2 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          _Str2 = _Str2 + 4;
        }
        puVar4 = local_254;
        pcVar6 = pcVar2;
        for (iVar1 = 0x48; pcVar5 = local_8, pcVar2 = local_c, _Str2 = pcVar3, iVar1 != 0;
            iVar1 = iVar1 + -1) {
          *(undefined4 *)pcVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          pcVar6 = pcVar6 + 4;
        }
      }
      else {
        pcVar3 = local_10 + -0x120;
        local_10 = pcVar3;
        if (pcVar2 == param_3) {
          _Str2 = _Str2 + -0x120;
          if (pcVar3 != _Str2) {
            pcVar5 = pcVar3;
            puVar4 = local_374;
            for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar4 = *(undefined4 *)pcVar5;
              pcVar5 = pcVar5 + 4;
              puVar4 = puVar4 + 1;
            }
            pcVar5 = _Str2;
            for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(undefined4 *)pcVar3 = *(undefined4 *)pcVar5;
              pcVar5 = pcVar5 + 4;
              pcVar3 = pcVar3 + 4;
            }
            puVar4 = local_374;
            pcVar5 = _Str2;
            for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
              *(undefined4 *)pcVar5 = *puVar4;
              puVar4 = puVar4 + 1;
              pcVar5 = pcVar5 + 4;
            }
            pcVar5 = local_8;
          }
          pcVar5 = pcVar5 + -0x120;
          local_8 = pcVar5;
          pcVar2 = _Str2;
          puVar4 = local_5b4;
          for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar4 = *(undefined4 *)pcVar2;
            pcVar2 = pcVar2 + 4;
            puVar4 = puVar4 + 1;
          }
          pcVar2 = pcVar5;
          pcVar3 = _Str2;
          for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined4 *)pcVar3 = *(undefined4 *)pcVar2;
            pcVar2 = pcVar2 + 4;
            pcVar3 = pcVar3 + 4;
          }
          puVar4 = local_5b4;
          pcVar3 = pcVar5;
          for (iVar1 = 0x48; pcVar2 = local_c, iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined4 *)pcVar3 = *puVar4;
            puVar4 = puVar4 + 1;
            pcVar3 = pcVar3 + 4;
          }
        }
        else {
          puVar4 = local_7f4;
          for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar4 = *(undefined4 *)pcVar2;
            pcVar2 = pcVar2 + 4;
            puVar4 = puVar4 + 1;
          }
          pcVar5 = pcVar3;
          pcVar2 = local_c;
          for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar2 = pcVar2 + 4;
          }
          puVar4 = local_7f4;
          for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined4 *)pcVar3 = *puVar4;
            puVar4 = puVar4 + 1;
            pcVar3 = pcVar3 + 4;
          }
          local_c = local_c + 0x120;
          pcVar5 = local_8;
          pcVar2 = local_c;
        }
      }
    }
    iVar1 = _stricmp(_Str2,pcVar2);
    if (-1 < iVar1) {
      iVar1 = _stricmp(pcVar2,_Str2);
      if (iVar1 < 0) goto LAB_004a621f;
      local_8 = pcVar5 + 0x120;
      pcVar2 = pcVar5;
      puVar4 = local_6d4;
      for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        puVar4 = puVar4 + 1;
      }
      pcVar2 = local_c;
      for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar2;
        pcVar2 = pcVar2 + 4;
        pcVar5 = pcVar5 + 4;
      }
      puVar4 = local_6d4;
      pcVar5 = local_c;
      for (iVar1 = 0x48; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pcVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        pcVar5 = pcVar5 + 4;
      }
      pcVar2 = local_c;
      pcVar5 = local_8;
    }
    local_c = pcVar2 + 0x120;
    pcVar2 = pcVar2 + 0x120;
  } while( true );
}

