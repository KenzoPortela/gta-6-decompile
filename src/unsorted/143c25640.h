#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c25640_32 s_1400016d0_33
#define s_143c25640_0 s_140007b80_0
#define s_143c25640_33 s_142ffbfa0_33
#define s_143c25640_35 s_143c25270_36

struct s_143c25640_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c25640_1) == 44, "");
struct s_143c25640_34 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c25640_34) == 320, "");

struct s_140007b80_0;
struct s_143c25640_1;

void sub_143c25640(struct s_143c25640_0 *a1, struct s_143c25640_1 *a2);

#ifdef __cplusplus
}
#endif
