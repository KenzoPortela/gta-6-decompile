#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fbc60_0 s_1400016d0_33
#define s_1417fbc60_32 s_140001550_32
#define s_1417fbc60_33 s_140231120_88
#define s_1417fbc60_34 s_140213230_35
#define s_1417fbc60_35 s_140003a10_33
#define s_1417fbc60_36 s_140003a10_33
#define s_1417fbc60_37 s_140003a10_33
#define s_1417fbc60_38 s_140003a10_33

struct s_1417fbc60_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fbc60_1) == 26, "");

struct s_1400016d0_33;
struct s_1417fbc60_1;

void sub_1417fbc60(struct s_1417fbc60_0 *a1, struct s_1417fbc60_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
