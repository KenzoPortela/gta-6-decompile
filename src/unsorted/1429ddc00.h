#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429ddc00_32 s_140001550_32
#define s_1429ddc00_34 s_140003a10_33
#define s_1429ddc00_37 s_140003a10_33
#define s_1429ddc00_38 s_1400b3550_70

struct s_1429ddc00_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ddc00_33) == 128, "");
struct s_1429ddc00_35 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ddc00_35) == 5248, "");
struct s_1429ddc00_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ddc00_36) == 17, "");
struct s_1429ddc00_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ddc00_39) == 36, "");
#define s_1429ddc00_0 class_14630d6e0

#define s_1429ddc00_0 class_14630d6e0
struct class_14630d6e0;

uint64_t sub_1429ddc00(struct s_1429ddc00_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
