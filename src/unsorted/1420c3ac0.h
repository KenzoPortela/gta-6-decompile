#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c3ac0_1 s_1400016d0_33
#define s_1420c3ac0_2 s_1400016d0_33
#define s_1420c3ac0_3 s_1401013c0_1
#define s_1420c3ac0_35 s_140567160_38
#define s_1420c3ac0_32 s_140001440_32
#define s_1420c3ac0_34 s_140564150_39
#define s_1420c3ac0_37 s_140003340_34

struct s_1420c3ac0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c3ac0_33) == 92, "");
struct s_1420c3ac0_36 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c3ac0_36) == 4336, "");
#define s_1420c3ac0_0 class_1465c7e40

struct class_1465c7e40;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401013c0_1;

void sub_1420c3ac0(struct class_1465c7e40 *a1, struct s_1420c3ac0_1 *a2, struct s_1420c3ac0_2 *a3, struct s_1420c3ac0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
