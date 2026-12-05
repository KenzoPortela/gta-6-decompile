#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143793370_1 s_140086830_43
#define s_1437933b0_0 s_140001440_32

struct s_1437933f0_32 {
    uint8_t _pad_0x0[4888];
    union { uint32_t f0x1318_32; float f0x1318_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437933f0_32) == 4892, "");

struct class_14650d670;
struct s_140086830_43;
struct s_140001440_32;

int8_t sub_1437933b0(struct s_1437933b0_0 *a1, void *a2);
int32_t sub_1437933f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
