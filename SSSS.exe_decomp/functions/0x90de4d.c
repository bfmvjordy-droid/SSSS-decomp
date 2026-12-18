// rea decompile_all
// name: FUN_0090de4d
// address: 0x90de4d
// body: available
// range: 0x90de4d-0x90dfee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0090de4d(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar6 = param_1;
  puVar1 = *(undefined4 **)(param_1 + 4);
  iVar7 = puVar1[10];
  if (iVar7 != 0) {
    if ((iVar7 != 1) && ((iVar7 != 2 || (iVar7 = FUN_0090dda2(param_1), iVar7 == 0))))
    goto LAB_0090dec2;
    FUN_0099bf29(puVar1[8],&param_1);
    if (param_1 != 0) {
      if (param_1 == 1) {
        puVar1[10] = 1;
        goto LAB_0090dec2;
      }
      if (param_1 == 2) {
        iVar7 = FUN_00923db5(puVar1[1],puVar1[2]);
        if (iVar7 == 0) {
          pcVar2 = (char *)puVar1[1];
          if ((((*pcVar2 == 'C') && (pcVar2[1] == 'P')) && (pcVar2[2] == 'K')) && (pcVar2[3] == ' ')
             ) {
            uVar3 = puVar1[0xc];
            uVar4 = puVar1[0xb];
            uVar5 = *puVar1;
            FUN_0090dd6d(puVar1,*(undefined4 *)(iVar6 + 0x18));
            iVar7 = FUN_0090e453(uVar4,uVar3,uVar5,*(undefined4 *)(iVar6 + 0x18));
            *(int *)(iVar6 + 4) = iVar7;
            if (iVar7 == 0) {
              return 3;
            }
            iVar7 = FUN_0090e4fd(iVar6);
            return (-(uint)(iVar7 != 0) & 2) + 1;
          }
          FUN_0091ebbb(0,"E2011041901:Illegal AWB file.");
        }
        else {
          iVar7 = FUN_00924057(puVar1[1],puVar1[2]);
          if (iVar7 <= (int)puVar1[2]) {
            if (puVar1[8] != 0) {
              FUN_0099d2a7(puVar1[8]);
              puVar1[8] = 0;
            }
            puVar1[10] = 3;
            goto LAB_0090dec2;
          }
          if (*(int *)(iVar6 + 0x18) != 0) {
            puVar1[2] = iVar7 + 3 + (iVar7 + 3 >> 0x1f & 3U) & 0xfffffffc;
            FUN_008dd854(puVar1[9]);
            iVar8 = FUN_008dd826(puVar1[2] + 4);
            puVar1[9] = iVar8;
            iVar7 = puVar1[2];
            uVar9 = iVar8 + 3U & 0xfffffffc;
            puVar1[1] = uVar9;
            iVar7 = FUN_0099d0f0(puVar1[8],puVar1[4],*(undefined4 *)(iVar6 + 8),0,0,iVar7,
                                 iVar7 >> 0x1f,uVar9,iVar7,iVar7 >> 0x1f);
            if (iVar7 == 0) goto LAB_0090dec2;
          }
        }
        goto LAB_0090debb;
      }
      if (param_1 != 3) goto LAB_0090dec2;
      if (puVar1[8] != 0) {
        FUN_0099c04d(puVar1[8],puVar1 + 0xe);
      }
    }
    if (puVar1[8] != 0) {
      FUN_0099d2a7(puVar1[8]);
      puVar1[8] = 0;
    }
  }
LAB_0090debb:
  puVar1[10] = 4;
LAB_0090dec2:
  return *(int *)(&DAT_01b03c6c + puVar1[10] * 4);
}

