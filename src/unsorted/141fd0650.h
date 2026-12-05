#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd0650_32 s_1400016d0_33
#define s_141fd0650_0 s_1412f7f30_0
#define s_141fd0650_34 s_140a9a730_33
#define s_141fd0650_36 s_14018d010_32

struct s_141fd0650_33 {
    uint8_t _pad_0x0[360];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd0650_33) == 364, "");
struct s_141fd0650_35 {
    uint8_t _pad_0x0[7396];
    uint32_t f0x1ce4_32;
    uint8_t _pad_0x1ce8[60];
    uint32_t f0x1d24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd0650_35) == 7464, "");

struct s_1412f7f30_0;

extern uint8_t g_1487659a0[];
extern uint32_t g_1487659ac;
extern uint32_t g_1487659b8;

void sub_141fd0650(struct s_141fd0650_0 *a1);

#ifdef __cplusplus
}
#endif
