#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457211b0_16 s_140150db0_32
#define s_1457211b0_33 s_140005a50_0

struct s_1457211b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[392];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[80];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[164];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457211b0_0) == 704, "");
struct s_1457211b0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[132];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457211b0_32) == 160, "");

struct s_1457211b0_0;
struct s_140150db0_32;

struct s_1457211b0_16 *sub_1457211b0(struct s_1457211b0_0 *a1);

#ifdef __cplusplus
}
#endif
