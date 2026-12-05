#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454357e0_38 s_140007c20_0
#define s_1454357e0_32 s_140001550_32
#define s_1454357e0_33 s_140003a10_33
#define s_1454357e0_34 s_1402e0b20_34
#define s_1454357e0_35 s_140003a10_33
#define s_1454357e0_36 s_14098cf70_32
#define s_1454357e0_37 s_140003a10_33
#define s_1454357e0_39 s_140003a10_33
#define s_1454357e0_40 s_140003a10_33

struct s_1454357e0_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454357e0_2) == 12, "");

struct s_1454357e0_2;

uint64_t sub_1454357e0(void *a1, uint64_t a2, struct s_1454357e0_2 *a3);

#ifdef __cplusplus
}
#endif
