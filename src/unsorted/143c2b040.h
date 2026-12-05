#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2b040_0 s_140007b80_0
#define s_143c2b200_32 s_140003340_34
#define s_143c2b200_33 s_140007210_32
#define s_143c2b200_34 s_140001440_32

struct s_143c2b200_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2b200_0) == 160, "");

struct s_140007b80_0;
struct s_143c2b200_0;

void sub_143c2b040(struct s_143c2b040_0 *a1, void *a2, uint128_t a3);
void sub_143c2b200(struct s_143c2b200_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6);
void *sub_143c2b3e0(void *a1);

#ifdef __cplusplus
}
#endif
