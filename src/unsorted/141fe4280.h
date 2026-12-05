#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe4280_33 s_140014c60_34
#define s_141fe4280_34 s_140150ab0_32
#define s_141fe4280_35 s_140150ab0_32

struct s_141fe4280_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4280_0) == 240, "");
struct s_141fe4280_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4280_1) == 32, "");
struct s_141fe4280_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4280_32) == 24, "");

struct s_141fe4280_0;
struct s_141fe4280_1;

extern uint64_t g_149e40dd8;

void sub_141fe4280(struct s_141fe4280_0 *a1, struct s_141fe4280_1 *a2);

#ifdef __cplusplus
}
#endif
