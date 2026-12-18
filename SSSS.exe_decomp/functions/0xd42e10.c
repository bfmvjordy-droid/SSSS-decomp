// rea decompile_all
// name: FUN_00d42e10
// address: 0xd42e10
// body: available
// range: 0xd42e10-0xd4302f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d42e10(int *param_1)

{
  undefined1 uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_EAX;
  int iVar7;
  undefined4 *in_EDX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [16];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_70 [12];
  undefined1 *local_40;
  undefined1 *local_3c;
  
  local_130 = *(float *)(in_EAX + 0x20);
  local_12c = *(float *)(in_EAX + 0x24);
  local_128 = *(float *)(in_EAX + 0x28);
  local_124 = *(float *)(in_EAX + 0x2c);
  puVar8 = in_EDX;
  puVar9 = local_70;
  for (iVar7 = 0x18; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  iVar7 = *(int *)(in_EAX + 0x14);
  *param_1 = *param_1 + -0x10;
  pfVar2 = (float *)*param_1;
  uVar1 = *(undefined1 *)(iVar7 + 10);
  local_114 = (float)((uint)*(ushort *)(iVar7 + 6) * 0x20 + 0x30 + iVar7);
  local_f8 = in_EDX[0x16];
  local_f4 = in_EDX[0x15];
  local_134 = (float)in_EDX[0x13];
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined2 *)(pfVar2 + 1) = (undefined2)local_f4;
  *(undefined2 *)((int)pfVar2 + 6) = (undefined2)local_f8;
  pfVar2[2] = local_114;
  *(undefined1 *)pfVar2 = 1;
  pfVar2[3] = local_134;
  *(undefined1 *)((int)pfVar2 + 1) = uVar1;
  *param_1 = (int)(pfVar2 + 4);
  bVar10 = in_EDX[0x15] == 0;
  if (bVar10) {
    FUN_00c9e1d0(in_EDX[0xd]);
    fVar5 = -local_130;
    local_3c = local_f0;
    fVar6 = -local_12c;
    fVar3 = -local_128;
  }
  else {
    FUN_00c9e1d0(in_EDX[0xc]);
    local_40 = local_f0;
    fVar3 = local_128;
    fVar5 = local_130;
    fVar6 = local_12c;
  }
  local_110 = *(float *)(iVar7 + 0x40);
  local_10c = *(float *)(iVar7 + 0x44);
  local_108 = *(float *)(iVar7 + 0x48);
  local_104 = *(float *)(iVar7 + 0x4c);
  fVar4 = local_108 * fVar3 + local_10c * fVar6 + fVar5 * local_110;
  local_150 = -(fVar5 - local_110 * fVar4);
  local_14c = -(fVar6 - local_10c * fVar4);
  local_148 = -(fVar3 - local_108 * fVar4);
  local_144 = -(local_124 - fVar4 * local_104);
  FUN_00c42a20(&local_150,bVar10,param_1);
  local_e0 = local_e0 + local_150;
  local_134 = (float)((uint)local_134 & 0xffffff00);
  local_dc = local_dc + local_14c;
  local_d8 = local_d8 + local_148;
  local_d4 = local_d4 + local_144;
  FUN_00d8e7d0(iVar7,local_70,local_134,param_1);
  local_150 = -local_150;
  local_14c = -local_14c;
  local_148 = -local_148;
  local_144 = -local_144;
  FUN_00c42a20(&local_150,bVar10,param_1);
  return;
}

