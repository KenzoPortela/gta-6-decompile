#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b6ac0_32 s_140001550_32
#define s_1413b6ac0_33 s_140003a10_33
#define s_1413b6ac0_34 s_140003fc0_33

struct s_1413b6ac0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[64];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b6ac0_0) == 148, "");

struct s_1413b6ac0_0;

void sub_1413b6ab0(uint64_t a1, struct s_1413b6ac0_0 *a2);
struct s_1413b6ac0_0 *sub_1413b6ac0(struct s_1413b6ac0_0 *a1);

#ifdef __cplusplus
}
#endif
