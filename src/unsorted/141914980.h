#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141914980_0 s_140427a00_1
#define s_141914980_32 s_14052f920_1
#define s_141914980_1 s_14052fe70_1
#define s_141914980_34 s_14052fe70_33
#define s_141914980_33 s_140622d30_33
#define s_141914c40_0 s_14000bb80_34
#define s_141914c50_0 s_140303700_1

struct s_141914b70_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914b70_0) == 30, "");

struct s_140427a00_1;
struct s_14052fe70_1;
struct s_141914b70_0;
struct s_14000bb80_34;
struct s_140303700_1;

float sub_141914980(struct s_141914980_0 *a1, struct s_141914980_1 *a2);
void sub_141914b60(void *a1);
float sub_141914b70(struct s_141914b70_0 *a1, void *a2, uint8_t a3);
int8_t sub_141914c40(struct s_141914c40_0 *a1);
float sub_141914c50(struct s_141914c50_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
