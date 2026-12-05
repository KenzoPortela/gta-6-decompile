#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7eec0_32 s_1400095e0_35

struct s_142e7eec0_33 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7eec0_33) == 424, "");
struct s_142e7eec0_34 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7eec0_34) == 408, "");
struct s_142e7eec0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7eec0_35) == 24, "");

extern uint16_t g_149e40d92;

int32_t sub_142e7eec0(void);

#ifdef __cplusplus
}
#endif
