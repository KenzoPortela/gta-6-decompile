#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414d2170_2 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2170_2) == 400, "");

struct s_1414d2170_2;

extern uint32_t g_149e43e58;
extern uint64_t g_149e43e60;
extern uint32_t g_149e43e68;
extern uint64_t g_149e43e70;

int32_t sub_1414d2170(uint32_t a1, void *a2, struct s_1414d2170_2 *a3, uint8_t a4, uint8_t a5);
int32_t sub_1414d2270(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
