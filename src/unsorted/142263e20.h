#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142263e20_0 s_1400548c0_2

struct s_142263e20_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142263e20_32) == 201, "");
struct s_142263e20_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142263e20_33) == 208, "");
struct s_142263e20_34 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142263e20_34) == 200, "");

struct s_1400548c0_2;

extern uint64_t g_1476b9560;
extern uint8_t g_1476b9580[];
extern uint64_t g_1476b9588;
extern uint64_t g_1476b9590;
extern uint64_t g_1476baaa0;
extern uint64_t g_1476baab0;
extern uint64_t g_1476baab8;
extern uint64_t g_1476baac0;
extern uint8_t g_1476baac8;

uint64_t sub_142263e20(struct s_142263e20_0 *a1);

#ifdef __cplusplus
}
#endif
