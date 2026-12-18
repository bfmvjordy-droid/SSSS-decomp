// rea decompile_all
// name: FUN_004c8d70
// address: 0x4c8d70
// body: available
// range: 0x4c8d70-0x4c8ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8d70(float param_1,float param_2,int param_3,int param_4,int param_5,float param_6)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_EAX;
  undefined4 *puVar10;
  uint in_EDX;
  float *pfVar11;
  
  param_2 = (float)(int)param_2;
  piVar1 = (int *)(*(int *)((int)param_1 + 4) + in_EAX * 0x14);
  if (param_4 < 0) {
    param_4 = *(int *)((int)param_1 + 0x14);
  }
  if (param_5 < 0) {
    param_5 = *(int *)((int)param_1 + 0x18);
  }
  if ((in_EDX & 0x30) == 0x10) {
    fVar2 = (float)param_4;
LAB_004c8dd0:
    param_2 = param_2 - fVar2;
  }
  else if ((in_EDX & 0x30) == 0x20) {
    fVar2 = (float)param_4 * 0.5;
    goto LAB_004c8dd0;
  }
  if ((in_EDX & 0x300) == 0x100) {
    param_1 = (float)param_5;
  }
  else {
    param_1 = (float)param_3;
    if ((in_EDX & 0x300) != 0x200) goto LAB_004c8dfe;
    param_1 = (float)param_5 * 0.5;
  }
  param_1 = (float)param_3 - param_1;
LAB_004c8dfe:
  param_2 = param_2 - 0.5;
  param_1 = param_1 - 0.5;
  puVar10 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar10 = 0x170003;
  puVar10[1] = 0;
  puVar10[2] = 0x6250625;
  iVar6 = *piVar1;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + 8));
  }
  puVar10 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  puVar10[1] = 0;
  *puVar10 = 0x2e0003;
  puVar10[2] = iVar6;
  puVar10 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar10 = 0x190003;
  puVar10[1] = 0;
  puVar10[2] = 0x20202;
  FUN_00443090(&PTR_PTR_01ed96d8,2);
  fVar9 = _DAT_01ed9700;
  fVar7 = param_2 + (float)param_4;
  fVar8 = param_1 + (float)param_5;
  fVar2 = (float)piVar1[1];
  fVar3 = (float)piVar1[2];
  fVar4 = (float)piVar1[3];
  fVar5 = (float)piVar1[4];
  if (DAT_01ed96e0 == (int *)0x0) {
    pfVar11 = (float *)0x0;
  }
  else {
    pfVar11 = (float *)(**(code **)(*DAT_01ed96e0 + 0x14))(0x90,0x10);
  }
  *pfVar11 = param_2;
  pfVar11[1] = param_1;
  pfVar11[2] = fVar9;
  pfVar11[3] = param_6;
  pfVar11[4] = fVar2;
  pfVar11[5] = fVar3;
  pfVar11[6] = fVar7;
  pfVar11[7] = param_1;
  pfVar11[8] = fVar9;
  pfVar11[9] = param_6;
  pfVar11[10] = fVar4;
  pfVar11[0xb] = fVar3;
  pfVar11[0xc] = param_2;
  pfVar11[0xd] = fVar8;
  pfVar11[0xe] = fVar9;
  pfVar11[0xf] = param_6;
  pfVar11[0x10] = fVar2;
  pfVar11[0x11] = fVar5;
  pfVar11[0x12] = param_2;
  pfVar11[0x13] = fVar8;
  pfVar11[0x14] = fVar9;
  pfVar11[0x15] = param_6;
  pfVar11[0x16] = fVar2;
  pfVar11[0x17] = fVar5;
  pfVar11[0x18] = fVar7;
  pfVar11[0x19] = param_1;
  pfVar11[0x1a] = fVar9;
  pfVar11[0x1b] = param_6;
  pfVar11[0x1c] = fVar4;
  pfVar11[0x1d] = fVar3;
  pfVar11[0x1e] = fVar7;
  pfVar11[0x1f] = fVar8;
  pfVar11[0x20] = fVar9;
  pfVar11[0x21] = param_6;
  pfVar11[0x22] = fVar4;
  pfVar11[0x23] = fVar5;
  puVar10 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar10[3] = 0;
  *puVar10 = 0x210006;
  puVar10[1] = 4;
  puVar10[2] = 2;
  puVar10[4] = 0x18;
  puVar10[5] = pfVar11;
  return;
}

