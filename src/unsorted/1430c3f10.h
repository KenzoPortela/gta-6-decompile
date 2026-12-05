#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c3f10_32 s_1400016d0_33
#define s_1430c4470_34 s_142f4b980_49
#define s_1430c4470_39 s_14000bb80_34

struct s_1430c4470_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[1646];
    uint8_t f0x698_8;
    uint8_t _pad_0x699[655];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c4470_35) == 2352, "");
struct s_1430c4470_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c4470_36) == 48, "");
struct s_1430c4470_37 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[1657];
    uint8_t f0x698_8;
    uint8_t _pad_0x699[655];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c4470_37) == 2352, "");
struct s_1430c4470_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c4470_38) == 44, "");
struct s_1430c4470_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c4470_40) == 32, "");
#define s_1430c4470_32 class_1462e6510
#define s_1430c4470_33 class_1463708a0
#define s_1430c3f10_0 class_1466503a0
#define s_1430c4470_0 class_1466503a0

struct class_1466503a0;

void sub_1430c3f10(struct class_1466503a0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
int32_t sub_1430c4470(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
