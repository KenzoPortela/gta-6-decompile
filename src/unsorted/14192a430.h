#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192a430_1 s_140a58480_3
#define s_14192a430_0 s_140a584c0_0
#define s_14192a430_33 s_140a584c0_32
#define s_14192a430_32 s_140094bc0_1
#define s_14192a7e0_32 s_14046d820_33
#define s_140114e20_0 s_140114d70_32
#define s_140a58480_3 s_140a4a700_0
#define s_145452630_0 s_140a597a0_0
#define s_140a597a0_0 s_140008a30_3
#define s_145452630_1 s_140303700_1

struct s_14192a8d0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192a8d0_0) == 16, "");

struct s_140114d70_32;
struct s_140a597a0_1;
struct s_140a584c0_0;
struct s_140a4a700_0;
struct s_14192a8d0_0;
struct s_140008a30_3;
struct s_140303700_1;

uint64_t sub_14192a430(struct s_14192a430_0 *a1, struct s_14192a430_1 *a2, uint32_t a3, struct s_140114e20_0 *a4, uint64_t a5);
float sub_14192a7e0(struct s_145452630_0 *a1, struct s_140a597a0_1 *a2, struct s_14192a8d0_0 *a3, struct s_145452630_1 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
uint128_t sub_14192a8d0(struct s_14192a8d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
