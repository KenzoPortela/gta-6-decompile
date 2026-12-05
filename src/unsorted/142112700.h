#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142112700_32 s_140001550_33
#define s_140468ae0_0 s_1401ff740_32

struct s_142112700_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142112700_1) == 72, "");

struct s_1401ff740_32;
struct s_142112700_1;

extern uint64_t g_149e483b8;

void sub_142112700(struct s_140468ae0_0 *a1, struct s_142112700_1 *a2);

#ifdef __cplusplus
}
#endif
