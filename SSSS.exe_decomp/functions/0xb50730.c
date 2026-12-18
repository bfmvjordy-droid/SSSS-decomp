// rea decompile_all
// name: FUN_00b50730
// address: 0xb50730
// body: available
// range: 0xb50730-0xb5074c inclusive
// range: 0xb50750-0xb508b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b50730(void)

{
  undefined4 *in_ECX;
  int iVar1;
  int *piVar2;
  
  iVar1 = in_ECX[0x16] + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(in_ECX[0x15] + 8 + iVar1 * 0xc);
    do {
      piVar2[-1] = 0;
      if (-1 < *piVar2) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar2[-2],*piVar2 * 4);
      }
      piVar2[-2] = 0;
      *piVar2 = -0x80000000;
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -3;
    } while (-1 < iVar1);
  }
  in_ECX[0x16] = 0;
  if (-1 < (int)in_ECX[0x17]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x15],(in_ECX[0x17] & 0x3fffffff) * 0xc);
  }
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0x80000000;
  in_ECX[0x12] = 0;
  if (-1 < (int)in_ECX[0x13]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0x11],in_ECX[0x13] * 4);
  }
  in_ECX[0x11] = 0;
  in_ECX[0x13] = 0x80000000;
  iVar1 = in_ECX[0xe] + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(in_ECX[0xd] + 8 + iVar1 * 0xc);
    do {
      piVar2[-1] = 0;
      if (-1 < *piVar2) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar2[-2],*piVar2 * 8);
      }
      piVar2[-2] = 0;
      *piVar2 = -0x80000000;
      iVar1 = iVar1 + -1;
      piVar2 = piVar2 + -3;
    } while (-1 < iVar1);
  }
  in_ECX[0xe] = 0;
  if (-1 < (int)in_ECX[0xf]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(in_ECX[0xd],(in_ECX[0xf] & 0x3fffffff) * 0xc);
  }
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009ddb80();
  *in_ECX = hkgpAbstractMesh<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkContainerHeapAllocator>
            ::vftable;
  FUN_00b42140();
  FUN_00b40a40();
  FUN_00b420d0();
  FUN_00b40990();
  *in_ECX = hkBaseObject::vftable;
  return;
}

