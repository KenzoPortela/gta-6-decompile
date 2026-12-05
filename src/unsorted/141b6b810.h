#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6bcb0_0 s_141b6b810_0
#define s_141b6b810_33 s_14004cb50_0
#define s_141b6bad0_0 s_1409ef5a0_0
#define s_141b6bad0_32 s_140001550_32
#define s_141b6bad0_33 s_140003a10_33
#define s_141b6bad0_34 s_140003fc0_33
#define s_141b6bcb0_32 s_140014c20_0

struct s_141b6b810_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[36];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6b810_0) == 104, "");
struct s_141b6b810_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6b810_32) == 36, "");
struct s_141b6ba80_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint64_t f0x4c_64;
    uint8_t _pad_0x54[20];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6ba80_0) == 105, "");
struct s_141b6bb40_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6bb40_1) == 105, "");
struct s_141b6bb40_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6bb40_32) == 105, "");

struct s_141b6b810_0;
struct s_141b6ba80_0;
struct s_1409ef5a0_0;
struct s_141b6bb40_1;
struct s_141b6b810_0;

void sub_141b6b810(struct s_141b6b810_0 *a1);
uint64_t sub_141b6ba70(uint32_t a1, uint32_t a2);
struct s_141b6ba80_0 *sub_141b6ba80(struct s_141b6ba80_0 *a1);
struct s_141b6bad0_0 *sub_141b6bad0(struct s_141b6bad0_0 *a1);
uint64_t sub_141b6bb40(uint32_t a1, struct s_141b6bb40_1 *a2);
void sub_141b6bcb0(struct s_141b6bcb0_0 *a1);

#ifdef __cplusplus
}
#endif
