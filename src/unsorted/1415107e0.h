#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415107e0_1 s_1411cd1c0_33
#define s_1415107e0_33 s_1400f3720_47
#define s_1415107e0_34 s_14004a9e0_33
#define s_1415107e0_35 s_140082520_32
#define s_1415107e0_38 s_1402969b0_46
#define s_1400d0320_1 s_1400016d0_33

struct s_1415107e0_0 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[12];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[835];
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415107e0_0) == 970, "");
struct s_1415107e0_32 {
    uint8_t _pad_0x0[1124];
    uint16_t f0x464_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415107e0_32) == 1126, "");
struct s_1415107e0_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415107e0_36) == 32, "");
struct s_1415107e0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415107e0_37) == 32, "");
struct s_1415107e0_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415107e0_39) == 32, "");
struct s_1415107e0_40 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415107e0_40) == 32, "");
struct s_1415107e0_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415107e0_41) == 64, "");

struct s_1400016d0_33;
struct s_1415107e0_0;
struct s_1411cd1c0_33;

int8_t sub_1415107e0(struct s_1415107e0_0 *a1, struct s_1415107e0_1 *a2, void *a3, struct s_1400d0320_1 *a4);

#ifdef __cplusplus
}
#endif
