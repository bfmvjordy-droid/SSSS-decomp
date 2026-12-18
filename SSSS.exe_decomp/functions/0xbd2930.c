// rea decompile_all
// name: FUN_00bd2930
// address: 0xbd2930
// body: available
// range: 0xbd2930-0xbd2955 inclusive
// range: 0xbd2960-0xbd2ae0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbd2adc to 0xbc51f0 FUN_00bc51f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd2930(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int local_8;
  
  *in_ECX = hkpStorageExtendedMeshShape::vftable;
  in_ECX[4] = hkpStorageExtendedMeshShape::vftable;
  local_8 = 0;
  if (0 < (int)in_ECX[0x3d]) {
    do {
      piVar1 = *(int **)(in_ECX[0x3c] + local_8 * 4);
      if (*(short *)((int)piVar1 + 6) != 0) {
        do {
          uVar2 = piVar1[1];
          uVar5 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar4 = piVar1[1];
          if (uVar2 == uVar4) {
            piVar1[1] = uVar5;
            uVar4 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar4 != uVar2);
        if ((uVar5 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)in_ECX[0x3d]);
  }
  iVar3 = in_ECX[0x32];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    FUN_00bc47a0();
  }
  in_ECX[0x32] = 0;
  local_8 = 0;
  if (0 < (int)in_ECX[0x40]) {
    do {
      piVar1 = *(int **)(in_ECX[0x3f] + local_8 * 4);
      if (*(short *)((int)piVar1 + 6) != 0) {
        do {
          uVar2 = piVar1[1];
          uVar5 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar4 = piVar1[1];
          if (uVar2 == uVar4) {
            piVar1[1] = uVar5;
            uVar4 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar4 != uVar2);
        if ((uVar5 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < (int)in_ECX[0x40]);
  }
  in_ECX[0x2c] = &DAT_0246d96c;
  in_ECX[0x40] = 0;
  if ((in_ECX[0x41] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x3f],in_ECX[0x41] * 4);
  }
  in_ECX[0x3f] = 0;
  in_ECX[0x41] = 0x80000000;
  in_ECX[0x3d] = 0;
  if ((in_ECX[0x3e] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x3c],in_ECX[0x3e] * 4);
  }
  in_ECX[0x3c] = 0;
  in_ECX[0x3e] = 0x80000000;
  FUN_00bc51f0();
  return;
}

