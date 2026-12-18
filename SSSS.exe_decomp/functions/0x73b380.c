// rea decompile_all
// name: FUN_0073b380
// address: 0x73b380
// body: available
// range: 0x73b380-0x73b92d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0073b380(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 local_c0 [48];
  int local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_44;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_24 = FUN_00745290();
  if (*(int *)(param_1 + 0x68) == 5000) {
    FUN_00744e20();
    return;
  }
  local_1c = FUN_00607c90();
  local_28 = FUN_0073cae0();
  local_20 = FUN_00764a90();
  local_18 = FUN_00747a80();
  iVar2 = FUN_005141d0();
  if ((iVar2 == 0x13) && (iVar2 = FUN_00747580(), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  local_14 = *(int *)(param_1 + 0x60);
  if (*(int *)(param_1 + 100) != -1) {
    local_14 = *(int *)(param_1 + 100) + 2;
  }
  iVar2 = FUN_005141d0();
  if (iVar2 == 0x13) {
    FUN_00518cc0(0);
    FUN_00518cc0(1);
    if (((local_14 != 1) && (iVar2 = FUN_00747590(), iVar2 != 0)) &&
       (*(int *)(param_1 + 0x7c) != -1)) {
      iVar2 = 0;
      piVar4 = (int *)(local_24 + 0x51c);
      while (*piVar4 != *(int *)(param_1 + 0x7c)) {
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
        if (1 < iVar2) {
          return;
        }
      }
      *(int *)(param_1 + 0x60) = iVar2;
    }
  }
  *(undefined4 *)(in_ECX + 0x1dc) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(in_ECX + 0x1e0) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(in_ECX + 0x1e4) = *(undefined4 *)(param_1 + 0x74);
  *(int *)(in_ECX + 0x1e8) = param_1;
  *(undefined4 *)(in_ECX + 0x1ec) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(in_ECX + 0x1f0) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(in_ECX + 500) = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    uVar3 = FUN_007328a0();
    *(undefined4 *)(in_ECX + 0x10 + local_14 * 4) = uVar3;
  }
  local_18 = FUN_00504d30();
  if ((*(int *)(param_1 + 0x78) == 0) && (local_18 != 0)) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 500;
  }
  if ((*(uint *)(param_1 + 0x68) < 900) || (local_18 != 0)) {
    FUN_0073c830(param_1);
  }
  uVar1 = *(uint *)(param_1 + 0x68);
  if ((uVar1 < 100) || ((local_18 != 0 && (uVar1 < 600)))) {
    FUN_007636d0(param_1);
  }
  else if (3999 < uVar1) {
    FUN_00748870();
    FUN_00748130(param_1);
  }
  if (local_18 != 0) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -500;
  }
  uVar1 = *(uint *)(param_1 + 0x68);
  if (0x7da < uVar1) {
    switch(uVar1) {
    case 0x834:
    case 0x835:
    case 0x836:
    case 0x837:
    case 0x83d:
    case 0x83e:
      FUN_00602950();
      local_88 = *(undefined4 *)(param_1 + 0x7c);
      local_84 = *(undefined4 *)(param_1 + 0x80);
      local_80 = 0;
      if (((*(int *)(param_1 + 0x68) == 0x834) || (*(int *)(param_1 + 0x68) == 0x83d)) ||
         (local_68 = 0x29, *(int *)(param_1 + 0x68) == 0x836)) {
        local_68 = 0x1f;
      }
      iVar2 = *(int *)(param_1 + 0x68);
      local_58 = 2;
      if ((iVar2 == 0x836) || (iVar2 == 0x837)) {
        local_58 = 0;
      }
      local_44 = 0;
      if ((iVar2 == 0x83d) || (iVar2 == 0x83e)) {
        local_44 = 1;
      }
      local_70 = *(undefined4 *)(param_1 + 0x70);
      local_90 = *(undefined4 *)(param_1 + 0x60);
      local_78 = *(undefined4 *)(param_1 + 0x6c);
      local_60 = *(undefined4 *)(param_1 + 0x84);
      puVar6 = local_c0;
      FUN_00732d80(puVar6);
      FUN_00732730(puVar6);
      break;
    case 0x839:
      *(undefined4 *)(in_ECX + 0x18 + local_14 * 8) = 1;
      break;
    case 0x83a:
      *(undefined4 *)(in_ECX + 0x1c + local_14 * 8) = 1;
    }
    goto switchD_0073b823_caseD_838;
  }
  if (uVar1 < 0x7d7) {
    if (0x7d4 < uVar1) {
      if (uVar1 == 0x7d5) {
        *(undefined4 *)(in_ECX + 0x18 + local_14 * 8) = 1;
      }
      else if (uVar1 == 0x7d6) {
        *(undefined4 *)(in_ECX + 0x1c + local_14 * 8) = 1;
      }
      goto switchD_0073b823_caseD_838;
    }
    if (uVar1 < 2000) {
      if (uVar1 == 1000) {
        *(undefined4 *)(in_ECX + 0x18 + local_14 * 8) = 1;
        *(undefined4 *)(in_ECX + 0x1c + local_14 * 8) = 1;
      }
      else if (uVar1 == 0x3ea) {
        iVar2 = FUN_005141d0();
        if (((iVar2 == 0x13) && (*(int *)(in_ECX + 0x1f8) == 1)) && (*(int *)(in_ECX + 0x200) == 1))
        {
          *(undefined4 *)(in_ECX + 500) = 1;
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(in_ECX + 0x1fc);
          *(undefined4 *)(param_1 + 0x68) = 0;
        }
        else {
          iVar2 = FUN_005141d0();
          if (((iVar2 != 0x13) || (*(int *)(in_ECX + 0x1f8) != 3)) ||
             (*(int *)(in_ECX + 0x200) != 1)) {
            *(undefined4 *)(in_ECX + 0x200) = 0;
            FUN_00722050();
            fVar5 = (float10)FUN_00721f20();
            if (fVar5 <= (float10)0.5) {
              if (*(int *)(param_1 + 0x6c) != 0) {
                FUN_00783b50(2,1,0);
              }
              FUN_00722050();
              fVar5 = (float10)FUN_00721f20();
              if (fVar5 <= (float10)0.5) {
                *(undefined4 *)(param_1 + 0x68) = 1;
                FUN_007636d0(param_1);
              }
              else {
                *(undefined4 *)(param_1 + 0x68) = 0;
                FUN_007636d0(param_1);
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x68) = 0x3c;
              *(undefined4 *)(param_1 + 0x78) = 2;
              FUN_007636d0(param_1);
              *(undefined4 *)(param_1 + 0x68) = 0x3d;
              FUN_007636d0(param_1);
            }
            goto switchD_0073b823_caseD_838;
          }
          *(undefined4 *)(in_ECX + 500) = 1;
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(in_ECX + 0x1fc);
          *(undefined4 *)(param_1 + 0x68) = 1;
        }
        *(undefined4 *)(param_1 + 100) = 0xffffffff;
        FUN_007636d0(param_1);
        *(undefined4 *)(in_ECX + 500) = 0;
        *(undefined4 *)(in_ECX + 0x200) = 0;
      }
      goto switchD_0073b823_caseD_838;
    }
  }
  FUN_00602950();
  local_88 = *(undefined4 *)(param_1 + 0x7c);
  local_84 = *(undefined4 *)(param_1 + 0x80);
  local_80 = 0;
  FUN_005141d0();
  iVar2 = *(int *)(param_1 + 0x68);
  if (iVar2 == 0x7d4) {
    local_80 = 1;
  }
  else {
    if (iVar2 == 0x7d7) {
      local_54 = 0x3f266666;
      local_5c = 0x3d23d70a;
    }
    else {
      if (iVar2 != 0x7d8) goto LAB_0073b76d;
      local_54 = 0x3fe66666;
      local_5c = 0x3e99999a;
    }
    local_80 = 2;
  }
LAB_0073b76d:
  if (((iVar2 == 2000) || (iVar2 == 0x7d9)) ||
     ((iVar2 == 0x7d2 || (local_68 = 0x29, iVar2 == 0x7d8)))) {
    local_68 = 0x1f;
  }
  local_58 = 2;
  if ((iVar2 == 0x7d2) || (iVar2 == 0x7d3)) {
    local_58 = 0;
  }
  local_44 = 0;
  if ((iVar2 == 0x7d9) || (iVar2 == 0x7da)) {
    local_44 = 1;
  }
  local_90 = *(int *)(param_1 + 0x60);
  if (*(int *)(param_1 + 100) != -1) {
    local_90 = *(int *)(param_1 + 100) + 2;
  }
  local_70 = *(undefined4 *)(param_1 + 0x70);
  local_60 = *(undefined4 *)(param_1 + 0x84);
  local_78 = *(undefined4 *)(param_1 + 0x6c);
  puVar6 = local_c0;
  FUN_00736770(puVar6);
  FUN_00735a90(puVar6);
switchD_0073b823_caseD_838:
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  return;
}

