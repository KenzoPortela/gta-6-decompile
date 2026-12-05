#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b96760_32 s_140001550_32
#define s_141b96760_33 s_140003a10_33
#define s_141b96760_34 s_14104bc70_39
#define s_141b96760_35 s_1400fb700_33
#define s_141b96760_36 s_1400fb700_33
#define s_141b96760_37 s_140001830_35

struct s_141b96760_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b96760_0) == 72, "");

struct s_141b96760_0;

int32_t sub_141b96760(struct s_141b96760_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
