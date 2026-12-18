// rea decompile_all
// name: FUN_00c7f410
// address: 0xc7f410
// body: available
// range: 0xc7f410-0xc7f579 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c7f410(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  int iVar3;
  int *piVar4;
  undefined4 uStack_634;
  int iStack_630;
  int *local_62c;
  undefined1 local_628 [4];
  int local_624;
  int local_620;
  int local_61c;
  int local_618;
  undefined1 local_614 [4];
  undefined1 local_610 [64];
  undefined1 local_5d0 [64];
  undefined1 local_590 [704];
  undefined1 local_2d0 [716];
  
  iVar3 = (int)(char)param_1[4] + (int)param_1;
  local_620 = (int)(char)param_2[4] + (int)param_2;
  local_61c = iVar3;
  if (((*(char *)(iVar3 + 0xe8) != '\x05') && (*(char *)(local_620 + 0xe8) != '\x05')) &&
     (*(int *)(iVar3 + 200) != *(int *)(local_620 + 200))) {
    FUN_00c7a130(*(undefined4 *)(iVar3 + 8),iVar3,local_620);
  }
  if ((*(short *)(*(int *)(iVar3 + 200) + 0x20) != -1) ||
     (local_624 = *(int *)(local_620 + 200), *(short *)(*(int *)(local_620 + 200) + 0x20) == -1)) {
    local_624 = *(int *)(iVar3 + 200);
  }
  local_628[0] = 0;
  local_62c = param_2;
  piVar1 = param_1;
  if (*(char *)(*param_1 + 8) == '\x0e') {
    piVar1 = (int *)FUN_00c2b320(param_1,local_610,local_590,4,local_628);
  }
  if (*(char *)(*param_2 + 8) == '\x0e') {
    local_62c = (int *)FUN_00c2b320(param_2,local_5d0,local_2d0,4,local_628);
  }
  FUN_00c2acc0(piVar1,local_62c,param_3,local_614,&local_618);
  piVar4 = param_1;
  if (local_618 != 0) {
    piVar1 = local_62c;
    piVar4 = param_2;
    param_2 = param_1;
  }
  uVar2 = (**(code **)(**(int **)(*param_3 + 0xc +
                                 ((int)*(char *)(local_620 + 0x88) + *(char *)(local_61c + 0x88) * 8
                                 ) * 4) + 0x10))(piVar4,param_2,param_3);
  FUN_00c2af50(iStack_630 + 0x70,piVar4,piVar1,param_2,unaff_EBX,uStack_634,local_620,param_3,uVar2)
  ;
  return;
}

