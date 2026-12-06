#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c45a60_32 s_1400aff80_0
#define s_144c45a60_0 s_1402b2330_0
#define s_144c45c70_0 s_1402b2330_0
#define s_144c45510_32 s_14003d350_40
#define s_144c45810_2 s_144c45510_34
#define s_144c45510_36 s_140a83b70_32
#define s_144c45810_0 s_1409d7950_33
#define s_144c45810_1 s_140004850_16
#define s_144c45810_32 s_140001550_32
#define s_144c45810_33 s_140003a10_33
#define s_144c45b50_32 s_14023f840_35
#define s_144c45b50_33 s_140002320_36
#define s_144c45c20_1 s_144c457c0_1
#define s_144c45c70_2 s_140014c20_0
#define s_140696050_0 s_1402b2330_0
#define s_1408002a0_0 s_1402b2330_0
#define s_140802d80_1 s_1402b2330_0
#define s_143c4bc50_0 s_14046d820_33
#define s_1447693d0_0 s_1402b2330_0
#define s_144769430_0 s_1402b2330_0
#define s_1459780c0_0 s_1402b2330_0
#define s_145e6dd30_0 s_1402b2330_0

struct s_144c45510_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c45510_33) == 64, "");
struct s_144c45510_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[32];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c45510_34) == 72, "");
struct s_144c45510_35 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c45510_35) == 194, "");
struct s_144c457c0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c457c0_1) == 24, "");
struct s_144c45d60_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c45d60_1) == 16, "");

struct class_146714f20;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_1402b2330_0;
struct s_1402b2330_0;
struct s_1402b2330_0;
struct s_14046d820_33;
struct s_1402b2330_0;
struct s_1402b2330_0;
struct s_144c457c0_1;
struct s_1409d7950_33;
struct s_140004850_16;
struct s_144c45510_34;
struct s_1402b2330_0;
struct s_144c457c0_1;
struct s_1402b2330_0;
struct s_140014c20_0;
struct s_144c45d60_1;
struct s_1402b2330_0;
struct s_1402b2330_0;

void sub_144c457c0(struct s_140696050_0 *a1, struct s_144c457c0_1 *a2);
void sub_144c45810(struct s_144c45810_0 *a1, struct s_144c45810_1 *a2, struct s_144c45810_2 *a3);
void sub_144c45a40(struct s_145e6dd30_0 *a1, uint32_t a2);
uint64_t sub_144c45a60(struct s_144c45a60_0 *a1, uint32_t a2);
void sub_144c45b50(struct s_1459780c0_0 *a1, struct s_140240750_0 *a2, uint32_t a3);
uint64_t sub_144c45c10(struct s_1447693d0_0 *a1);
void sub_144c45c20(struct s_144769430_0 *a1, struct s_144c45c20_1 *a2);
uint64_t sub_144c45c70(struct s_144c45c70_0 *a1, struct s_140240750_0 *a2, struct s_144c45c70_2 *a3);
void sub_144c45d00(struct s_140802d80_1 *a1, struct s_143c4bc50_0 *a2);
void sub_144c45d60(struct s_1408002a0_0 *a1, struct s_144c45d60_1 *a2);

#ifdef __cplusplus
}
#endif
