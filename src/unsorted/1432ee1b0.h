#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ee1b0_0 s_14108bad0_34
#define s_1432ee1b0_1 s_140005030_32
#define s_1432ee2a0_3 s_140005a50_0

struct s_1432ee2a0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ee2a0_1) == 32, "");

struct s_14108bad0_34;
struct s_140005030_32;
struct s_1432ee2a0_1;
struct s_140005a50_0;

void sub_1432ee1b0(struct s_1432ee1b0_0 *a1, struct s_1432ee1b0_1 *a2, void *a3);
void sub_1432ee230(void *a1, uint64_t a2, void *a3, void *a4);
void sub_1432ee2a0(uint32_t a1, struct s_1432ee2a0_1 *a2, void *a3, struct s_1432ee2a0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
