#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423c2cf0_0 s_1401a3360_32
#define s_1423c2d00_32 s_140001550_33

struct s_1423c2d00_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423c2d00_0) == 112, "");

struct s_1401a3360_32;
struct s_1423c2d00_0;

void sub_1423c2ce0(void *a1, uint32_t a2, uint32_t a3);
void sub_1423c2cf0(struct s_1423c2cf0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1423c2d00(struct s_1423c2d00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
