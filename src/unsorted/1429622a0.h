#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429622a0_0 s_140047d40_32
#define s_1429622a0_32 s_140001550_32
#define s_1429622a0_35 s_140003a10_33
#define s_1429622a0_36 s_140003a10_33
#define s_1429622a0_37 s_140003a10_33
#define s_1429622a0_38 s_140003a10_33
#define s_1429622a0_39 s_140096f50_160
#define s_1429622a0_40 s_140003a10_33
#define s_1429622a0_41 s_140038110_0
#define s_1429622a0_42 s_140003a10_33
#define s_1429622a0_43 s_140003a10_33
#define s_1429622a0_44 s_140003a10_33
#define s_1429622a0_45 s_1400b0050_34
#define s_1429622a0_46 s_140003a10_33
#define s_1429622a0_47 s_1400095e0_35
#define s_1429622a0_48 s_140003a10_33
#define s_1429622a0_49 s_140003a10_33
#define s_1429622a0_50 s_140003a10_33

struct s_1429622a0_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429622a0_1) == 64, "");
struct s_1429622a0_33 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint16_t f0x12ea_16;
    uint8_t _pad_0x12ec[132];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[198];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429622a0_33) == 5185, "");
struct s_1429622a0_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[47];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429622a0_34) == 64, "");

struct s_140047d40_32;
struct s_1429622a0_1;

int8_t sub_1429622a0(struct s_1429622a0_0 *a1, struct s_1429622a0_1 *a2);

#ifdef __cplusplus
}
#endif
