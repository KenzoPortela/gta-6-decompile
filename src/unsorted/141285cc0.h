#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141286080_0 s_140054850_0
#define s_141285cd0_0 s_140188ad0_0
#define s_141285f90_2 s_1401ca7b0_38

struct s_141285cd0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141285cd0_32) == 64, "");
struct s_141285cd0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141285cd0_33) == 36, "");

struct class_14618d9a0;
struct s_1401ca7b0_38;
struct s_140054850_0;

void sub_141285f60(void *a1, void *a2, uint64_t a3);
void sub_141285f90(void *a1, void *a2, struct s_141285f90_2 *a3);
void sub_141286080(struct s_141286080_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
