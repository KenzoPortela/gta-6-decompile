#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc5cf0_33 s_140abf3d0_33

struct s_142bc5cf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc5cf0_32) == 24, "");
struct s_142bc5cf0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc5cf0_34) == 24, "");
struct s_142bc5cf0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc5cf0_35) == 24, "");

int32_t sub_142bc5cf0(void);

#ifdef __cplusplus
}
#endif
