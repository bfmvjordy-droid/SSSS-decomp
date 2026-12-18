// rea decompile_all
// name: FUN_00e0a350
// address: 0xe0a350
// body: available
// range: 0xe0a350-0xe0a61d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e0a350(int param_1,int param_2,int param_3,char param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (param_2 == 0) {
    iVar5 = *(int *)(param_1 + 0x18);
    pfVar9 = (float *)(*(int *)(param_1 + 0xc) + 0x20);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    pfVar9 = (float *)(*(int *)(param_1 + 0xc) + 0x60);
  }
  if (param_4 == '\0') {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0xd0);
    if (iVar7 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_00c31b00();
    }
    fVar2 = pfVar9[0xc];
    pfVar1 = (float *)(iVar5 + 0xf0);
    fVar3 = pfVar9[0xd];
    fVar4 = pfVar9[0xe];
    fStack_44 = *(float *)(iVar5 + 0x120) +
                *(float *)(iVar5 + 0x110) * fVar4 +
                *(float *)(iVar5 + 0x100) * fVar3 + *pfVar1 * fVar2;
    fStack_40 = *(float *)(iVar5 + 0x114) * fVar4 +
                *(float *)(iVar5 + 0x104) * fVar3 + *(float *)(iVar5 + 0xf4) * fVar2 +
                *(float *)(iVar5 + 0x124);
    fStack_3c = *(float *)(iVar5 + 0x118) * fVar4 +
                *(float *)(iVar5 + 0x108) * fVar3 + *(float *)(iVar5 + 0xf8) * fVar2 +
                *(float *)(iVar5 + 0x128);
    fStack_38 = fVar4 * *(float *)(iVar5 + 0x11c) +
                fVar3 * *(float *)(iVar5 + 0x10c) + *(float *)(iVar5 + 0xfc) * fVar2 +
                *(float *)(iVar5 + 300);
    fVar2 = *pfVar9;
    fVar3 = pfVar9[1];
    fVar4 = pfVar9[2];
    fStack_54 = *(float *)(iVar5 + 0x110) * fVar4 +
                *(float *)(iVar5 + 0x100) * fVar3 + *pfVar1 * fVar2;
    fStack_50 = *(float *)(iVar5 + 0x114) * fVar4 +
                *(float *)(iVar5 + 0x104) * fVar3 + *(float *)(iVar5 + 0xf4) * fVar2;
    fStack_4c = *(float *)(iVar5 + 0x118) * fVar4 +
                *(float *)(iVar5 + 0x108) * fVar3 + *(float *)(iVar5 + 0xf8) * fVar2;
    fStack_48 = fVar4 * *(float *)(iVar5 + 0x11c) +
                fVar3 * *(float *)(iVar5 + 0x10c) + *(float *)(iVar5 + 0xfc) * fVar2;
    FUN_00c31cd0(pfVar1,param_3 + 0xf0,&fStack_44,&fStack_54);
  }
  else {
    pvVar6 = TlsGetValue(DAT_022a13a8);
    iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x120);
    if (iVar7 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_00c326b0();
    }
    fVar2 = pfVar9[0xc];
    pfVar1 = (float *)(iVar5 + 0xf0);
    fVar3 = pfVar9[0xd];
    fVar4 = pfVar9[0xe];
    fStack_24 = *(float *)(iVar5 + 0x120) +
                *(float *)(iVar5 + 0x110) * fVar4 +
                fVar3 * *(float *)(iVar5 + 0x100) + *pfVar1 * fVar2;
    fStack_20 = *(float *)(iVar5 + 0x114) * fVar4 +
                *(float *)(iVar5 + 0x104) * fVar3 + *(float *)(iVar5 + 0xf4) * fVar2 +
                *(float *)(iVar5 + 0x124);
    fStack_1c = *(float *)(iVar5 + 0x118) * fVar4 +
                *(float *)(iVar5 + 0x108) * fVar3 + *(float *)(iVar5 + 0xf8) * fVar2 +
                *(float *)(iVar5 + 0x128);
    fStack_18 = fVar4 * *(float *)(iVar5 + 0x11c) +
                fVar3 * *(float *)(iVar5 + 0x10c) + *(float *)(iVar5 + 0xfc) * fVar2 +
                *(float *)(iVar5 + 300);
    fVar2 = *pfVar9;
    fVar3 = pfVar9[1];
    fVar4 = pfVar9[2];
    fStack_34 = fVar4 * *(float *)(iVar5 + 0x110) +
                fVar3 * *(float *)(iVar5 + 0x100) + *pfVar1 * fVar2;
    fStack_30 = *(float *)(iVar5 + 0x114) * fVar4 +
                *(float *)(iVar5 + 0x104) * fVar3 + fVar2 * *(float *)(iVar5 + 0xf4);
    fStack_2c = *(float *)(iVar5 + 0x118) * fVar4 +
                *(float *)(iVar5 + 0x108) * fVar3 + fVar2 * *(float *)(iVar5 + 0xf8);
    fStack_28 = fVar4 * *(float *)(iVar5 + 0x11c) +
                fVar3 * *(float *)(iVar5 + 0x10c) + fVar2 * *(float *)(iVar5 + 0xfc);
    FUN_00c32980(pfVar1,param_3 + 0xf0,&fStack_24,&fStack_34);
  }
  pvVar6 = TlsGetValue(DAT_022a13a8);
  iVar7 = (**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x38);
  if (iVar7 == 0) {
    FUN_00536040();
    return 0;
  }
  uVar8 = FUN_00c6e890(iVar5,param_3,uVar8,1);
  FUN_00536040();
  return uVar8;
}

