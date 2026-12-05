#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b4490_1 s_1400016d0_33
#define s_1416b4490_3 s_1403e5eb0_0

struct s_1416b4490_32 {
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b4490_32) == 96, "");
#define s_1416b4490_33 class_1463e5de0

struct s_1400016d0_33;
struct s_1403e5eb0_0;

int32_t sub_1416b4490(uint32_t a1, struct s_1416b4490_1 *a2, void *a3, struct s_1416b4490_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
