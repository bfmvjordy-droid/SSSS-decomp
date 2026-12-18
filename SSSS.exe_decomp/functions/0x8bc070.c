// rea decompile_all
// name: FUN_008bc070
// address: 0x8bc070
// body: available
// range: 0x8bc070-0x8bc418 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bc070(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  byte *_Str1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar6 = param_2;
  puVar3 = *(undefined4 **)(param_1 + 0x1e8);
  pbVar4 = (byte *)param_2[2];
  (*(code *)param_2[7])(param_2);
  _Str1 = (byte *)*param_2;
  if (pbVar4 <= _Str1) {
    param_2[3] = 3;
    return;
  }
  bVar1 = *_Str1;
  if ((9 < bVar1 - 0x30) && (bVar1 != 0x5b)) {
    if ((_Str1 + 0x11 < pbVar4) &&
       (iVar7 = strncmp((char *)_Str1,"StandardEncoding",0x10), iVar7 == 0)) {
      *(undefined4 *)(param_1 + 0x170) = 2;
      return;
    }
    if ((_Str1 + 0xf < pbVar4) && (iVar7 = strncmp((char *)_Str1,"ExpertEncoding",0xe), iVar7 == 0))
    {
      *(undefined4 *)(param_1 + 0x170) = 4;
      return;
    }
    if ((_Str1 + 0x12 < pbVar4) &&
       (iVar7 = strncmp((char *)_Str1,"ISOLatin1Encoding",0x11), iVar7 == 0)) {
      *(undefined4 *)(param_1 + 0x170) = 3;
      return;
    }
    param_2[3] = 0xa2;
    return;
  }
  iVar7 = param_2[4];
  if (bVar1 != 0x5b) {
    local_8 = (*(code *)param_2[9])(param_2);
  }
  else {
    local_8 = 0x100;
    *param_2 = (int)(_Str1 + 1);
  }
  iVar9 = local_8;
  param_2._3_1_ = bVar1 == 0x5b;
  (*(code *)piVar6[7])(piVar6);
  if ((byte *)*piVar6 < pbVar4) {
    *(int *)(param_1 + 0x174) = iVar9;
    piVar6[0x18] = iVar9;
    uVar8 = FUN_00894f00(iVar7,2,0,iVar9,0,&local_c);
    *(undefined4 *)(param_1 + 0x180) = uVar8;
    if (local_c == 0) {
      uVar8 = FUN_00894f00(iVar7,4,0,iVar9,0,&local_c);
      *(undefined4 *)(param_1 + 0x184) = uVar8;
      if ((local_c == 0) &&
         (local_c = (**(code **)*puVar3)(piVar6 + 0x19,iVar9,iVar7), local_c == 0)) {
        iVar7 = 0;
        local_c = 0;
        if (0 < local_8) {
          do {
            (*(code *)piVar6[0x24])(piVar6 + 0x19,iVar7,".notdef",8);
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_8);
        }
        local_10 = 0;
        (*(code *)piVar6[7])(piVar6);
        pbVar5 = (byte *)*piVar6;
        do {
          if (pbVar4 <= pbVar5) {
LAB_008bc3e3:
            *(undefined4 *)(param_1 + 0x170) = 1;
            *piVar6 = (int)_Str1;
            return;
          }
          _Str1 = (byte *)*piVar6;
          bVar1 = *_Str1;
          if (((((bVar1 == 100) && (_Str1 + 3 < pbVar4)) && (_Str1[1] == 0x65)) &&
              (_Str1[2] == 0x66)) &&
             (((((bVar2 = _Str1[3], bVar2 == 0x20 || (bVar2 == 0xd)) ||
                ((bVar2 == 10 || ((bVar2 == 9 || (bVar2 == 0xc)))))) ||
               ((bVar2 == 0 || (((bVar2 == 0x2f || (bVar2 == 0x28)) || (bVar2 == 0x29)))))) ||
              (((bVar2 == 0x3c || (bVar2 == 0x3e)) ||
               ((((bVar2 == 0x5b || ((bVar2 == 0x5d || (bVar2 == 0x7b)))) || (bVar2 == 0x7d)) ||
                (bVar2 == 0x25)))))))) {
            _Str1 = _Str1 + 3;
            goto LAB_008bc3e3;
          }
          if (bVar1 == 0x5d) {
            _Str1 = _Str1 + 1;
            goto LAB_008bc3e3;
          }
          if (bVar1 - 0x30 < 10) {
            if (param_2._3_1_) goto LAB_008bc34e;
            local_14 = (*(code *)piVar6[9])(piVar6);
            (*(code *)piVar6[7])(piVar6);
LAB_008bc368:
            _Str1 = (byte *)*piVar6;
            if (((*_Str1 == 0x2f) && (_Str1 + 2 < pbVar4)) && (local_10 < local_8)) {
              _Str1 = _Str1 + 1;
              *piVar6 = (int)_Str1;
              (*(code *)piVar6[8])(piVar6);
              if (piVar6[3] != 0) {
                return;
              }
              iVar7 = *piVar6;
              iVar9 = (*(code *)piVar6[0x24])(piVar6 + 0x19,local_14,_Str1,(iVar7 - (int)_Str1) + 1)
              ;
              piVar6[3] = iVar9;
              if (iVar9 != 0) {
                return;
              }
              local_10 = local_10 + 1;
              *(undefined1 *)((iVar7 - (int)_Str1) + *(int *)(piVar6[0x1f] + local_14 * 4)) = 0;
            }
            else if (param_2._3_1_) {
              piVar6[3] = 2;
              return;
            }
          }
          else {
            if (param_2._3_1_) {
LAB_008bc34e:
              local_14 = local_10;
              goto LAB_008bc368;
            }
            (*(code *)piVar6[8])(piVar6);
            if (piVar6[3] != 0) {
              return;
            }
          }
          (*(code *)piVar6[7])(piVar6);
          pbVar5 = (byte *)*piVar6;
        } while( true );
      }
    }
    piVar6[3] = local_c;
  }
  return;
}

