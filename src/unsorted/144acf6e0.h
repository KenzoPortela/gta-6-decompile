#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144acf7f0_0 s_144acf6e0_0

struct s_144acf6e0_0 {
    uint8_t _pad_0x0[41896];
    uint32_t f0xa3a8_32;
    union { uint32_t f0xa3ac_32; float f0xa3ac_f32; };
    uint32_t f0xa3b0_32;
    uint8_t _pad_0xa3b4[5];
    uint8_t f0xa3b9_8;
    uint8_t _pad_0xa3ba[2254];
    uint32_t f0xac88_32;
    uint8_t _pad_0xac8c[300];
    uint32_t f0xadb8_32;
    union { uint32_t f0xadbc_32; float f0xadbc_f32; };
    union { uint32_t f0xadc0_32; float f0xadc0_f32; };
    union { uint32_t f0xadc4_32; float f0xadc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144acf6e0_0) == 44488, "");

struct s_144acf6e0_0;
struct s_144acf6e0_0;

void sub_144acf6e0(struct s_144acf6e0_0 *a1);
int32_t sub_144acf7e0(void *a1, void *a2);
void sub_144acf7f0(struct s_144acf7f0_0 *a1);

#ifdef __cplusplus
}
#endif
