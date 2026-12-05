#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141921210_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921210_0) == 16, "");
struct s_141921210_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921210_1) == 16, "");

struct s_141921210_0;
struct s_141921210_1;

float sub_141921200(struct s_141921210_0 *a1, struct s_141921210_1 *a2, int32_t a3);
float sub_141921210(struct s_141921210_0 *a1, struct s_141921210_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
