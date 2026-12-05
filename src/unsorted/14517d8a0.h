#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517d920_32 s_140007de0_32
#define s_14517d920_33 s_14000bb80_33

struct s_14517d920_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[265];
    uint8_t f0x161_8;
    uint8_t _pad_0x162[42];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517d920_0) == 400, "");

struct s_14517d920_0;

void sub_14517d8a0(void);
int32_t sub_14517d920(struct s_14517d920_0 *a1);

#ifdef __cplusplus
}
#endif
