#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495cd00_32 s_141a11410_35

struct s_14495cd00_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cd00_0) == 152, "");
struct s_14495cda0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cda0_32) == 68, "");

struct s_14495cd00_0;

void sub_14495cd00(struct s_14495cd00_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6);
void sub_14495cda0(void *a1);

#ifdef __cplusplus
}
#endif
