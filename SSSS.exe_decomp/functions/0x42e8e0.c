// rea decompile_all
// name: FUN_0042e8e0
// address: 0x42e8e0
// body: available
// range: 0x42e8e0-0x42f4ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0042e8e0(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  HANDLE unaff_EDI;
  DWORD local_28;
  DWORD local_24;
  DWORD local_20;
  DWORD local_1c;
  DWORD local_18;
  uint local_14;
  char *local_10;
  char *local_c;
  uint *local_8;
  
  iVar1 = param_2;
  param_2 = 0;
  local_8 = (uint *)0xe;
  local_14 = 0x4000;
  local_c = "TextureFilter0";
  do {
    if ((local_14 >> 0xe & (uint)(ushort)param_1[2]) != 0) {
      WriteFile(unaff_EDI,local_c,0x20,&local_18,(LPOVERLAPPED)0x0);
      local_10 = (char *)0x1;
      if (iVar1 != 0) {
        local_10 = (char *)0x100;
      }
      WriteFile(unaff_EDI,&local_10,2,&local_1c,(LPOVERLAPPED)0x0);
      local_10 = (char *)0x1;
      if (iVar1 != 0) {
        local_10 = (char *)0x100;
      }
      WriteFile(unaff_EDI,&local_10,2,&local_20,(LPOVERLAPPED)0x0);
      local_10 = (char *)(uint)*(byte *)((int)local_8 + -4 + (int)param_1);
      if (iVar1 != 0) {
        local_10 = (char *)((int)local_10 << 0x18);
      }
      WriteFile(unaff_EDI,&local_10,4,&local_24,(LPOVERLAPPED)0x0);
      param_2 = param_2 + 1;
    }
    local_8 = (uint *)((int)local_8 + 1);
    local_c = local_c + 0x20;
    local_14 = local_14 << 1 | (uint)((int)local_14 < 0);
  } while ((int)local_c < 0x19f8121);
  local_8 = param_1 + 5;
  local_18 = 0x40000;
  local_10 = "MipMapLod0";
  do {
    if ((param_1[4] & (local_18 >> 0x12 | local_18 << 0xe)) != 0) {
      WriteFile(unaff_EDI,local_10,0x20,&local_24,(LPOVERLAPPED)0x0);
      local_14 = 0;
      WriteFile(unaff_EDI,&local_14,2,&local_20,(LPOVERLAPPED)0x0);
      local_14 = 1;
      if (iVar1 != 0) {
        local_14 = 0x100;
      }
      WriteFile(unaff_EDI,&local_14,2,&local_1c,(LPOVERLAPPED)0x0);
      local_c = (char *)*local_8;
      if (iVar1 != 0) {
        local_c = (char *)(((uint)local_c & 0xff0000 | (uint)local_c >> 0x10) >> 8 |
                          ((int)local_c << 0x10 | (uint)local_c & 0xff00) << 8);
      }
      WriteFile(unaff_EDI,&local_c,4,&local_28,(LPOVERLAPPED)0x0);
      param_2 = param_2 + 1;
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + 0x20;
    local_18 = local_18 << 1 | (uint)((int)local_18 < 0);
  } while ((int)local_10 < 0x19f81a1);
  if ((*param_1 & 4) != 0) {
    WriteFile(unaff_EDI,"AlphaTest",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = (DWORD)(byte)param_1[1];
    if (iVar1 != 0) {
      local_18 = local_18 << 0x18;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 8) != 0) {
    WriteFile(unaff_EDI,"AlphaBlend",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 8) != 0) {
    WriteFile(unaff_EDI,"AlphaBlendType",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = (DWORD)*(byte *)((int)param_1 + 5);
    if (iVar1 != 0) {
      local_18 = local_18 << 0x18;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 1) != 0) {
    WriteFile(unaff_EDI,"BackFace",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 2) != 0) {
    WriteFile(unaff_EDI,"TwoSidedRender",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x20) != 0) {
    WriteFile(unaff_EDI,"ZTestMask",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x40) != 0) {
    WriteFile(unaff_EDI,"ZWriteMask",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x80) != 0) {
    WriteFile(unaff_EDI,"Glare",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x100) != 0) {
    WriteFile(unaff_EDI,"NoEdge",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x200) != 0) {
    WriteFile(unaff_EDI,"Shimmer",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x400) != 0) {
    WriteFile(unaff_EDI,&DAT_019f8040,0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x800) != 0) {
    WriteFile(unaff_EDI,"LowRez",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x1000) != 0) {
    WriteFile(unaff_EDI,"LowRezSmoke",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x2000) != 0) {
    WriteFile(unaff_EDI,"AlphaSortMask",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  uVar2 = 0;
  do {
    if ((param_1[10] & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      WriteFile(unaff_EDI,"CustomFlag",0x20,&local_28,(LPOVERLAPPED)0x0);
      local_18 = 1;
      if (iVar1 != 0) {
        local_18 = 0x100;
      }
      WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
      local_18 = 1;
      if (iVar1 != 0) {
        local_18 = 0x100;
      }
      WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
      local_18 = param_1[10];
      if (iVar1 != 0) {
        local_18 = (local_18 & 0xff0000 | local_18 >> 0x10) >> 8 |
                   (local_18 << 0x10 | local_18 & 0xff00) << 8;
      }
      WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
      param_2 = param_2 + 1;
      break;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  uVar2 = 0;
  do {
    if ((param_1[9] & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      WriteFile(unaff_EDI,"AnimationChannel",0x20,&local_28,(LPOVERLAPPED)0x0);
      local_18 = 1;
      if (iVar1 != 0) {
        local_18 = 0x100;
      }
      WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
      local_18 = 1;
      if (iVar1 != 0) {
        local_18 = 0x100;
      }
      WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
      local_18 = param_1[9];
      if (iVar1 != 0) {
        local_18 = (local_18 & 0xff0000 | local_18 >> 0x10) >> 8 |
                   (local_18 << 0x10 | local_18 & 0xff00) << 8;
      }
      WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
      param_2 = param_2 + 1;
      break;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  if ((*param_1 & 0x4000) != 0) {
    WriteFile(unaff_EDI,"Billboard",0x20,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x100;
    }
    WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
    local_18 = 1;
    if (iVar1 != 0) {
      local_18 = 0x1000000;
    }
    WriteFile(unaff_EDI,&local_18,4,&local_28,(LPOVERLAPPED)0x0);
    param_2 = param_2 + 1;
  }
  if ((*param_1 & 0x4000) == 0) {
    return param_2;
  }
  WriteFile(unaff_EDI,"BillboardType",0x20,&local_28,(LPOVERLAPPED)0x0);
  local_18 = 1;
  if (iVar1 != 0) {
    local_18 = 0x100;
  }
  WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
  local_18 = 1;
  if (iVar1 != 0) {
    local_18 = 0x100;
  }
  WriteFile(unaff_EDI,&local_18,2,&local_28,(LPOVERLAPPED)0x0);
  param_1 = (uint *)(uint)*(byte *)((int)param_1 + 6);
  if (iVar1 != 0) {
    param_1 = (uint *)((int)param_1 << 0x18);
  }
  WriteFile(unaff_EDI,&param_1,4,&local_28,(LPOVERLAPPED)0x0);
  return param_2 + 1;
}

