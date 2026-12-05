#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446954f0_0 s_1400016d0_33

struct s_1446954f0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446954f0_32) == 144, "");
struct s_1446954f0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446954f0_33) == 40, "");
struct s_1446954f0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446954f0_34) == 48, "");
struct s_1446954f0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446954f0_35) == 24, "");
struct s_1446954f0_36 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint8_t f0x34c_8;
    uint8_t _pad_0x34d[3];
    uint32_t f0x350_32;
    uint8_t _pad_0x354[18];
    uint8_t f0x366_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446954f0_36) == 871, "");

struct s_1400016d0_33;

int8_t sub_1446954f0(struct s_1446954f0_0 *a1);

#ifdef __cplusplus
}
#endif
