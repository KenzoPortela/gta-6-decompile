#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8f540_0 s_14107a900_0
#define s_141c8f540_33 s_141c8f540_1
#define s_141c8f540_34 s_1400535c0_34

struct s_141c8f540_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8f540_1) == 16, "");
struct s_141c8f540_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[10];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8f540_32) == 48, "");

struct s_14107a900_0;
struct s_141c8f540_1;

void sub_141c8f540(struct s_141c8f540_0 *a1, struct s_141c8f540_1 *a2);

#ifdef __cplusplus
}
#endif
