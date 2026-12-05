#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422603e0_32 s_140001550_32
#define s_1422603e0_33 s_140003a10_33
#define s_1422603e0_34 s_1402cd640_33
#define s_1422603e0_35 s_1402cd640_33
#define s_142260610_0 s_14004d0b0_0

struct s_1422603e0_1 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[165];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[15];
    uint16_t f0xd0_16;
    uint8_t f0xd2_8;
    uint8_t _pad_0xd3[1];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[4];
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422603e0_1) == 221, "");

struct s_1422603e0_1;
struct s_14004d0b0_0;

void sub_1422603e0(void *a1, struct s_1422603e0_1 *a2);
int8_t sub_142260610(struct s_142260610_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
