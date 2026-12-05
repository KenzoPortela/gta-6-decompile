#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442e77b0_1 s_140a7ba40_1
#define s_1442e77b0_34 s_14000b5b0_33
#define s_1442e77b0_35 s_14000b5b0_33

struct s_1442e77b0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e77b0_32) == 64, "");
struct s_1442e77b0_33 {
    uint8_t _pad_0x0[248];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[12];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[540];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e77b0_33) == 824, "");

struct class_1465cbba0;
struct s_140a7ba40_1;


#ifdef __cplusplus
}
#endif
