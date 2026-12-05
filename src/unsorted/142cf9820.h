#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cf9820_1 s_1400016d0_33
#define s_142cf9820_36 s_1400016d0_33
#define s_142cf9820_0 s_1402112f0_0
#define s_142cf9820_32 s_140001550_32
#define s_142cf9820_33 s_140003a10_33
#define s_142cf9820_34 s_140038eb0_34
#define s_142cf9820_35 s_1419ef4f0_40
#define s_142cf9820_37 s_140003a10_33
#define s_142cf9820_38 s_14116a9e0_36

struct s_142cf9820_39 {
    uint8_t _pad_0x0[924];
    uint32_t f0x39c_32;
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[680];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf9820_39) == 1624, "");

struct s_1402112f0_0;
struct s_1400016d0_33;

void sub_142cf9820(struct s_142cf9820_0 *a1, struct s_142cf9820_1 *a2);

#ifdef __cplusplus
}
#endif
