#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ac18b0_1 s_1400016d0_33
#define s_144ac18b0_32 s_140361870_35

struct s_144ac18b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[648];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[1432];
    uint64_t f0x830_64;
    uint8_t _pad_0x838[92];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ac18b0_33) == 2200, "");

struct s_1400016d0_33;

int8_t sub_144ac18b0(void *a1, struct s_144ac18b0_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
