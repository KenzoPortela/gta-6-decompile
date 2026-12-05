#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d6c9d0_0 s_1400016d0_33
#define s_143d6cd30_32 s_14006d010_1
#define s_143d6c9d0_34 s_140049ac0_32
#define s_143d6c9d0_35 s_14004a9e0_33
#define s_143d6c9d0_36 s_140047cc0_0
#define s_143d6c9d0_37 s_1400e7bc0_33
#define s_143d6c9d0_38 s_1424f9a00_38
#define s_143d6cc60_0 s_1400e7bc0_33
#define s_143d6cc60_1 s_14000a690_32
#define s_143d6cc60_32 s_1401e2bc0_32
#define s_143d6cd30_33 s_140005030_32

struct s_143d6c9d0_33 {
    uint8_t _pad_0x0[254];
    uint16_t f0xfe_16;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6c9d0_33) == 258, "");
struct s_143d6cd30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[372];
    uint8_t f0x184_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6cd30_0) == 389, "");
#define s_143d6c9d0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1400e7bc0_33;
struct s_14000a690_32;
struct s_143d6cd30_0;

void sub_143d6c9d0(struct s_143d6c9d0_0 *a1, float a2);
void sub_143d6cc60(struct s_143d6cc60_0 *a1, struct s_143d6cc60_1 *a2);
void sub_143d6cd30(struct s_143d6cd30_0 *a1);

#ifdef __cplusplus
}
#endif
