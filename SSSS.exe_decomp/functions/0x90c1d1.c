// rea decompile_all
// name: FUN_0090c1d1
// address: 0x90c1d1
// body: available
// range: 0x90c1d1-0x90c310 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0090c1d1(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *unaff_ESI;
  float *pfVar10;
  int local_130 [8];
  uint local_110;
  int local_10c;
  float local_108 [64];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_108 + 0x41));
  FUN_0091f234(unaff_ESI + 6,0xc,unaff_ESI + 9,0xc);
  iVar6 = (uint)*(byte *)((int)unaff_ESI + 0x15) * 0x24;
  FUN_0091f234(unaff_ESI[0xc],iVar6,unaff_ESI[0xd],iVar6);
  pfVar7 = (float *)unaff_ESI[0xc];
  if ((*(byte *)((int)unaff_ESI + 0x17) & 4) != 0) {
    (**(code **)(*(int *)*unaff_ESI + 0x3c))(((int *)*unaff_ESI)[1],unaff_ESI[6]);
  }
  if ((*(byte *)((int)unaff_ESI + 0x17) & 1) != 0) {
    local_110 = (uint)*(byte *)((int)unaff_ESI + 0x16);
    local_10c = 0;
    if (local_110 != 0) {
      fVar1 = (float)unaff_ESI[3];
      fVar2 = (float)unaff_ESI[8];
      pfVar9 = local_108;
      do {
        fVar3 = *pfVar7;
        iVar6 = 0;
        pfVar10 = pfVar9;
        do {
          iVar5 = iVar6 + 1;
          iVar6 = iVar6 + 1;
          *pfVar10 = pfVar7[iVar5] * fVar3 * fVar1 * fVar2;
          pfVar10 = pfVar10 + 1;
        } while (iVar6 < 8);
        local_130[local_10c] = (int)pfVar9;
        local_10c = local_10c + 1;
        pfVar7 = pfVar7 + 9;
        pfVar9 = pfVar10;
      } while (local_10c < (int)local_110);
    }
    if ((DAT_01ff4c18 != 0) &&
       (iVar6 = (**(code **)(*(int *)*unaff_ESI + 0x74))(((int *)*unaff_ESI)[1]), iVar6 == 0)) {
      FUN_0090b5ad(local_110,8,DAT_01ff4c18,local_130);
    }
    (**(code **)(*(int *)*unaff_ESI + 0x4c))(((int *)*unaff_ESI)[1],local_110,8,local_130);
  }
  if ((*(byte *)((int)unaff_ESI + 0x17) & 2) != 0) {
    piVar4 = (int *)*unaff_ESI;
    uVar8 = FUN_00e6bbf0();
    (**(code **)(*piVar4 + 0x48))(piVar4[1],uVar8);
  }
  *(byte *)((int)unaff_ESI + 0x17) = *(byte *)((int)unaff_ESI + 0x17) & 0xf8;
  __security_check_cookie((uint)local_8 ^ (uint)(local_108 + 0x41));
  return;
}

