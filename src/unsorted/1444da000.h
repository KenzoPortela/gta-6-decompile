#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444da000_33 s_1400016d0_33
#define s_1444da000_32 s_14003d350_38
#define s_1444da000_35 s_140007340_32
#define s_1444da000_37 s_140007340_32
#define s_1444da000_38 s_141cdeb00_165
#define s_1444da000_39 s_140d24550_32

struct s_1444da000_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444da000_34) == 92, "");
struct s_1444da000_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444da000_36) == 92, "");
struct s_1444da000_40 {
    uint8_t _pad_0x0[2808];
    uint32_t f0xaf8_32;
    uint8_t _pad_0xafc[20];
    uint32_t f0xb10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444da000_40) == 2836, "");

int32_t sub_1444da000(void *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
