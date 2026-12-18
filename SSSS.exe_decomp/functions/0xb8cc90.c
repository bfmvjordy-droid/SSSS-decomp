// rea decompile_all
// name: FUN_00b8cc90
// address: 0xb8cc90
// body: available
// range: 0xb8cc90-0xb8ce00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b8cc90(float *param_1,float *param_2,float param_3,char param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  *(uint *)(in_ECX + 0x644) = (uint)(param_4 != '\0');
  fVar9 = (float10)1 / (float10)(int)((uint)(param_4 != '\0') * -2 + 0x7fff);
  fVar6 = (float10)fsin((float10)param_3);
  fVar7 = (float10)fcos((float10)param_3);
  fVar2 = *param_2;
  fVar3 = *param_1;
  fVar4 = param_2[1];
  fVar5 = param_1[1];
  pfVar1 = (float *)(in_ECX + 0x650);
  *pfVar1 = DAT_01b05790;
  *(undefined4 *)(in_ECX + 0x654) = DAT_01b05794;
  fVar8 = ((float10)fVar2 - (float10)fVar3) * fVar9;
  *(undefined4 *)(in_ECX + 0x658) = DAT_01b05798;
  *(undefined4 *)(in_ECX + 0x65c) = DAT_01b0579c;
  fVar9 = ((float10)fVar4 - (float10)fVar5) * fVar9;
  *(undefined4 *)(in_ECX + 0x660) = DAT_01b057a0;
  _param_4 = 0;
  *(undefined4 *)(in_ECX + 0x664) = DAT_01b057a4;
  *(undefined4 *)(in_ECX + 0x668) = DAT_01b057a8;
  *(undefined4 *)(in_ECX + 0x66c) = DAT_01b057ac;
  *(undefined4 *)(in_ECX + 0x670) = DAT_01b057b0;
  *(undefined4 *)(in_ECX + 0x674) = DAT_01b057b4;
  *(undefined4 *)(in_ECX + 0x678) = DAT_01b057b8;
  *(undefined4 *)(in_ECX + 0x67c) = DAT_01b057bc;
  *(undefined4 *)(in_ECX + 0x680) = DAT_01b057c0;
  *(undefined4 *)(in_ECX + 0x684) = DAT_01b057c4;
  *(undefined4 *)(in_ECX + 0x688) = DAT_01b057c8;
  *(undefined4 *)(in_ECX + 0x68c) = DAT_01b057cc;
  *pfVar1 = (float)(fVar7 * fVar8);
  *(float *)(in_ECX + 0x654) = (float)(-fVar6 * fVar8);
  *(undefined4 *)(in_ECX + 0x658) = 0;
  *(undefined4 *)(in_ECX + 0x65c) = 0;
  *(float *)(in_ECX + 0x660) = (float)(fVar9 * fVar6);
  *(float *)(in_ECX + 0x664) = (float)(fVar7 * fVar9);
  *(undefined4 *)(in_ECX + 0x668) = 0;
  *(undefined4 *)(in_ECX + 0x66c) = 0;
  *(float *)(in_ECX + 0x680) = *param_1;
  *(float *)(in_ECX + 0x684) = param_1[1];
  *(undefined4 *)(in_ECX + 0x688) = DAT_01b057c8;
  *(undefined4 *)(in_ECX + 0x68c) = DAT_01b057cc;
  FUN_009e70a0(&param_3,pfVar1,in_ECX + 0x690,&param_4);
  FUN_00b8c930(1);
  return;
}

