#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141542330_35 s_1407c6060_34
#define s_141542330_34 s_14082fee0_0
#define s_141542330_2 s_140007b80_0
#define s_141542330_32 s_1400fb700_33
#define s_141542330_33 s_1400fb700_33
#define s_141542330_38 s_14005bce0_43
#define s_141542330_39 s_1407cd390_32

struct s_141542330_36 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542330_36) == 336, "");
struct s_141542330_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141542330_37) == 20, "");

struct s_140007b80_0;

int32_t sub_141542330(uint32_t a1, void *a2, struct s_141542330_2 *a3);

#ifdef __cplusplus
}
#endif
