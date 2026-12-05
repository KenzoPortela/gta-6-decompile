#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e37cd0_1 s_140bb2c30_34
#define s_141e37cd0_32 s_140001550_32
#define s_141e37cd0_33 s_140003fc0_33
#define s_141e37cd0_34 s_140196350_32
#define s_141e37cd0_35 s_140003a10_33

struct s_141e37cd0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e37cd0_0) == 20, "");

struct s_141e37cd0_0;
struct s_140bb2c30_34;

void sub_141e37cd0(struct s_141e37cd0_0 *a1, struct s_141e37cd0_1 *a2);

#ifdef __cplusplus
}
#endif
