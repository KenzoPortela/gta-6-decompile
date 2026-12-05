#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185d5d0_2 s_1400016d0_33
#define s_14185d5d0_32 s_1400019e0_34
#define s_14185d5d0_33 s_140082c10_34
#define s_14185d6c0_37 s_14000b5b0_33
#define s_14185d6c0_39 s_14048b700_56

struct s_14185d6c0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6c0_32) == 144, "");
struct s_14185d6c0_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6c0_33) == 40, "");
struct s_14185d6c0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6c0_34) == 48, "");
struct s_14185d6c0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6c0_35) == 24, "");
struct s_14185d6c0_36 {
    uint8_t _pad_0x0[845];
    uint8_t f0x34d_8;
    uint8_t _pad_0x34e[3];
    uint8_t f0x351_8;
    uint8_t _pad_0x352[6];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6c0_36) == 860, "");
struct s_14185d6c0_38 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6c0_38) == 4304, "");
struct s_14185d6c0_40 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6c0_40) == 4280, "");
struct s_14185d6c0_41 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2696];
    uint64_t f0xf70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185d6c0_41) == 3960, "");

struct s_1400016d0_33;

int32_t sub_14185d5d0(void *a1, uint32_t a2, struct s_14185d5d0_2 *a3);
int8_t sub_14185d6c0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
