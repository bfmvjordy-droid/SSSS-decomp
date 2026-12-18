// rea decompile_all
// name: FUN_00d380b0
// address: 0xd380b0
// body: available
// range: 0xd380b0-0xd38239 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d380b0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *in_ECX;
  int iVar6;
  float *pfVar7;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_4c = (float)((undefined4 *)param_1[0x10])[2] * *in_ECX;
  local_48 = *(undefined4 *)param_1[0x10];
  local_44 = (float)param_1[5];
  FUN_00e7ecf0(*param_1 + 0x40,&local_48,&local_4c,param_2);
  FUN_00e7ecf0(param_1[1] + 0x40,&local_48,&local_4c,param_2 + 0x10);
  FUN_009adf80(param_2,param_2 + 0x10);
  FUN_009daaf0(param_2 + 0x20,param_1 + 8);
  FUN_009dab80(param_2 + 0x20,param_1 + 0xc);
  param_2[0x33] = -local_44;
  iVar6 = *param_1;
  param_2[0x44] = *(float *)(iVar6 + 0x80);
  param_2[0x45] = *(float *)(iVar6 + 0x84);
  param_2[0x46] = *(float *)(iVar6 + 0x88);
  fVar3 = *(float *)(iVar6 + 0x8c);
  pfVar5 = param_2;
  pfVar7 = local_40;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  param_2[0x47] = fVar3;
  iVar6 = 1;
  pfVar5 = (float *)(param_1 + 0x1e);
  pfVar7 = param_2 + 0x42;
  do {
    fVar3 = pfVar5[-2];
    iVar6 = iVar6 + -1;
    fVar1 = pfVar5[-1];
    fVar2 = *pfVar5;
    fVar4 = *pfVar5 * local_18 + pfVar5[-1] * local_1c + pfVar5[-2] * local_20;
    pfVar7[-2] = *pfVar5 * local_40[2] + pfVar5[-1] * local_40[1] + pfVar5[-2] * local_40[0];
    pfVar7[-1] = fVar2 * local_28 + fVar1 * local_2c + fVar3 * local_30;
    *pfVar7 = fVar4;
    pfVar7[1] = fVar4;
    pfVar5 = pfVar5 + -4;
    pfVar7 = pfVar7 + -4;
  } while (-1 < iVar6);
  FUN_009dab80(param_2 + 0x20,param_1[1] + 0x80);
  FUN_009daa20(param_2,param_1 + 0x14);
  return;
}

