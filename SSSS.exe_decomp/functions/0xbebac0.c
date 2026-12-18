// rea decompile_all
// name: FUN_00bebac0
// address: 0xbebac0
// body: available
// range: 0xbebac0-0xbebafc inclusive
// range: 0xbebb00-0xbebb7c inclusive
// range: 0xbebb80-0xbebbf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bebac0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *in_ECX;
  int iVar5;
  uint *puVar6;
  int local_4;
  
  in_ECX[2] = param_1;
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpCollisionDispatcher::vftable;
  iVar5 = 0x3f;
  iVar2 = (int)in_ECX + 0xb45;
  do {
    *(undefined2 *)(iVar2 + -1) = 0;
    iVar2 = iVar2 + 0x14;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  iVar5 = 0x11;
  iVar2 = (int)in_ECX + 0x1a0d;
  do {
    *(undefined2 *)(iVar2 + -1) = 0;
    *(undefined1 *)(iVar2 + 1) = 0;
    *(undefined4 *)(iVar2 + -0x15) = 0;
    *(undefined4 *)(iVar2 + -0x11) = 0;
    *(undefined4 *)(iVar2 + -0xd) = 0;
    *(undefined4 *)(iVar2 + -9) = 0;
    iVar2 = iVar2 + 0x40;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  in_ECX[0x835] = 0;
  in_ECX[0x836] = 0;
  in_ECX[0x837] = 0x80000000;
  in_ECX[0x838] = 0;
  in_ECX[0x839] = 0;
  in_ECX[0x83a] = 0;
  in_ECX[0x83b] = 0;
  *(undefined1 *)(in_ECX + 0x834) = 0;
  *(undefined1 *)((int)in_ECX + 0x20d3) = 1;
  in_ECX[0x40d] = 0;
  *(undefined1 *)((int)in_ECX + 0x20d2) = 0;
  piVar3 = in_ECX + 3;
  local_4 = 8;
  do {
    param_1 = 8;
    do {
      *piVar3 = param_2;
      if ((param_2 != 0) && (*(short *)(param_2 + 6) != 0)) {
        do {
          uVar1 = *(uint *)(param_2 + 4);
          LOCK();
          uVar4 = *(uint *)(param_2 + 4);
          if (uVar1 == uVar4) {
            *(uint *)(param_2 + 4) = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
            uVar4 = uVar1;
          }
          else {
          }
          UNLOCK();
        } while (uVar4 != uVar1);
      }
      piVar3 = piVar3 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  uVar4 = 1;
  puVar6 = in_ECX + 0x44;
  iVar2 = 0x23;
  do {
    *puVar6 = uVar4;
    puVar6 = puVar6 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00bea780();
  *(undefined1 *)((int)in_ECX + 0x20d1) = 0;
  return;
}

