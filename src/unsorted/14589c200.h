#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14589c200_33 s_1400016d0_33
#define s_14589c200_0 s_141baca80_0
#define s_14589c200_32 s_140001440_34
#define s_14589c200_35 s_14108c170_36
#define s_14589c200_36 s_140082570_33
#define s_14589c200_37 s_1418b0070_36
#define s_14589c200_38 s_140067900_33
#define s_14589c200_39 s_140052c00_37

struct s_14589c200_34 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589c200_34) == 20, "");

struct s_141baca80_0;

void sub_14589c200(struct s_14589c200_0 *a1);
void sub_14589c700(void *a1);

#ifdef __cplusplus
}
#endif
