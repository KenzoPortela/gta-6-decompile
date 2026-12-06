#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440b3c10_32 s_140001440_32
#define s_1440b3c10_34 s_143884d80_34

struct s_1440b3c10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b3c10_0) == 16, "");
struct s_1440b3c10_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b3c10_33) == 1096, "");

struct s_1440b3c10_0;

uint64_t sub_1440b3c10(struct s_1440b3c10_0 *a1);

#ifdef __cplusplus
}
#endif
