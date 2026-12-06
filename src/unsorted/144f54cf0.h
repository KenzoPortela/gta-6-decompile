#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f54cf0_0 {
    uint8_t _pad_0x0[134840];
    uint64_t f0x20eb8_64;
    uint64_t f0x20ec0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f54cf0_0) == 134856, "");
struct s_144f54cf0_32 {
    uint8_t _pad_0x0[1078];
    uint16_t f0x436_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f54cf0_32) == 1080, "");
struct s_144f54d60_0 {
    uint8_t _pad_0x0[1720];
    uint32_t f0x6b8_32;
    uint8_t _pad_0x6bc[132180];
    uint64_t f0x20b10_64;
    uint8_t _pad_0x20b18[8];
    uint16_t f0x20b20_16;
    uint8_t _pad_0x20b22[30];
    uint16_t f0x20b40_16;
    uint8_t _pad_0x20b42[4];
    uint16_t f0x20b46_16;
    uint16_t f0x20b48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f54d60_0) == 133962, "");

struct s_144f54cf0_0;
struct s_144f54d60_0;

int32_t sub_144f54cf0(struct s_144f54cf0_0 *a1);
int32_t sub_144f54d60(struct s_144f54d60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
