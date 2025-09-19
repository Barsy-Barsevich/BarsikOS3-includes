#pragma once

#include <1801vm3_reg.h>

typedef union
{
    volatile unsigned int all;
    struct
    {
        volatile unsigned int N : 1;
        volatile unsigned int Z : 1;
        volatile unsigned int V : 1;
        volatile unsigned int C : 1;
        volatile unsigned int T : 1;
        volatile unsigned int __dummy : 6;
        volatile unsigned int IRQ : 3;
        volatile unsigned int prev_cpu_mode : 2;
        volatile unsigned int cpu_mode : 2;
    };
} __1801vm3_psw_t;
#define PSW_N_FLAG_S    0
#define PSW_N_FLAG_M    (1 << PSW_N_FLAG_S)
#define PSW_Z_FLAG_S    1
#define PSW_Z_FLAG_M    (1 << PSW_Z_FLAG_S)
#define PSW_V_FLAG_S    2
#define PSW_V_FLAG_M    (1 << PSW_V_FLAG_S)
#define PSW_C_FLAG_S    3
#define PSW_C_FLAG_M    (1 << PSW_C_FLAG_S)
#define PSW_T_FLAG_S    4
#define PSW_T_FLAG_M    (1 << PSW_T_FLAG_S)
#define PSW_IRQ_S       5
#define PSW_IRQ_M       (0b111 << PSW_IRQ_S)
#define PSW_PREV_CPU_MODE_S     12
#define PSW_PREV_CPU_MODE_M     (0b11 << PSW_PREV_CPU_MODE_S)
#define PSW_CPU_MODE_S          14
#define PSW_CPU_MODE_M          (0b11 << PSW_CPU_MODE_S)

typedef union
{
    volatile unsigned int all;
    struct
    {
        volatile unsigned int EN : 1;
        volatile unsigned int page : 3;
        volatile unsigned int __dummy1 : 1;
        volatile unsigned int mode : 2;
        volatile unsigned int __dummy2 : 4;
        volatile unsigned int RO : 1;
        volatile unsigned int PL : 1;
        volatile unsigned int NR : 1;
    };
} __1801vm3_sr0_t;
#define SR0_EN_S                0
#define SR0_EN_M                (1 << SR0_EN_S)
#define SR0_PAGE_WHEN_ERROR_S   1
#define SR0_PAGE_WHEN_ERROR_M   (0b111 << SR0_PAGE_WHEN_ERROR_S)
#define SR0_MODE_WHEN_ERROR_S   5
#define SR0_MODE_WHEN_ERROR_M   (0b11 << SR0_MODE_WHEN_ERROR_S)
#define SR0_M_S                 8
#define SR0_M_M                 (1 << SR0_M_S)
#define SR0_RO_S                13
#define SR0_RO_M                (1 << SR0_RO_S)
#define SR0_PL_S                14
#define SR0_PL_M                (1 << SR0_PL_S)
#define SR0_NR_S                15
#define SR0_NR_M                (1 << SR0_NR_S)

typedef union
{
    volatile unsigned int all;
    struct
    {
        volatile unsigned int __dummy1 : 4;
        volatile unsigned int AS : 1;
        volatile unsigned int UM : 1;
        volatile unsigned int __dummy2 : 10;
    };
} __1801vm3_sr3_t;
#define SR3_AS_S                4
#define SR3_AS_M                (1 << SR3_AS_S)
#define SR3_UM_S                5
#define SR3_UM_M                (1 << SR3_UM_S)

typedef union
{
    volatile unsigned int all;
    struct
    {
        volatile unsigned int physical_page_address : 12;
        volatile unsigned int __dummy : 4;
    };
    volatile unsigned int virtual_page_address;
} __1801vm3_par_t;
#define PAR_PHYSICAL_PAGE_ADDRESS_M     0x0FFF
#define PAR_VIRTUAL_PAGE_ADDRESS_M      0xFFFF

typedef union
{
    volatile unsigned int all;
    struct
    {
        volatile unsigned int __dummy1 : 1;
        volatile unsigned int ACF : 2;
        volatile unsigned int ED : 1;
        volatile unsigned int __dummy2 : 2;
        volatile unsigned int W : 1;
        volatile unsigned int __dummy3 : 1;
        volatile unsigned int PLF : 7;
        volatile unsigned int __dummy4 : 1;
    };
} __1801vm3_pdr_t;
enum
{
    PDR_ACF_PAGE_NOT_AVAILABLE = 0b00,
    PDR_ACF_PAGE_READ_ONLY = 0b01,
    PDR_ACF_PAGE_RESERVED = 0b10,
    PDR_ACF_PAGE_READ_WRITE = 0b11,
};
#define PDR_ACF_S               1
#define PDR_ACF_M               (0b11 << PDR_ACF_S)
#define PDR_ED_S                3
#define PDR_ED_M                (1 << PDR_ED_S)
#define PDR_W_S                 6
#define PDR_W_M                 (1 << PDR_W_S)
#define PDR_PLF_S               8
#define PDR_PLF_M               (0b1111111 << PDR_PLF_S)

#define PSW             ((__1801vm3_psw_t*) PSW_ADDRESS)
#define SR0             ((__1801vm3_sr0_t*) SR0_ADDRESS)
#define SR1             ((unsigned int*)    SR1_ADDRESS)
#define SR2             ((unsigned int*)    SR2_ADDRESS)
#define SR3             ((__1801vm3_sr3_t*) SR3_ADDRESS)
#define SYSTEM_PAR      ((__1801vm3_par_t*) SYSTEM_PAR_STARTADDRESS)
#define SYSTEM_PDR      ((__1801vm3_pdr_t*) SYSTEM_PDR_STARTADDRESS)
#define USER_PAR        ((__1801vm3_par_t*) USER_PAR_STARTADDRESS)
#define USER_PDR        ((__1801vm3_pdr_t*) USER_PDR_STARTADDRESS)

