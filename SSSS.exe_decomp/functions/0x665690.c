// rea decompile_all
// name: FUN_00665690
// address: 0x665690
// body: available
// range: 0x665690-0x6656b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00665690(int param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  uint *puVar10;
  uint uVar11;
  uint uStack_e0;
  ushort uStack_dc;
  short asStack_da [95];
  int local_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  uint uStack_8;
  
  local_1c = FUN_00667b90();
  if (local_1c == 0) {
    return 0;
  }
  uVar3 = FUN_0051e850();
  puVar10 = &uStack_e0;
  for (iVar8 = 0x30; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  uVar11 = 0;
  uStack_14 = uVar3;
  do {
    iVar8 = FUN_0051d5b0(0,param_1);
    if ((iVar8 == 0) || (iVar8 = FUN_0051d5b0(1,param_1), iVar8 == 0)) break;
    uVar11 = uVar11 + 1;
    param_1 = param_1 + 1;
  } while ((int)uVar11 < 0xc);
  if (0 < (int)uVar11) {
    iVar8 = param_1 + -1;
    uStack_dc = (ushort)iVar8;
    iStack_c = iVar8;
    uStack_8 = uVar11;
    iVar4 = FUN_00664ea0(0);
    if (iVar4 <= iVar8) {
      uStack_dc = (ushort)iVar8 | 0x8000;
    }
    iVar4 = FUN_00664ea0(1);
    if (iVar4 <= iVar8) {
      uStack_dc = uStack_dc | 0x8000;
    }
    psVar9 = asStack_da;
    param_1 = 6;
    iStack_18 = 0;
    uStack_10 = 1;
    if (0 < (int)uStack_8) {
      do {
        psVar5 = (short *)FUN_0051d5b0(0,iVar8);
        if (psVar5 == (short *)0x0) break;
        psVar6 = (short *)FUN_0051d5b0(1,iVar8);
        if (psVar6 == (short *)0x0) break;
        psVar7 = (short *)FUN_00664e30(0,iStack_c);
        *psVar9 = *psVar7;
        if ((*psVar5 == 0) && (*psVar6 == 0)) {
          psVar9 = psVar9 + 1;
          param_1 = param_1 + 2;
        }
        else {
          sVar2 = *psVar6;
          psVar9[1] = *psVar5;
          psVar9[2] = sVar2;
          uStack_e0 = uStack_e0 | uStack_10 << 4 | uStack_10 >> 0x1c;
          psVar9 = psVar9 + 3;
          param_1 = param_1 + 6;
        }
        uVar11 = uStack_10;
        if (((((char)psVar5[1] != '\0') || (*(char *)((int)psVar5 + 3) != '\0')) ||
            ((char)psVar6[1] != '\0')) || (*(char *)((int)psVar6 + 3) != '\0')) {
          cVar1 = *(char *)((int)psVar5 + 3);
          param_1 = param_1 + 4;
          *(char *)psVar9 = (char)psVar5[1];
          *(char *)((int)psVar9 + 1) = cVar1;
          *(char *)(psVar9 + 1) = (char)psVar6[1];
          *(char *)((int)psVar9 + 3) = *(char *)((int)psVar6 + 3);
          psVar9 = psVar9 + 2;
          uStack_e0 = uStack_e0 | uVar11 << 0x12 | uVar11 >> 0xe;
        }
        if (iStack_c < 1) break;
        iVar8 = iStack_c + -1;
        iStack_18 = iStack_18 + 1;
        uStack_10 = uVar11 << 1 | (uint)((int)uVar11 < 0);
        iStack_c = iVar8;
      } while (iStack_18 < (int)uStack_8);
      uStack_e0 = uStack_e0 | uStack_8;
      uVar3 = FUN_00663c30(local_1c,10,&uStack_e0,param_1);
      return uVar3;
    }
  }
  return 0;
}

