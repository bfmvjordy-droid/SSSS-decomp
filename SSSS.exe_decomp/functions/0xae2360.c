// rea decompile_all
// name: FUN_00ae2360
// address: 0xae2360
// body: available
// range: 0xae2360-0xae2509 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void * FUN_00ae2360(void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  size_t _Size;
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  void *_Dst;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  if (param_1 == (void *)0x0) {
    return (void *)0x0;
  }
  pvVar3 = TlsGetValue(DAT_022a13a8);
  iVar4 = param_2;
  _Size = param_2 * 0x18;
  _Dst = (void *)FUN_009aa760(*(undefined4 *)((int)pvVar3 + 0x2c),_Size);
  memcpy(_Dst,param_1,_Size);
  iVar2 = param_6;
  iVar1 = param_5;
  if (0 < iVar4) {
    piVar8 = (int *)((int)_Dst + 8);
    param_1 = (void *)iVar4;
    do {
      iVar4 = FUN_009cebc0(piVar8[-2]);
      piVar6 = piVar8 + -1;
      piVar8[-2] = iVar4;
      iVar4 = 0;
      piVar8[3] = 0;
      if (piVar8[-1] == 0) {
        if (*piVar8 != 0) {
          if (0 < iVar1) {
            iVar7 = param_3;
            do {
              if (*piVar8 == iVar7) {
                iVar4 = param_4 + iVar4 * 0x14;
                *piVar8 = iVar4;
                FUN_009dde90(&PTR_vftable_01b05524,iVar4,0);
                break;
              }
              iVar4 = iVar4 + 1;
              iVar7 = iVar7 + 0x14;
            } while (iVar4 < iVar1);
          }
          iVar4 = FUN_009ddf10(*piVar8);
          if (*(int *)(iVar2 + 8) < iVar4) {
            iVar4 = FUN_009ddf10(*piVar8);
            if (iVar4 < 0) {
              piVar6 = (int *)FUN_009ddfa0(&param_6,*piVar8,&param_2);
              iVar4 = 0;
              if (*piVar6 == 0) {
                iVar4 = param_2;
              }
            }
            else {
              iVar4 = FUN_00ae1d50(*piVar8,1);
              FUN_009dde90(&PTR_vftable_01b05524,iVar4,1);
              FUN_009dde90(&PTR_vftable_01b05524,*piVar8,iVar4);
            }
            *piVar8 = iVar4;
          }
        }
      }
      else {
        pbVar5 = (byte *)FUN_009bdbb0();
        if ((*pbVar5 & 1) == 0) {
          FUN_00ae2300(*piVar6,piVar6);
        }
        else {
          *piVar6 = 0;
        }
      }
      piVar8 = piVar8 + 6;
      param_1 = (void *)((int)param_1 + -1);
    } while (param_1 != (void *)0x0);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  return _Dst;
}

