// rea decompile_all
// name: FUN_00530100
// address: 0x530100
// body: available
// range: 0x530100-0x53060d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00530100(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  int local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar2 = FUN_0052a020(*(undefined4 *)(in_ECX + 0x24));
  if (iVar2 != 0) {
    return 1;
  }
  local_14 = in_ECX + 0x40;
  cVar1 = FUN_00529890();
  if ((cVar1 != '\0') || (iVar2 = FUN_0052b1c0(), iVar2 < 1)) {
    return 0;
  }
  iVar2 = FUN_0052bfb0();
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0052b7b0(local_2c);
  local_18 = 0;
  local_c = 0;
  puVar3 = (undefined4 *)FUN_0052c3f0(&local_1c);
  local_8 = *puVar3;
  puVar3 = (undefined4 *)FUN_0052c420(&local_1c);
  local_10 = *puVar3;
  cVar1 = FUN_0052b830(&local_10);
  if (cVar1 == '\0') {
LAB_005305f5:
    FUN_00528c10();
    return local_18;
  }
  do {
    piVar4 = (int *)FUN_0052b800();
    FUN_00529d30();
    switch(*piVar4) {
    case 1:
      iVar2 = FUN_00529d80(local_2c);
      if (iVar2 != 0) {
        uVar5 = FUN_0052b220(0);
        *(undefined4 *)(in_ECX + 0x24) = uVar5;
      }
      break;
    case 2:
      iVar2 = FUN_00529d90(local_2c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 2;
      }
      break;
    case 3:
      iVar2 = FUN_00529da0(local_2c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 3;
      }
      break;
    case 4:
      iVar2 = FUN_00529db0(local_2c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 9;
        uVar5 = FUN_0052ff00();
        *(undefined4 *)(in_ECX + 0x2c) = uVar5;
      }
      break;
    case 5:
    case 6:
      iVar2 = FUN_0076ef00(&local_3c,local_2c,*piVar4 != 6,1);
      if (iVar2 == -1) {
        *(uint *)(in_ECX + 0x3c) = *(uint *)(in_ECX + 0x3c) | 4;
        *(undefined4 *)(in_ECX + 0x24) = 0x1006;
      }
      else if (iVar2 == 1) {
        *(uint *)(in_ECX + 0x3c) = *(uint *)(in_ECX + 0x3c) | 4;
        *(undefined4 *)(in_ECX + 0x24) = 0x1001;
      }
      break;
    case 7:
      iVar2 = FUN_00529de0(local_2c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 0xb;
      }
      break;
    case 8:
      iVar2 = FUN_00529df0(local_2c);
      if (iVar2 != 0) {
        uVar5 = FUN_0052b220(1);
        *(undefined4 *)(in_ECX + 0x24) = uVar5;
      }
      break;
    case 9:
      iVar2 = FUN_00529dc0(local_2c);
      if (iVar2 != 0) {
        iVar2 = FUN_0052a240();
        if (iVar2 == 0) {
          *(undefined4 *)(in_ECX + 0x24) = 0xc;
        }
        else {
          iVar2 = FUN_0052c3b0();
          if ((iVar2 != 0) && ((*(byte *)(piVar4 + 1) & 1) != 0)) {
            FUN_00528f40(0,0x53,0);
          }
        }
      }
      break;
    case 10:
      iVar2 = FUN_00529dd0(local_2c);
      if (iVar2 != 0) {
        uVar5 = FUN_0052b220(0);
        *(undefined4 *)(in_ECX + 0x24) = uVar5;
      }
      break;
    case 0xb:
      iVar2 = FUN_00529e20(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(uint *)(in_ECX + 0x24) = 0x1008 - (uint)(local_28 != 0);
      }
      break;
    case 0xc:
      iVar2 = FUN_00529e40(&local_3c,local_2c);
      goto LAB_005303d3;
    case 0xd:
      iVar2 = FUN_00529e60(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(uint *)(in_ECX + 0x24) = 0x1008 - (uint)(local_28 != 0);
      }
      break;
    case 0xe:
      iVar2 = FUN_00529e80(&local_3c,local_2c);
LAB_005303d3:
      if (iVar2 != 0) {
        *(uint *)(in_ECX + 0x24) = 0x100a - (uint)(local_28 != 0);
      }
      break;
    case 0xf:
      iVar2 = FUN_00529ea0(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(uint *)(in_ECX + 0x24) = 0x100c - (uint)(local_28 != 0);
      }
      break;
    case 0x10:
      iVar2 = FUN_00529ec0(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 0x100d;
      }
      break;
    case 0x11:
      iVar2 = FUN_00529ee0(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(uint *)(in_ECX + 0x24) = 0x100f - (uint)(local_28 != 0);
      }
      break;
    case 0x12:
      iVar2 = FUN_00529f00(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(uint *)(in_ECX + 0x24) = 0x1011 - (uint)(local_28 != 0);
      }
      break;
    case 0x13:
      iVar2 = FUN_00529f20(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(uint *)(in_ECX + 0x24) = 0x1013 - (uint)(local_28 != 0);
      }
      break;
    case 0x14:
      iVar2 = FUN_00529f50(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(uint *)(in_ECX + 0x24) = 0x1015 - (uint)(local_28 != 0);
      }
      break;
    case 0x15:
      iVar2 = FUN_0076f6d0(&local_3c,local_2c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 0x1016;
      }
      break;
    case 0x16:
      iVar2 = FUN_00784a80(&local_1c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 0x1018;
        *(undefined4 *)(in_ECX + 0x30) = local_1c;
        *(uint *)(in_ECX + 0x2c) = (uint)(local_28 == 0);
      }
      break;
    case 0x17:
      iVar2 = FUN_00529e00(local_2c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 0x203b;
      }
      break;
    case 0x18:
      iVar2 = FUN_00529e10(local_2c);
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x24) = 0x203a;
      }
    }
    iVar2 = FUN_0052a020(*(undefined4 *)(in_ECX + 0x24));
    if (iVar2 != 0) {
      if (local_3c != 0) {
        FUN_00529d40(local_3c);
      }
      *(undefined4 *)(in_ECX + 0x34) = local_34;
      *(uint *)(in_ECX + 0x3c) = *(uint *)(in_ECX + 0x3c) | 1;
      *(undefined4 *)(in_ECX + 0x38) = local_30;
      local_18 = 1;
      goto LAB_005305f5;
    }
    if ((local_c == 0) && (0.0 < local_38)) {
      FUN_0052a210(local_38);
      local_c = 1;
    }
    FUN_0052b810();
    cVar1 = FUN_0052b830(&local_10);
    if (cVar1 == '\0') {
      FUN_00528c10();
      return local_18;
    }
  } while( true );
}

