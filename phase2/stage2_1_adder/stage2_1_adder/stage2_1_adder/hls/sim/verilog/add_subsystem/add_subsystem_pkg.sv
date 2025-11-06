//==============================================================
//Vitis HLS - High-Level Synthesis from C, C++ and OpenCL v2025.1 (64-bit)
//Tool Version Limit: 2025.05
//Copyright 1986-2022 Xilinx, Inc. All Rights Reserved.
//Copyright 2022-2025 Advanced Micro Devices, Inc. All Rights Reserved.
//
//==============================================================
`timescale 1ns/1ps 

`ifndef ADD_SUBSYSTEM_PKG__SV          
    `define ADD_SUBSYSTEM_PKG__SV      
                                                     
    package add_subsystem_pkg;               
                                                     
        import uvm_pkg::*;                           
        import file_agent_pkg::*;                    
        import axi_pkg::*;
                                                     
        `include "uvm_macros.svh"                  
                                                     
        `include "add_config.sv"           
        `include "add_reference_model.sv"  
        `include "add_scoreboard.sv"       
        `include "add_subsystem_monitor.sv"
        `include "add_virtual_sequencer.sv"
        `include "add_pkg_sequence_lib.sv" 
        `include "add_env.sv"              
                                                     
    endpackage                                       
                                                     
`endif                                               
