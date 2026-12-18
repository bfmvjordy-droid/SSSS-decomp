// rea decompile_all
// name: FUN_00d373b0
// address: 0xd373b0
// body: available
// range: 0xd373b0-0xd375b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d373b0(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined2 *in_ECX;
  float fStack_88;
  undefined4 uStack_84;
  float local_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  undefined2 auStack_3c [28];
  
  uStack_84 = &local_40;
  fStack_88 = 1.4013e-45;
  local_74 = 0.0;
  (**(code **)(*param_1 + 0x28))(&local_74);
  (**(code **)(*param_2 + 0x28))(auStack_3c + -0x22,1,auStack_3c);
  fVar1 = param_3[0xc] + param_3[8] * local_40 + param_3[4] * fStack_44 + *param_3 * fStack_48;
  local_74 = param_3[0xd] + local_40 * param_3[9] + fStack_44 * param_3[5] + param_3[1] * fStack_48;
  fStack_70 = param_3[0xe] +
              param_3[10] * local_40 + param_3[6] * fStack_44 + param_3[2] * fStack_48;
  fStack_6c = param_3[0xf] +
              local_40 * param_3[0xb] + fStack_44 * param_3[7] + param_3[3] * fStack_48;
  fStack_88 = fVar1 - fStack_58;
  uStack_84 = (float *)(local_74 - fStack_54);
  fVar3 = fStack_70 - fStack_50;
  fVar2 = fStack_6c - fStack_4c;
  (**(code **)(*param_1 + 0x24))(&fStack_88,&fStack_68);
  fStack_88 = fVar1 - fStack_68;
  uStack_84 = (float *)(local_74 - fStack_64);
  local_74 = -(param_3[10] * fStack_88 +
              (fVar2 - fStack_6c) * param_3[9] + param_3[8] * (fVar3 - fStack_70));
  (**(code **)(*param_2 + 0x24))(auStack_3c + -0x22,&local_40);
  in_ECX[1] = auStack_3c[0];
  *in_ECX = fStack_6c._0_2_;
  *(undefined4 *)(in_ECX + 2) = 0;
  in_ECX[4] = 0x101;
  iVar4 = (**(code **)(*param_1 + 0x30))();
  iVar5 = (**(code **)(*param_2 + 0x30))();
  if (3 < iVar4) {
    iVar4 = 0xf;
  }
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) ^ (*(byte *)(in_ECX + 5) ^ (byte)iVar4) & 0xf;
  if (3 < iVar5) {
    iVar5 = 0xf;
  }
  *(byte *)(in_ECX + 5) = *(byte *)(in_ECX + 5) & 0xf | (char)iVar5 << 4;
  *(undefined1 *)((int)in_ECX + 0xb) = 0;
  return;
}

