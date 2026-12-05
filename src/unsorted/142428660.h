#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142428660_1 s_140447ab0_1
#define s_142428660_32 s_1401279b0_32
#define s_142428660_35 s_1401279b0_32
#define s_142428660_36 s_1401279b0_32

struct s_142428660_33 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44972];
    uint64_t f0xb010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142428660_33) == 45080, "");
struct s_142428660_34 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[26];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[85];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142428660_34) == 214, "");

struct class_1461dc790;
struct s_140447ab0_1;

int8_t sub_142428660(struct class_1461dc790 *a1, struct s_142428660_1 *a2);

#ifdef __cplusplus
}
#endif
