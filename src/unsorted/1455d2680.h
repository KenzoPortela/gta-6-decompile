#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d2680_1 s_1448038c0_1
#define s_1448038c0_1 s_1403559d0_0

struct s_1455d2680_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d2680_0) == 96, "");

struct s_1455d2680_0;
struct s_1403559d0_0;

float sub_1455d2680(struct s_1455d2680_0 *a1, struct s_1455d2680_1 *a2);

#ifdef __cplusplus
}
#endif
