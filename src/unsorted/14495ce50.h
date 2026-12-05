#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495ce50_32 s_14167e9a0_34

struct s_14495ce50_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ce50_0) == 152, "");
struct s_14495cec0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cec0_32) == 40, "");

struct s_14495ce50_0;

void sub_14495ce50(struct s_14495ce50_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_14495cec0(void *a1);

#ifdef __cplusplus
}
#endif
