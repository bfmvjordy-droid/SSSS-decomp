// rea decompile_all
// name: FUN_00bc0c10
// address: 0xbc0c10
// body: available
// range: 0xbc0c10-0xbc0d92 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc0c10(float *param_1,int param_2,undefined4 param_3)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int *local_90;
  undefined4 local_8c;
  undefined1 *local_88;
  int local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_50 [76];
  
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = "TtrcTransform";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
  }
  pfVar1 = (float *)(in_ECX + 0x30);
  fVar5 = *param_1 - *(float *)(in_ECX + 0x60);
  fVar6 = param_1[1] - *(float *)(in_ECX + 100);
  fVar2 = param_1[2];
  pfVar9 = param_1;
  pfVar10 = local_80;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  fVar2 = fVar2 - *(float *)(in_ECX + 0x68);
  local_80[2] = *(float *)(in_ECX + 0x58) * fVar2 +
                *(float *)(in_ECX + 0x50) * fVar5 + *(float *)(in_ECX + 0x54) * fVar6;
  local_80[0] = *(float *)(in_ECX + 0x38) * fVar2 +
                fVar6 * *(float *)(in_ECX + 0x34) + fVar5 * *pfVar1;
  local_80[1] = fVar2 * *(float *)(in_ECX + 0x48) +
                *(float *)(in_ECX + 0x44) * fVar6 + *(float *)(in_ECX + 0x40) * fVar5;
  fVar2 = param_1[4] - *(float *)(in_ECX + 0x60);
  fVar6 = param_1[5] - *(float *)(in_ECX + 100);
  fVar5 = param_1[6] - *(float *)(in_ECX + 0x68);
  local_68 = *(float *)(in_ECX + 0x58) * fVar5 +
             fVar2 * *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x54) * fVar6;
  local_70 = *(float *)(in_ECX + 0x38) * fVar5 + fVar6 * *(float *)(in_ECX + 0x34) + fVar2 * *pfVar1
  ;
  local_6c = fVar5 * *(float *)(in_ECX + 0x48) +
             *(float *)(in_ECX + 0x44) * fVar6 + *(float *)(in_ECX + 0x40) * fVar2;
  local_80[3] = local_80[2];
  local_64 = local_68;
  FUN_009ae8f0(*(undefined4 *)(param_2 + 8),pfVar1);
  local_88 = local_50;
  local_90 = *(int **)(in_ECX + 0x14);
  local_84 = param_2;
  local_8c = 0;
  (**(code **)(*local_90 + 0x1c))(local_80,&local_90,param_3);
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
  }
  return;
}

