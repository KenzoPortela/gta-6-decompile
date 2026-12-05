#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416214d0_1 s_1407e5600_0
#define s_1416214d0_0 s_1402169a0_0
#define s_1416214d0_32 s_140002320_36

struct s_141621700_0 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621700_0) == 128, "");

struct s_1402169a0_0;
struct s_1407e5600_0;
struct s_141621700_0;

int32_t sub_1416214d0(struct s_1416214d0_0 *a1, struct s_1416214d0_1 *a2);
int32_t sub_141621700(struct s_141621700_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
