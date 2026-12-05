#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143209dc0_0 s_1400016d0_33
#define s_143209dc0_32 s_14002fc40_0
#define s_143209dc0_34 s_140676570_33

struct s_143209dc0_33 {
    uint8_t _pad_0x0[1524];
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143209dc0_33) == 1528, "");
struct s_143209dc0_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143209dc0_35) == 12, "");
struct s_143209dc0_36 {
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[20];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143209dc0_36) == 113, "");

struct s_1400016d0_33;

int32_t sub_143209dc0(struct s_143209dc0_0 *a1);

#ifdef __cplusplus
}
#endif
