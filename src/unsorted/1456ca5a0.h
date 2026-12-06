#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ca7c0_32 s_1400016d0_33
#define s_1456ca5a0_32 s_140001440_32
#define s_1456ca5a0_35 s_1405aa050_34

struct s_1456ca5a0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca5a0_33) == 4592, "");
struct s_1456ca5a0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca5a0_34) == 32, "");
struct s_1456ca840_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[671];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ca840_0) == 756, "");
#define s_1456ca7c0_0 class_1463ca1c0
#define s_1456ca840_1 class_1465f6260

struct class_14641bf50;
struct class_14641c458;
struct class_1465f6260;
#define s_1456ca7c0_0 class_1463ca1c0
struct class_1463ca1c0;

void sub_1456ca7c0(struct s_1456ca7c0_0 *a1, struct class_1465f6260 *a2);

#ifdef __cplusplus
}
#endif
