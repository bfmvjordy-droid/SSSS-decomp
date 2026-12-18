// rea decompile_all
// name: FUN_00888aa0
// address: 0x888aa0
// body: available
// range: 0x888aa0-0x888c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00888aa0(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  char *pcVar9;
  int local_10;
  undefined4 local_8;
  
  iVar4 = (int)param_1;
  iVar1 = *(int *)((int)param_1 + 0x24);
  piVar2 = *(int **)(in_ECX + 0x54);
  local_10 = 0;
  local_8 = 0;
  iVar6 = (int)param_1 + 0x14;
  param_1 = (int *)0x0;
  piVar8 = (int *)0x0;
  if (*(int *)(in_ECX + 0x1c0) == 0) goto LAB_00888c03;
  local_10 = 0;
  if (*(int *)(iVar4 + 0x2c) != 0) {
    local_8 = *(undefined4 *)(iVar4 + 0x28);
    local_10 = *(int *)(iVar4 + 0x2c);
  }
  if ((*(int *)(in_ECX + 0x1d4) != 6) && (local_10 == 0)) {
    local_10 = FUN_00888570(iVar6,&local_8);
    *(undefined4 *)(iVar4 + 0x28) = local_8;
    *(int *)(iVar4 + 0x2c) = local_10;
  }
  if (iVar1 == 1) {
    uVar3 = *(uint *)(in_ECX + 0x11c);
    uVar5 = D3DXGetShaderVersion(local_10);
    if (uVar3 < uVar5) {
LAB_00888c00:
      piVar8 = (int *)0x0;
      goto LAB_00888c03;
    }
    iVar6 = (**(code **)(*piVar2 + 0x16c))(piVar2,local_10,&param_1);
    if (((iVar6 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x11fc)
      ;
      uVar7 = FUN_0081f7d0(iVar6);
      pcVar9 = "CTinyEffect::CreateProgram(): pD3DDevice->CreateVertexShader() failed (0x%x: %s).\n"
      ;
LAB_00888be2:
      FUN_007e7290(pcVar9,iVar6,uVar7);
    }
  }
  else {
    piVar8 = param_1;
    if (iVar1 != 2) goto LAB_00888c03;
    uVar3 = *(uint *)(in_ECX + 0x124);
    uVar5 = D3DXGetShaderVersion(local_10);
    if (uVar3 < uVar5) goto LAB_00888c00;
    iVar6 = (**(code **)(*piVar2 + 0x1a8))(piVar2,local_10,&param_1);
    if (((iVar6 < 0) && (DAT_01b01adc != 0)) && (DAT_01b01afc != 0)) {
      FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1238)
      ;
      uVar7 = FUN_0081f7d0(iVar6);
      pcVar9 = "CTinyEffect::CreateProgram(): pD3DDevice->CreatePixelShader() failed (0x%x: %s).\n";
      goto LAB_00888be2;
    }
  }
  (**(code **)(*param_1 + 0x10))(param_1,0,&local_8);
  piVar8 = param_1;
LAB_00888c03:
  *(int **)(iVar4 + 0x20) = piVar8;
  *(int *)(iVar4 + 0x2c) = local_10;
  *(undefined4 *)(iVar4 + 0x28) = local_8;
  return (-(uint)(piVar8 != (int *)0x0) & 0x7fffbfff) + 0x80004001;
}

