#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f4880_1 s_140004ce0_1
#define s_1416f4880_33 s_14002dec0_2
#define s_1416f4880_34 s_14007c4d0_32
#define s_1416f4880_35 s_140032130_34

struct s_1416f4880_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f4880_32) == 17, "");

struct s_140004ce0_1;

extern uint8_t g_14a922da8[];
extern uint64_t g_14a922db0;

int32_t sub_1416f4860(uint8_t a1, void *a2);
int32_t sub_1416f4880(uint8_t a1, struct s_1416f4880_1 *a2);

#ifdef __cplusplus
}
#endif
