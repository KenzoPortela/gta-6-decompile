#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a1d80_0 s_1400f4bb0_1
#define s_1452a1eb0_32 s_1452a1eb0_16

struct s_1452a1eb0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a1eb0_0) == 216, "");
struct s_1452a1eb0_16 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a1eb0_16) == 208, "");

struct s_1400f4bb0_1;
struct s_1452a1eb0_0;

void *sub_1452a1d80(struct s_1452a1d80_0 *a1);
void sub_1452a1eb0(struct s_1452a1eb0_0 *a1);

#ifdef __cplusplus
}
#endif
