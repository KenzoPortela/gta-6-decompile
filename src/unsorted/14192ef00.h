#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192efd0_32 s_14023d040_32
#define s_14192ef00_32 s_1400525e0_33
#define s_14192ef00_33 s_1400b64e0_34
#define s_14192efc0_0 s_140014c20_0

struct s_14192efd0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[16];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192efd0_33) == 345, "");
#define s_14192efd0_0 class_146536f90

struct class_146536f90;
struct s_140014c20_0;

void *sub_14192efc0(struct s_14192efc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
