#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145304a00_1 s_14005bce0_47

struct s_145304a00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145304a00_32) == 24, "");
struct s_145304ac0_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145304ac0_0) == 256, "");
#define s_145304a00_33 class_1464801c0
#define s_145304ac0_32 class_1464801c0

struct class_146480500;
struct s_14005bce0_47;
struct s_145304ac0_0;

int8_t sub_145304950(void *a1);
uint64_t class_146480500__vf9(struct class_146480500 *self, struct s_145304a00_1 *a2);
int32_t sub_145304ac0(struct s_145304ac0_0 *a1);

#ifdef __cplusplus
}
#endif
