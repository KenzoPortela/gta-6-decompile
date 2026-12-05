#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14210b6f0_0 s_1400016d0_33
#define s_14210b6f0_34 s_1400016d0_33

struct s_14210b6f0_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14210b6f0_32) == 4296, "");
struct s_14210b6f0_33 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[1755];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[16];
    union { uint32_t f0x720_32; float f0x720_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14210b6f0_33) == 1828, "");

struct s_1400016d0_33;

extern uint32_t g_14a024594;
extern uint32_t g_14a024598;

uint64_t sub_14210b6f0(struct s_14210b6f0_0 *a1);

#ifdef __cplusplus
}
#endif
