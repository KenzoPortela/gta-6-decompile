#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418edbc0_1 s_140001550_33
#define s_1418edbc0_32 s_140001440_34
#define s_1418edce0_0 s_1400eb5c0_0

struct s_1418edbc0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[94];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edbc0_0) == 137, "");
struct s_1418edce0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edce0_32) == 16, "");

struct s_1418edbc0_0;
struct s_140001550_33;
struct s_1400eb5c0_0;

void sub_1418edbb0(void *a1, struct s_1418edbc0_1 *a2);
void sub_1418edbc0(struct s_1418edbc0_0 *a1, struct s_1418edbc0_1 *a2);
void sub_1418edce0(struct s_1418edce0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
