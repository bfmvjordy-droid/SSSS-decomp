// rea decompile_all
// name: FUN_00e2d8d0
// address: 0xe2d8d0
// body: available
// range: 0xe2d8d0-0xe2da6a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe2da66 to 0xe2d230 FUN_00e2d230 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2d8d0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int iStack_c;
  int *piStack_8;
  
  *in_ECX = hkxNode::vftable;
  FUN_009bd090();
  in_ECX[0x15] = 0;
  if ((in_ECX[0x16] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x14],in_ECX[0x16] * 4);
  }
  in_ECX[0x14] = 0;
  in_ECX[0x16] = 0x80000000;
  iVar1 = in_ECX[0x12];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_009bd090();
  }
  in_ECX[0x12] = 0;
  if ((in_ECX[0x13] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x11],in_ECX[0x13] * 8);
  }
  in_ECX[0x11] = 0;
  in_ECX[0x13] = 0x80000000;
  iStack_c = in_ECX[0xf] + -1;
  if (-1 < iStack_c) {
    piStack_8 = (int *)(in_ECX[0xe] + iStack_c * 4);
    do {
      piVar2 = (int *)*piStack_8;
      if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
        do {
          uVar3 = piVar2[1];
          uVar5 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          uVar4 = piVar2[1];
          if (uVar3 == uVar4) {
            piVar2[1] = uVar5;
            uVar4 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar4 != uVar3);
        if ((uVar5 & 0xffff) == 0) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      iStack_c = iStack_c + -1;
      *piStack_8 = 0;
      piStack_8 = piStack_8 + -1;
    } while (-1 < iStack_c);
  }
  in_ECX[0xf] = 0;
  if ((in_ECX[0x10] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xe],in_ECX[0x10] * 4);
  }
  in_ECX[0xe] = 0;
  in_ECX[0x10] = 0x80000000;
  in_ECX[0xc] = 0;
  if ((in_ECX[0xd] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xb],in_ECX[0xd] << 6);
  }
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0x80000000;
  if (in_ECX[10] != 0) {
    FUN_00536040();
  }
  in_ECX[10] = 0;
  FUN_009bd090();
  FUN_00e2d230();
  return;
}

