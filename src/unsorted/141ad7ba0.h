#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad7ba0_0 s_140c66920_0
#define s_141ad7ba0_33 s_140018380_32
#define s_141ad7ba0_35 s_14003aff0_32
#define s_141ad7ba0_36 s_140018380_32
#define s_141ad7ba0_38 s_14003aff0_32

struct s_141ad7ba0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad7ba0_32) == 56, "");
struct s_141ad7ba0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad7ba0_34) == 16, "");
struct s_141ad7ba0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad7ba0_37) == 16, "");

struct s_140c66920_0;

void *sub_141ad7ba0(struct s_141ad7ba0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
