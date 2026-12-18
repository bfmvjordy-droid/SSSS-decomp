// rea decompile_all
// name: FUN_00ca0d60
// address: 0xca0d60
// body: available
// range: 0xca0d60-0xca0f30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca0d60(int *param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined2 *puVar6;
  
  iVar3 = (**(code **)(*param_1 + 0x44))();
  if (iVar3 != 0) {
    (**(code **)(*param_3 + 0x1c))();
    pvVar4 = TlsGetValue(DAT_022a7d4c);
    puVar1 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar1 = "TtSetMassChang";
      uVar2 = rdtsc();
      puVar1[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
    }
    iVar5 = FUN_00ca0100(iVar3,0x20);
    if (iVar5 == 0) {
      pvVar4 = TlsGetValue(DAT_022a13a8);
      puVar6 = (undefined2 *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x40);
      if (puVar6 == (undefined2 *)0x0) {
        puVar6 = (undefined2 *)0x0;
      }
      else {
        *puVar6 = 0x20;
        puVar6[8] = 0x40;
      }
      FUN_00ca0160(iVar3,param_3,puVar6);
      if (param_2 == *(int *)(iVar3 + 0x14)) {
        *(undefined4 *)(puVar6 + 0x10) = *param_4;
        *(undefined4 *)(puVar6 + 0x12) = param_4[1];
        *(undefined4 *)(puVar6 + 0x14) = param_4[2];
        *(undefined4 *)(puVar6 + 0x16) = param_4[3];
        *(undefined4 *)(puVar6 + 0x18) = DAT_01b055f0;
        *(undefined4 *)(puVar6 + 0x1a) = DAT_01b055f4;
        *(undefined4 *)(puVar6 + 0x1c) = DAT_01b055f8;
        *(undefined4 *)(puVar6 + 0x1e) = DAT_01b055fc;
      }
      else {
        *(undefined4 *)(puVar6 + 0x10) = DAT_01b055f0;
        *(undefined4 *)(puVar6 + 0x12) = DAT_01b055f4;
        *(undefined4 *)(puVar6 + 0x14) = DAT_01b055f8;
        *(undefined4 *)(puVar6 + 0x16) = DAT_01b055fc;
        *(undefined4 *)(puVar6 + 0x18) = *param_4;
        *(undefined4 *)(puVar6 + 0x1a) = param_4[1];
        *(undefined4 *)(puVar6 + 0x1c) = param_4[2];
        *(undefined4 *)(puVar6 + 0x1e) = param_4[3];
      }
    }
    else {
      if (param_2 == *(int *)(iVar3 + 0x14)) {
        *(undefined4 *)(iVar5 + 0x20) = *param_4;
        *(undefined4 *)(iVar5 + 0x24) = param_4[1];
        *(undefined4 *)(iVar5 + 0x28) = param_4[2];
        *(undefined4 *)(iVar5 + 0x2c) = param_4[3];
      }
      else {
        *(undefined4 *)(iVar5 + 0x30) = *param_4;
        *(undefined4 *)(iVar5 + 0x34) = param_4[1];
        *(undefined4 *)(iVar5 + 0x38) = param_4[2];
        *(undefined4 *)(iVar5 + 0x3c) = param_4[3];
      }
      if ((*(float *)(iVar5 + 0x2c) == 0.0) && (*(float *)(iVar5 + 0x3c) == 0.0)) {
        *(undefined4 *)(iVar5 + 0x2c) = DAT_01b055fc;
        *(undefined4 *)(iVar5 + 0x3c) = DAT_01b055fc;
      }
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

