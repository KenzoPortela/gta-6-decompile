#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c1540_1 s_140a7ba40_1
#define s_1420c1540_32 s_1403cce30_35
#define s_1420c1540_35 s_140003fc0_36

struct s_1420c1540_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c1540_33) == 56, "");
struct s_1420c1540_34 {
    uint8_t _pad_0x0[228];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[28];
    union { uint32_t f0x104_32; float f0x104_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c1540_34) == 264, "");

struct class_1465cbf60;
struct s_140a7ba40_1;


#ifdef __cplusplus
}
#endif
