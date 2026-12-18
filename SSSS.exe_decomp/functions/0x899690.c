// rea decompile_all
// name: FUN_00899690
// address: 0x899690
// body: available
// range: 0x899690-0x8998d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00899690(undefined4 param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_EAX;
  uint *puVar3;
  undefined4 uVar4;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = 0;
  puVar3 = (uint *)FUN_00893520(param_2,0x203c,&local_8);
  if (local_8 != 0) goto LAB_008998b3;
  if (in_EAX == (undefined4 *)0x0) {
    in_EAX = &DAT_01833f18;
  }
  puVar3[9] = (uint)in_EAX;
  *(undefined2 *)(puVar3 + 3) = 0x7fff;
  puVar3[0x80e] = param_2;
  FUN_00896a60(param_2);
  local_8 = FUN_00896dc0(param_1,puVar3,local_c);
  if (local_8 == 0) {
    uVar1 = puVar3[8];
    if (uVar1 != 0) {
      if (*(int *)(uVar1 + 0x1c) != 8) {
        *(undefined2 *)(uVar1 + 0x20) = *(undefined2 *)(uVar1 + 4);
      }
      uVar1 = puVar3[8];
      if (puVar3[1] != *(int *)(uVar1 + 0x40) + *(int *)(uVar1 + 0x34)) {
        *(undefined2 *)(uVar1 + 0x4084) = 1;
      }
      if ((*(int *)puVar3[9] != 0) &&
         ((uVar1 = puVar3[8], *(int *)(uVar1 + 0x34) != 0 || (*(int *)(uVar1 + 0x40) != 0)))) {
        if ((int)(short)puVar3[4] - (int)(short)puVar3[3] != (uint)*(ushort *)(uVar1 + 4)) {
          *(short *)(uVar1 + 4) = (short)puVar3[4] - (short)puVar3[3];
          *(undefined2 *)(puVar3[8] + 0x4084) = 1;
        }
        if (*(short *)(puVar3[8] + 8) != (short)puVar3[3]) {
          *(short *)(puVar3[8] + 8) = (short)puVar3[3];
          *(undefined2 *)(puVar3[8] + 0x4084) = 1;
        }
        if (*(short *)(puVar3[8] + 0xc) != *(short *)((int)puVar3 + 0x12)) {
          *(short *)(puVar3[8] + 0xc) = *(short *)((int)puVar3 + 0x12);
          *(undefined2 *)(puVar3[8] + 0x4084) = 1;
        }
        if (*(short *)(puVar3[8] + 0xe) != (short)puVar3[5]) {
          *(short *)(puVar3[8] + 0xe) = (short)puVar3[5];
          *(short *)(puVar3[8] + 10) = -(short)puVar3[5];
          *(undefined2 *)(puVar3[8] + 0x4084) = 1;
        }
        if ((int)(short)puVar3[5] + (int)*(short *)((int)puVar3 + 0x12) !=
            (uint)*(ushort *)(puVar3[8] + 6)) {
          *(short *)(puVar3[8] + 6) = (short)puVar3[5] + *(short *)((int)puVar3 + 0x12);
        }
      }
    }
    if ((*puVar3 & 1) != 0) {
      local_8 = ((*puVar3 & 0x20) != 0) + 0xb9;
      goto LAB_008998b3;
    }
    uVar1 = puVar3[8];
    if (uVar1 == 0) {
      local_8 = 3;
    }
    else {
      iVar2 = *(int *)(uVar1 + 0x58);
      if (iVar2 != 0) {
        uVar4 = FUN_00894f00(*(undefined4 *)(uVar1 + 0x4088),1,iVar2,iVar2 + 1,
                             *(undefined4 *)(uVar1 + 0x54),&local_8);
        *(undefined4 *)(puVar3[8] + 0x54) = uVar4;
        if (local_8 != 0) goto LAB_00899871;
        *(undefined1 *)(*(int *)(puVar3[8] + 0x58) + *(int *)(puVar3[8] + 0x54)) = 0;
      }
    }
    *param_3 = puVar3[8];
  }
  else {
LAB_00899871:
    FUN_00898360();
    FUN_00891fe0(param_2,puVar3[8]);
    puVar3[8] = 0;
  }
LAB_008998b3:
  if (puVar3 != (uint *)0x0) {
    FUN_00896a80();
    FUN_00891fe0(param_2,puVar3);
  }
  return local_8;
}

