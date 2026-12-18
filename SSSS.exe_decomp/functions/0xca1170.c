// rea decompile_all
// name: FUN_00ca1170
// address: 0xca1170
// body: available
// range: 0xca1170-0xca12cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca1170(int *param_1,int param_2,int *param_3,float *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined2 *puVar6;
  float fVar7;
  float fVar8;
  float fStack_20;
  float fStack_1c;
  
  iVar3 = (**(code **)(*param_1 + 0x44))();
  if (iVar3 != 0) {
    (**(code **)(*param_3 + 0x1c))();
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "TtSetSurfVel";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    fStack_20 = *param_4;
    fStack_1c = param_4[1];
    fVar7 = param_4[2];
    fVar8 = param_4[3];
    if (*(int *)(iVar3 + 0x14) == param_2) {
      fStack_20 = -fStack_20;
      fStack_1c = -fStack_1c;
      fVar7 = -fVar7;
      fVar8 = -fVar8;
    }
    iVar5 = FUN_00ca0100(iVar3,0x22);
    if (iVar5 == 0) {
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puVar6 = (undefined2 *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x30);
      if (puVar6 == (undefined2 *)0x0) {
        puVar6 = (undefined2 *)0x0;
      }
      else {
        *puVar6 = 0x22;
        puVar6[8] = 0x30;
      }
      *(float *)(puVar6 + 0x10) = fStack_20;
      *(float *)(puVar6 + 0x12) = fStack_1c;
      *(float *)(puVar6 + 0x14) = fVar7;
      *(float *)(puVar6 + 0x16) = fVar8;
      FUN_00ca0160(iVar3,param_3,puVar6);
    }
    else {
      *(float *)(iVar5 + 0x20) = fStack_20;
      *(float *)(iVar5 + 0x24) = fStack_1c;
      *(float *)(iVar5 + 0x28) = fVar7;
      *(float *)(iVar5 + 0x2c) = fVar8;
    }
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = &DAT_0186626c;
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
  }
  return;
}

