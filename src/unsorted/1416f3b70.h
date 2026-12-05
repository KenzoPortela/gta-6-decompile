#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f3b70_1 s_1400016d0_33
#define s_1416f3b70_33 s_140001440_32
#define s_1416f3b70_34 s_140cb94f0_32
#define s_140cb95b0_1 s_1400016d0_33

struct s_1416f3b70_32 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3b70_32) == 368, "");
struct s_1416f3c70_32 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f3c70_32) == 48, "");

struct s_1400016d0_33;
struct s_140cb95f0_0;
struct s_1400016d0_33;

uint64_t sub_1416f3b70(struct s_140cb95f0_0 *a1, struct s_1416f3b70_1 *a2, struct s_1416f3b70_1 *a3);
int8_t sub_1416f3c30(uint32_t a1);
float sub_1416f3c70(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
