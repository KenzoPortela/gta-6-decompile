#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d57060_0 s_140c96470_38
#define s_143d57370_0 s_140c96470_38
#define s_143d577b0_0 s_140c96470_38
#define s_143d57060_32 s_140007210_32
#define s_143d57060_33 s_140003c30_33
#define s_143d57060_34 s_1400095a0_32
#define s_143d57060_35 s_1400cb1a0_38
#define s_143d57370_32 s_1400095a0_32
#define s_143d57370_35 s_140039400_35
#define s_143d57450_32 s_140001550_32
#define s_143d57450_33 s_140003a10_33
#define s_143d57450_34 s_140003fc0_33
#define s_143d57450_35 s_140003a10_33
#define s_143d57450_36 s_140003a10_33
#define s_143d57450_37 s_1400095a0_32
#define s_143d57450_40 s_14010e990_37
#define s_143d577b0_32 s_140003c30_33

struct s_143d57370_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57370_33) == 16, "");
struct s_143d57370_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57370_34) == 40, "");
struct s_143d57450_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint8_t _pad_0x18[40];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[24];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57450_0) == 112, "");
struct s_143d57450_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57450_38) == 16, "");
struct s_143d57450_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d57450_39) == 40, "");

struct s_140c96470_38;
struct s_140c96470_38;
struct s_143d57450_0;
struct s_140c96470_38;

void sub_143d57060(struct s_143d57060_0 *a1, float a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int8_t sub_143d57370(struct s_143d57370_0 *a1, uint32_t a2, uint64_t a3);
void sub_143d57450(struct s_143d57450_0 *a1);
void sub_143d577b0(struct s_143d577b0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
