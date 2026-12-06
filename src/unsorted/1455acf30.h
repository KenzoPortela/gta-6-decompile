#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455acf30_16 s_142492270_16

struct s_1455acf30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455acf30_0) == 16, "");

struct s_1455acf30_0;
struct s_142492270_16;

struct s_1455acf30_16 *sub_1455acf30(struct s_1455acf30_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
