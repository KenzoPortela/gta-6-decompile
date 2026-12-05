#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f4b10_0 s_140280040_41
#define s_1452f4b10_32 s_140280040_42
#define s_1452f4c30_32 s_14053bac0_1

struct s_1452f4c30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f4c30_0) == 16, "");

struct s_140280040_41;
struct s_1452f4c30_0;

void sub_1452f4b10(struct s_1452f4b10_0 *a1, uint8_t a2);
void sub_1452f4c30(struct s_1452f4c30_0 *a1);

#ifdef __cplusplus
}
#endif
