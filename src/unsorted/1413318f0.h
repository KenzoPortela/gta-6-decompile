#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413318f0_34 s_1413318f0_32
#define s_1413318f0_37 s_1413318f0_32

struct s_1413318f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2564];
    uint32_t f0xa0c_32;
    uint8_t _pad_0xa10[2596];
    uint32_t f0x1434_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413318f0_32) == 5176, "");
struct s_1413318f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[18004];
    uint32_t f0x465c_32;
    uint8_t _pad_0x4660[18036];
    uint32_t f0x8cd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413318f0_33) == 36056, "");
struct s_1413318f0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[84];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[116];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413318f0_35) == 216, "");
struct s_1413318f0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1284];
    uint32_t f0x50c_32;
    uint8_t _pad_0x510[1316];
    uint32_t f0xa34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413318f0_36) == 2616, "");
struct s_1413318f0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[644];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[676];
    uint32_t f0x534_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413318f0_38) == 1336, "");
struct s_1413318f0_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[10];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[96];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[10];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413318f0_39) == 216, "");

void sub_1413318f0(void);

#ifdef __cplusplus
}
#endif
