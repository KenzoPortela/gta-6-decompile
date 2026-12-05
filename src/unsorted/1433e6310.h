#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433e6310_0 s_14001cf20_0
#define s_1433e6310_32 s_1400fb5b0_0
#define s_1433e6310_34 s_1400019e0_34
#define s_1433e6310_35 s_1400019e0_34
#define s_1433e6310_36 s_140002320_36
#define s_1433e6310_39 s_140007b80_0

struct s_1433e6310_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e6310_37) == 16, "");
struct s_1433e6310_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e6310_38) == 16, "");
#define s_1433e6310_33 class_146628a10

struct s_14001cf20_0;

uint64_t sub_1433e6310(struct s_1433e6310_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
