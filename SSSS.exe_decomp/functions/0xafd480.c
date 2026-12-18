// rea decompile_all
// name: FUN_00afd480
// address: 0xafd480
// body: available
// range: 0xafd480-0xafd772 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afd480(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_EAX;
  float *in_ECX;
  float *pfVar9;
  float *unaff_ESI;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar3 = 1.3611281e+38;
  local_30 = 1.3611281e+38;
  local_2c = 1.3611281e+38;
  local_28 = 1.3611281e+38;
  local_24 = 1.3611281e+38;
  fVar8 = -1.3611281e+38;
  local_40 = -1.3611281e+38;
  local_3c = -1.3611281e+38;
  local_38 = -1.3611281e+38;
  local_34 = -1.3611281e+38;
  fVar1 = fVar3;
  fVar2 = fVar3;
  if (0 < param_2) {
    pfVar9 = (float *)(param_1 + 8);
    do {
      fVar1 = pfVar9[-2];
      fVar2 = pfVar9[-1];
      fVar3 = *pfVar9;
      pfVar9 = (float *)((int)pfVar9 + param_3);
      fVar6 = in_EAX[2] * fVar3 + fVar2 * in_EAX[1] + *in_EAX * fVar1;
      fVar5 = in_EAX[6] * fVar3 + in_EAX[5] * fVar2 + in_EAX[4] * fVar1;
      fVar4 = fVar3 * in_EAX[10] + in_EAX[8] * fVar1 + in_EAX[9] * fVar2;
      fVar1 = fVar6;
      if (local_30 <= fVar6) {
        fVar1 = local_30;
      }
      fVar2 = fVar5;
      if (local_2c <= fVar5) {
        fVar2 = local_2c;
      }
      fVar3 = fVar4;
      if (local_28 <= fVar4) {
        fVar3 = local_28;
      }
      fVar7 = DAT_01b055e0;
      if (local_24 <= DAT_01b055e0) {
        fVar7 = local_24;
      }
      if (fVar6 < local_40) {
        fVar6 = local_40;
      }
      if (fVar5 < local_3c) {
        fVar5 = local_3c;
      }
      if (fVar4 < local_38) {
        fVar4 = local_38;
      }
      fVar8 = DAT_01b055e0;
      if (DAT_01b055e0 < local_34) {
        fVar8 = local_34;
      }
      param_2 = param_2 + -1;
      local_40 = fVar6;
      local_3c = fVar5;
      local_38 = fVar4;
      local_34 = fVar8;
      local_30 = fVar1;
      local_2c = fVar2;
      local_28 = fVar3;
      local_24 = fVar7;
    } while (param_2 != 0);
  }
  fVar5 = _DAT_01b056e0 * (local_40 + fVar1);
  fVar4 = (local_3c + fVar2) * _DAT_01b056e0;
  fVar6 = _DAT_01b056e0 * (local_38 + fVar3);
  *unaff_ESI = local_40 - fVar1;
  unaff_ESI[1] = local_3c - fVar2;
  unaff_ESI[2] = local_38 - fVar3;
  unaff_ESI[3] = fVar8 - local_24;
  fVar7 = _DAT_01b056e0;
  *unaff_ESI = (local_40 - fVar1) * _DAT_01b056e0;
  unaff_ESI[1] = (local_3c - fVar2) * fVar7;
  unaff_ESI[2] = (local_38 - fVar3) * fVar7;
  unaff_ESI[3] = (fVar8 - local_24) * fVar7;
  *in_ECX = *in_EAX * fVar5;
  in_ECX[1] = in_EAX[1] * fVar5;
  in_ECX[2] = in_EAX[2] * fVar5;
  in_ECX[3] = in_EAX[3] * fVar5;
  *in_ECX = in_EAX[4] * fVar4 + *in_ECX;
  in_ECX[1] = in_EAX[5] * fVar4 + in_ECX[1];
  in_ECX[2] = in_EAX[6] * fVar4 + in_ECX[2];
  in_ECX[3] = in_EAX[7] * fVar4 + in_ECX[3];
  *in_ECX = in_EAX[8] * fVar6 + *in_ECX;
  in_ECX[1] = in_EAX[9] * fVar6 + in_ECX[1];
  in_ECX[2] = in_EAX[10] * fVar6 + in_ECX[2];
  in_ECX[3] = fVar6 * in_EAX[0xb] + in_ECX[3];
  return;
}

