// rea decompile_all
// name: FUN_00d375c0
// address: 0xd375c0
// body: available
// range: 0xd375c0-0xd377fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d375c0(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined2 *in_ECX;
  int iVar5;
  float *pfVar6;
  float local_c0 [16];
  float local_80 [8];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [4];
  undefined1 auStack_2c [4];
  undefined2 uStack_28;
  
  if (*(char *)(param_2 + 0x17) != '\0') {
    FUN_00d373b0(param_1,param_2,param_3);
    return;
  }
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 2) = 0x20001;
  pfVar4 = local_80 + 4;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar4 = *param_3;
    param_3 = param_3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  iVar5 = 2;
  pfVar4 = local_80 + 2;
  pfVar6 = (float *)(param_2 + 0x48);
  do {
    fVar1 = pfVar6[-2];
    iVar5 = iVar5 + -1;
    fVar2 = pfVar6[-1];
    fVar3 = *pfVar6;
    pfVar4[-2] = local_40 + local_50 * fVar3 + local_60 * fVar2 + local_80[4] * fVar1;
    pfVar4[-1] = local_4c * fVar3 + local_5c * fVar2 + fVar1 * local_80[5] + local_3c;
    *pfVar4 = local_48 * fVar3 + local_58 * fVar2 + fVar1 * local_80[6] + local_38;
    pfVar4[1] = fVar3 * local_44 + fVar2 * local_54 + local_80[7] * fVar1 + local_34;
    pfVar4 = pfVar4 + -4;
    pfVar6 = pfVar6 + -4;
  } while (-1 < iVar5);
  (**(code **)(*param_1 + 0x28))(in_ECX + 1,1,local_30);
  (**(code **)(*param_1 + 0x24))(local_80 + -0x13,auStack_2c);
  *in_ECX = uStack_28;
  in_ECX[4] = 0x301;
  iVar5 = (**(code **)(*param_1 + 0x30))();
  if (3 < iVar5) {
    iVar5 = 0xf;
  }
  *(byte *)(in_ECX + 5) = (byte)iVar5 & 0xf | 0x30;
  *(undefined1 *)((int)in_ECX + 0xb) = 0;
  return;
}

