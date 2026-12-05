#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442d35d0_34 s_140212fd0_33
#define s_1442d35d0_32 s_140214df0_32
#define s_1442d35d0_33 s_140007f90_1
#define s_1442d35d0_36 s_140003fc0_36
#define s_1442d35d0_37 s_1414a3c10_33
#define s_1442d35d0_38 s_14000b5b0_33
#define s_1442d35d0_39 s_14000b5b0_33
#define s_1442d35d0_40 s_14000b5b0_33
#define s_1442d35d0_42 s_1402018a0_1

struct s_1442d35d0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d35d0_35) == 105, "");
struct s_1442d35d0_41 {
    uint8_t _pad_0x0[644];
    union { uint32_t f0x284_32; float f0x284_f32; };
    uint8_t _pad_0x288[160];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d35d0_41) == 824, "");

struct class_1465ccbd0;


#ifdef __cplusplus
}
#endif
