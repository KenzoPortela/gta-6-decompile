#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143284420_36 s_140004430_0
#define s_143284920_0 s_140004430_0
#define s_143284a00_35 s_140004430_0
#define s_143284dd0_37 s_140004430_0
#define s_143284420_46 s_140032520_39
#define s_143284420_47 s_140032520_39
#define s_143284a00_37 s_140032520_39
#define s_143284a00_41 s_140032520_39
#define s_143284a00_45 s_140032520_39
#define s_143284dd0_39 s_140032520_39
#define s_143284dd0_41 s_140032520_39
#define s_143284dd0_43 s_140032520_39
#define s_143284a00_36 s_1406eb740_2
#define s_143284420_34 s_140a8c260_32
#define s_143284420_41 s_140a8c260_32
#define s_143284a00_40 s_1415ccdc0_45
#define s_143284dd0_42 s_1415ccdc0_45
#define s_1432840c0_32 s_1400095a0_32
#define s_1432840f0_32 s_1400095a0_32
#define s_143284140_32 s_140001550_32
#define s_143284140_33 s_140003a10_33
#define s_143284140_34 s_140046740_34
#define s_143284420_32 s_140001550_32
#define s_143284420_33 s_140003a10_33
#define s_143284420_35 s_1400313f0_36
#define s_143284420_37 s_140003a10_33
#define s_143284420_39 s_140003a10_33
#define s_143284420_40 s_140003a10_33
#define s_143284420_42 s_140003a10_33
#define s_143284420_44 s_140003a10_33
#define s_143284420_45 s_140003a10_33
#define s_143284420_48 s_14002eb40_36
#define s_143284420_49 s_14002eb40_36
#define s_143284420_51 s_14002eb40_36
#define s_143284420_53 s_14002eb40_36
#define s_143284a00_32 s_140001550_32
#define s_143284a00_33 s_140003a10_33
#define s_143284a00_34 s_1400313f0_36
#define s_143284a00_39 s_14002eb40_36
#define s_143284a00_44 s_140f675d0_44
#define s_143284dd0_32 s_140001550_32
#define s_143284dd0_34 s_1400ba990_41
#define s_143284dd0_35 s_140003a10_33
#define s_143284dd0_36 s_1400313f0_36
#define s_143284dd0_38 s_1401218b0_32
#define s_143284dd0_40 s_1401218b0_32

struct s_143284140_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[9];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[20];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[492];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143284140_0) == 592, "");
struct s_143284420_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143284420_50) == 16, "");
struct s_143284420_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143284420_52) == 16, "");
struct s_143284a00_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143284a00_38) == 16, "");
struct s_143284a00_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[37];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143284a00_42) == 60, "");
struct s_143284a00_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[32];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143284a00_43) == 60, "");
struct s_143284dd0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143284dd0_33) == 19, "");
#define s_143284420_38 class_1461e0350
#define s_143284420_43 class_1461e0350
#define s_1432840f0_0 class_1463def08
#define s_143284420_0 class_1463def08
#define s_143284900_0 class_1463def08
#define s_143284a00_0 class_1463def08
#define s_143284dd0_0 class_1463def08

struct class_1461e0498;
struct class_1463def08;
struct s_140004430_0;

extern v128_t g_1484d5f50;
extern v128_t g_1484d5f60;
extern v128_t g_1484d5f70;

void *sub_1432840c0(uint8_t a1, struct class_1461e0498 *a2);
void sub_143284920(struct s_143284920_0 *a1, uint16_t a2, uint16_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
