#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c1f30_16 s_140070be0_32
#define s_1456c1f30_32 s_140070be0_32

struct s_1456c1f30_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c1f30_0) == 101, "");

struct s_1456c1f30_0;

void sub_1456c1f30(struct s_1456c1f30_0 *a1);

#ifdef __cplusplus
}
#endif
