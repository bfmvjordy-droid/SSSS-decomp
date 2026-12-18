// rea decompile_all
// name: FUN_00c08070
// address: 0xc08070
// body: available
// range: 0xc08070-0xc081a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c08070(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  LPVOID pvVar11;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  float local_20;
  
  pvVar11 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar2 = "TtSphereTri";
    uVar7 = rdtsc();
    puVar2[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar11 + 4) = puVar2 + 3;
  }
  iVar3 = *param_2;
  iVar4 = *param_1;
  iVar1 = iVar3 + 0x20;
  FUN_00c1c130(iVar1,local_40);
  iVar5 = param_1[2];
  pfVar6 = (float *)param_2[2];
  fVar8 = *(float *)(iVar5 + 0x30) - pfVar6[0xc];
  fVar10 = *(float *)(iVar5 + 0x34) - pfVar6[0xd];
  fVar9 = *(float *)(iVar5 + 0x38) - pfVar6[0xe];
  local_4c = pfVar6[6] * fVar9 + fVar8 * pfVar6[4] + pfVar6[5] * fVar10;
  local_48 = pfVar6[10] * fVar9 + pfVar6[9] * fVar10 + pfVar6[8] * fVar8;
  local_50 = *pfVar6 * fVar8 + pfVar6[1] * fVar10 + pfVar6[2] * fVar9;
  local_44 = local_48;
  FUN_00c1c770(&local_50,iVar1,local_40,local_30,0);
  if (local_20 < *(float *)(iVar3 + 0x10) + *(float *)(iVar4 + 0x10)) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar11 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar7 = rdtsc();
    puVar2[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar11 + 4) = puVar2 + 3;
  }
  return;
}

