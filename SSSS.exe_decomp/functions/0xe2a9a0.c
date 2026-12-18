// rea decompile_all
// name: FUN_00e2a9a0
// address: 0xe2a9a0
// body: available
// range: 0xe2a9a0-0xe2ac73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2a9a0(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iStack_c;
  int *piStack_8;
  
  iVar5 = in_ECX[0x11] + -1;
  if (-1 < iVar5) {
    puVar6 = (uint *)(in_ECX[0x10] + 8 + iVar5 * 0xc);
    do {
      puVar6[-1] = 0;
      if (-1 < (int)*puVar6) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar6[-2],(*puVar6 & 0x3fffffff) * 2);
      }
      puVar6[-2] = 0;
      *puVar6 = 0x80000000;
      iVar5 = iVar5 + -1;
      puVar6 = puVar6 + -3;
    } while (-1 < iVar5);
  }
  in_ECX[0x11] = 0;
  if (-1 < (int)in_ECX[0x12]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x10],(in_ECX[0x12] & 0x3fffffff) * 0xc);
  }
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0xe] = 0;
  if (-1 < (int)in_ECX[0xf]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xd],in_ECX[0xf] * 4);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0x80000000;
  iStack_c = in_ECX[0xb] + -1;
  if (-1 < iStack_c) {
    piStack_8 = (int *)(in_ECX[10] + iStack_c * 4);
    do {
      piVar1 = (int *)*piStack_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      iStack_c = iStack_c + -1;
      *piStack_8 = 0;
      piStack_8 = piStack_8 + -1;
    } while (-1 < iStack_c);
  }
  in_ECX[0xb] = 0;
  if (-1 < (int)in_ECX[0xc]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[10],in_ECX[0xc] * 4);
  }
  in_ECX[10] = 0;
  in_ECX[0xc] = 0x80000000;
  iStack_c = in_ECX[8] + -1;
  if (-1 < iStack_c) {
    piStack_8 = (int *)(in_ECX[7] + iStack_c * 4);
    do {
      piVar1 = (int *)*piStack_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      iStack_c = iStack_c + -1;
      *piStack_8 = 0;
      piStack_8 = piStack_8 + -1;
    } while (-1 < iStack_c);
  }
  in_ECX[8] = 0;
  if (-1 < (int)in_ECX[9]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[7],in_ECX[9] * 4);
  }
  in_ECX[7] = 0;
  in_ECX[9] = 0x80000000;
  if (in_ECX[6] != 0) {
    FUN_00536040();
  }
  in_ECX[6] = 0;
  iStack_c = in_ECX[4] + -1;
  if (-1 < iStack_c) {
    piStack_8 = (int *)(in_ECX[3] + iStack_c * 4);
    do {
      piVar1 = (int *)*piStack_8;
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar4 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) {
            piVar1[1] = uVar4;
            uVar3 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar3 != uVar2);
        if ((uVar4 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      iStack_c = iStack_c + -1;
      *piStack_8 = 0;
      piStack_8 = piStack_8 + -1;
    } while (-1 < iStack_c);
  }
  in_ECX[4] = 0;
  if (-1 < (int)in_ECX[5]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[3],in_ECX[5] * 4);
  }
  in_ECX[3] = 0;
  in_ECX[5] = 0x80000000;
  if (in_ECX[2] != 0) {
    FUN_00536040();
  }
  in_ECX[2] = 0;
  *in_ECX = hkBaseObject::vftable;
  return;
}

