#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143312b70_0 s_1401fc5c0_126

struct s_143312b70_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143312b70_1) == 41, "");

struct s_1401fc5c0_126;
struct s_143312b70_1;

void sub_143312b70(struct s_143312b70_0 *a1, struct s_143312b70_1 *a2);

#ifdef __cplusplus
}
#endif
