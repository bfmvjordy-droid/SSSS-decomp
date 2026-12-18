// rea decompile_all
// name: FUN_00c07f40
// address: 0xc07f40
// body: available
// range: 0xc07f40-0xc08069 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c07f40(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  LPVOID pvVar10;
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  float local_20;
  
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = "TtSphereTri";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  iVar3 = *param_1;
  pfVar4 = (float *)param_2[2];
  fVar7 = *(float *)(iVar2 + 0x30) - pfVar4[0xc];
  iVar5 = *param_2;
  fVar9 = *(float *)(iVar2 + 0x34) - pfVar4[0xd];
  fVar8 = *(float *)(iVar2 + 0x38) - pfVar4[0xe];
  local_3c = pfVar4[6] * fVar8 + fVar7 * pfVar4[4] + pfVar4[5] * fVar9;
  local_38 = pfVar4[10] * fVar8 + pfVar4[9] * fVar9 + pfVar4[8] * fVar7;
  local_40 = *pfVar4 * fVar7 + pfVar4[1] * fVar9 + pfVar4[2] * fVar8;
  local_34 = local_38;
  FUN_00c1c770(&local_40,iVar5 + 0x20,in_ECX + 0x10,local_30,0);
  if (local_20 < *(float *)(iVar5 + 0x10) + *(float *)(iVar3 + 0x10)) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar10 + 4) = puVar1 + 3;
  }
  return;
}

