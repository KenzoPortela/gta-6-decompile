#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202a2d0_1 s_1400016d0_33
#define s_14202a2d0_0 s_140c76710_34
#define s_14202a2d0_32 s_14001cf20_0
#define s_14202a2d0_34 s_1403d2260_32

struct s_14202a2d0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202a2d0_33) == 88, "");
struct s_14202a2d0_35 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202a2d0_35) == 16, "");

struct s_140c76710_34;
struct s_1400016d0_33;

int32_t sub_14202a2d0(struct s_14202a2d0_0 *a1, struct s_14202a2d0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
