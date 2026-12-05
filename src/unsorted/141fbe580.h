#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fbe580_0 s_140031a00_35
#define s_141fbe580_32 s_140350080_32

struct s_141fbe580_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[14];
    uint64_t f0x1a_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbe580_1) == 34, "");

struct s_140031a00_35;
struct s_141fbe580_1;

void sub_141fbe580(struct s_141fbe580_0 *a1, struct s_141fbe580_1 *a2);

#ifdef __cplusplus
}
#endif
