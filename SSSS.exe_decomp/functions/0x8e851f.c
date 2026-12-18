// rea decompile_all
// name: FUN_008e851f
// address: 0x8e851f
// body: available
// range: 0x8e851f-0x8e8ba6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e851f(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *extraout_EDX;
  undefined4 *puVar7;
  int local_8;
  
  iVar1 = (int)param_1;
  FUN_0091f234((int)param_1 + 0x98,0x60,param_2 + 0x98,(uint)*(byte *)(param_2 + 0x95) * 0xc);
  *(undefined1 *)((int)param_1 + 0x95) = *(undefined1 *)(param_2 + 0x95);
  FUN_0091f234((int)param_1 + 0x10,(uint)*(byte *)((int)param_1 + 0x48) * 2,param_2 + 0x10,
               (uint)*(byte *)(param_2 + 0x49) * 2);
  FUN_0091f234((int)param_1 + 0x20,(uint)*(byte *)((int)param_1 + 0x48) << 2,param_2 + 0x20,
               (uint)*(byte *)(param_2 + 0x49) << 2);
  FUN_0091f234((int)param_1 + 0x40,*(undefined1 *)((int)param_1 + 0x48),param_2 + 0x40,
               *(undefined1 *)(param_2 + 0x49));
  *(undefined1 *)((int)param_1 + 0x49) = *(undefined1 *)(param_2 + 0x49);
  FUN_0091f234(*(undefined4 *)((int)param_1 + 0x88),(uint)*(byte *)((int)param_1 + 0x90) * 2,
               *(undefined4 *)(param_2 + 0x88),(uint)*(byte *)(param_2 + 0x91) * 2);
  FUN_0091f234(*(undefined4 *)((int)param_1 + 0x84),(uint)*(byte *)((int)param_1 + 0x90) << 2,
               *(undefined4 *)(param_2 + 0x84),(uint)*(byte *)(param_2 + 0x91) << 2);
  *(undefined1 *)((int)param_1 + 0x91) = *(undefined1 *)(param_2 + 0x91);
  FUN_0091f234(*(undefined4 *)((int)param_1 + 0x8c),(uint)*(byte *)((int)param_1 + 0x92) << 2,
               *(undefined4 *)(param_2 + 0x8c),(uint)*(byte *)(param_2 + 0x93) << 2);
  *(undefined1 *)((int)param_1 + 0x93) = *(undefined1 *)(param_2 + 0x93);
  *(undefined4 *)((int)param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)((int)param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)((int)param_1 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((int)param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)((int)param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  iVar5 = param_2 - (int)param_1;
  *(undefined4 *)((int)param_1 + 0xfc) = *(undefined4 *)(param_2 + 0xfc);
  puVar4 = (undefined4 *)((int)param_1 + 0x100);
  iVar6 = 8;
  do {
    *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
    puVar4 = puVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *(undefined4 *)((int)param_1 + 0x120) = *(undefined4 *)(param_2 + 0x120);
  if (*(int *)(param_2 + 0x138) == 0) {
    if (*(int *)((int)param_1 + 0x138) != 0) {
      FUN_008e65da();
      *(undefined4 *)((int)param_1 + 0x138) = 0;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x138) == 0) {
      uVar2 = FUN_008e659f(0x28);
      *(undefined4 *)((int)param_1 + 0x138) = uVar2;
    }
    if (*(undefined4 **)((int)param_1 + 0x138) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_2 + 0x138);
      puVar7 = *(undefined4 **)((int)param_1 + 0x138);
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (*(int *)(param_2 + 0x13c) == 0) {
    if (*(int *)((int)param_1 + 0x13c) != 0) {
      FUN_008e65da();
      *(undefined4 *)((int)param_1 + 0x13c) = 0;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x13c) == 0) {
      uVar2 = FUN_008e659f(0x30);
      *(undefined4 *)((int)param_1 + 0x13c) = uVar2;
    }
    if (*(undefined4 **)((int)param_1 + 0x13c) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_2 + 0x13c);
      puVar7 = *(undefined4 **)((int)param_1 + 0x13c);
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (*(int *)(param_2 + 0x14c) == 0) {
    if (*(int *)((int)param_1 + 0x14c) != 0) {
      FUN_008e65da();
      *(undefined4 *)((int)param_1 + 0x14c) = 0;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x14c) == 0) {
      uVar2 = FUN_008e659f(0x34);
      *(undefined4 *)((int)param_1 + 0x14c) = uVar2;
    }
    if (*(undefined4 **)((int)param_1 + 0x14c) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_2 + 0x14c);
      puVar7 = *(undefined4 **)((int)param_1 + 0x14c);
      for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (*(int *)(param_2 + 0x144) == 0) {
    if (*(int *)((int)param_1 + 0x144) != 0) {
      FUN_008e65da();
      *(undefined4 *)((int)param_1 + 0x144) = 0;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x144) == 0) {
      uVar2 = FUN_008e659f(0x20);
      *(undefined4 *)((int)param_1 + 0x144) = uVar2;
    }
    if (*(undefined4 **)((int)param_1 + 0x144) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_2 + 0x144);
      puVar7 = *(undefined4 **)((int)param_1 + 0x144);
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (*(int *)(param_2 + 0x148) == 0) {
    if (*(int *)((int)param_1 + 0x148) != 0) {
      FUN_008e65da();
      *(undefined4 *)((int)param_1 + 0x148) = 0;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x148) == 0) {
      uVar2 = FUN_008e659f(0x20);
      *(undefined4 *)((int)param_1 + 0x148) = uVar2;
    }
    if (*(undefined4 **)((int)param_1 + 0x148) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_2 + 0x148);
      puVar7 = *(undefined4 **)((int)param_1 + 0x148);
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (*(int *)(param_2 + 0x140) == 0) {
    if (*(int *)((int)param_1 + 0x140) != 0) {
      FUN_008e65da();
      *(undefined4 *)((int)param_1 + 0x140) = 0;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x140) == 0) {
      uVar2 = FUN_008e659f(0x1c);
      *(undefined4 *)((int)param_1 + 0x140) = uVar2;
    }
    if (*(undefined4 **)((int)param_1 + 0x140) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_2 + 0x140);
      puVar7 = *(undefined4 **)((int)param_1 + 0x140);
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (*(int *)(param_2 + 0x150) == 0) {
    if (*(int *)((int)param_1 + 0x150) != 0) {
      FUN_008e65da();
      *(undefined4 *)((int)param_1 + 0x150) = 0;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x150) == 0) {
      uVar2 = FUN_008e659f(0x28);
      *(undefined4 *)((int)param_1 + 0x150) = uVar2;
    }
    if (*(undefined4 **)((int)param_1 + 0x150) != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(param_2 + 0x150);
      puVar7 = *(undefined4 **)((int)param_1 + 0x150);
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x128) = *(undefined4 *)(param_2 + 0x128);
  *(undefined1 *)((int)param_1 + 0x135) = *(undefined1 *)(param_2 + 0x135);
  *(undefined4 *)((int)param_1 + 300) = *(undefined4 *)(param_2 + 300);
  *(undefined1 *)((int)param_1 + 0x136) = *(undefined1 *)(param_2 + 0x136);
  *(undefined4 *)((int)param_1 + 0x130) = *(undefined4 *)(param_2 + 0x130);
  *(undefined1 *)((int)param_1 + 0x137) = *(undefined1 *)(param_2 + 0x137);
  *(undefined4 *)((int)param_1 + 0x124) = *(undefined4 *)(param_2 + 0x124);
  *(undefined1 *)((int)param_1 + 0x134) = *(undefined1 *)(param_2 + 0x134);
  local_8 = 8;
  param_1 = (int *)((int)param_1 + 0x16c);
  do {
    piVar3 = (int *)(iVar5 + (int)param_1);
    if (*piVar3 == 0) {
      if (*param_1 != 0) {
        FUN_008e65da();
        *extraout_EDX = 0;
        param_1 = extraout_EDX;
      }
    }
    else {
      puVar4 = (undefined4 *)*param_1;
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_008e659f(0x28);
        *param_1 = (int)puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_008e898c;
      }
      puVar7 = (undefined4 *)*piVar3;
      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar4 = puVar4 + 1;
      }
    }
LAB_008e898c:
    param_1 = param_1 + 1;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      if (*(int *)(param_2 + 0x158) == 0) {
        if (*(int *)(iVar1 + 0x158) != 0) {
          FUN_008e65da();
          *(undefined4 *)(iVar1 + 0x158) = 0;
        }
      }
      else {
        if (*(int *)(iVar1 + 0x158) == 0) {
          uVar2 = FUN_008e659f(0x28);
          *(undefined4 *)(iVar1 + 0x158) = uVar2;
        }
        if (*(undefined4 **)(iVar1 + 0x158) != (undefined4 *)0x0) {
          puVar4 = *(undefined4 **)(param_2 + 0x158);
          puVar7 = *(undefined4 **)(iVar1 + 0x158);
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
      if (*(int *)(param_2 + 0x15c) == 0) {
        if (*(int *)(iVar1 + 0x15c) != 0) {
          FUN_008e65da();
          *(undefined4 *)(iVar1 + 0x15c) = 0;
        }
      }
      else {
        if (*(int *)(iVar1 + 0x15c) == 0) {
          uVar2 = FUN_008e659f(0x28);
          *(undefined4 *)(iVar1 + 0x15c) = uVar2;
        }
        if (*(undefined4 **)(iVar1 + 0x15c) != (undefined4 *)0x0) {
          puVar4 = *(undefined4 **)(param_2 + 0x15c);
          puVar7 = *(undefined4 **)(iVar1 + 0x15c);
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
      if (*(int *)(param_2 + 0x154) == 0) {
        if (*(int *)(iVar1 + 0x154) != 0) {
          FUN_008e65da();
          *(undefined4 *)(iVar1 + 0x154) = 0;
        }
      }
      else {
        if (*(int *)(iVar1 + 0x154) == 0) {
          uVar2 = FUN_008e659f(0x28);
          *(undefined4 *)(iVar1 + 0x154) = uVar2;
        }
        if (*(undefined4 **)(iVar1 + 0x154) != (undefined4 *)0x0) {
          puVar4 = *(undefined4 **)(param_2 + 0x154);
          puVar7 = *(undefined4 **)(iVar1 + 0x154);
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
      if (*(int *)(param_2 + 0x168) == 0) {
        if (*(int *)(iVar1 + 0x168) != 0) {
          FUN_008e65da();
          *(undefined4 *)(iVar1 + 0x168) = 0;
        }
      }
      else {
        if (*(int *)(iVar1 + 0x168) == 0) {
          uVar2 = FUN_008e659f(0x28);
          *(undefined4 *)(iVar1 + 0x168) = uVar2;
        }
        if (*(undefined4 **)(iVar1 + 0x168) != (undefined4 *)0x0) {
          puVar4 = *(undefined4 **)(param_2 + 0x168);
          puVar7 = *(undefined4 **)(iVar1 + 0x168);
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
      if (*(int *)(param_2 + 0x160) == 0) {
        if (*(int *)(iVar1 + 0x160) != 0) {
          FUN_008e65da();
          *(undefined4 *)(iVar1 + 0x160) = 0;
        }
      }
      else {
        if (*(int *)(iVar1 + 0x160) == 0) {
          uVar2 = FUN_008e659f(0x28);
          *(undefined4 *)(iVar1 + 0x160) = uVar2;
        }
        if (*(undefined4 **)(iVar1 + 0x160) != (undefined4 *)0x0) {
          puVar4 = *(undefined4 **)(param_2 + 0x160);
          puVar7 = *(undefined4 **)(iVar1 + 0x160);
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
      if (*(int *)(param_2 + 0x164) == 0) {
        if (*(int *)(iVar1 + 0x164) != 0) {
          FUN_008e65da();
          *(undefined4 *)(iVar1 + 0x164) = 0;
        }
      }
      else {
        if (*(int *)(iVar1 + 0x164) == 0) {
          uVar2 = FUN_008e659f(0x28);
          *(undefined4 *)(iVar1 + 0x164) = uVar2;
        }
        if (*(undefined4 **)(iVar1 + 0x164) != (undefined4 *)0x0) {
          puVar4 = *(undefined4 **)(param_2 + 0x164);
          puVar7 = *(undefined4 **)(iVar1 + 0x164);
          for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          }
        }
      }
      *(undefined1 *)(iVar1 + 8) = *(undefined1 *)(param_2 + 8);
      *(undefined1 *)(iVar1 + 9) = *(undefined1 *)(param_2 + 9);
      return;
    }
  } while( true );
}

