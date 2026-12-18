// rea decompile_all
// name: FUN_009bef10
// address: 0x9bef10
// body: available
// range: 0x9bef10-0x9bef39 inclusive
// range: 0x9bef40-0x9bf17c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bef10(undefined4 param_1,int param_2,int param_3,float param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined1 local_100 [256];
  
  if (param_3 != 0) {
    if (1 < param_3) {
      iVar6 = param_3 + -1;
      do {
        FUN_009b8270(param_1,&DAT_018669b0);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    uVar7 = 0;
    iVar8 = 0;
    puVar5 = (uint *)(param_2 + 0x34);
    iVar6 = 2;
    do {
      uVar1 = puVar5[-1];
      if ((uVar1 != 0) && (iVar8 = iVar8 + 1, uVar7 < uVar1)) {
        uVar7 = uVar1;
      }
      uVar1 = *puVar5;
      if ((uVar1 != 0) && (iVar8 = iVar8 + 1, uVar7 < uVar1)) {
        uVar7 = uVar1;
      }
      uVar1 = puVar5[1];
      if ((uVar1 != 0) && (iVar8 = iVar8 + 1, uVar7 < uVar1)) {
        uVar7 = uVar1;
      }
      uVar1 = puVar5[2];
      if ((uVar1 != 0) && (iVar8 = iVar8 + 1, uVar7 < uVar1)) {
        uVar7 = uVar1;
      }
      uVar1 = puVar5[3];
      if ((uVar1 != 0) && (iVar8 = iVar8 + 1, uVar7 < uVar1)) {
        uVar7 = uVar1;
      }
      uVar1 = puVar5[4];
      if ((uVar1 != 0) && (iVar8 = iVar8 + 1, uVar7 < uVar1)) {
        uVar7 = uVar1;
      }
      puVar5 = puVar5 + 6;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    FUN_009ce520(local_100,200,"%s(%i)",*(undefined4 *)(param_2 + 0x7c),uVar7);
    if (uVar7 < 2) {
      FUN_009ce520(local_100,200,&DAT_0185f720,*(undefined4 *)(param_2 + 0x7c));
    }
    else if (param_4 == 1.0) {
      FUN_009ce520(local_100,200,"%s (%i)",*(undefined4 *)(param_2 + 0x7c),uVar7);
    }
    else {
      fVar2 = (float)(int)uVar7;
      if ((int)uVar7 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      FUN_009ce520(local_100,200,"%s (%4.1f)",*(undefined4 *)(param_2 + 0x7c),
                   (double)(fVar2 * param_4));
    }
    FUN_009b8270(param_1,"%-32s",local_100);
    iVar6 = 3;
    do {
      FUN_009b8270(param_1,&DAT_018669b0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (iVar8 < 1) {
      FUN_009b8270(param_1,"% 12.3f\n",0);
    }
    else {
      iVar6 = 0;
      do {
        uVar1 = *(uint *)(param_2 + 0x30 + iVar6 * 4);
        if (uVar1 != 0) {
          fVar2 = *(float *)(param_2 + iVar6 * 4) * param_4;
          if (uVar1 < uVar7) {
            fVar4 = (float)(int)uVar7;
            if ((int)uVar7 < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            fVar3 = (float)(int)uVar1;
            if ((int)uVar1 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            fVar2 = (fVar4 / fVar3) * fVar2;
          }
          iVar8 = iVar8 + -1;
          if (iVar8 == 0) {
            pcVar9 = "% 12.3f\n";
          }
          else {
            pcVar9 = "% 12.3f: ";
          }
          FUN_009b8270(param_1,pcVar9,(double)fVar2);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0xc);
    }
  }
  iVar6 = 0;
  if (0 < *(int *)(param_2 + 100)) {
    do {
      FUN_009bef10(param_1,*(undefined4 *)(*(int *)(param_2 + 0x60) + iVar6 * 4),param_3 + 1,param_4
                  );
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_2 + 100));
  }
  return;
}

