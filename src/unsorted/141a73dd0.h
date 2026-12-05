#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a73dd0_0 s_1400016d0_33
#define s_141a73dd0_32 s_140001550_32
#define s_141a73dd0_33 s_140001440_34
#define s_141a73dd0_34 s_140003a10_33
#define s_141a73dd0_35 s_140003fc0_33

struct s_141a73dd0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a73dd0_1) == 72, "");
#define s_141a73dd0_36 class_146628a10

struct class_1463425e0;
struct s_1400016d0_33;
struct s_141a73dd0_1;

struct class_1463425e0 *sub_141a73dd0(struct s_141a73dd0_0 *a1, struct s_141a73dd0_1 *a2);

#ifdef __cplusplus
}
#endif
