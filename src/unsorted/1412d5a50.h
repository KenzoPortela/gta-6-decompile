#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412d5a50_0 s_140350650_0
#define s_1412d5af0_0 s_14076fe20_0
#define s_1412d5af0_32 s_14076fe20_32
#define s_1412d5a50_32 s_140081150_36
#define s_1412d5af0_33 s_14000bb80_34
#define s_1412d5af0_34 s_14000bb80_34
#define s_1412d5af0_35 s_140e14d70_35
#define s_1412d5af0_36 s_140007210_32
#define s_1412d5af0_37 s_140068c00_35

struct s_1412d5af0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d5af0_1) == 30, "");

struct s_140350650_0;
struct s_14076fe20_0;
struct s_1412d5af0_1;

void sub_1412d5a50(struct s_1412d5a50_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6);
void sub_1412d5af0(struct s_1412d5af0_0 *a1, struct s_1412d5af0_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
