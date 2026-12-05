#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435fa920_0 s_1422a48c0_1

struct s_1435fa220_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435fa220_0) == 44, "");

struct s_1435fa220_0;
struct s_1422a48c0_1;

void sub_1435fa210(uint64_t a1, struct s_1435fa920_0 *a2);
void sub_1435fa220(struct s_1435fa220_0 *a1);
void sub_1435fa3f0(void *a1, void *a2, uint64_t a3);
void sub_1435fa920(struct s_1435fa920_0 *a1);

#ifdef __cplusplus
}
#endif
