#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef5350_35 s_14002d460_32
#define s_1451a3950_0 s_140034d40_0

struct s_143ef5350_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5350_32) == 20, "");
struct s_143ef5350_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5350_33) == 24, "");
struct s_143ef5350_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5350_34) == 48, "");

struct s_140034d40_0;

void sub_143ef5340(struct s_1451a3950_0 *a1, uint32_t a2, uint32_t a3);
void sub_143ef5350(void *a1);

#ifdef __cplusplus
}
#endif
