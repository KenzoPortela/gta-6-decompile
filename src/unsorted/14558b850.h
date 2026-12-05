#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558b850_1 s_1400016d0_33
#define s_14558b850_2 s_14019bd50_35
#define s_14558b850_32 s_1401bd830_32

struct s_14558b850_0 {
    uint8_t _pad_0x0[2000];
    union { uint32_t f0x7d0_32; float f0x7d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558b850_0) == 2004, "");
struct s_14558b850_3 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558b850_3) == 84, "");

struct s_14558b850_0;
struct s_1400016d0_33;
struct s_14019bd50_35;
struct s_14558b850_3;

int8_t sub_14558b850(struct s_14558b850_0 *a1, struct s_14558b850_1 *a2, struct s_14558b850_2 *a3, struct s_14558b850_3 *a4);

#ifdef __cplusplus
}
#endif
