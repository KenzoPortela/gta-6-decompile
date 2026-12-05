#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bea270_32 {
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[15];
    uint8_t f0xa7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bea270_32) == 168, "");
#define s_143bea270_0 class_146699e40

#define s_143bea270_0 class_146699e40
struct class_146699e40;

int8_t sub_143bea270(struct s_143bea270_0 *a1);

#ifdef __cplusplus
}
#endif
