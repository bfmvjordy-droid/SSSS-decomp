// rea decompile_all
// name: FUN_00c57d90
// address: 0xc57d90
// body: available
// range: 0xc57d90-0xc57f70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c57d90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  
  switch(param_1) {
  case 1:
    fVar1 = *param_5;
    fVar2 = param_5[5];
    fVar3 = param_5[10];
    fVar4 = fVar2;
    if (fVar2 < fVar1) {
      fVar4 = fVar1;
    }
    fVar5 = fVar3;
    if (fVar3 < fVar4) {
      fVar5 = fVar4;
    }
    if (fVar1 <= fVar2) {
      fVar2 = fVar1;
    }
    if (fVar2 <= fVar3) {
      fVar3 = fVar2;
    }
    if (fVar3 <= fVar5 * 0.8) goto LAB_00c57dd7;
    goto LAB_00c57db8;
  case 2:
LAB_00c57db8:
    if (param_9 != 0) {
      piVar6 = (int *)FUN_00c59660(param_2,param_3);
      goto LAB_00c57f17;
    }
    break;
  case 3:
LAB_00c57dd7:
    if (param_9 != 0) {
      piVar6 = (int *)FUN_00c8be40(param_2,param_3);
      goto LAB_00c57f17;
    }
    break;
  case 4:
    param_7 = 0x49742400;
    param_8 = 0x49742400;
    if (param_9 != 0) {
      piVar6 = (int *)FUN_00c8d7c0(param_2,param_3);
      goto LAB_00c57f17;
    }
    break;
  default:
    if (param_9 != 0) {
      piVar6 = (int *)FUN_00c8e060(param_2,param_3);
      goto LAB_00c57f17;
    }
    break;
  case 6:
    if (param_9 != 0) {
      piVar6 = (int *)FUN_00c90170(param_2,param_3);
      goto LAB_00c57f17;
    }
    break;
  case 7:
    if (param_9 != 0) {
      piVar6 = (int *)FUN_00c59630(param_2,param_3);
      goto LAB_00c57f17;
    }
  }
  piVar6 = (int *)0x0;
LAB_00c57f17:
  if (param_1 != 4) {
    (**(code **)(*piVar6 + 0x28))(param_5);
    (**(code **)(*piVar6 + 0x38))(param_6);
    (**(code **)(*piVar6 + 0x14))(param_4);
  }
  FUN_00e73640(&param_7);
  FUN_00e73640(&param_8);
  *(undefined2 *)(piVar6 + 0x47) = 0;
  return;
}

