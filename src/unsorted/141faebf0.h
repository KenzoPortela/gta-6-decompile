#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141faebf0_32 s_1400016d0_33
#define s_141faebf0_33 s_14002fc40_0
#define s_141faebf0_0 s_140df5050_82
#define s_141faebf0_34 s_140df3820_33
#define s_141faebf0_36 s_1400b3140_34
#define s_141faebf0_37 s_1400016d0_32
#define s_141faebf0_38 s_1400016d0_32

struct s_141faebf0_35 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faebf0_35) == 4272, "");

struct s_140df5050_82;

extern uint32_t g_14a9ad8e8;
extern uint32_t g_14a9ad8ec;
extern uint32_t g_14a9ad8f0;
extern uint32_t g_14a9ad8f4;

uint64_t sub_141faebf0(struct s_141faebf0_0 *a1);

#ifdef __cplusplus
}
#endif
