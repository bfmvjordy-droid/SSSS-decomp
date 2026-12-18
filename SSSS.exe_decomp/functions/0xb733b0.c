// rea decompile_all
// name: FUN_00b733b0
// address: 0xb733b0
// body: available
// range: 0xb733b0-0xb73521 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b733b0(int param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float *in_ECX;
  float unaff_ESI;
  float10 fVar4;
  undefined **ppuStack_58;
  float local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float fStack_44;
  float local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x28);
  local_30 = *(undefined4 *)(iVar1 + 0x20);
  local_2c = *(undefined4 *)(iVar1 + 0x24);
  local_28 = *(undefined4 *)(iVar1 + 0x28);
  local_24 = *(undefined4 *)(iVar1 + 0x2c);
  local_20 = -*(float *)(iVar1 + 0x20);
  local_1c = -*(float *)(iVar1 + 0x24);
  local_18 = -*(float *)(iVar1 + 0x28);
  local_14 = -*(float *)(iVar1 + 0x2c);
  local_50 = -*in_ECX;
  local_4c = 1e-06;
  local_54 = local_50;
  if (local_50 < 1e-06) {
    local_54 = 1e-06;
  }
  (**(code **)(*(int *)in_ECX[2] + 8))(&local_30);
  if (unaff_ESI <=
      *(float *)(iVar1 + 0x28) * local_40[0] +
      *(float *)(iVar1 + 0x20) * fStack_48 + *(float *)(iVar1 + 0x24) * fStack_44 +
      *(float *)(iVar1 + 0x2c)) {
    (**(code **)(*(int *)in_ECX[2] + 8))(&local_28,&fStack_48);
    if (*(float *)(iVar1 + 0x28) * fStack_48 +
        *(float *)(iVar1 + 0x20) * local_50 + *(float *)(iVar1 + 0x24) * local_4c +
        *(float *)(iVar1 + 0x2c) <= -(float)local_40) {
      ppuStack_58 = hkgpMesh::TriangleShape::vftable;
      local_54 = (float)iVar1;
      fVar4 = (float10)(**(code **)(*(int *)in_ECX[1] + 4))
                                 (in_ECX[2],&ppuStack_58,*(undefined1 *)((int)in_ECX + 0x11));
      fVar3 = (float10)*in_ECX;
      if ((!NAN(fVar4) && !NAN(fVar3)) && fVar4 < fVar3 != (fVar4 == fVar3)) {
        *(undefined1 *)(in_ECX + 4) = 1;
        piVar2 = (int *)in_ECX[3];
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
        }
        *(int *)(*piVar2 + piVar2[1] * 4) = iVar1;
        piVar2[1] = piVar2[1] + 1;
      }
    }
  }
  return 1;
}

