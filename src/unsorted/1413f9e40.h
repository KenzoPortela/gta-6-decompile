#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f9e60_32 s_1403222f0_0
#define s_1413f9e60_33 s_140518660_33
#define s_1451dc190_0 s_1403222f0_0

struct s_1413f9e60_1 {
    uint8_t _pad_0x0[1136];
    union { uint32_t f0x470_32; float f0x470_f32; };
    union { uint32_t f0x474_32; float f0x474_f32; };
    uint8_t _pad_0x478[29];
    uint8_t f0x495_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9e60_1) == 1174, "");

struct class_1467065b0;
struct s_1413f9e60_1;
struct s_1403222f0_0;

uint64_t sub_1413f9e60(struct s_1451dc190_0 *a1, struct s_1413f9e60_1 *a2);

#ifdef __cplusplus
}
#endif
