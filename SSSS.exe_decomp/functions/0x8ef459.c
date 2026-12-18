// rea decompile_all
// name: FUN_008ef459
// address: 0x8ef459
// body: available
// range: 0x8ef459-0x8ef65c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_008ef459(int *param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  undefined4 local_9;
  char local_5;
  
  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar6 < 0) {
LAB_008ef49c:
    piVar2 = (int *)FUN_008eeb03(iVar6);
    uVar1 = *(undefined1 *)(param_2 + 0x18);
    local_9 = CONCAT31(local_9._1_3_,uVar1);
    local_10 = *(int *)(param_2 + 0x1c);
    iVar4 = *(int *)(param_2 + 0x24);
    local_5 = *(char *)((int)param_1 + 0xd);
    *piVar2 = iVar6;
    piVar2[2] = *(int *)(param_2 + 8);
    piVar2[3] = *(int *)(param_2 + 0xc);
    piVar2[4] = *(int *)(param_2 + 0x10);
    piVar2[5] = param_1[2];
    *(char *)(piVar2 + 0x2d) = (char)param_1[3];
    *(undefined1 *)((int)piVar2 + 0xb5) = *(undefined1 *)((int)param_1 + 0xe);
    iVar6 = param_1[1];
    piVar2[6] = 0;
    piVar2[9] = iVar6;
    piVar2[7] = local_10;
    iVar6 = *(int *)(param_2 + 0x20);
    piVar2[0x2b] = -1;
    piVar2[0x2c] = -1;
    *(char *)((int)piVar2 + 0xb6) = local_5;
    *(undefined1 *)(piVar2 + 0x2e) = uVar1;
    piVar2[8] = iVar6;
    *(byte *)((int)piVar2 + 0xbb) = *(byte *)(param_2 + 0x23) & 0x3f;
    piVar2[0x30] = *param_1;
    piVar2[0x15] = 0x3f800000;
    piVar2[0xc] = param_4;
    *(undefined2 *)((int)piVar2 + 0xb9) = 0;
    *(undefined2 *)(piVar2 + 10) = 0;
    *(undefined1 *)((int)piVar2 + 0xa5) = 0;
    if (iVar4 == 0) {
      iVar4 = param_3;
    }
    piVar2[0xb] = iVar4;
    piVar5 = piVar2 + 0x35;
    piVar3 = piVar2 + 0x31;
    iVar6 = 8;
    do {
      *(undefined2 *)piVar3 = 0xffff;
      *piVar5 = 0;
      local_14 = DAT_01ff4548;
      piVar3 = (int *)((int)piVar3 + 2);
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    DAT_01ff4548 = DAT_01ff4548 + 1;
    FUN_008ed0f5(piVar2[0xb],local_24);
    FUN_008ed9cf(piVar2[0xb],local_24,piVar2[0xc]);
    iVar6 = DAT_01ff4558;
    FUN_008ee3d3(local_24);
    FUN_008e9631(iVar6,piVar2 + 0xd,piVar2 + 6,1);
    iVar4 = FUN_008ef377(iVar6);
    if (iVar4 == 0) {
      if ((((*(int *)(iVar6 + 0x138) == 0) ||
           (iVar6 = *(int *)(*(int *)(iVar6 + 0x138) + 0x14), iVar6 == 0x7fffffff)) || (iVar6 != 1))
         || (piVar2[0xd] != 0)) {
        iVar6 = FUN_008eebe3(local_14,local_9);
        if (iVar6 == 0) {
          if (local_5 == '\0') {
            FUN_008eeba1();
            piVar2 = (int *)0x0;
          }
        }
        else {
          piVar2[1] = iVar6;
          if ((-1 < *piVar2) && (iVar6 = FUN_008ee378(), iVar6 != 0)) {
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          }
        }
      }
      else {
        uVar7 = FUN_008f4679(piVar2[0x30]);
        FUN_0091ebd3(0,
                     "E2015012302:Canceled the allocation of voice, because the 3D source handle and listener handle are not set to the CriAtomExPlayerHn. (PlaybackId:0x%08X)"
                     ,uVar7);
      }
    }
  }
  else {
    if (iVar6 < DAT_01ff4538) {
      if (0 < *(int *)(DAT_01ff453c + iVar6 * 8)) goto LAB_008ef49c;
      pcVar8 = "W2011012702:Specified group is limiting the number of voices to 0.";
      uVar7 = 1;
    }
    else {
      pcVar8 = "E2009120702:Invalid group number.";
      uVar7 = 0;
    }
    FUN_0091ebbb(uVar7,pcVar8);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}

