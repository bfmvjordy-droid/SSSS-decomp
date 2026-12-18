// rea decompile_all
// name: FUN_00e1c8b0
// address: 0xe1c8b0
// body: available
// range: 0xe1c8b0-0xe1ca39 inclusive
// range: 0xe1ca40-0xe1cae1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1c8b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  LPVOID pvVar10;
  int iVar11;
  int in_ECX;
  float *pfVar12;
  uint uVar13;
  undefined1 local_e0 [8];
  int local_d8;
  undefined1 local_cc [16];
  undefined1 *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [128];
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [36];
  
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar5 = "TtUpdateComponents";
    uVar8 = rdtsc();
    puVar5[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar5 + 3;
  }
  local_bc = local_b0;
  local_b4 = 0x80000020;
  local_28 = 0x80000020;
  local_30 = local_24;
  local_b8 = 0;
  local_2c = 0;
  cVar4 = *(char *)(*(int *)(in_ECX + 0x1c) + 0x20);
  pvVar10 = TlsGetValue(DAT_022a13a8);
  local_d8 = *(int *)((int)pvVar10 + 0xc);
  uVar13 = cVar4 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar10 + 8) < (int)uVar13) ||
     (*(uint *)((int)pvVar10 + 0x10) < local_d8 + uVar13)) {
    local_d8 = FUN_009bc150(uVar13);
  }
  else {
    *(uint *)((int)pvVar10 + 0xc) = local_d8 + uVar13;
  }
  uVar3 = *(undefined4 *)(param_1 + 8);
  FUN_00e1c280(uVar3,param_2);
  FUN_00e1b110(uVar3,local_cc);
  FUN_00e1c780(uVar3,local_cc);
  FUN_00e1b150(uVar3,local_e0);
  FUN_00e1b1d0(uVar3,local_cc,local_e0);
  FUN_00e1bfc0(uVar3,local_cc,&local_bc);
  FUN_00e1b420(uVar3,param_2,param_4);
  FUN_00e1b220(uVar3,param_3);
  iVar9 = local_d8;
  iVar6 = *(int *)(in_ECX + 0x1c);
  iVar11 = 0;
  if ('\0' < *(char *)(iVar6 + 0x20)) {
    iVar7 = *param_5;
    pfVar12 = *(float **)(iVar6 + 0x8c);
    do {
      iVar1 = iVar11 * 4;
      iVar2 = iVar11 * 4;
      iVar11 = iVar11 + 1;
      *(float *)(iVar7 + -4 + iVar11 * 4) =
           (*(float *)(local_bc + iVar1) + *(float *)(local_d8 + iVar2)) / *pfVar12;
      pfVar12 = pfVar12 + 10;
    } while (iVar11 < *(char *)(iVar6 + 0x20));
  }
  cVar4 = *(char *)(iVar6 + 0x20);
  pvVar10 = TlsGetValue(DAT_022a13a8);
  uVar13 = cVar4 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar10 + 8) < (int)uVar13) ||
      (uVar13 + iVar9 != *(int *)((int)pvVar10 + 0xc))) || (*(int *)((int)pvVar10 + 0x14) == iVar9))
  {
    FUN_009bc380(iVar9,uVar13);
  }
  else {
    *(int *)((int)pvVar10 + 0xc) = iVar9;
  }
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar5 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar5 = &DAT_0186626c;
    uVar8 = rdtsc();
    puVar5[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar5 + 3;
  }
  FUN_00e1e040();
  return;
}

