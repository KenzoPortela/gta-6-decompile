#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141415420_0 s_141415390_32
#define s_141415390_33 s_140001440_32

struct s_141415390_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[172];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415390_32) == 196, "");
struct s_141415400_0 {
    uint8_t _pad_0x0[8281];
    uint8_t f0x2059_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415400_0) == 8282, "");

struct s_141415400_0;
struct s_141415390_32;

void sub_141415390(void *a1);
void sub_141415400(struct s_141415400_0 *a1, struct s_141415420_0 *a2);
void sub_141415420(struct s_141415420_0 *a1);

#ifdef __cplusplus
}
#endif
