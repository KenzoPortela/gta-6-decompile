#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452bcc90_2 s_1427f4e40_2
#define s_1452bcc90_3 s_1427f4e40_2
#define s_1452bcc90_32 s_140214c90_1
#define s_1452bcc90_33 s_140214c90_1
#define s_1452bcd10_1 s_140395ba0_33
#define s_1452bcd60_3 s_140b1cbd0_32
#define s_1452bcd60_33 s_140025f40_2
#define s_1452bcd60_34 s_140105560_49

struct s_1452bcc90_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bcc90_1) == 92, "");
#define s_1452bc610_32 class_1465f76a0
#define s_1452bcd60_32 class_1465f9120
#define s_1452bcd60_0 class_1465f9ee0

struct class_1465f9ee0;
struct s_140140740_2;
struct s_140140740_3;
struct s_1452bcc90_1;
struct s_1427f4e40_2;
struct s_1427f4e40_2;
struct s_140395ba0_33;
struct s_140b1cbd0_32;

uint128_t sub_1452bcc90(uint32_t a1, struct s_1452bcc90_1 *a2, struct s_1452bcc90_2 *a3, struct s_1452bcc90_3 *a4);
void sub_1452bcd10(uint32_t a1, struct s_1452bcd10_1 *a2, float a3, float a4);
int32_t sub_1452bcd60(struct class_1465f9ee0 *a1, uint32_t a2, uint32_t a3, struct s_1452bcd60_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
