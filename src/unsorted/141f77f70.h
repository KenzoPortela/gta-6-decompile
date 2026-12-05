#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f77f70_32 s_140001550_32
#define s_141f77f70_34 s_1406ee900_35

struct s_141f77f70_33 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f77f70_33) == 4784, "");

extern uint8_t g_14a9438ec[];
extern uint32_t g_14a9438f0;
extern uint32_t g_14a9e8890;
extern uint32_t g_14a9e8894;

uint64_t sub_141f77f70(void);

#ifdef __cplusplus
}
#endif
