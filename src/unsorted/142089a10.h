#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142089a10_35 s_14012d550_32
#define s_142089a10_32 s_140001830_35

struct s_142089a10_33 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142089a10_33) == 48, "");
#define s_142089a10_34 class_1461f6560

int32_t sub_142089a10(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
