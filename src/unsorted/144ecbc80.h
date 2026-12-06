#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecbc80_2 s_14011e390_2
#define s_144ecbc80_32 s_140001550_32
#define s_144ecbc80_33 s_140003a10_33
#define s_144ecbc80_35 s_1418fbae0_54
#define s_144ecbc80_36 s_140003a10_33
#define s_144ecbc80_37 s_140003a10_33
#define s_144ecbc80_38 s_140003a10_33
#define s_144ecbe60_32 s_140001550_32
#define s_144ecbe60_33 s_140003a10_33
#define s_144ecbe60_35 s_14329cef0_16
#define s_144ecbe60_36 s_140003a10_33
#define s_144ecbe60_37 s_140003a10_33

struct s_144ecbc80_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecbc80_34) == 4784, "");
struct s_144ecbe60_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecbe60_34) == 4784, "");

struct s_14011e390_2;

void sub_144ecbc80(uint64_t a1, uint8_t a2, struct s_144ecbc80_2 *a3);
void sub_144ecbe60(uint64_t a1, uint32_t a2);
int8_t sub_144ecc0e0(void);

#ifdef __cplusplus
}
#endif
