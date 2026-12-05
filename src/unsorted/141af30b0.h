#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af30b0_33 s_140001440_34
#define s_141af30b0_34 s_140003c30_33
#define s_141af30b0_35 s_140001440_34

struct s_141af30b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10864];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af30b0_32) == 11100, "");
struct s_141af3230_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[700];
    uint8_t f0x2cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af3230_0) == 717, "");
#define s_141af30b0_0 class_1463998b0

#define s_141af30b0_0 class_1463998b0
struct class_1463998b0;
struct s_141af3230_0;

uint64_t sub_141af30b0(struct s_141af30b0_0 *a1);
void sub_141af3230(struct s_141af3230_0 *a1, uint64_t a2);
void sub_141af3260(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
