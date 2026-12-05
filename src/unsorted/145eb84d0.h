#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb84d0_0 s_140003fc0_0
#define s_145eb85a0_0 s_145eb84d0_0

struct s_145eb84d0_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[12];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[16];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb84d0_32) == 216, "");

struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_145eb84d0(struct s_145eb84d0_0 *a1, uint64_t a2);
void sub_145eb85a0(struct s_145eb85a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
