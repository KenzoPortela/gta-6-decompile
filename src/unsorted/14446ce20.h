#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14446ce20_32 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[72];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[236];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446ce20_32) == 720, "");
struct s_14446ce20_33 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[72];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446ce20_33) == 480, "");

int32_t sub_14446ce20(void *a1, float a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
