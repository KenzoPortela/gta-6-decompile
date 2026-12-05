#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143406f40_33 s_1400016d0_33
#define s_143406f40_1 s_1400c8630_1
#define s_143406f40_2 s_140203c40_32
#define s_143406f40_32 s_1400e7dc0_33
#define s_143406f40_34 s_142032b10_32
#define s_143406f40_35 s_1400beae0_2

struct s_143406f40_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143406f40_3) == 16, "");
#define s_143406f40_0 class_146401e50

struct class_146401e50;
struct s_1400c8630_1;
struct s_140203c40_32;
struct s_143406f40_3;

void sub_143406f40(struct class_146401e50 *a1, struct s_143406f40_1 *a2, struct s_143406f40_2 *a3, struct s_143406f40_3 *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
