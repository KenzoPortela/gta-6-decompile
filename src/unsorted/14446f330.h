#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14446f330_32 s_140001550_32
#define s_14446f330_33 s_140003a10_33
#define s_14446f330_35 s_140213100_33
#define s_14446f330_38 s_1400601e0_33
#define s_14446f330_39 s_140003a10_33
#define s_14446f330_40 s_140003a10_33
#define s_14446f330_41 s_140003a10_33

struct s_14446f330_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446f330_16) == 4544, "");
struct s_14446f330_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446f330_34) == 4544, "");
struct s_14446f330_36 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[78055];
    uint32_t f0x130f0_32;
    uint8_t _pad_0x130f4[4];
    uint64_t f0x130f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446f330_36) == 78080, "");
struct s_14446f330_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[78056];
    uint32_t f0x130f0_32;
    uint8_t _pad_0x130f4[4];
    uint64_t f0x130f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446f330_37) == 78080, "");

void sub_14446f330(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
