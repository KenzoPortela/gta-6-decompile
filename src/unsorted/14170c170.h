#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14170c1c0_1 s_1412e02e0_0
#define s_14170c1a0_0 s_140007210_32
#define s_14170c1c0_32 s_140051d40_34
#define s_14170c1c0_33 s_14000b5b0_33
#define s_14170c1c0_34 s_1405334e0_37
#define s_14170c1c0_35 s_1400019e0_34
#define s_14170c1c0_36 s_1400019e0_34

struct s_14170c170_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170c170_16) == 16, "");

struct s_14170c170_16;
struct s_140007210_32;
struct s_1412e02e0_0;

struct s_14170c170_16 *sub_14170c170(void *a1, int32_t a2);
int32_t sub_14170c1a0(struct s_14170c1a0_0 *a1, struct s_14170c1c0_1 *a2);
int32_t sub_14170c1c0(uint64_t a1, struct s_14170c1c0_1 *a2);

#ifdef __cplusplus
}
#endif
