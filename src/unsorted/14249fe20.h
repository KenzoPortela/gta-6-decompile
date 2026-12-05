#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14249fe20_1 s_14057adb0_0
#define s_14249fe20_32 s_140001550_32
#define s_14249fe20_33 s_140003a10_33

struct s_14249fe20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249fe20_0) == 88, "");

struct s_14249fe20_0;
struct s_14057adb0_0;

struct s_14249fe20_0 *sub_14249fe20(struct s_14249fe20_0 *a1, struct s_14249fe20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
