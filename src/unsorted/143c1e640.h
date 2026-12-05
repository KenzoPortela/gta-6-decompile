#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c1e640_1 s_140007b80_0
#define s_143c1e640_32 s_14004cb50_0
#define s_143c1e640_35 s_1400bf480_34
#define s_143c1e640_36 s_142b02590_32

struct s_143c1e640_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c1e640_33) == 144, "");
struct s_143c1e640_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c1e640_34) == 80, "");

struct s_140007b80_0;

void sub_143c1e640(uint32_t a1, struct s_143c1e640_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
