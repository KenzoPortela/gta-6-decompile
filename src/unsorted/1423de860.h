#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423de860_32 s_1400262f0_0
#define s_1423de990_32 s_1400262f0_0

struct s_1423de860_0 {
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[347];
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint8_t f0x1d4_8;
    uint8_t f0x1d5_8;
    uint8_t _pad_0x1d6[18];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[64];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423de860_0) == 584, "");
struct s_1423de990_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423de990_0) == 56, "");

struct s_1423de860_0;
struct s_1423de990_0;

void sub_1423de860(struct s_1423de860_0 *a1, uint64_t a2, uint8_t a3);
int8_t sub_1423de990(struct s_1423de990_0 *a1);

#ifdef __cplusplus
}
#endif
