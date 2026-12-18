// rea decompile_all
// name: FUN_009b2020
// address: 0x9b2020
// body: available
// range: 0x9b2020-0x9b20ae inclusive
// range: 0x9b20b0-0x9b2329 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009b2020(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short *psVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  byte bVar5;
  int in_ECX;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int local_98;
  int local_94;
  undefined4 local_90;
  
  pvVar3 = TlsGetValue(DAT_022a21dc);
  if (pvVar3 == (LPVOID)0x0) {
    iVar7 = *(int *)(in_ECX + 0x54);
  }
  else {
    pvVar3 = TlsGetValue(DAT_022a21dc);
    iVar7 = (int)*(char *)((int)pvVar3 + in_ECX + 0xfe);
  }
  local_98 = (int)*(char *)(iVar7 * 0x16 + 0x90 + in_ECX);
  pcVar6 = (char *)(iVar7 * 0x16 + 0x90 + in_ECX);
  if (-1 < local_98) {
LAB_009b20b4:
    piVar8 = (int *)(param_2 + 0x34 + local_98 * 0x14);
    pcVar6 = pcVar6 + 1;
    if (piVar8[4] == 0) goto code_r0x009b20c6;
    iVar7 = piVar8[2];
    puVar10 = (undefined4 *)(iVar7 * 0x80 + *piVar8);
    puVar11 = &local_90;
    for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    iVar7 = iVar7 + 1;
    piVar8[2] = iVar7;
    if (iVar7 == piVar8[1]) {
      piVar8[2] = 0;
    }
    piVar8[4] = piVar8[4] + -1;
    iVar7 = (**(code **)(in_ECX + 0x1c))(in_ECX,param_2,&local_90,param_4);
    if (iVar7 == 1) {
      FUN_009b1e30(&local_90);
      FUN_009b0050(local_98,param_2);
    }
    psVar1 = (short *)(param_2 + (uint)local_90._1_1_ * 2);
    *psVar1 = *psVar1 + 1;
    goto LAB_009b207d;
  }
LAB_009b207a:
  local_98 = -1;
LAB_009b207d:
  if ((param_1 != -1) && (param_1 != local_98)) {
    FUN_009b0050(param_1,param_2);
  }
  if (-1 < local_98) {
    FUN_009afdc0(param_2);
    return 0;
  }
  iVar7 = *(int *)(in_ECX + 0x4c);
  local_98 = 0;
  iVar4 = *(int *)(in_ECX + 0x50);
  iVar12 = 0;
  local_94 = 0;
  if (iVar7 < iVar4) {
    if (1 < iVar4 - iVar7) {
      iVar4 = ((iVar4 - iVar7) - 2U >> 1) + 1;
      piVar8 = (int *)(param_2 + 0x58 + iVar7 * 0x14);
      iVar7 = iVar7 + iVar4 * 2;
      do {
        local_98 = local_98 + piVar8[-5];
        iVar12 = local_94 + *piVar8;
        piVar8 = piVar8 + 10;
        iVar4 = iVar4 + -1;
        local_94 = iVar12;
      } while (iVar4 != 0);
    }
    iVar4 = 0;
    if (iVar7 < *(int *)(in_ECX + 0x50)) {
      iVar4 = *(int *)(param_2 + 0x44 + iVar7 * 0x14);
    }
    if (iVar4 + local_98 + iVar12 != 0) goto LAB_009b2273;
  }
  uVar9 = 0;
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    do {
      if ((*(short *)(param_2 + iVar7 * 2) < 1) &&
         (*(int *)(param_2 + 0x44 + (*(int *)(in_ECX + 0x30) + iVar7) * 0x14) == 0)) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
      }
      bVar5 = (byte)iVar7;
      iVar7 = iVar7 + 1;
      uVar9 = uVar9 | iVar4 << (bVar5 & 0x1f);
    } while (iVar7 < *(int *)(in_ECX + 0x24));
  }
  if ((*(uint *)(param_2 + 0x20) & uVar9) == 0) {
    pvVar3 = TlsGetValue(DAT_022a21dc);
    if (pvVar3 != (LPVOID)0x0) {
      if (*(short *)(param_2 + 0x2a + *(char *)(in_ECX + 0xfe) * 2) != 0) {
        psVar1 = (short *)(param_2 + 0x2a + *(char *)(in_ECX + 0xfe) * 2);
        *psVar1 = *psVar1 + -1;
        FUN_009b6d10(*(undefined4 *)(in_ECX + 0x78 + *(char *)(in_ECX + 0xfe) * 4),1);
      }
      goto LAB_009b2266;
    }
    if (uVar9 != 0) goto LAB_009b2218;
  }
  else {
LAB_009b2266:
    if ((uVar9 != 0) || (*(int *)(param_2 + 0x24) == 1)) {
LAB_009b2273:
      if (param_3 == 1) {
        FUN_009afdc0(param_2);
        return 1;
      }
      pvVar3 = TlsGetValue(DAT_022a21dc);
      iVar7 = (int)*(char *)((int)pvVar3 + in_ECX + 0xfe);
      psVar1 = (short *)(param_2 + 0x2a + iVar7 * 2);
      *psVar1 = *psVar1 + 1;
      FUN_009afdc0(param_2);
      pvVar3 = TlsGetValue(DAT_022a7d4c);
      puVar10 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar10 = "TtNoJobAvailable";
        uVar2 = rdtsc();
        puVar10[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar10 + 3;
      }
      FUN_009b6d00(*(undefined4 *)(in_ECX + 0x78 + iVar7 * 4));
      pvVar3 = TlsGetValue(DAT_022a7d4c);
      puVar10 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar10 = &DAT_0186626c;
        uVar2 = rdtsc();
        puVar10[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar10 + 3;
      }
      return 0xffffffff;
    }
  }
  FUN_009afe90(param_2);
LAB_009b2218:
  FUN_009afdc0(param_2);
  return 2;
code_r0x009b20c6:
  local_98 = (int)*pcVar6;
  if (local_98 < 0) goto LAB_009b207a;
  goto LAB_009b20b4;
}

