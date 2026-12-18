// rea decompile_all
// name: FUN_006654f1
// address: 0x6654f1
// body: available
// range: 0x6654f1-0x665569 inclusive
// range: 0x665570-0x66568f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006654f1(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  int unaff_EBP;
  short *psVar10;
  undefined4 *puVar11;
  
  uVar3 = FUN_0051e850();
  iVar8 = *(int *)(unaff_EBP + 8);
  puVar11 = (undefined4 *)(unaff_EBP + -0xd8);
  for (iVar6 = 0x30; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(undefined4 *)(unaff_EBP + -8) = uVar3;
  *(int *)(unaff_EBP + 8) = iVar8;
  *(ushort *)(unaff_EBP + -0xd4) = (ushort)iVar8;
  iVar6 = FUN_00664ea0(0);
  if (iVar6 <= iVar8) {
    *(ushort *)(unaff_EBP + -0xd4) = (ushort)iVar8 | 0x8000;
  }
  iVar6 = FUN_00664ea0(1);
  if (iVar6 <= iVar8) {
    *(ushort *)(unaff_EBP + -0xd4) = *(ushort *)(unaff_EBP + -0xd4) | 0x8000;
  }
  psVar10 = (short *)(unaff_EBP + -0xd2);
  uVar9 = 6;
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0x12;
  while( true ) {
    iVar6 = FUN_0051d5b0(0,iVar8);
    *(int *)(unaff_EBP + -0x10) = iVar6;
    if ((iVar6 == 0) || (psVar4 = (short *)FUN_0051d5b0(1,iVar8), psVar4 == (short *)0x0)) break;
    psVar5 = (short *)FUN_00664e30(0,*(undefined4 *)(unaff_EBP + 8));
    psVar7 = *(short **)(unaff_EBP + -0x10);
    *psVar10 = *psVar5;
    if ((*psVar7 == 0) && (*psVar4 == 0)) {
      iVar8 = *(int *)(unaff_EBP + -4);
      uVar9 = uVar9 + 2;
      psVar10 = psVar10 + 1;
    }
    else {
      sVar2 = *psVar4;
      iVar8 = *(int *)(unaff_EBP + -4);
      psVar10[1] = *psVar7;
      psVar10[2] = sVar2;
      psVar7 = *(short **)(unaff_EBP + -0x10);
      *(uint *)(unaff_EBP + -0xd8) = *(uint *)(unaff_EBP + -0xd8) | 1 << ((char)iVar8 - 0xeU & 0x1f)
      ;
      uVar9 = uVar9 + 6;
      psVar10 = psVar10 + 3;
    }
    if (((((char)psVar7[1] != '\0') || (*(char *)((int)psVar7 + 3) != '\0')) ||
        ((char)psVar4[1] != '\0')) || (*(char *)((int)psVar4 + 3) != '\0')) {
      cVar1 = *(char *)((int)psVar7 + 3);
      *(char *)psVar10 = (char)psVar7[1];
      *(char *)((int)psVar10 + 1) = cVar1;
      *(char *)(psVar10 + 1) = (char)psVar4[1];
      *(char *)((int)psVar10 + 3) = *(char *)((int)psVar4 + 3);
      psVar10 = psVar10 + 2;
      uVar9 = uVar9 + 4;
      *(uint *)(unaff_EBP + -0xd8) = *(uint *)(unaff_EBP + -0xd8) | 1 << ((byte)iVar8 & 0x1f);
    }
    *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
    *(int *)(unaff_EBP + -4) = iVar8 + 1;
    if ((*(int *)(unaff_EBP + 8) < 1) ||
       (*(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + -1, 0x1d < iVar8 + 1)) break;
    iVar8 = *(int *)(unaff_EBP + 8);
  }
  if ((int)*(uint *)(unaff_EBP + -0xc) < 1) {
    return 0;
  }
  for (; (uVar9 & 3) != 0; uVar9 = uVar9 + 1) {
  }
  *(uint *)(unaff_EBP + -0xd8) = *(uint *)(unaff_EBP + -0xd8) | *(uint *)(unaff_EBP + -0xc);
  uVar3 = FUN_00663c30(*(undefined4 *)(unaff_EBP + -0x18),10,unaff_EBP + -0xd8,uVar9);
  return uVar3;
}

