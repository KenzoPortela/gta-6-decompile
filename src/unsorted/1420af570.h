#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420af570_1 s_1400016d0_33
#define s_1420af570_33 s_1400016d0_33
#define s_1420af570_0 s_141140fe0_0
#define s_1420af570_32 s_140001550_32
#define s_1420af570_35 s_140050480_35
#define s_1420af570_37 s_140003a10_33
#define s_1420af570_38 s_140001440_32
#define s_1420af570_39 s_140003a10_33

struct s_1420af570_34 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[340];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[24];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[77];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420af570_34) == 534, "");
struct s_1420af570_36 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420af570_36) == 96, "");

struct s_141140fe0_0;
struct s_1400016d0_33;

int8_t sub_1420af570(struct s_1420af570_0 *a1, struct s_1420af570_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
