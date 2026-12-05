#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14195a520_2 s_1400016d0_33
#define s_14195a7b0_2 s_1400016d0_33
#define s_14195a520_0 s_140b19050_0
#define s_14195a710_0 s_140d81580_33
#define s_14195a7b0_1 s_140008a30_3

struct s_14195a7b0_0 {
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[24];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a7b0_0) == 204, "");

struct s_140b19050_0;
struct s_1400016d0_33;
struct s_140d81580_33;
struct s_14195a7b0_0;
struct s_140008a30_3;
struct s_1400016d0_33;

void sub_14195a520(struct s_14195a520_0 *a1, void *a2, struct s_14195a520_2 *a3, void *a4, uint64_t a5);
void sub_14195a710(struct s_14195a710_0 *a1, void *a2, uint32_t a3, void *a4);
void sub_14195a7b0(struct s_14195a7b0_0 *a1, struct s_14195a7b0_1 *a2, struct s_14195a7b0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
