// rea decompile_all
// name: FUN_0095f050
// address: 0x95f050
// body: available
// range: 0x95f050-0x95f25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095f050(int param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  code *pcVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar8 = (int)(short)param_3[3];
  iVar5 = (int)*(short *)((int)param_3 + 0xe);
  FUN_0095ef10(param_3);
  iVar3 = *(int *)(in_EAX + 0x18);
  iVar11 = *(int *)(in_EAX + 0x1c);
  iVar4 = *(int *)(in_ECX + 0x15dc) * -0x20;
  if (iVar4 <= iVar3) {
    iVar4 = (*(int *)(in_ECX + 0x1464) * 0x10 + *(int *)(in_ECX + 0x15dc) * -0x10) * 2 + -0x20;
    if (iVar3 <= iVar4) goto LAB_0095f0c9;
  }
  *(int *)(in_ECX + 0x16b0) = *(int *)(in_ECX + 0x16b0) + 1;
  iVar3 = iVar4;
LAB_0095f0c9:
  iVar4 = *(int *)(in_ECX + 0x15d8) * -0x20;
  if ((iVar11 < iVar4) ||
     (iVar4 = (*(int *)(in_ECX + 0x1468) * 0x10 + *(int *)(in_ECX + 0x15d8) * -0x10) * 2 + -0x20,
     iVar4 < iVar11)) {
    *(int *)(in_ECX + 0x16b0) = *(int *)(in_ECX + 0x16b0) + 1;
    iVar11 = iVar4;
  }
  if (iVar3 < 0) {
    uVar6 = -((int)((4 - iVar3 >> 0x1f & 7U) + (4 - iVar3)) >> 3);
  }
  else {
    uVar6 = (int)((iVar3 + 4 >> 0x1f & 7U) + iVar3 + 4) >> 3;
  }
  if (iVar11 < 0) {
    uVar10 = -((int)((4 - iVar11 >> 0x1f & 7U) + (4 - iVar11)) >> 3);
  }
  else {
    uVar10 = (int)((iVar11 + 4 >> 0x1f & 7U) + iVar11 + 4) >> 3;
  }
  iVar4 = param_2[1];
  pcVar1 = (code *)(&PTR_FUN_0185eadc)[(uVar6 & 1) + (uVar10 & 1) * 2];
  iVar11 = ((int)uVar10 / 2 >> 1) * iVar8 + ((int)uVar6 / 2 >> 1) + *param_2;
  uVar7 = (int)uVar6 / 2 & 1;
  pcVar2 = (code *)(&PTR_FUN_0185eadc)[uVar7 + ((int)uVar10 / 2 & 1U) * 2];
  iVar9 = in_ECX + 0x134c;
  *(int *)(in_ECX + 0x136c) = iVar8;
  *(int *)(in_ECX + 0x1364) = param_1;
  iVar3 = *param_3 + iVar11;
  *(int *)(in_ECX + 0x1370) = iVar3;
  *(uint *)(in_ECX + 0x1374) = iVar3 + uVar7 + iVar8;
  (*pcVar2)(iVar9);
  *(int *)(in_ECX + 0x1364) = param_1 + 0x40;
  iVar11 = param_3[1] + iVar11;
  *(int *)(in_ECX + 0x1370) = iVar11;
  *(uint *)(in_ECX + 0x1374) = iVar11 + uVar7 + iVar8;
  (*pcVar2)(iVar9);
  *(int *)(in_ECX + 0x136c) = iVar5;
  *(int *)(in_ECX + 0x1364) = param_1 + 0x80;
  iVar4 = param_3[2] + ((int)uVar10 >> 1) * iVar5 + ((int)uVar6 >> 1) + iVar4;
  *(int *)(in_ECX + 0x1370) = iVar4;
  *(uint *)(in_ECX + 0x1374) = iVar4 + (uVar6 & 1) + iVar5;
  (*pcVar1)(iVar9);
  *(int *)(in_ECX + 0x1364) = param_1 + 0xc0;
  *(int *)(in_ECX + 0x1370) = *(int *)(in_ECX + 0x1370) + 1;
  *(int *)(in_ECX + 0x1374) = *(int *)(in_ECX + 0x1374) + 1;
  (*pcVar1)(iVar9);
  *(int *)(in_ECX + 0x1370) = *(int *)(in_ECX + 0x1370) + iVar5 + -1;
  *(int *)(in_ECX + 0x1374) = *(int *)(in_ECX + 0x1374) + iVar5 + -1;
  *(int *)(in_ECX + 0x1364) = param_1 + 0x100;
  (*pcVar1)(iVar9);
  *(int *)(in_ECX + 0x1370) = *(int *)(in_ECX + 0x1370) + 1;
  *(int *)(in_ECX + 0x1374) = *(int *)(in_ECX + 0x1374) + 1;
  *(int *)(in_ECX + 0x1364) = param_1 + 0x140;
  (*pcVar1)(iVar9);
  return;
}

