#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141517f60_0 s_140787a70_0

struct s_145917cd0_2 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[4];
    uint8_t f0x370_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145917cd0_2) == 881, "");

struct s_140787a70_0;
struct s_145917cd0_2;

void sub_145917cd0(void *a1, uint64_t a2, struct s_145917cd0_2 *a3);
void sub_145917d10(void *a1, uint32_t a2);
void sub_145917d20(void *a1, uint32_t a2);
void sub_145917d30(void *a1, uint32_t a2);
int8_t sub_145917d50(void *a1, uint64_t a2, struct s_141517f60_0 *a3);

#ifdef __cplusplus
}
#endif
