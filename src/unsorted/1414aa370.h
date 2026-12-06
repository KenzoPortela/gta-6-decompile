#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414aa380_0 s_1400262f0_0

struct s_1414aa3a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aa3a0_32) == 40, "");

struct s_1400262f0_0;

extern uint64_t g_14ab3cd60;
extern uint32_t g_14ab3cd68;

uint64_t sub_1414aa370(void *a1);
void *sub_1414aa380(struct s_1414aa380_0 *a1);
void *sub_1414aa3a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
