// rea decompile_all
// name: FUN_00c5cb20
// address: 0xc5cb20
// body: available
// range: 0xc5cb20-0xc5cd28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c5cb20(int param_1,int param_2,int *param_3,undefined1 param_4,undefined2 *param_5)

{
  int *piVar1;
  LPVOID pvVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_8;
  
  piVar1 = param_3;
  pvVar2 = TlsGetValue(DAT_022a13a8);
  puVar3 = *(undefined2 **)((int)pvVar2 + 0xc);
  if ((*(int *)((int)pvVar2 + 8) < 0x100) || (*(undefined2 **)((int)pvVar2 + 0x10) < puVar3 + 0x80))
  {
    puVar3 = (undefined2 *)FUN_009bc150(0x100);
  }
  else {
    *(undefined2 **)((int)pvVar2 + 0xc) = puVar3 + 0x80;
  }
  iVar4 = 0;
  iVar6 = param_3[2] + param_3[1];
  local_8 = 0;
  if (iVar6 != 0) {
    iVar4 = *(int *)(*(int *)(in_ECX + 0xc) + 0xe8);
    if (puVar3 == (undefined2 *)0x0) {
      puVar5 = (undefined2 *)0x0;
    }
    else {
      iVar7 = param_3[3];
      *puVar3 = 0xf;
      *(undefined1 *)(puVar3 + 1) = 1;
      puVar3[2] = 0x50;
      puVar3[3] = 0xffff;
      puVar3[8] = 0xffff;
      *(undefined4 *)(puVar3 + 10) = 0;
      *(undefined4 *)(puVar3 + 0xc) = 0;
      *(undefined4 *)(puVar3 + 0x18) = *(undefined4 *)(param_2 + 0x50);
      *(undefined4 *)(puVar3 + 0x1a) = *(undefined4 *)(param_2 + 0x54);
      *(undefined4 *)(puVar3 + 0x1c) = *(undefined4 *)(param_2 + 0x58);
      *(undefined4 *)(puVar3 + 0x1e) = *(undefined4 *)(param_2 + 0x5c);
      *(int *)(puVar3 + 0x16) = param_1 + iVar7 * 4;
      puVar3[8] = 0;
      puVar3[0x12] = 0;
      *(undefined1 *)(puVar3 + 0x15) = 0;
      puVar3[0x13] = (short)iVar6;
      puVar3[0x14] = (short)iVar4;
      *(undefined4 *)(puVar3 + 0x10) = 0;
      *(undefined1 *)((int)puVar3 + 1) = 1;
      *(undefined1 *)(puVar3 + 0x22) = param_4;
      puVar5 = puVar3;
    }
    puVar5[0x12] = 0;
    local_8 = 1;
    iVar4 = (iVar6 + -1) / iVar4 + 1;
  }
  iVar6 = *(int *)(*(int *)(in_ECX + 0xc) + 0xec);
  iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0xe8);
  if (iVar7 <= iVar6) {
    iVar7 = iVar6;
  }
  iVar4 = FUN_00c959c0(iVar4,iVar7);
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  if (local_8 != 0) {
    piVar8 = (int *)(puVar3 + 10);
    param_3 = (int *)local_8;
    do {
      piVar8[3] = iVar4;
      *piVar8 = *piVar1;
      *(undefined2 *)(piVar8 + -1) = *(undefined2 *)(*piVar1 + 0x20);
      piVar8[2] = *(int *)(*(int *)(in_ECX + 0xc) + 0x6c);
      FUN_009b0780(piVar8 + -5,1);
      piVar8 = piVar8 + 0x14;
      param_3 = (int *)((int)param_3 + -1);
    } while (param_3 != (int *)0x0);
  }
  if (param_5 != (undefined2 *)0x0) {
    *param_5 = 0xe;
    *(undefined1 *)(param_5 + 1) = 2;
    param_5[3] = 0xffff;
    param_5[2] = 0x30;
    param_5[8] = puVar3[8];
    *(undefined4 *)(param_5 + 10) = *(undefined4 *)(puVar3 + 10);
    *(undefined4 *)(param_5 + 0xc) = *(undefined4 *)(puVar3 + 0xc);
    *(undefined4 *)(param_5 + 0xe) = *(undefined4 *)(puVar3 + 0xe);
    param_5[8] = puVar3[8];
    *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(puVar3 + 0x10);
  }
  *(undefined4 *)(param_5 + 10) = *(undefined4 *)(puVar3 + 10);
  pvVar2 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar2 + 8) < 0x100) || (puVar3 + 0x80 != *(undefined2 **)((int)pvVar2 + 0xc))
      ) || (*(undefined2 **)((int)pvVar2 + 0x14) == puVar3)) {
    FUN_009bc380(puVar3,0x100);
    return;
  }
  *(undefined2 **)((int)pvVar2 + 0xc) = puVar3;
  return;
}

