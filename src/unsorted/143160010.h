#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143160010_0 s_140014c20_0
#define s_143160010_32 s_1407b4870_32
#define s_143160010_34 s_140240750_32

struct s_143160010_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[1120];
    uint8_t f0x561_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143160010_33) == 1378, "");

struct s_140014c20_0;

void sub_143160010(struct s_143160010_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
