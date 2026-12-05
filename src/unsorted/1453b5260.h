#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b5260_33 s_140096f50_48

struct s_1453b5260_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b5260_0) == 16, "");
struct s_1453b5260_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b5260_1) == 64, "");
struct s_1453b5260_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3200];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[132];
    uint16_t f0xd14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b5260_32) == 3350, "");

struct s_1453b5260_0;
struct s_1453b5260_1;

float sub_1453b5260(struct s_1453b5260_0 *a1, struct s_1453b5260_1 *a2);
int8_t sub_1453b5690(uint16_t a1);

#ifdef __cplusplus
}
#endif
