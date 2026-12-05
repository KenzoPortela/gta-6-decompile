#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141789e60_32 s_140001550_32
#define s_141789e60_33 s_140003a10_33
#define s_141789e60_34 s_140003fc0_33

struct s_141789e60_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789e60_0) == 52, "");

struct s_141789e60_0;

void sub_141789e50(uint64_t a1, struct s_141789e60_0 *a2);
struct s_141789e60_0 *sub_141789e60(struct s_141789e60_0 *a1);

#ifdef __cplusplus
}
#endif
