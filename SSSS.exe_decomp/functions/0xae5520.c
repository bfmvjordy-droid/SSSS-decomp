// rea decompile_all
// name: FUN_00ae5520
// address: 0xae5520
// body: available
// range: 0xae5520-0xae5754 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00ae5520(float *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int *in_ECX;
  uint *puVar7;
  byte bVar8;
  byte local_2c;
  
  uVar4 = (((int)param_1[1] << 0x10 | (uint)param_1[1] >> 0x10) ^
           ((uint)param_1[2] >> 3 | (int)param_1[2] << 0x1d) ^ (uint)*param_1) & 0xfffffffe;
  iVar5 = FUN_009ddf10(uVar4);
  uVar2 = in_ECX[1];
  if (in_ECX[5] < iVar5) {
    if (uVar2 == (in_ECX[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524);
    }
    pfVar6 = (float *)(in_ECX[1] * 0x10 + *in_ECX);
    *pfVar6 = *param_1;
    pfVar6[1] = param_1[1];
    pfVar6[2] = param_1[2];
    pfVar6[3] = param_1[3];
    in_ECX[1] = in_ECX[1] + 1;
    iVar5 = in_ECX[7];
    if (in_ECX[7] == (in_ECX[8] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 6,8);
    }
    puVar7 = (uint *)(in_ECX[6] + in_ECX[7] * 8);
    in_ECX[7] = in_ECX[7] + 1;
    *puVar7 = uVar2;
    puVar7[1] = 0xffffffff;
    FUN_009dde90(&PTR_vftable_01b05524,uVar4,iVar5);
    return uVar2;
  }
  piVar1 = in_ECX + 6;
  iVar5 = *(int *)(in_ECX[3] + 4 + iVar5 * 8) * 8;
  puVar7 = (uint *)(in_ECX[6] + iVar5);
  while( true ) {
    pfVar6 = (float *)(*puVar7 * 0x10 + *in_ECX);
    local_2c = 2;
    if (param_1[1] != pfVar6[1]) {
      local_2c = 0;
    }
    if (param_1[2] == pfVar6[2]) {
      bVar8 = 4;
    }
    else {
      bVar8 = 0;
    }
    if ((byte)(bVar8 | local_2c | *param_1 == *pfVar6) == 7) break;
    if ((int)puVar7[1] < 0) {
      if (uVar2 == (in_ECX[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524);
      }
      pfVar6 = (float *)(in_ECX[1] * 0x10 + *in_ECX);
      *pfVar6 = *param_1;
      pfVar6[1] = param_1[1];
      pfVar6[2] = param_1[2];
      pfVar6[3] = param_1[3];
      in_ECX[1] = in_ECX[1] + 1;
      iVar3 = in_ECX[7];
      if (in_ECX[7] == (in_ECX[8] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar1,8);
      }
      puVar7 = (uint *)(*piVar1 + in_ECX[7] * 8);
      in_ECX[7] = in_ECX[7] + 1;
      iVar5 = *piVar1 + iVar5;
      *puVar7 = uVar2;
      puVar7[1] = *(uint *)(iVar5 + 4);
      *(int *)(iVar5 + 4) = iVar3;
      return uVar2;
    }
    puVar7 = (uint *)(*piVar1 + puVar7[1] * 8);
  }
  return *puVar7;
}

