#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cc4590_0 s_140001000_0
#define s_143cc4590_1 s_1400016d0_33
#define s_143cc4590_32 s_1400016d0_33
#define s_143cc4590_33 s_140001440_32
#define s_143cc4590_34 s_1400c02e0_32
#define s_143cc4590_35 s_1400044d0_32
#define s_143cc48f0_32 s_14018d460_32
#define s_143cc48f0_33 s_1400095a0_32
#define s_143cc48f0_36 s_1401fc5c0_125

struct s_143cc48f0_0 {
    uint8_t _pad_0x0[12944];
    uint64_t f0x3290_64;
    uint8_t _pad_0x3298[22];
    uint16_t f0x32ae_16;
    uint8_t _pad_0x32b0[8];
    uint64_t f0x32b8_64;
    uint8_t _pad_0x32c0[22];
    uint16_t f0x32d6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cc48f0_0) == 13016, "");
struct s_143cc48f0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cc48f0_34) == 16, "");
struct s_143cc48f0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cc48f0_35) == 40, "");

struct s_140001000_0;
struct s_1400016d0_33;
struct s_143cc48f0_0;

extern uint32_t g_1492deee4;

int32_t sub_143cc4590(struct s_143cc4590_0 *a1, struct s_143cc4590_1 *a2);
int32_t sub_143cc48f0(struct s_143cc48f0_0 *a1);

#ifdef __cplusplus
}
#endif
