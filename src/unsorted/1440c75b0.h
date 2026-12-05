#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c75b0_32 s_1402cd640_33

struct s_1440c75b0_0 {
    uint8_t _pad_0x0[4336];
    uint8_t f0x10f0_8;
    uint8_t _pad_0x10f1[3];
    uint32_t f0x10f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c75b0_0) == 4344, "");
#define s_1440c75b0_2 class_1464a6ad0

struct class_1464a6ad0;
struct s_1440c75b0_0;

extern uint32_t g_1499f72b0;

uint64_t sub_1440c75b0(struct s_1440c75b0_0 *a1, uint32_t a2, struct class_1464a6ad0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
