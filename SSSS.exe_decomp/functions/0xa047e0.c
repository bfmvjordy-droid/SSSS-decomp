// rea decompile_all
// name: FUN_00a047e0
// address: 0xa047e0
// body: available
// range: 0xa047e0-0xa04a31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a047e0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  float *pfVar7;
  int iStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float afStack_34 [4];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkcdPlanarGeometryPlanesCollection::vftable;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0x80000000;
  in_ECX[0xb] = 0;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  iVar4 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x18);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_009b2a50(0);
  }
  in_ECX[0xc] = uVar5;
  pfVar7 = afStack_34;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *param_1;
    param_1 = param_1 + 1;
    pfVar7 = pfVar7 + 1;
  }
  fStack_18 = fStack_18 + DAT_01b055f0;
  afStack_34[0] = afStack_34[0] - DAT_01b055f0;
  afStack_34[1] = afStack_34[1] - DAT_01b055f0;
  afStack_34[2] = afStack_34[2] - DAT_01b055f0;
  fStack_44 = (fStack_24 + DAT_01b055f0) - afStack_34[0];
  fStack_40 = (fStack_20 + DAT_01b055f0) - afStack_34[1];
  fStack_3c = (fStack_1c + DAT_01b055f0) - afStack_34[2];
  fStack_38 = fStack_18 - (afStack_34[3] - DAT_01b055f0);
  fVar1 = fStack_40;
  if (fStack_40 < fStack_44) {
    fVar1 = fStack_44;
  }
  fVar2 = fStack_3c;
  if (fStack_3c < fVar1) {
    fVar2 = fVar1;
  }
  fVar2 = fVar2 + _DAT_01b056e0;
  iVar4 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar4 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar4 < 0x18) {
      iVar4 = (int)uVar6 >> (0x17U - (char)iVar4 & 0x1f);
    }
    else {
      iVar4 = uVar6 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar6 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar4 ^ (uint)fVar2) &
            0x7fffffff ^ (uint)fVar2;
  }
  uVar6 = uVar6 + 1;
  if ((int)uVar6 < 1) {
    uVar6 = 1;
  }
  in_ECX[4] = afStack_34[0];
  uVar6 = uVar6 >> 1 | uVar6;
  in_ECX[5] = afStack_34[1];
  uVar6 = uVar6 | uVar6 >> 2;
  in_ECX[6] = afStack_34[2];
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = uVar6 >> 0x10 | uVar6;
  uVar6 = uVar6 - (uVar6 >> 1 & 0x55555555);
  uVar6 = (uVar6 >> 2 & 0x33333333) + (uVar6 & 0x33333333);
  iStack_48 = 1 << (0x17U - (char)(((uVar6 >> 4) + uVar6 & 0xf0f0f0f) * 0x1010101 >> 0x18) & 0x1f);
  in_ECX[7] = (float)iStack_48;
  if (param_2 != 0) {
    param_2 = param_2 + 6;
    if ((int)(in_ECX[10] & 0x3fffffff) < param_2) {
      iVar4 = (in_ECX[10] & 0x3fffffff) * 2;
      if (iVar4 <= param_2) {
        iVar4 = param_2;
      }
      FUN_009afb80(&iStack_48,&PTR_vftable_01b05524,in_ECX + 8,iVar4,0x40);
    }
  }
  FUN_00a01080();
  return;
}

