#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14381a420_0 s_1400016d0_33
#define s_14381a420_1 s_140129c60_32
#define s_14381a420_33 s_140003340_34

struct s_14381a420_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[151];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381a420_32) == 172, "");

struct s_1400016d0_33;
struct s_140129c60_32;

int32_t sub_14381a420(struct s_14381a420_0 *a1, struct s_14381a420_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
