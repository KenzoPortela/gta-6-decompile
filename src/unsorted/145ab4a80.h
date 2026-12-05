#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ab4a80_32 s_1400f1680_0
#define s_145ab4ae0_0 s_1400f1680_0

struct s_145ab4a80_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[324];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab4a80_33) == 336, "");
struct s_145ab4ae0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[324];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab4ae0_32) == 336, "");

struct class_1463cb790;
struct s_1400f1680_0;

void sub_145ab4ae0(struct s_145ab4ae0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
