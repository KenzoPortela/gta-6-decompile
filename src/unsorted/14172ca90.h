#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172ca90_1 s_14003aff0_32
#define s_14172ca90_32 s_1400019e0_34

struct s_14172cb40_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[30];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172cb40_0) == 129, "");
#define s_14172ca90_2 class_1462e68f0

struct class_14659d690;
struct s_14003aff0_32;
#define s_14172ca90_2 class_1462e68f0
struct class_1462e68f0;
struct s_14172cb40_0;

void sub_14172cb40(struct s_14172cb40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
