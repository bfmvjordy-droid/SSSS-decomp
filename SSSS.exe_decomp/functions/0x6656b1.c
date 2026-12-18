// rea decompile_all
// name: FUN_006656b1
// address: 0x6656b1
// body: available
// range: 0x6656b1-0x665768 inclusive
// range: 0x665770-0x665872 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006656b1(void)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  int unaff_EBP;
  int iVar11;
  short *psVar12;
  undefined4 *puVar13;
  
  uVar4 = FUN_0051e850();
  iVar11 = *(int *)(unaff_EBP + 8);
  puVar13 = (undefined4 *)(unaff_EBP + -0xdc);
  for (iVar9 = 0x30; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  *(undefined4 *)(unaff_EBP + -0x10) = uVar4;
  iVar9 = 0;
  do {
    iVar5 = FUN_0051d5b0(0,iVar11);
    if (iVar5 == 0) break;
    iVar5 = FUN_0051d5b0(1,iVar11);
    if (iVar5 == 0) break;
    iVar9 = iVar9 + 1;
    iVar11 = iVar11 + 1;
  } while (iVar9 < 0xc);
  *(int *)(unaff_EBP + -4) = iVar9;
  if (0 < iVar9) {
    iVar11 = iVar11 + -1;
    *(int *)(unaff_EBP + -8) = iVar11;
    *(ushort *)(unaff_EBP + -0xd8) = (ushort)iVar11;
    iVar9 = FUN_00664ea0(0);
    if (iVar9 <= iVar11) {
      *(ushort *)(unaff_EBP + -0xd8) = (ushort)iVar11 | 0x8000;
    }
    iVar9 = FUN_00664ea0(1);
    if (iVar9 <= iVar11) {
      *(ushort *)(unaff_EBP + -0xd8) = *(ushort *)(unaff_EBP + -0xd8) | 0x8000;
    }
    psVar12 = (short *)(unaff_EBP + -0xd6);
    *(undefined4 *)(unaff_EBP + 8) = 6;
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -0xc) = 1;
    if (0 < *(int *)(unaff_EBP + -4)) {
      while( true ) {
        psVar6 = (short *)FUN_0051d5b0(0,iVar11);
        if (psVar6 == (short *)0x0) break;
        psVar7 = (short *)FUN_0051d5b0(1,iVar11);
        if (psVar7 == (short *)0x0) break;
        psVar8 = (short *)FUN_00664e30(0,*(undefined4 *)(unaff_EBP + -8));
        sVar2 = *psVar8;
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 2;
        *psVar12 = sVar2;
        sVar2 = *psVar6;
        if ((sVar2 == 0) && (*psVar7 == 0)) {
          uVar10 = *(uint *)(unaff_EBP + -0xc);
          psVar12 = psVar12 + 1;
        }
        else {
          sVar3 = *psVar7;
          *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
          psVar12[1] = sVar2;
          psVar12[2] = sVar3;
          uVar10 = *(uint *)(unaff_EBP + -0xc);
          *(uint *)(unaff_EBP + -0xdc) = *(uint *)(unaff_EBP + -0xdc) | uVar10 << 4 | uVar10 >> 0x1c
          ;
          psVar12 = psVar12 + 3;
        }
        sVar2 = psVar6[1];
        if (((((char)sVar2 != '\0') || (*(char *)((int)psVar6 + 3) != '\0')) ||
            ((char)psVar7[1] != '\0')) || (*(char *)((int)psVar7 + 3) != '\0')) {
          cVar1 = *(char *)((int)psVar6 + 3);
          *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
          *(char *)psVar12 = (char)sVar2;
          *(char *)((int)psVar12 + 1) = cVar1;
          *(char *)(psVar12 + 1) = (char)psVar7[1];
          *(char *)((int)psVar12 + 3) = *(char *)((int)psVar7 + 3);
          psVar12 = psVar12 + 2;
          *(uint *)(unaff_EBP + -0xdc) =
               *(uint *)(unaff_EBP + -0xdc) | uVar10 << 0x12 | uVar10 >> 0xe;
        }
        if (*(int *)(unaff_EBP + -8) < 1) break;
        *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + -1;
        iVar11 = *(int *)(unaff_EBP + -0x14) + 1;
        *(int *)(unaff_EBP + -0x14) = iVar11;
        *(uint *)(unaff_EBP + -0xc) = uVar10 << 1 | (uint)((int)uVar10 < 0);
        if (*(int *)(unaff_EBP + -4) <= iVar11) break;
        iVar11 = *(int *)(unaff_EBP + -8);
      }
      *(uint *)(unaff_EBP + -0xdc) = *(uint *)(unaff_EBP + -0xdc) | *(uint *)(unaff_EBP + -4);
      uVar4 = FUN_00663c30(*(undefined4 *)(unaff_EBP + -0x18),10,unaff_EBP + -0xdc,
                           *(undefined4 *)(unaff_EBP + 8));
      return uVar4;
    }
  }
  return 0;
}

