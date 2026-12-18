// rea decompile_all
// name: FUN_00ce6730
// address: 0xce6730
// body: available
// range: 0xce6730-0xce68e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ce6730(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  LPVOID pvVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  int *piVar12;
  uint uVar13;
  int local_44;
  
  pvVar9 = TlsGetValue(DAT_022a13a8);
  iVar10 = *(int *)((int)pvVar9 + 0xc);
  uVar13 = param_3 * 0x20 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar9 + 8) < (int)uVar13) || (*(uint *)((int)pvVar9 + 0x10) < iVar10 + uVar13)
     ) {
    iVar10 = FUN_009bc150(uVar13);
  }
  else {
    *(uint *)((int)pvVar9 + 0xc) = iVar10 + uVar13;
  }
  if (0 < param_3) {
    local_44 = param_3;
    pfVar11 = (float *)(iVar10 + 0x18);
    piVar12 = param_2;
    do {
      iVar1 = *piVar12;
      iVar2 = piVar12[1];
      iVar3 = piVar12[2];
      iVar4 = piVar12[3];
      iVar5 = piVar12[4];
      iVar6 = piVar12[5];
      iVar7 = piVar12[6];
      iVar8 = piVar12[7];
      piVar12 = piVar12 + 8;
      local_44 = local_44 + -1;
      pfVar11[-6] = *(float *)(in_ECX + 0x120) * (float)iVar1 + *(float *)(in_ECX + 0xf0);
      pfVar11[-5] = *(float *)(in_ECX + 0x124) * (float)iVar2 + *(float *)(in_ECX + 0xf4);
      pfVar11[-4] = *(float *)(in_ECX + 0x128) * (float)iVar3 + *(float *)(in_ECX + 0xf8);
      pfVar11[-3] = (float)iVar4 * *(float *)(in_ECX + 300) + *(float *)(in_ECX + 0xfc);
      pfVar11[-2] = (float)iVar5 * *(float *)(in_ECX + 0x120) + *(float *)(in_ECX + 0xf0);
      pfVar11[-1] = (float)iVar6 * *(float *)(in_ECX + 0x124) + *(float *)(in_ECX + 0xf4);
      *pfVar11 = (float)iVar7 * *(float *)(in_ECX + 0x128) + *(float *)(in_ECX + 0xf8);
      pfVar11[1] = *(float *)(in_ECX + 300) * (float)iVar8 + *(float *)(in_ECX + 0xfc);
      pfVar11 = pfVar11 + 8;
    } while (local_44 != 0);
  }
  FUN_00ce60d0(param_1,iVar10,param_2,param_3,param_4,param_5);
  pvVar9 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar9 + 8) < (int)uVar13) || (uVar13 + iVar10 != *(int *)((int)pvVar9 + 0xc))
      ) || (*(int *)((int)pvVar9 + 0x14) == iVar10)) {
    FUN_009bc380(iVar10,uVar13);
    return;
  }
  *(int *)((int)pvVar9 + 0xc) = iVar10;
  return;
}

