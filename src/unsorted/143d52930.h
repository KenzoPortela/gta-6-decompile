#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d52950_0 s_140007210_32
#define s_143d52950_32 s_140001550_32
#define s_143d52950_34 s_140001550_33
#define s_143d52950_35 s_140001440_32

struct s_143d52930_0 {
    uint8_t _pad_0x0[1120];
    union { uint32_t f0x460_32; float f0x460_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d52930_0) == 1124, "");
struct s_143d52950_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d52950_33) == 32, "");

struct s_143d52930_0;
struct s_140007210_32;

float sub_143d52930(struct s_143d52930_0 *a1, float a2);
__regs_t sub_143d52950(struct s_143d52950_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
