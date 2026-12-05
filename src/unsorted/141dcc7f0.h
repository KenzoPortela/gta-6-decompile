#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dcc7f0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcc7f0_0) == 40, "");
struct s_141dcc7f0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[31];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcc7f0_1) == 53, "");
struct s_141dcc7f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcc7f0_32) == 39, "");

struct class_14655d1a0;
struct s_141dcc7f0_0;

int8_t sub_141dcc7f0(struct s_141dcc7f0_0 *a1, struct class_14655d1a0 *a2);

#ifdef __cplusplus
}
#endif
