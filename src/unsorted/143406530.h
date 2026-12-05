#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143406530_1 s_1400c8630_1
#define s_143406530_32 s_1400cb5a0_34
#define s_143406530_3 s_1402af490_44
#define s_143406530_33 s_14001bfc0_32

struct s_143406530_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[180];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143406530_2) == 204, "");
#define s_143406530_0 class_146401e50

struct class_146401e50;
struct s_1400c8630_1;
struct s_143406530_2;
struct s_1402af490_44;

void sub_143406530(struct class_146401e50 *a1, struct s_143406530_1 *a2, struct s_143406530_2 *a3, struct s_143406530_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
