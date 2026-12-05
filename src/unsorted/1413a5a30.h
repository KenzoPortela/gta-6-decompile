#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a5a30_32 s_140108a20_32
#define s_1413a5a30_33 s_140003c30_33

struct s_1413a5a30_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5a30_2) == 25, "");

struct s_1413a5a30_2;

void sub_1413a5a30(void *a1, void *a2, struct s_1413a5a30_2 *a3);

#ifdef __cplusplus
}
#endif
