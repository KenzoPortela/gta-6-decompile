#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403c9020_0 s_140008d40_0

struct s_14281d870_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281d870_1) == 20, "");

struct s_140008d40_0;
struct s_14281d870_1;

void sub_14281d870(uint64_t a1, struct s_14281d870_1 *a2);
void sub_14281d890(struct s_1403c9020_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
