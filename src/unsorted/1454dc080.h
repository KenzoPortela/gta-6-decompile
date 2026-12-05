#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454dc080_32 s_1402150f0_32
#define s_1454dc080_33 s_1402150f0_33

struct s_1454dc080_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454dc080_0) == 16, "");
struct s_1454dc080_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454dc080_1) == 17, "");

struct s_1454dc080_0;
struct s_1454dc080_1;

void sub_1454dc080(struct s_1454dc080_0 *a1, struct s_1454dc080_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
