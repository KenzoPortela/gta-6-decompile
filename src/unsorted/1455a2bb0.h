#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a2bb0_1 s_1448b4840_32
#define s_1448b4840_32 s_1412bbba0_33

struct s_1455a2bb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1280];
    uint64_t f0x540_64;
    uint8_t _pad_0x548[88000];
    uint64_t f0x15d08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a2bb0_0) == 89360, "");

struct s_1455a2bb0_0;
struct s_1412bbba0_33;

struct s_1455a2bb0_0 *sub_1455a2bb0(struct s_1455a2bb0_0 *a1, struct s_1455a2bb0_1 *a2, float a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
