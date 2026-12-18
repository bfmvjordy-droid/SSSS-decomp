// rea decompile_all
// name: FUN_00430dd0
// address: 0x430dd0
// body: available
// range: 0x430dd0-0x431038 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00430dd0(float param_1,int param_2,int param_3,undefined4 param_4,float param_5,
            undefined4 param_6)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  
  iVar5 = param_2;
  piVar6 = (int *)(param_2 + 0x88c);
  param_2 = 4;
  if ((*piVar6 != 0) && (*piVar6 != 2)) {
    return 0;
  }
  uVar2 = *(uint *)((int)param_1 + 0x6c);
  if (((uVar2 & 0x1f00) == 0) && (*(char *)((int)param_1 + 0x94) == '\0')) {
    if (((uVar2 & 8) != 0) && ((*(byte *)(iVar5 + 0xa70) & 0x10) != 0)) {
      uVar7 = *(undefined4 *)(iVar5 + 0x92c);
      goto LAB_00430ee2;
    }
  }
  else if ((*(byte *)(iVar5 + 0xa70) & 0x80) == 0) {
    if ((uVar2 & 0x1c00) != 0) {
      return 6;
    }
  }
  else if ((uVar2 & 0x400) == 0) {
    if ((uVar2 & 0x800) == 0) {
      if ((uVar2 & 0x1000) != 0) {
        uVar7 = *(undefined4 *)(iVar5 + 0x93c);
        goto LAB_00430ee2;
      }
      if ((uVar2 & 0x100) == 0) {
        if ((uVar2 & 0x200) != 0) {
          uVar7 = *(undefined4 *)(iVar5 + 0x930);
          goto LAB_00430ee2;
        }
        iVar8 = 0;
        piVar6 = (int *)(iVar5 + 0x940);
        do {
          if (((*(uint *)((int)param_1 + 0x94) & 1 << ((byte)iVar8 & 0x1f)) != 0) && (*piVar6 != -1)
             ) {
            *(int *)(iVar5 + 0x888) = *piVar6;
            break;
          }
          iVar8 = iVar8 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar8 < 8);
      }
      else {
        *(undefined4 *)(iVar5 + 0x888) = *(undefined4 *)(iVar5 + 0x930);
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x888) = *(undefined4 *)(iVar5 + 0x938);
    }
  }
  else {
    uVar7 = *(undefined4 *)(iVar5 + 0x934);
LAB_00430ee2:
    *(undefined4 *)(iVar5 + 0x888) = uVar7;
  }
  bVar3 = true;
  if ((*(uint *)((int)param_1 + 0x6c) & 8) == 0) {
    if ((*(uint *)((int)param_1 + 0x6c) & 4) != 0) {
      *(undefined4 *)(iVar5 + 0x88c) = 4;
    }
  }
  else if ((*(uint *)(iVar5 + 0xa70) & 0x400) == 0) {
    cVar1 = *(char *)((int)param_1 + 0x71);
    if (cVar1 == '\0') {
      *(undefined4 *)(iVar5 + 0x88c) = 6;
      bVar3 = false;
    }
    else if (cVar1 == '\x01') {
      *(undefined4 *)(iVar5 + 0x88c) = 7;
    }
    else if (cVar1 == '\x02') {
      *(undefined4 *)(iVar5 + 0x88c) = 8;
    }
  }
  else {
    bVar3 = false;
    param_2 = 0;
    *(undefined4 *)(iVar5 + 0x88c) = 5;
  }
  if (param_3 != 0) {
    if (bVar3) {
      fVar9 = (float10)FUN_00432b50(iVar5 + 0x10,param_3,param_4,param_5,param_6);
      param_5 = (float)fVar9;
      FUN_00434bd0(&param_6,&param_1);
      fVar4 = param_1;
      param_1 = param_1 - param_5;
      FUN_00410eb0(param_1,param_6,fVar4);
      goto LAB_00431023;
    }
    if ((*(byte *)(iVar5 + 0xa70) & 4) != 0) {
      if ((*(uint *)((int)param_1 + 0x6c) & 0x2000) == 0) {
        fVar9 = (float10)FUN_00432b50(iVar5 + 0x10,param_3,param_4,param_5,param_6);
        param_5 = (float)fVar9;
        FUN_00434bd0(&param_6,&param_1);
        FUN_00410eb0(param_5,param_6,param_1);
      }
      goto LAB_00431023;
    }
  }
  *(undefined4 *)(iVar5 + 0x890) = 1;
LAB_00431023:
  FUN_00411820();
  return param_2;
}

