// rea decompile_all
// name: FUN_00bd76a0
// address: 0xbd76a0
// body: available
// range: 0xbd76a0-0xbd791d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd76a0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  uint *puVar3;
  
  iVar2 = in_ECX[0x34] + -1;
  if (-1 < iVar2) {
    do {
      FUN_009bd090();
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  in_ECX[0x34] = 0;
  if (-1 < (int)in_ECX[0x35]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x33],in_ECX[0x35] * 8);
  }
  in_ECX[0x33] = 0;
  in_ECX[0x35] = 0x80000000;
  iVar2 = in_ECX[0x22] + -1;
  if (-1 < iVar2) {
    puVar3 = (uint *)(iVar2 * 0x20 + 0x18 + in_ECX[0x21]);
    do {
      puVar3[-1] = 0;
      if (-1 < (int)*puVar3) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar3[-2],(*puVar3 & 0x3fffffff) * 2);
      }
      puVar3[-2] = 0;
      *puVar3 = 0x80000000;
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -8;
    } while (-1 < iVar2);
  }
  in_ECX[0x22] = 0;
  if (-1 < (int)in_ECX[0x23]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x21],in_ECX[0x23] << 5);
  }
  in_ECX[0x21] = 0;
  in_ECX[0x23] = 0x80000000;
  iVar2 = in_ECX[0x1f];
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    FUN_00ba30d0();
  }
  uVar1 = in_ECX[0x20];
  in_ECX[0x1f] = 0;
  if ((uVar1 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (in_ECX[0x1e],((uVar1 & 0x3fffffff) + uVar1 * 4) * 0x10);
  }
  in_ECX[0x1e] = 0;
  in_ECX[0x20] = 0x80000000;
  in_ECX[0x1c] = 0;
  if ((in_ECX[0x1d] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x1b],in_ECX[0x1d] << 4);
  }
  in_ECX[0x1b] = 0;
  in_ECX[0x1d] = 0x80000000;
  in_ECX[0x19] = 0;
  if ((in_ECX[0x1a] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x18],in_ECX[0x1a] << 4);
  }
  in_ECX[0x18] = 0;
  in_ECX[0x1a] = 0x80000000;
  in_ECX[0x16] = 0;
  if ((in_ECX[0x17] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x15],(in_ECX[0x17] & 0x3fffffff) * 0x30);
  }
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x13] = 0;
  if ((in_ECX[0x14] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x12],in_ECX[0x14] & 0x3fffffff);
  }
  in_ECX[0x12] = 0;
  in_ECX[0x14] = 0x80000000;
  in_ECX[0x10] = 0;
  if ((in_ECX[0x11] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xf],(in_ECX[0x11] & 0x3fffffff) * 2);
  }
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0x80000000;
  in_ECX[0xd] = 0;
  if ((in_ECX[0xe] & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xc],in_ECX[0xe] * 4);
  }
  in_ECX[0xe] = 0x80000000;
  in_ECX[0xc] = 0;
  in_ECX[4] = hkpShapeContainer::vftable;
  *in_ECX = hkBaseObject::vftable;
  return;
}

