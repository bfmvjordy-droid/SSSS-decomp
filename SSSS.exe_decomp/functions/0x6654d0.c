// rea decompile_all
// name: FUN_006654d0
// address: 0x6654d0
// body: available
// range: 0x6654d0-0x6654f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006654d0(int param_1)

{
  char cVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  short *psVar9;
  uint *puVar10;
  uint uStack_dc;
  ushort uStack_d8;
  short asStack_d6 [93];
  int local_1c;
  short *psStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  local_1c = FUN_00667b90();
  if (local_1c == 0) {
    return 0;
  }
  uStack_c = FUN_0051e850();
  puVar10 = &uStack_dc;
  for (iVar6 = 0x30; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  uStack_d8 = (ushort)param_1;
  iVar6 = FUN_00664ea0(0);
  if (iVar6 <= param_1) {
    uStack_d8 = (ushort)param_1 | 0x8000;
  }
  iVar6 = FUN_00664ea0(1);
  if (iVar6 <= param_1) {
    uStack_d8 = uStack_d8 | 0x8000;
  }
  psVar9 = asStack_d6;
  uVar8 = 6;
  uStack_10 = 0;
  iStack_8 = 0x12;
  while ((psStack_14 = (short *)FUN_0051d5b0(0,param_1), psStack_14 != (short *)0x0 &&
         (psVar3 = (short *)FUN_0051d5b0(1,param_1), psVar3 != (short *)0x0))) {
    psVar4 = (short *)FUN_00664e30(0,param_1);
    psVar7 = psStack_14;
    *psVar9 = *psVar4;
    if ((*psVar7 == 0) && (*psVar3 == 0)) {
      uVar8 = uVar8 + 2;
      psVar9 = psVar9 + 1;
    }
    else {
      sVar2 = *psVar3;
      psVar9[1] = *psVar7;
      psVar9[2] = sVar2;
      uStack_dc = uStack_dc | 1 << ((byte)iStack_8 - 0xe & 0x1f);
      psVar7 = psStack_14;
      uVar8 = uVar8 + 6;
      psVar9 = psVar9 + 3;
    }
    if (((((char)psVar7[1] != '\0') || (*(char *)((int)psVar7 + 3) != '\0')) ||
        ((char)psVar3[1] != '\0')) || (*(char *)((int)psVar3 + 3) != '\0')) {
      cVar1 = *(char *)((int)psVar7 + 3);
      *(char *)psVar9 = (char)psVar7[1];
      *(char *)((int)psVar9 + 1) = cVar1;
      *(char *)(psVar9 + 1) = (char)psVar3[1];
      *(char *)((int)psVar9 + 3) = *(char *)((int)psVar3 + 3);
      psVar9 = psVar9 + 2;
      uVar8 = uVar8 + 4;
      uStack_dc = uStack_dc | 1 << ((byte)iStack_8 & 0x1f);
    }
    uStack_10 = uStack_10 + 1;
    iStack_8 = iStack_8 + 1;
    if ((param_1 < 1) || (param_1 = param_1 + -1, 0x1d < iStack_8)) break;
  }
  if ((int)uStack_10 < 1) {
    return 0;
  }
  for (; (uVar8 & 3) != 0; uVar8 = uVar8 + 1) {
  }
  uStack_dc = uStack_dc | uStack_10;
  uVar5 = FUN_00663c30(local_1c,10,&uStack_dc,uVar8);
  return uVar5;
}

