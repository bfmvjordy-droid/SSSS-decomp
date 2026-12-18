// rea decompile_all
// name: FUN_004fc6e0
// address: 0x4fc6e0
// body: available
// range: 0x4fc6e0-0x4fc80e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004fc6e0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  int *in_ECX;
  char *pcVar7;
  bool bVar8;
  
  pcVar7 = "ValueNames";
  pbVar3 = param_1;
  do {
    bVar1 = *pbVar3;
    bVar8 = bVar1 < (byte)*pcVar7;
    if (bVar1 != *pcVar7) {
LAB_004fc710:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto joined_r0x004fc717;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar8 = bVar1 < (byte)pcVar7[1];
    if (bVar1 != pcVar7[1]) goto LAB_004fc710;
    pbVar3 = pbVar3 + 2;
    pcVar7 = pcVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
joined_r0x004fc717:
  do {
    if (iVar4 == 0) {
      FUN_004ecb50(param_2);
      if (in_ECX[3] != 0) {
        FUN_004fc6e0(param_1,param_2,param_3);
      }
      pcVar7 = (char *)in_ECX[1];
      pcVar6 = pcVar7;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      FUN_0040e0a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
      FUN_0040e0a0(&DAT_01a83a20,1);
      return 1;
    }
    pbVar3 = (byte *)in_ECX[1];
    pbVar5 = param_1;
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_004fc745:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004fc74a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_004fc745;
      pbVar5 = pbVar5 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_004fc74a:
    if (iVar4 == 0) {
      (**(code **)(*in_ECX + 4))(param_1,param_2,param_3);
      *(undefined1 *)((int)in_ECX + 9) = 1;
      return 1;
    }
    in_ECX = (int *)in_ECX[3];
    if (in_ECX == (int *)0x0) {
      return 0;
    }
    pcVar7 = "ValueNames";
    pbVar3 = param_1;
    do {
      bVar1 = *pbVar3;
      bVar8 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_004fc786:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto joined_r0x004fc717;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar8 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_004fc786;
      pbVar3 = pbVar3 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
  } while( true );
}

