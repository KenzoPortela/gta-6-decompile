#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f3800_0 s_140b1c260_0
#define s_1427f3800_34 s_1427f3800_33

struct s_1427f3800_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[904];
    uint8_t f0x398_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f3800_32) == 921, "");
struct s_1427f3800_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[760];
    uint8_t f0x398_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f3800_33) == 921, "");

struct s_140b1c260_0;

int32_t sub_1427f3800(struct s_1427f3800_0 *a1);

#ifdef __cplusplus
}
#endif
