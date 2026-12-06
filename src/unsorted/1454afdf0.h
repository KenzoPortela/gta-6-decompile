#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454afdf0_32 s_140001140_32
#define s_1454afdf0_34 s_1454afdf0_33

struct s_1454afdf0_3 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454afdf0_3) == 12, "");
struct s_1454afdf0_33 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[9];
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[82];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454afdf0_33) == 208, "");

struct s_1454afdf0_3;

void sub_1454afdf0(void *a1, void *a2, uint64_t a3, struct s_1454afdf0_3 *a4);

#ifdef __cplusplus
}
#endif
