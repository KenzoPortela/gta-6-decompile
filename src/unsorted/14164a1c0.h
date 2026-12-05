#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14164a1c0_33 s_14006a390_1
#define s_14164a1c0_32 s_14000b0e0_35
#define s_14164a1c0_34 s_1400065c0_32
#define s_14164a1c0_35 s_1402edd50_32
#define s_14164a1c0_36 s_140001550_33
#define s_14164a1c0_37 s_140001550_33
#define s_14164a6b0_0 s_14164a680_0

struct s_14164a680_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint16_t f0x44_16;
    uint8_t f0x46_8;
    uint16_t f0x47_16;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1];
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a680_0) == 76, "");

struct s_14164a680_0;
struct s_14164a680_0;

int8_t sub_14164a1c0(uint32_t a1, void *a2, void *a3);
struct s_14164a680_0 *sub_14164a680(struct s_14164a680_0 *a1);
int32_t sub_14164a6b0(struct s_14164a6b0_0 *a1);

#ifdef __cplusplus
}
#endif
