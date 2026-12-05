#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b4260_0 s_1452b3fe0_0
#define s_1452b3fe0_2 s_14006aff0_33
#define s_1452b3fe0_33 s_1452b3fe0_32
#define s_1452b4260_32 s_14007bb30_1
#define s_144ddf260_0 s_140003c30_33
#define s_144ddf390_0 s_140088f00_0

struct s_1452b3fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[68];
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint16_t f0x60_16;
            uint8_t f0x62_8;
            uint8_t _pad_0x63[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b3fe0_0) == 100, "");
struct s_1452b3fe0_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[5];
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b3fe0_32) == 14, "");
#define s_1452b3fe0_1 class_1465f9120
#define s_1452b3f60_0 class_1465f9c10

struct class_1465f9c10;
struct s_140140740_2;
struct s_140140740_3;
struct s_140003c30_33;
struct s_140088f00_0;
struct s_1452b3fe0_0;
struct s_14006aff0_33;
struct s_1452b3fe0_0;

int32_t sub_1452b3f60(struct class_1465f9c10 *a1, struct s_144ddf390_0 *a2);
int32_t sub_1452b3fe0(struct s_1452b3fe0_0 *a1, struct class_1465f9c10 *a2, struct s_1452b3fe0_2 *a3);
void sub_1452b4260(struct s_1452b4260_0 *a1, struct s_144ddf260_0 *a2);

#ifdef __cplusplus
}
#endif
