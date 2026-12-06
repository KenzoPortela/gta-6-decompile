#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce51b0_32 s_140117760_1
#define s_143ce5250_32 s_143217b10_32

struct s_143ce51b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce51b0_0) == 16, "");
struct s_143ce5250_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce5250_0) == 16, "");

struct s_143ce51b0_0;
struct s_143ce5250_0;

void sub_143ce51a0(uint64_t a1, uint32_t a2, uint64_t a3);
uint64_t sub_143ce51b0(struct s_143ce51b0_0 *a1);
void sub_143ce5240(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_143ce5250(struct s_143ce5250_0 *a1);

#ifdef __cplusplus
}
#endif
