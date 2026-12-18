// rea decompile_all
// name: FUN_00e2e510
// address: 0xe2e510
// body: available
// range: 0xe2e510-0xe2e6d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe2e6d4 to 0xe2d230 FUN_00e2d230 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e2e510(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int iStack_c;
  int *piStack_8;
  
  *in_ECX = hkxMaterial::vftable;
  in_ECX[0x2b] = 0;
  if (-1 < (int)in_ECX[0x2c]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x2a],in_ECX[0x2c] * 8);
  }
  in_ECX[0x2a] = 0;
  in_ECX[0x2c] = 0x80000000;
  if (in_ECX[0x1f] != 0) {
    FUN_00536040();
  }
  in_ECX[0x1f] = 0;
  iStack_c = in_ECX[0x1d] + -1;
  if (-1 < iStack_c) {
    piStack_8 = (int *)(in_ECX[0x1c] + iStack_c * 4);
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
  in_ECX[0x1d] = 0;
  if (-1 < (int)in_ECX[0x1e]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x1c],in_ECX[0x1e] * 4);
  }
  in_ECX[0x1c] = 0;
  in_ECX[0x1e] = 0x80000000;
  iStack_c = in_ECX[7] + -1;
  if (-1 < iStack_c) {
    piStack_8 = (int *)(in_ECX[6] + iStack_c * 0xc);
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
      piStack_8 = piStack_8 + -3;
    } while (-1 < iStack_c);
  }
  in_ECX[7] = 0;
  if (-1 < (int)in_ECX[8]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[6],(in_ECX[8] & 0x3fffffff) * 0xc);
  }
  in_ECX[6] = 0;
  in_ECX[8] = 0x80000000;
  FUN_009bd090();
  FUN_00e2d230();
  return;
}

