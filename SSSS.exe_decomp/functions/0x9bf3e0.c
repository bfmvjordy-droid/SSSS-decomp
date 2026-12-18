// rea decompile_all
// name: FUN_009bf3e0
// address: 0x9bf3e0
// body: available
// range: 0x9bf3e0-0x9bf5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bf3e0(uint *param_1,uint *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint *local_14;
  undefined2 local_10;
  undefined1 local_e;
  undefined4 local_c;
  
  local_10 = 0;
  local_e = 0;
  local_c = 0;
  local_14 = param_1;
joined_r0x009bf409:
  do {
    if (param_2 <= local_14) {
switchD_009bf44c_caseD_46:
      return;
    }
    if (0xff < *local_14) {
      puVar1 = (undefined1 *)*local_14;
      FUN_009dde90(&PTR_vftable_01b05524,puVar1,puVar1);
      switch(*puVar1) {
      case 0x45:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x6c:
        FUN_009ce1f0(&local_14,&local_10);
        FUN_009cdfc0(&local_14,&local_10);
        FUN_009cdfc0(&local_14,&local_10);
        FUN_009ce010(&local_14,&local_10);
        goto joined_r0x009bf409;
      default:
        goto switchD_009bf44c_caseD_46;
      case 0x4c:
        FUN_009ce1f0(&local_14,&local_10);
        FUN_009cdfc0(&local_14,&local_10);
        FUN_009cdfc0(&local_14,&local_10);
        uVar2 = FUN_009ce1f0(&local_14,&local_10);
        break;
      case 0x4d:
        FUN_009ce1f0(&local_14,&local_10);
        FUN_009cdf70(&local_14,&local_10);
        FUN_009ce010(&local_14,&local_10);
        goto joined_r0x009bf409;
      case 0x4e:
      case 0x50:
      case 0x59:
      case 0x70:
        FUN_009ce1f0(&local_14,&local_10);
        FUN_009ce010(&local_14,&local_10);
        goto joined_r0x009bf409;
      case 0x4f:
        FUN_009ce1f0(&local_14,&local_10);
        FUN_009cdfc0(&local_14,&local_10);
        FUN_009cdfc0(&local_14,&local_10);
        uVar2 = FUN_009ce1f0(&local_14,&local_10);
        break;
      case 0x57:
        FUN_009ce1f0(&local_14,&local_10);
        FUN_009cdfc0(&local_14,&local_10);
        FUN_009cdfc0(&local_14,&local_10);
        FUN_009cdfa0(&local_14,&local_10);
        FUN_009ce010(&local_14,&local_10);
        goto joined_r0x009bf409;
      }
      FUN_009ce010(&local_14,&local_10);
      FUN_009dde90(&PTR_vftable_01b05524,uVar2,uVar2);
      goto joined_r0x009bf409;
    }
    local_14 = local_14 + 1;
  } while( true );
}

